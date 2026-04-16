# Global `s_FES_SSC_0083b2c5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b2c5` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 53 5f 53 53 43 00`

**Decoded Value:** `FES_SSC`

### C-like Declaration

```c
// Global Variable: s_FES_SSC_0083b2c5
// Address:  0x83b2c5
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 53 5f 53 53 43 00
// Decoded value:   FES_SSC

const char* s_FES_SSC_0083b2c5 = "FES_SSC";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x467258` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | DATA | No |
| `0x4674a4` | CloudWaitScreen::Render | CloudWaitScreen | DATA | No |
