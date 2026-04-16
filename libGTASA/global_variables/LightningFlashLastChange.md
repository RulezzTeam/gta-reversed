# Global `LightningFlashLastChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2176c` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:99

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LightningFlashLastChange
// Address:  0xe2176c
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:99


dword LightningFlashLastChange;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c2f8` | — | — | DATA | No |
| `0x7f1adc` | CWeather::Update | CWeather | READ | No |
| `0x7f1b10` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1ac0` | CWeather::Update | CWeather | WRITE | No |
