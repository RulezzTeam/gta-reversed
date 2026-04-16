# Global `gpWaterTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbd068` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:189

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpWaterTex
// Address:  0xdbd068
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:189


RwTexture * gpWaterTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e380` | — | — | DATA | No |
| `0x7bc2c0` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7b98a8` | CWaterLevel::Shutdown | CWaterLevel | READ | No |
| `0x7b98b4` | CWaterLevel::Shutdown | CWaterLevel | WRITE | No |
| `0x7b8bf4` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |
| `0x7b8c0c` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
| `0x78d930` | CBoat::Render | CBoat | READ | No |
