# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081eaf4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81eaf4` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 120 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 69 64 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 43 61 6e 6e 6f 74 20 72 65 73 69 7a 65 20 74 61 72 67 65 74 20 73 74 72 69 6e 67 2c 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 3f 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Cannot resize target string, out of memory? `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081eaf4
// Address:  0x81eaf4
// Type:     string
// Size:     120 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 69 64 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 43 61 6e 6e 6f 74 20 72 65 73 69 7a 65 20 74 61 72 67 65 74 20 73 74 72 69 6e 67 2c 20 6f 75 74 20 6f 66 20 6d 65 6d 6f 72 79 3f 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Cannot resize target string, out of memory?


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081eaf4 = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Cannot resize target string, out of memory?\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e9f38` | store_id3_text | — | PARAM | No |
