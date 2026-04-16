# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081e59d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81e59d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 104 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 72 65 61 64 65 72 73 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 43 61 6e 6e 6f 74 20 6f 70 65 6e 20 66 69 6c 65 20 25 73 3a 20 25 73 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Cannot open file %s: %s `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081e59d
// Address:  0x81e59d
// Type:     string
// Size:     104 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 72 65 61 64 65 72 73 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 43 61 6e 6e 6f 74 20 6f 70 65 6e 20 66 69 6c 65 20 25 73 3a 20 25 73 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Cannot open file %s: %s


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081e59d = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Cannot open file %s: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3dc3bc` | INT123_open_stream | — | PARAM | No |
