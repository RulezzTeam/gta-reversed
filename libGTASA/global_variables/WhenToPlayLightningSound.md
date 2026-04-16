# Global `WhenToPlayLightningSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21768` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:98

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WhenToPlayLightningSound
// Address:  0xe21768
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:98


dword WhenToPlayLightningSound;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b00` | — | — | DATA | No |
| `0x7f0b78` | CWeather::Init | CWeather | WRITE | No |
| `0x7f0fd4` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1070` | CWeather::Update | CWeather | WRITE | No |
| `0x7f1014` | CWeather::Update | CWeather | READ | No |
