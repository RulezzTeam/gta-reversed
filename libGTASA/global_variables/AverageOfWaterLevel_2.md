# Global `AverageOfWaterLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda6758` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for cBuoyancy::SimpleSumBuoyancyData(CVector&, tWaterLevel)::AverageOfWaterLevel

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AverageOfWaterLevel
// Address:  0xda6758
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 AverageOfWaterLevel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x792d4c` | cBuoyancy::SimpleSumBuoyancyData | cBuoyancy | READ | No |
| `0x792d60` | cBuoyancy::SimpleSumBuoyancyData | cBuoyancy | PARAM | No |
| `0x792d70` | cBuoyancy::SimpleSumBuoyancyData | cBuoyancy | PARAM | No |
