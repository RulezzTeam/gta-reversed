# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081e4b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81e4b9` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 113 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 72 65 61 64 65 72 73 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 46 61 69 6c 65 64 20 74 6f 20 61 64 64 20 62 75 66 66 65 72 2c 20 72 65 74 75 72 6e 3a 20 25 69 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Failed to add buffer, return: %i `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081e4b9
// Address:  0x81e4b9
// Type:     string
// Size:     113 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 72 65 61 64 65 72 73 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 46 61 69 6c 65 64 20 74 6f 20 61 64 64 20 62 75 66 66 65 72 2c 20 72 65 74 75 72 6e 3a 20 25 69 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Failed to add buffer, return: %i


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081e4b9 = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Failed to add buffer, return: %i\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3de170` | mpg123_feed | — | PARAM | No |
| `0x3de228` | INT123_feed_more | — | PARAM | No |
| `0x3de108` | mpg123_decode | — | PARAM | No |
