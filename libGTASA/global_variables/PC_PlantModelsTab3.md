# Global `PC_PlantModelsTab3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2108` |
| **Type** | `RpAtomic *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:376

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PC_PlantModelsTab3
// Address:  0x9f2108
// Type:     RpAtomic *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:376


RpAtomic *[4] PC_PlantModelsTab3;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad78` | — | — | DATA | No |
| `0x48f44c` | CPlantMgr::Shutdown | CPlantMgr | READ | No |
| `0x48f46c` | CPlantMgr::Shutdown | CPlantMgr | READ | No |
| `0x48f474` | CPlantMgr::Shutdown | CPlantMgr | WRITE | No |
