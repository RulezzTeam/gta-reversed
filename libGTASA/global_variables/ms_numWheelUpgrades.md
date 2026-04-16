# Global `ms_numWheelUpgrades`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8da28` |
| **Type** | `int16[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:575

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numWheelUpgrades
// Address:  0xc8da28
// Type:     int16[4]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:575


int16[4] ms_numWheelUpgrades;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bcd0` | — | — | DATA | No |
| `0x658338` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | WRITE | No |
| `0x560710` | CVehicleModelInfo::AddWheelUpgrade | CVehicleModelInfo | DATA | No |
| `0x560728` | CVehicleModelInfo::AddWheelUpgrade | CVehicleModelInfo | DATA | No |
| `0x560738` | CVehicleModelInfo::GetNumWheelUpgrades | CVehicleModelInfo | DATA | No |
