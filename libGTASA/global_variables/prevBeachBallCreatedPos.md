# Global `prevBeachBallCreatedPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe8c8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CWaterLevel::HandleBeachToysStuff()::prevBeachBallCreatedPos

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: prevBeachBallCreatedPos
// Address:  0xdbe8c8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 prevBeachBallCreatedPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bb964` | CWaterLevel::HandleBeachToysStuff | CWaterLevel | READ | No |
| `0x7bb970` | CWaterLevel::HandleBeachToysStuff | CWaterLevel | PARAM | No |
| `0x7bb980` | CWaterLevel::HandleBeachToysStuff | CWaterLevel | PARAM | No |
| `0x7bb49c` | CWaterLevel::PreRenderWater | CWaterLevel | READ | No |
| `0x7bb4a8` | CWaterLevel::PreRenderWater | CWaterLevel | PARAM | No |
| `0x7bb4b8` | CWaterLevel::PreRenderWater | CWaterLevel | PARAM | No |
