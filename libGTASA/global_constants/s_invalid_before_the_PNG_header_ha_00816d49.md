# Global `s_invalid_before_the_PNG_header_ha_00816d49`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816d49` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 44 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `69 6e 76 61 6c 69 64 20 62 65 66 6f 72 65 20 74 68 65 20 50 4e 47 20 68 65 61 64 65 72 20 68 61 73 20 62 65 65 6e 20 72 65 61 64 00`

**Decoded Value:** `invalid before the PNG header has been read`

### C-like Declaration

```c
// Global Variable: s_invalid_before_the_PNG_header_ha_00816d49
// Address:  0x816d49
// Type:     TerminatedCString
// Size:     44 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 69 6e 76 61 6c 69 64 20 62 65 66 6f 72 65 20 74 68 65 20 50 4e 47 20 68 65 61 64 65 72 20 68 61 73 20 62 65 65 6e 20 72 65 61 64 00
// Decoded value:   invalid before the PNG header has been read

const char* s_invalid_before_the_PNG_header_ha_00816d49 = "invalid before the PNG header has been read";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x39a170` | png_set_rgb_to_gray_fixed | — | PARAM | No |
