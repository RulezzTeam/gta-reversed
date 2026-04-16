# Global `PTR_VehicleVisibilityCB_0094f4f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f4f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 b7 7f 00 00 00 00 00`

**Decoded Value:** `007fb7f0`

### C-like Declaration

```c
// Global Variable: PTR_VehicleVisibilityCB_0094f4f8
// Address:  0x94f4f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 b7 7f 00 00 00 00 00
// Decoded value:   007fb7f0

pointer PTR_VehicleVisibilityCB_0094f4f8 = 007fb7f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fb97c` | CVisibilityPlugins::SetClumpModelInfo | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb7f0` | CVisibilityPlugins::VehicleVisibilityCB | — | — | DATA | No |
