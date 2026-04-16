# Global `PTR_VehicleModelsBlockedByScript_0094fb00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 ef af 00 00 00 00 00`

**Decoded Value:** `00afef18`

### C-like Declaration

```c
// Global Variable: PTR_VehicleModelsBlockedByScript_0094fb00
// Address:  0x94fb00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 ef af 00 00 00 00 00
// Decoded value:   00afef18

pointer PTR_VehicleModelsBlockedByScript_0094fb00 = 00afef18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f9030` | CTheScripts::RemoveFromVehicleModelsBlockedByScript | CTheScripts | READ | No |
| `0x4f8dd8` | CTheScripts::AddToVehicleModelsBlockedByScript | CTheScripts | READ | No |
| `0x4f8dbc` | CTheScripts::ClearAllVehicleModelsBlockedByScript | CTheScripts | READ | No |
| `0x4f8f0c` | CTheScripts::HasVehicleModelBeenBlockedByScript | CTheScripts | READ | No |
| `0x67e8e8` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67dbb8` | CTheScripts::Save | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafef18` | — | — | — | DATA | No |
