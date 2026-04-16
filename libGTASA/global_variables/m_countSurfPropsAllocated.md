# Global `m_countSurfPropsAllocated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc09fc` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PlantSurfPropMgr.h:126

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_countSurfPropsAllocated
// Address:  0xdc09fc
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlantSurfPropMgr.h:126


dword m_countSurfPropsAllocated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951878` | — | — | DATA | No |
| `0x49103c` | CPlantSurfPropMgr::AllocSurfProperties | CPlantSurfPropMgr | WRITE | No |
| `0x49104c` | CPlantSurfPropMgr::AllocSurfProperties | CPlantSurfPropMgr | READ | No |
| `0x49106c` | CPlantSurfPropMgr::AllocSurfProperties | CPlantSurfPropMgr | WRITE | No |
| `0x490f44` | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | WRITE | No |
