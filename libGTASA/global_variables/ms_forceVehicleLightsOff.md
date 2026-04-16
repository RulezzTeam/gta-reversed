# Global `ms_forceVehicleLightsOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3238` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.h:461

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_forceVehicleLightsOff
// Address:  0xdb3238
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.h:461


uchar ms_forceVehicleLightsOff;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b38` | — | — | DATA | No |
| `0x50c2ac` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x4f032c` | FUN_004f0008 | — | WRITE | No |
| `0x5d6010` | CGame::ShutDownForRestart | CGame | WRITE | No |
| `0x7b50d8` | CVehicle::DoVehicleLights | CVehicle | READ | No |
