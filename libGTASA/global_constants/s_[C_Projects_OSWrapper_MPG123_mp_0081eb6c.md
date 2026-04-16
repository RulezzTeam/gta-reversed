# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081eb6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81eb6c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 140 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 69 64 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 75 6e 61 62 6c 65 20 74 6f 20 63 6f 6e 76 65 72 74 20 73 74 72 69 6e 67 20 74 6f 20 55 54 46 2d 38 20 28 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 2c 20 6a 75 6e 6b 20 69 6e 70 75 74 3f 29 21 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: unable to convert string to UTF-8 (out of memory, junk input?)! `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081eb6c
// Address:  0x81eb6c
// Type:     string
// Size:     140 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 69 64 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 75 6e 61 62 6c 65 20 74 6f 20 63 6f 6e 76 65 72 74 20 73 74 72 69 6e 67 20 74 6f 20 55 54 46 2d 38 20 28 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 2c 20 6a 75 6e 6b 20 69 6e 70 75 74 3f 29 21 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: unable to convert string to UTF-8 (out of memory, junk input?)!


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081eb6c = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: unable to convert string to UTF-8 (out of memory, junk input?)!\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d4010` | INT123_parse_new_id3 | — | PARAM | No |
| `0x3d40e8` | INT123_parse_new_id3 | — | PARAM | No |
| `0x3d3c5c` | INT123_parse_new_id3 | — | PARAM | No |
| `0x3d3d4c` | INT123_parse_new_id3 | — | PARAM | No |
| `0x3e9f10` | store_id3_text | — | PARAM | No |
