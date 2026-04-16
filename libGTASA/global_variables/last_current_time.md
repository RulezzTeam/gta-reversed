# Global `last_current_time`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f20` |
| **Type** | `double` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDTiming.cpp:122

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: last_current_time
// Address:  0x9b4f20
// Type:     double
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDTiming.cpp:122


double last_current_time;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x421fe4` | OS_TimeMS | — | WRITE | No |
| `0x421fb8` | OS_TimeMS | — | READ | No |
| `0x41fb00` | OS_TimeAccurate | — | WRITE | No |
| `0x41fad4` | OS_TimeAccurate | — | READ | No |
| `0x41ece4` | AND_TouchEvent | — | WRITE | No |
| `0x41ee04` | AND_TouchEvent | — | WRITE | No |
| `0x41eee8` | AND_TouchEvent | — | WRITE | No |
| `0x41eebc` | AND_TouchEvent | — | READ | No |
| `0x41edd8` | AND_TouchEvent | — | READ | No |
| `0x41eca8` | AND_TouchEvent | — | READ | No |
| `0x41f3ec` | NVEventAppMain | — | WRITE | No |
| `0x41f3d0` | NVEventAppMain | — | READ | No |
| `0x426638` | ZIPFile::Initialize | ZIPFile | WRITE | No |
| `0x42660c` | ZIPFile::Initialize | ZIPFile | READ | No |
| `0x41d4c4` | LIB_InputEvent | — | WRITE | No |
| `0x41d498` | LIB_InputEvent | — | READ | No |
| `0x41d3d0` | LIB_InputEvent | — | WRITE | No |
| `0x41d3a4` | LIB_InputEvent | — | READ | No |
| `0x41d300` | LIB_InputEvent | — | WRITE | No |
| `0x41d2d4` | LIB_InputEvent | — | READ | No |
| `0x41d230` | LIB_InputEvent | — | WRITE | No |
| `0x41d204` | LIB_InputEvent | — | READ | No |
