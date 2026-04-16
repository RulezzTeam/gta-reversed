# Global `bScriptsForceRain`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe217a8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** weather.h:117

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bScriptsForceRain
// Address:  0xe217a8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:117


bool bScriptsForceRain;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9511c8` | — | — | DATA | No |
| `0x603a38` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x7f0b84` | CWeather::Init | CWeather | WRITE | No |
