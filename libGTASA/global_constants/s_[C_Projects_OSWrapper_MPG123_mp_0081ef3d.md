# Global `s_[C:/Projects/OSWrapper\MPG123/mp_0081ef3d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81ef3d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 133 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 6c 61 79 65 72 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 42 6c 6f 63 6b 74 79 70 65 20 3d 3d 20 30 20 61 6e 64 20 77 69 6e 64 6f 77 2d 73 77 69 74 63 68 69 6e 67 20 3d 3d 20 31 20 6e 6f 74 20 61 6c 6c 6f 77 65 64 2e 0a 00`

**Decoded Value:** `[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: Blocktype == 0 and window-switching == 1 not allowed. `

### C-like Declaration

```c
// Global Variable: s_[C:/Projects/OSWrapper\MPG123/mp_0081ef3d
// Address:  0x81ef3d
// Type:     string
// Size:     133 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 5b 43 3a 2f 50 72 6f 6a 65 63 74 73 2f 4f 53 57 72 61 70 70 65 72 5c 4d 50 47 31 32 33 2f 6d 70 67 31 32 33 2d 31 2e 31 33 2e 33 2f 73 72 63 2f 6c 69 62 6d 70 67 31 32 33 2f 6c 61 79 65 72 33 2e 63 3a 25 69 5d 20 65 72 72 6f 72 3a 20 42 6c 6f 63 6b 74 79 70 65 20 3d 3d 20 30 20 61 6e 64 20 77 69 6e 64 6f 77 2d 73 77 69 74 63 68 69 6e 67 20 3d 3d 20 31 20 6e 6f 74 20 61 6c 6c 6f 77 65 64 2e 0a 00
// Decoded value:   [C:/Projects/OSWrapper\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: Blocktype == 0 and window-switching == 1 not allowed.


const char* s_[C:/Projects/OSWrapper\MPG123/mp_0081ef3d = "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: Blocktype == 0 and window-switching == 1 not allowed.\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d9780` | INT123_do_layer3 | — | PARAM | No |
