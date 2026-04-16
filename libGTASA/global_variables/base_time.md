# Global `base_time`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f08` |
| **Type** | `double` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDTiming.cpp:9

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: base_time
// Address:  0x9b4f08
// Type:     double
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDTiming.cpp:9


double base_time;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c570` | — | — | DATA | No |
| `0x41fb24` | OS_TimeAccurate | — | READ | No |
| `0x41f57c` | AND_TimeInitialize | — | WRITE | No |
| `0x41ecfc` | AND_TouchEvent | — | READ | No |
| `0x41ee34` | AND_TouchEvent | — | READ | No |
| `0x41ef14` | AND_TouchEvent | — | READ | No |
| `0x41f004` | NVEventAppMain | — | WRITE | No |
| `0x41f400` | NVEventAppMain | — | READ | No |
| `0x41d4f0` | LIB_InputEvent | — | READ | No |
| `0x41d3fc` | LIB_InputEvent | — | READ | No |
| `0x41d328` | LIB_InputEvent | — | READ | No |
| `0x41d258` | LIB_InputEvent | — | READ | No |
