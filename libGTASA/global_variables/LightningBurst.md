# Global `LightningBurst`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2175c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** weather.h:94

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LightningBurst
// Address:  0xe2175c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:94


bool LightningBurst;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e648` | — | — | DATA | No |
| `0x7f0f6c` | CWeather::Update | CWeather | READ | No |
| `0x7f0f90` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1aa8` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1000` | CWeather::Update | CWeather | WRITE | No |
