#include "speech.h"
#include <stdio.h>
#define CHECK(x) do { if (!(x)) { fprintf(stderr, "Failed line %d: %s\n", __LINE__, #x); return 1; } } while (0)
int main(void) {
    speech_engine *e = NULL;
    int16_t block[513];
    size_t n = 999;
    CHECK(speech_create(440, 0, 24000, &e) == SPEECH_INVALID && !e);
    CHECK(speech_create(440, 24000, 24000, &e) == SPEECH_OK && e);
    CHECK(speech_read(e, block, 0, &n) == SPEECH_INVALID && !n);
    for (int i = 0; i < 47; ++i) {
        size_t expected = i == 46 ? 448 : 512;
        block[expected] = 12345;
        CHECK(speech_read(e, block, 512, &n) == SPEECH_OK);
        CHECK(n == expected && block[expected] == 12345);
        if (!i) CHECK(block[0] == 0 && block[1] == 1379);
    }
    CHECK(speech_read(e, block, 512, &n) == SPEECH_OK && !n);
    speech_destroy(e);
    speech_destroy(NULL);
    puts("Contract passed");
    return 0;
}
