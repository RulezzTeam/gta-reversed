# Global `PTR_RenderVehicleHiDetailCB_00951788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac a3 7f 00 00 00 00 00`

**Decoded Value:** `007fa3ac`

### C-like Declaration

```c
// Global Variable: PTR_RenderVehicleHiDetailCB_00951788
// Address:  0x951788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac a3 7f 00 00 00 00 00
// Decoded value:   007fa3ac

pointer PTR_RenderVehicleHiDetailCB_00951788 = 007fa3ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b1210` | CVehicle::CreateReplacementAtomic | CVehicle | READ | No |
| `0x7b1094` | CVehicle::CreateUpgradeAtomic | CVehicle | READ | No |
| `0x55f4a0` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | READ | No |
| `0x55f5d0` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fa3ac` | CVisibilityPlugins::RenderVehicleHiDetailCB | — | — | DATA | No |
