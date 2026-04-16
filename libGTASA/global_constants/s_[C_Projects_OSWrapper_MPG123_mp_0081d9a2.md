# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081d9a2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81d9a2` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 172 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 69 64 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 49 44 33 76 32 3a 20 41 72 72 67 21 20 55 6e 61 62 6c 65 20 74 6f 20 61 6c 6c 6f 63 61 74 65 20 25 6c 75 20 62 79 74 65 73 20 66 6f 72 20 69 6e 74 65 72 70 72 65 74 69 6e 67 20 49 44 33 76 32 20 64 61 74 61 20 2d 20 74 72 79 69 6e 67 20 74 6f 20 73 6b 69 70 20 69 6e 73 74 65 61 64 2e 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: ID3v2: Arrg! Unable to allocate %lu bytes for interpreting ID3v2 data - trying to skip instead. `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081d9a2
// Address:  0x81d9a2
// Type:     string
// Size:     172 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 69 64 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 49 44 33 76 32 3a 20 41 72 72 67 21 20 55 6e 61 62 6c 65 20 74 6f 20 61 6c 6c 6f 63 61 74 65 20 25 6c 75 20 62 79 74 65 73 20 66 6f 72 20 69 6e 74 65 72 70 72 65 74 69 6e 67 20 49 44 33 76 32 20 64 61 74 61 20 2d 20 74 72 79 69 6e 67 20 74 6f 20 73 6b 69 70 20 69 6e 73 74 65 61 64 2e 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: ID3v2: Arrg! Unable to allocate %lu bytes for interpreting ID3v2 data - trying to skip instead.


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081d9a2 = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: ID3v2: Arrg! Unable to allocate %lu bytes for interpreting ID3v2 data - trying to skip instead.\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d43c0` | INT123_parse_new_id3 | — | PARAM | No |
