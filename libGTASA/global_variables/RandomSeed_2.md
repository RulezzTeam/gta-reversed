# Global `RandomSeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2158` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CPlantMgr::CalculateWindBending()::RandomSeed

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RandomSeed
// Address:  0x9f2158
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 RandomSeed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48f874` | CPlantMgr::CalculateWindBending | CPlantMgr | READ | No |
| `0x48f880` | CPlantMgr::CalculateWindBending | CPlantMgr | PARAM | No |
| `0x48f89c` | CPlantMgr::CalculateWindBending | CPlantMgr | PARAM | No |
