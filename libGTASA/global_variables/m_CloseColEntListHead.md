# Global `m_CloseColEntListHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f19c0` |
| **Type** | `CPlantColEntEntry *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:333

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CloseColEntListHead
// Address:  0x9f19c0
// Type:     CPlantColEntEntry *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:333


CPlantColEntEntry * m_CloseColEntListHead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f140` | — | — | DATA | No |
| `0x490ea0` | CPlantMgr::ReloadConfig | CPlantMgr | WRITE | No |
| `0x4900bc` | CPlantMgr::_ColEntityCache_Remove | CPlantMgr | READ | No |
| `0x48f9b0` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48fc18` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48fddc` | CPlantMgr::Update | CPlantMgr | READ | No |
| `0x48fe28` | CPlantMgr::Update | CPlantMgr | READ | No |
| `0x48fcc0` | CPlantMgr::_UpdateLocTris | CPlantMgr | READ | No |
| `0x48ff88` | CPlantMgr::_ColEntityCache_Add | CPlantMgr | READ | No |
| `0x48ff44` | CPlantMgr::_ColEntityCache_FindInCache | CPlantMgr | READ | No |
| `0x490090` | CPlantColEntEntry::AddEntry | CPlantColEntEntry | READ | No |
| `0x490098` | CPlantColEntEntry::AddEntry | CPlantColEntEntry | WRITE | No |
| `0x48f38c` | CPlantMgr::Shutdown | CPlantMgr | READ | No |
| `0x48f67c` | CPlantColEntEntry::ReleaseEntry | CPlantColEntEntry | WRITE | No |
| `0x48f788` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | READ | No |
