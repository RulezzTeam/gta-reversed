# Global `gWaterFogIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe8b4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:5156

**Plate Comment:** gWaterFogIndex

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gWaterFogIndex
// Address:  0xdbe8b4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:5156


sdword gWaterFogIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c0304` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c0314` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
| `0x7c0364` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
| `0x7be648` | CWaterLevel::SetUpWaterFog | CWaterLevel | READ | No |
| `0x7be730` | CWaterLevel::SetUpWaterFog | CWaterLevel | READ | No |
| `0x7be758` | CWaterLevel::SetUpWaterFog | CWaterLevel | WRITE | No |
