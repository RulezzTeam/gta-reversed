# Global `m_UnusedLocTriListHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eb990` |
| **Type** | `CPlantLocTri *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:344

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_UnusedLocTriListHead
// Address:  0x9eb990
// Type:     CPlantLocTri *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:344


CPlantLocTri * m_UnusedLocTriListHead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc98` | — | — | DATA | No |
| `0x490924` | CPlantLocTri::Release | CPlantLocTri | READ | No |
| `0x49092c` | CPlantLocTri::Release | CPlantLocTri | WRITE | No |
| `0x490960` | CPlantLocTri::Release | CPlantLocTri | READ | No |
| `0x490968` | CPlantLocTri::Release | CPlantLocTri | WRITE | No |
| `0x490bd0` | CPlantLocTri::Add | CPlantLocTri | WRITE | No |
| `0x490c20` | CPlantLocTri::Add | CPlantLocTri | WRITE | No |
| `0x490e10` | CPlantMgr::ReloadConfig | CPlantMgr | WRITE | No |
| `0x4905bc` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | READ | No |
| `0x4907c0` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | READ | No |
