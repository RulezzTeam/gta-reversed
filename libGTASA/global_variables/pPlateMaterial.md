# Global `pPlateMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7ed8` |
| **Type** | `RpMaterial *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomCarPlateMgr.cpp:375

**Plate Comment:** pPlateMaterial

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pPlateMaterial
// Address:  0xdc7ed8
// Type:     RpMaterial *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarPlateMgr.cpp:375


RpMaterial * pPlateMaterial;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c8954` | CCustomCarPlateMgr::SetupClump | CCustomCarPlateMgr | WRITE | No |
| `0x7c895c` | CCustomCarPlateMgr::SetupClump | CCustomCarPlateMgr | READ | No |
| `0x7c89b8` | CCustomCarPlateMgr::SetupClumpAfterVehicleUpgrade | CCustomCarPlateMgr | WRITE | No |
| `0x7c8f64` | SetCarPlateMatCB | — | WRITE | No |
| `0x7c9048` | SetCarPlateMatAfterUpgradeCB | — | READ | No |
