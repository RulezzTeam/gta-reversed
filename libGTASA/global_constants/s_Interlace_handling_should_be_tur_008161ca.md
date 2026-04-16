# Global `s_Interlace_handling_should_be_tur_008161ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8161ca` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 65 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 74 65 72 6c 61 63 65 20 68 61 6e 64 6c 69 6e 67 20 73 68 6f 75 6c 64 20 62 65 20 74 75 72 6e 65 64 20 6f 6e 20 77 68 65 6e 20 75 73 69 6e 67 20 70 6e 67 5f 72 65 61 64 5f 69 6d 61 67 65 00`

**Decoded Value:** `Interlace handling should be turned on when using png_read_image`

### C-like Declaration

```c
// Global Variable: s_Interlace_handling_should_be_tur_008161ca
// Address:  0x8161ca
// Type:     TerminatedCString
// Size:     65 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 74 65 72 6c 61 63 65 20 68 61 6e 64 6c 69 6e 67 20 73 68 6f 75 6c 64 20 62 65 20 74 75 72 6e 65 64 20 6f 6e 20 77 68 65 6e 20 75 73 69 6e 67 20 70 6e 67 5f 72 65 61 64 5f 69 6d 61 67 65 00
// Decoded value:   Interlace handling should be turned on when using png_read_image

const char* s_Interlace_handling_should_be_tur_008161ca = "Interlace handling should be turned on when using png_read_image";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x394ea4` | png_read_image | — | PARAM | No |
