# Global `RandomSeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2150` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PC_PlantsMgr.cpp:339

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RandomSeed
// Address:  0x9f2150
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_PlantsMgr.cpp:339


dword RandomSeed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48f894` | CPlantMgr::CalculateWindBending | CPlantMgr | WRITE | No |
| `0x48f904` | CPlantMgr::CalculateWindBending | CPlantMgr | READ | No |
