# Global `PC_PlantModelsTab2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f20e8` |
| **Type** | `RpAtomic *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.h:375

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PC_PlantModelsTab2
// Address:  0x9f20e8
// Type:     RpAtomic *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.h:375


RpAtomic *[4] PC_PlantModelsTab2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee00` | — | — | DATA | No |
| `0x48f420` | CPlantMgr::Shutdown | CPlantMgr | READ | No |
| `0x48f440` | CPlantMgr::Shutdown | CPlantMgr | READ | No |
| `0x48f448` | CPlantMgr::Shutdown | CPlantMgr | WRITE | No |
