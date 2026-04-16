# Global `PTR_SetVehicleAtomicVisibilityCB_00951eb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951eb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 c2 7a 00 00 00 00 00`

**Decoded Value:** `007ac258`

### C-like Declaration

```c
// Global Variable: PTR_SetVehicleAtomicVisibilityCB_00951eb8
// Address:  0x951eb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 c2 7a 00 00 00 00 00
// Decoded value:   007ac258

pointer PTR_SetVehicleAtomicVisibilityCB_00951eb8 = 007ac258;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b04d0` | CVehicle::AddReplacementUpgrade | CVehicle | READ | No |
| `0x7b06d8` | CVehicle::AddUpgrade | CVehicle | READ | No |
| `0x7ac280` | SetVehicleAtomicVisibilityCB | — | READ | No |
| `0x7ac2e4` | CVehicle::SetComponentVisibility | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac258` | SetVehicleAtomicVisibilityCB | — | — | DATA | No |
