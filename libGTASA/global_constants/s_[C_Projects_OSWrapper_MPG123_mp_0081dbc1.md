# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081dbc1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81dbc1` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 179 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 6c 69 62 6d 70 67 31 32 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 64 65 63 6f 64 65 5f 75 70 64 61 74 65 28 29 20 68 61 73 20 62 65 65 6e 20 63 61 6c 6c 65 64 20 62 65 66 6f 72 65 20 72 65 61 64 69 6e 67 20 74 68 65 20 66 69 72 73 74 20 4d 50 45 47 20 66 72 61 6d 65 21 20 49 6e 74 65 72 6e 61 6c 20 70 72 6f 67 72 61 6d 6d 69 6e 67 20 65 72 72 6f 72 2e 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/libmpg123.c:%i] error: decode_update() has been called before reading the first MPEG frame! Internal programming error. `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081dbc1
// Address:  0x81dbc1
// Type:     string
// Size:     179 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 6c 69 62 6d 70 67 31 32 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 64 65 63 6f 64 65 5f 75 70 64 61 74 65 28 29 20 68 61 73 20 62 65 65 6e 20 63 61 6c 6c 65 64 20 62 65 66 6f 72 65 20 72 65 61 64 69 6e 67 20 74 68 65 20 66 69 72 73 74 20 4d 50 45 47 20 66 72 61 6d 65 21 20 49 6e 74 65 72 6e 61 6c 20 70 72 6f 67 72 61 6d 6d 69 6e 67 20 65 72 72 6f 72 2e 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/libmpg123.c:%i] error: decode_update() has been called before reading the first MPEG frame! Internal programming error.


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081dbc1 = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/libmpg123.c:%i] error: decode_update() has been called before reading the first MPEG frame! Internal programming error.\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3dce60` | INT123_decode_update | — | PARAM | No |
