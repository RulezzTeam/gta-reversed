# Global `TextureShiftHighLightU`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbd090` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:1748

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TextureShiftHighLightU
// Address:  0xdbd090
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:1748


float TextureShiftHighLightU;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e638` | — | — | DATA | No |
| `0x7bc220` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc240` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc280` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bda64` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
