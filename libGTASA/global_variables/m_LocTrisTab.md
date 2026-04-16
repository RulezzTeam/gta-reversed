# Global `m_LocTrisTab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eb9b8` |
| **Type** | `CPlantLocTri[256]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24576 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:346

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_LocTrisTab
// Address:  0x9eb9b8
// Type:     CPlantLocTri[256]
// Size:     24576 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:346


CPlantLocTri[256] m_LocTrisTab;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f30` | — | — | DATA | No |
| `0x490e10` | CPlantMgr::ReloadConfig | CPlantMgr | DATA | No |
| `0x490e34` | CPlantMgr::ReloadConfig | CPlantMgr | WRITE | No |
| `0x490e54` | CPlantMgr::ReloadConfig | CPlantMgr | DATA | No |
