# Global `pPrevRain`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe217bc` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** pPrevRain

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pPrevRain
// Address:  0xe217bc
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 pPrevRain;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f1e28` | CWeather::AddRain | CWeather | WRITE | No |
| `0x7f1e34` | CWeather::AddRain | CWeather | READ | No |
| `0x7f1e64` | CWeather::AddRain | CWeather | WRITE | No |
