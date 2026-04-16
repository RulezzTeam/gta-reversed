# Global `gpWaterWakeTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbd078` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:201

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpWaterWakeTex
// Address:  0xdbd078
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:201


RwTexture * gpWaterWakeTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9517f8` | — | — | DATA | No |
| `0x7b98d8` | CWaterLevel::Shutdown | CWaterLevel | READ | No |
| `0x7b98e4` | CWaterLevel::Shutdown | CWaterLevel | WRITE | No |
| `0x7b8c3c` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |
| `0x7b8c54` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
| `0x7bcab8` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
