# Module 0 | Exit checks

Status: Not run by learner. Record command, revision and evidence per check.

- [ ] Restore it, run the binary and identify the object that supplies the function with nm -C.
- [ ] Show 20 ms and 960 bytes for 480 mono PCM16 frames at 24 kHz.
- [ ] Show the same change through both aliases. Label which object releases storage.
- [ ] Show reverse cleanup in all three paths. Check stream state after writes.
- [ ] The shortened result excludes the sentinel. Handle -32768 by widening before absolute value.
- [ ] Show exactly one destruction including on early return.
- [ ] Confirm next owns the object and the source unique_ptr is empty. Avoid relying on moved vector size.
- [ ] No wraparound, no partial write and no exception escaping the C entry point.
- [ ] One consumer reads both sources without type checks. Trace derived destruction.
- [ ] Verify bounded occupancy, ordered delivery and successful joins for both full and empty shutdown.
- [ ] Link the C caller with the C++ driver. Explain architecture, OS and SDK choices when cross-compiling.
- [ ] Capture the failing line, corrected run and sanitizer flags. Run thread checks separately where supported.
- [ ] Both WAV exports pass the [capstone checks](capstone/README.md).
- [ ] Explain which calls own memory and how a failed create behaves.
- [ ] Record supported sanitizer results and any unavailable tools.
