# Global `fWaterFogInsideFader`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe8bc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:5208

**Plate Comment:** fWaterFogInsideFader

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fWaterFogInsideFader
// Address:  0xdbe8bc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:5208


float fWaterFogInsideFader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c0334` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c0354` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
| `0x7c0464` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c04b0` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c03b4` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c03c8` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c03dc` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
| `0x7c03e4` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
