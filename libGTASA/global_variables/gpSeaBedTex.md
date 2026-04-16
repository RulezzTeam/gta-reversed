# Global `gpSeaBedTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbd070` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:190

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpSeaBedTex
// Address:  0xdbd070
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:190


RwTexture * gpSeaBedTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d4a8` | — | — | DATA | No |
| `0x7bbda4` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7b98c0` | CWaterLevel::Shutdown | CWaterLevel | READ | No |
| `0x7b98cc` | CWaterLevel::Shutdown | CWaterLevel | WRITE | No |
| `0x7b8c18` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |
| `0x7b8c30` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
