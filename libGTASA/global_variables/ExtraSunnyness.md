# Global `ExtraSunnyness`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21710` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** weather.h:77

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ExtraSunnyness
// Address:  0xe21710
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  weather.h:77


float ExtraSunnyness;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e718` | — | — | DATA | No |
| `0x7c31fc` | CClouds::Render | CClouds | READ | No |
| `0x7f1288` | CWeather::Update | CWeather | WRITE | No |
| `0x7f12ac` | CWeather::Update | CWeather | WRITE | No |
