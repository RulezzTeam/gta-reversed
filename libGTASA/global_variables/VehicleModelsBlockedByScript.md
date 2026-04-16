# Global `VehicleModelsBlockedByScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafef18` |
| **Type** | `Int32[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** script.h:1075

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: VehicleModelsBlockedByScript
// Address:  0xafef18
// Type:     Int32[20]
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1075


Int32[20] VehicleModelsBlockedByScript;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb00` | — | — | DATA | No |
| `0x4f9034` | CTheScripts::RemoveFromVehicleModelsBlockedByScript | CTheScripts | READ | No |
| `0x4f9044` | CTheScripts::RemoveFromVehicleModelsBlockedByScript | CTheScripts | WRITE | No |
| `0x4f8ddc` | CTheScripts::AddToVehicleModelsBlockedByScript | CTheScripts | READ | No |
| `0x4f8edc` | CTheScripts::AddToVehicleModelsBlockedByScript | CTheScripts | DATA | No |
| `0x4f8f00` | CTheScripts::AddToVehicleModelsBlockedByScript | CTheScripts | DATA | No |
| `0x4f8dbc` | CTheScripts::ClearAllVehicleModelsBlockedByScript | CTheScripts | PARAM | No |
| `0x4f8f10` | CTheScripts::HasVehicleModelBeenBlockedByScript | CTheScripts | READ | No |
| `0x67e8f0` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67dbc8` | CTheScripts::Save | CTheScripts | READ | No |
