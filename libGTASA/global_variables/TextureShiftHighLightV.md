# Global `TextureShiftHighLightV`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbd094` |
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
// Global Variable: TextureShiftHighLightV
// Address:  0xdbd094
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:1748


float TextureShiftHighLightV;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5c8` | — | — | DATA | No |
| `0x7bc28c` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bda7c` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
