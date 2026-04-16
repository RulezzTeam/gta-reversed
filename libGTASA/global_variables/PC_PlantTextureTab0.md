# Global `PC_PlantTextureTab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2008` |
| **Type** | `RwTexture *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:365

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PC_PlantTextureTab0
// Address:  0x9f2008
// Type:     RwTexture *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:365


RwTexture *[4] PC_PlantTextureTab0;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9506e0` | — | — | DATA | No |
| `0x48f48c` | CPlantMgr::Shutdown | CPlantMgr | READ | No |
| `0x48f498` | CPlantMgr::Shutdown | CPlantMgr | WRITE | No |
