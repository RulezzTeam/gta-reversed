# Global `ACQUIRED_FREEAIM_STATIC_LIM_B`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9855c0` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1826

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `d0 07 00 00`

**Decoded Value:** `0x7d0`

### C-like Declaration

```c
// Global Variable: ACQUIRED_FREEAIM_STATIC_LIM_B
// Address:  0x9855c0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1826

// Raw bytes (hex): d0 07 00 00
// Decoded value:   0x7d0

sdword ACQUIRED_FREEAIM_STATIC_LIM_B = 0x7d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cd58` | — | — | DATA | No |
| `0x5a6a7c` | CCam::Process_AimWeapon | CCam | READ | No |
