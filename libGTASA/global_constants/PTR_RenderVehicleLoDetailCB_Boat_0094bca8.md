# Global `PTR_RenderVehicleLoDetailCB_Boat_0094bca8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bca8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c b0 7f 00 00 00 00 00`

**Decoded Value:** `007fb07c`

### C-like Declaration

```c
// Global Variable: PTR_RenderVehicleLoDetailCB_Boat_0094bca8
// Address:  0x94bca8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c b0 7f 00 00 00 00 00
// Decoded value:   007fb07c

pointer PTR_RenderVehicleLoDetailCB_Boat_0094bca8 = 007fb07c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55f778` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb07c` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | — | — | DATA | No |
