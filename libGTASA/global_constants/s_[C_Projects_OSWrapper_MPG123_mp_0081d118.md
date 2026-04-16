# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081d118`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81d118` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 128 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 66 72 61 6d 65 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 42 61 64 20 64 6f 77 6e 5f 73 61 6d 70 6c 65 20 28 25 69 29 20 2e 2e 2e 20 73 68 6f 75 6c 64 20 6e 6f 74 20 62 65 20 70 6f 73 73 69 62 6c 65 21 21 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!! `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081d118
// Address:  0x81d118
// Type:     string
// Size:     128 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 66 72 61 6d 65 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 42 61 64 20 64 6f 77 6e 5f 73 61 6d 70 6c 65 20 28 25 69 29 20 2e 2e 2e 20 73 68 6f 75 6c 64 20 6e 6f 74 20 62 65 20 70 6f 73 73 69 62 6c 65 21 21 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081d118 = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d1990` | INT123_frame_ins2outs | — | PARAM | No |
| `0x3d1bbc` | INT123_frame_outs | — | PARAM | No |
| `0x3d1d30` | INT123_frame_expect_outsamples | — | PARAM | No |
| `0x3df6f4` | mpg123_length | — | PARAM | No |
| `0x3deaa4` | mpg123_seek | — | PARAM | No |
| `0x3df308` | mpg123_feedseek | — | PARAM | No |
| `0x3de748` | mpg123_tell | — | PARAM | No |
| `0x3de7d8` | mpg123_tell | — | PARAM | No |
| `0x3de7fc` | mpg123_tell | — | PARAM | No |
| `0x3dd7fc` | decode_the_frame | — | PARAM | No |
