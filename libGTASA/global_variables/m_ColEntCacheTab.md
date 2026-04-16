# Global `m_ColEntCacheTab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f19c8` |
| **Type** | `CPlantColEntEntry[40]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1600 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:334

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ColEntCacheTab
// Address:  0x9f19c8
// Type:     CPlantColEntEntry[40]
// Size:     1600 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:334


CPlantColEntEntry[40] m_ColEntCacheTab;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f690` | — | — | DATA | No |
| `0x490ea8` | CPlantMgr::ReloadConfig | CPlantMgr | DATA | No |
| `0x490ecc` | CPlantMgr::ReloadConfig | CPlantMgr | WRITE | No |
| `0x490ee0` | CPlantMgr::ReloadConfig | CPlantMgr | DATA | No |
