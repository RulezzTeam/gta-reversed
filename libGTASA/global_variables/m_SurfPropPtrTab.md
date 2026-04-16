# Global `m_SurfPropPtrTab`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe8d0` |
| **Type** | `CPlantSurfProp *[178]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1424 bytes |

## Comments

**EOL Comment:** PlantSurfPropMgr.h:123

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_SurfPropPtrTab
// Address:  0xdbe8d0
// Type:     CPlantSurfProp *[178]
// Size:     1424 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlantSurfPropMgr.h:123


CPlantSurfProp *[178] m_SurfPropPtrTab;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd90` | — | — | DATA | No |
| `0x491084` | CPlantSurfPropMgr::AllocSurfProperties | CPlantSurfPropMgr | DATA | No |
| `0x7c0894` | CPlantSurfPropMgr::GetSurfProperties | CPlantSurfPropMgr | DATA | No |
| `0x490f48` | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | PARAM | No |
