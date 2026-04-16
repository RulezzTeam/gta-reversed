# Global `PTR_RenderVehicleHiDetailAlphaCB_00950b18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 a4 7f 00 00 00 00 00`

**Decoded Value:** `007fa4d0`

### C-like Declaration

```c
// Global Variable: PTR_RenderVehicleHiDetailAlphaCB_00950b18
// Address:  0x950b18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 a4 7f 00 00 00 00 00
// Decoded value:   007fa4d0

pointer PTR_RenderVehicleHiDetailAlphaCB_00950b18 = 007fa4d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b1204` | CVehicle::CreateReplacementAtomic | CVehicle | READ | No |
| `0x7b1074` | CVehicle::CreateUpgradeAtomic | CVehicle | READ | No |
| `0x55f47c` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | READ | No |
| `0x55f5ac` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fa4d0` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | — | — | DATA | No |
