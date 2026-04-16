# Global `ms_linkedUpgrades`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8dab8` |
| **Type** | `CLinkedUpgradeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 124 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:584

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_linkedUpgrades
// Address:  0xc8dab8
// Type:     CLinkedUpgradeList
// Size:     124 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:584


CLinkedUpgradeList ms_linkedUpgrades;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cdc8` | — | — | DATA | No |
| `0x6584f4` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | PARAM | No |
| `0x7b075c` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No |
| `0x529a78` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x7affa0` | CVehicle::AddVehicleUpgrade | CVehicle | PARAM | No |
| `0x495060` | CStreaming::RequestVehicleUpgrade | CStreaming | PARAM | No |
| `0x4950c8` | CStreaming::HasVehicleUpgradeLoaded | CStreaming | PARAM | No |
