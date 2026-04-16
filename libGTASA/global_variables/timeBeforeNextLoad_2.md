# Global `timeBeforeNextLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72eb8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.cpp:6259

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeBeforeNextLoad
// Address:  0xa72eb8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:6259


sdword timeBeforeNextLoad;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4937a8` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4937f0` | CStreaming::StreamVehiclesAndPeds | CStreaming | WRITE | No |
