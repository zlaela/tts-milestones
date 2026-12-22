#ifndef TTS_SPEECH_H
#define TTS_SPEECH_H
#include <stdint.h>
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct speech_engine speech_engine;
typedef enum { SPEECH_OK=0, SPEECH_INVALID=1, SPEECH_FAILED=2 } speech_status;
/* One caller at a time. Valid out receives NULL on failure. */
speech_status speech_create(int32_t hz, int32_t rate, int32_t frames, speech_engine **out);
/* Mono PCM16. Capacity and written are frames. Borrow dst only during this call.
   OK with zero written means EOF. On error set valid written to zero. */
speech_status speech_read(speech_engine *engine, int16_t *dst, size_t capacity, size_t *written);
/* Accept NULL. Otherwise destroy once after the last call returns. */
void speech_destroy(speech_engine *engine);
#ifdef __cplusplus
}
#endif
#endif
