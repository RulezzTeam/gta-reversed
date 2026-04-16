# Global `currentCarPlateDesign`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7ed0` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CustomCarPlateMgr.cpp:376

**Plate Comment:** currentCarPlateDesign

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentCarPlateDesign
// Address:  0xdc7ed0
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarPlateMgr.cpp:376


uchar currentCarPlateDesign;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c8948` | CCustomCarPlateMgr::SetupClump | CCustomCarPlateMgr | WRITE | No |
| `0x7c89c0` | CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade | CCustomCarPlateMgr | WRITE | No |
| `0x7c8f1c` | SetCarPlateMatCB | — | READ | No |
| `0x7c8f58` | SetCarPlateMatCB | — | READ | No |
| `0x7c900c` | SetCarPlateMatAfterUpgradeCB | — | READ | No |
