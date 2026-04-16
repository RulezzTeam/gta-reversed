# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081d36a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81d36a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 189 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 69 64 33 2e 63 3a 25 69 5d 20 77 61 72 6e 69 6e 67 3a 20 57 65 69 72 64 20 74 61 67 20 73 69 7a 65 20 25 64 20 66 6f 72 20 65 6e 63 6f 64 69 6e 67 20 25 75 20 2d 20 49 20 77 69 6c 6c 20 70 72 6f 62 61 62 6c 79 20 74 72 69 6d 20 74 6f 6f 20 65 61 72 6c 79 20 6f 72 20 73 6f 6d 65 74 68 69 6e 67 20 62 75 74 20 49 20 74 68 69 6e 6b 20 74 68 65 20 4d 50 33 20 69 73 20 62 72 6f 6b 65 6e 2e 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] warning: Weird tag size %d for encoding %u - I will probably trim too early or something but I think the MP3 is broken. `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081d36a
// Address:  0x81d36a
// Type:     string
// Size:     189 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 69 64 33 2e 63 3a 25 69 5d 20 77 61 72 6e 69 6e 67 3a 20 57 65 69 72 64 20 74 61 67 20 73 69 7a 65 20 25 64 20 66 6f 72 20 65 6e 63 6f 64 69 6e 67 20 25 75 20 2d 20 49 20 77 69 6c 6c 20 70 72 6f 62 61 62 6c 79 20 74 72 69 6d 20 74 6f 6f 20 65 61 72 6c 79 20 6f 72 20 73 6f 6d 65 74 68 69 6e 67 20 62 75 74 20 49 20 74 68 69 6e 6b 20 74 68 65 20 4d 50 33 20 69 73 20 62 72 6f 6b 65 6e 2e 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] warning: Weird tag size %d for encoding %u - I will probably trim too early or something but I think the MP3 is broken.


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081d36a = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] warning: Weird tag size %d for encoding %u - I will probably trim too early or something but I think the MP3 is broken.\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d2c20` | INT123_id3_to_utf8 | — | PARAM | No |
