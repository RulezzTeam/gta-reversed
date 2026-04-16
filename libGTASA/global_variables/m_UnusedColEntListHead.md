# Global `m_UnusedColEntListHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f19b8` |
| **Type** | `CPlantColEntEntry *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:332

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_UnusedColEntListHead
// Address:  0x9f19b8
// Type:     CPlantColEntEntry *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:332


CPlantColEntEntry * m_UnusedColEntListHead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f850` | — | — | DATA | No |
| `0x490ea8` | CPlantMgr::ReloadConfig | CPlantMgr | WRITE | No |
| `0x48fa50` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48fc50` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48fc60` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48ffac` | CPlantMgr::_ColEntityCache_Add | CPlantMgr | READ | No |
| `0x49007c` | CPlantColEntEntry::AddEntry | CPlantColEntEntry | WRITE | No |
| `0x48f690` | CPlantColEntEntry::ReleaseEntry | CPlantColEntEntry | READ | No |
| `0x48f698` | CPlantColEntEntry::ReleaseEntry | CPlantColEntEntry | WRITE | No |
