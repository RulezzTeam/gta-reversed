# Global `PTR_RenderVehicleHiDetailAlphaCB_Boat_0094d518`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d518` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 b1 7f 00 00 00 00 00`

**Decoded Value:** `007fb1a4`

### C-like Declaration

```c
// Global Variable: PTR_RenderVehicleHiDetailAlphaCB_Boat_0094d518
// Address:  0x94d518
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 b1 7f 00 00 00 00 00
// Decoded value:   007fb1a4

pointer PTR_RenderVehicleHiDetailAlphaCB_Boat_0094d518 = 007fb1a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f78c` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb1a4` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | — | — | DATA | No |
