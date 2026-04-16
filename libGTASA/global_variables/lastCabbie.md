# Global `lastCabbie`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72ea0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.cpp:5367

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastCabbie
// Address:  0xa72ea0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:5367


sdword lastCabbie;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x499888` | CStreaming::GetDefaultCabDriverModel | CStreaming | READ | No |
| `0x4998ec` | CStreaming::GetDefaultCabDriverModel | CStreaming | WRITE | No |
