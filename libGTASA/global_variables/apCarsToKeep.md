# Global `apCarsToKeep`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76860` |
| **Type** | `CVehicle *[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** carctrl.cpp:125

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: apCarsToKeep
// Address:  0xa76860
// Type:     CVehicle *[2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.cpp:125


CVehicle *[2] apCarsToKeep;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950308` | — | — | DATA | No |
| `0x4aabe8` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aad1c` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x4b0a54` | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | READ | No |
| `0x4b0b6c` | CCarCtrl::IsThisVehicleInteresting | CCarCtrl | READ | No |
| `0x4b053c` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | READ | No |
| `0x4b0874` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | READ | No |
| `0x4bec84` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | READ | No |
| `0x4bece0` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | WRITE | No |
| `0x4bed98` | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | READ | No |
| `0x4bedb8` | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | WRITE | No |
| `0x4bed08` | CCarCtrl::RemoveFromInterestingVehicleList | CCarCtrl | READ | No |
| `0x4bed14` | CCarCtrl::RemoveFromInterestingVehicleList | CCarCtrl | WRITE | No |
| `0x4bed38` | CCarCtrl::ClearInterestingVehicleList | CCarCtrl | WRITE | No |
