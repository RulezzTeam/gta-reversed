# Global `m_AmbientColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eb98a` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:360

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_AmbientColor
// Address:  0x9eb98a
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:360


CRGBA m_AmbientColor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950738` | — | — | DATA | No |
| `0x332e18` | _GLOBAL__sub_I_PC_PlantsMgr.cpp | — | PARAM | No |
| `0x48fda4` | CPlantMgr::Update | CPlantMgr | WRITE | No |
| `0x48f75c` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | WRITE | No |
| `0x48f848` | CPlantMgr::UpdateAmbientColor | CPlantMgr | WRITE | No |
