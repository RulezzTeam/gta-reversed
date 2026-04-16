# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081fc3b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81fc3b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 142 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 70 61 72 73 65 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 45 6e 63 6f 75 6e 74 65 72 65 64 20 66 72 65 65 20 66 6f 72 6d 61 74 20 68 65 61 64 65 72 2c 20 62 75 74 20 66 61 69 6c 65 64 20 74 6f 20 67 75 65 73 73 20 66 72 61 6d 65 20 73 69 7a 65 2e 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Encountered free format header, but failed to guess frame size. `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081fc3b
// Address:  0x81fc3b
// Type:     string
// Size:     142 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 70 61 72 73 65 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 45 6e 63 6f 75 6e 74 65 72 65 64 20 66 72 65 65 20 66 6f 72 6d 61 74 20 68 65 61 64 65 72 2c 20 62 75 74 20 66 61 69 6c 65 64 20 74 6f 20 67 75 65 73 73 20 66 72 61 6d 65 20 73 69 7a 65 2e 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Encountered free format header, but failed to guess frame size.


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081fc3b = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Encountered free format header, but failed to guess frame size.\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e223c` | decode_header | — | PARAM | No |
