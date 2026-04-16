# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081fb47`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81fb47` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 119 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 70 61 72 73 65 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 74 72 69 65 64 20 74 6f 20 64 65 63 6f 64 65 20 6f 62 76 69 6f 75 73 6c 79 20 69 6e 76 61 6c 69 64 20 68 65 61 64 65 72 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: tried to decode obviously invalid header `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081fb47
// Address:  0x81fb47
// Type:     string
// Size:     119 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 70 61 72 73 65 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 74 72 69 65 64 20 74 6f 20 64 65 63 6f 64 65 20 6f 62 76 69 6f 75 73 6c 79 20 69 6e 76 61 6c 69 64 20 68 65 61 64 65 72 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: tried to decode obviously invalid header


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081fb47 = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: tried to decode obviously invalid header\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e225c` | decode_header | — | PARAM | No |
