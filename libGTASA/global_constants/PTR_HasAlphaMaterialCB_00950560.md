# Global `PTR_HasAlphaMaterialCB_00950560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950560` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 f4 55 00 00 00 00 00`

**Decoded Value:** `0055f400`

### C-like Declaration

```c
// Global Variable: PTR_HasAlphaMaterialCB_00950560
// Address:  0x950560
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 f4 55 00 00 00 00 00
// Decoded value:   0055f400

pointer PTR_HasAlphaMaterialCB_00950560 = 0055f400;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b11ec` | CVehicle::CreateReplacementAtomic | CVehicle | READ | No |
| `0x7b105c` | CVehicle::CreateUpgradeAtomic | CVehicle | READ | No |
| `0x55f8c8` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | READ | No |
| `0x55f464` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | READ | No |
| `0x55f594` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | READ | No |
| `0x55f680` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | READ | No |
| `0x55f738` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55f400` | CVehicleModelInfo::HasAlphaMaterialCB | — | — | DATA | No |
