# Global `lastPrint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f28` |
| **Type** | `double` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDTiming.cpp:134

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastPrint
// Address:  0x9b4f28
// Type:     double
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDTiming.cpp:134


double lastPrint;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x421fd8` | OS_TimeMS | — | READ | No |
| `0x421ff8` | OS_TimeMS | — | WRITE | No |
| `0x41faf4` | OS_TimeAccurate | — | READ | No |
| `0x41fb14` | OS_TimeAccurate | — | WRITE | No |
| `0x41ecc8` | AND_TouchEvent | — | READ | No |
| `0x41ecec` | AND_TouchEvent | — | WRITE | No |
| `0x41edf8` | AND_TouchEvent | — | READ | No |
| `0x41ee18` | AND_TouchEvent | — | WRITE | No |
| `0x41eedc` | AND_TouchEvent | — | READ | No |
| `0x41eefc` | AND_TouchEvent | — | WRITE | No |
| `0x41f3e4` | NVEventAppMain | — | READ | No |
| `0x41f3fc` | NVEventAppMain | — | WRITE | No |
| `0x42662c` | ZIPFile::Initialize | ZIPFile | READ | No |
| `0x42664c` | ZIPFile::Initialize | ZIPFile | WRITE | No |
| `0x41d4b8` | LIB_InputEvent | — | READ | No |
| `0x41d4d8` | LIB_InputEvent | — | WRITE | No |
| `0x41d3c4` | LIB_InputEvent | — | READ | No |
| `0x41d3e4` | LIB_InputEvent | — | WRITE | No |
| `0x41d2f4` | LIB_InputEvent | — | READ | No |
| `0x41d314` | LIB_InputEvent | — | WRITE | No |
| `0x41d224` | LIB_InputEvent | — | READ | No |
| `0x41d244` | LIB_InputEvent | — | WRITE | No |
