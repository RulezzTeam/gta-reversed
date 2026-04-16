# Global `NumBrightLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfa920` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:124

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumBrightLights
// Address:  0xdfa920
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:124


sdword NumBrightLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94da78` | — | — | DATA | No |
| `0x7e404c` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e703c` | CBrightLights::RegisterOne | CBrightLights | READ | No |
| `0x7e70fc` | CBrightLights::RegisterOne | CBrightLights | WRITE | No |
| `0x7e6978` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e69d0` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6f1c` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6f88` | CBrightLights::Render | CBrightLights | WRITE | No |
| `0x7e41c4` | CBrightLights::Init | CBrightLights | WRITE | No |
