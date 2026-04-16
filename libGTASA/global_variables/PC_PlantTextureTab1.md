# Global `PC_PlantTextureTab1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2028` |
| **Type** | `RwTexture *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:366

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PC_PlantTextureTab1
// Address:  0x9f2028
// Type:     RwTexture *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:366


RwTexture *[4] PC_PlantTextureTab1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d288` | — | — | DATA | No |
| `0x48f4a4` | CPlantMgr::Shutdown | CPlantMgr | READ | No |
| `0x48f4b0` | CPlantMgr::Shutdown | CPlantMgr | WRITE | No |
