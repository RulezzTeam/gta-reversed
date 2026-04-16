# Global `pPlatebackTexTab`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7e98` |
| **Type** | `RwTexture *[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** CustomCarPlateMgr.h:91

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pPlatebackTexTab
// Address:  0xdc7e98
// Type:     RwTexture *[3]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarPlateMgr.h:91


RwTexture *[3] pPlatebackTexTab;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950990` | — | — | DATA | No |
| `0x7c88d0` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | READ | No |
| `0x7c88dc` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | WRITE | No |
| `0x7c8a74` | CCustomCarPlateMgr::SetupMaterialPlatebackTexture | CCustomCarPlateMgr | DATA | No |
| `0x7c8fa0` | SetCarPlateMatCB | — | DATA | No |
| `0x7c9070` | SetCarPlateMatAfterUpgradeCB | — | DATA | No |
| `0x7c86b4` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | WRITE | No |
