# Global `bSnapShotActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe388` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** specialfx.h:449

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bSnapShotActive
// Address:  0xdfe388
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:449


bool bSnapShotActive;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b520` | — | — | DATA | No |
| `0x7e40ec` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7f13e4` | CWeather::Update | CWeather | READ | No |
| `0x7d7e68` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7e5fe8` | CSpecialFX::Render2DFXs | CSpecialFX | READ | No |
| `0x7e602c` | CSpecialFX::Render2DFXs | CSpecialFX | WRITE | No |
| `0x604640` | CTimer::Update | CTimer | READ | No |
| `0x604750` | CTimer::UpdateVariables | CTimer | READ | No |
