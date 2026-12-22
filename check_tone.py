"""Validate the project's 440 Hz reference tone and optional chunked copy."""
import argparse
import math
import struct
import wave

def read_pcm(path):
    with wave.open(path, 'rb') as audio:
        info = audio.getnchannels(), audio.getsampwidth(), audio.getframerate(), audio.getnframes()
        if info != (1, 2, 24000, 24000):
            raise ValueError(f'{path}: expected channels, bytes, Hz, frames = (1, 2, 24000, 24000), got {info}')
        data = audio.readframes(24000)
        if len(data) != 48000:
            raise ValueError(f'{path}: truncated audio')
        return struct.unpack('<24000h', data)

def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('wav')
    parser.add_argument('reference', nargs='?')
    args = parser.parse_args()
    try:
        samples = read_pcm(args.wav)
        ref = read_pcm(args.reference) if args.reference else None
        for i, value in enumerate(samples):
            expected = round(12000 * math.sin(2 * math.pi * 440 * i / 24000))
            if abs(value - expected) > 2:
                raise ValueError(f'frame {i}: got {value}, expected {expected} +/- 2')
            if ref is not None and value != ref[i]:
                raise ValueError(f'frame {i}: got {value}, reference {ref[i]}')
        print('PASS: 24000 frames at 24000 Hz' + (' with identical PCM' if ref is not None else ''))
    except (ValueError, wave.Error, OSError, EOFError) as error:
        parser.exit(1, f'FAIL: {error}\n')

if __name__ == '__main__':
    main()
