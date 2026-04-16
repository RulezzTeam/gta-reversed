# Global `s_PCS_illuminant_is_not_D50_008156f3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8156f3` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 43 53 20 69 6c 6c 75 6d 69 6e 61 6e 74 20 69 73 20 6e 6f 74 20 44 35 30 00`

**Decoded Value:** `PCS illuminant is not D50`

### C-like Declaration

```c
// Global Variable: s_PCS_illuminant_is_not_D50_008156f3
// Address:  0x8156f3
// Type:     TerminatedCString
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 43 53 20 69 6c 6c 75 6d 69 6e 61 6e 74 20 69 73 20 6e 6f 74 20 44 35 30 00
// Decoded value:   PCS illuminant is not D50

const char* s_PCS_illuminant_is_not_D50_008156f3 = "PCS illuminant is not D50";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38db9c` | png_icc_check_header | — | PARAM | No |
