# Global `ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb7fc` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1821

**Plate Comment:** ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER
// Address:  0xcbb7fc
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:1821


sdword ACQUIRED_FREEAIM_INCAR_IDLE_COUNTER;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a5ff8` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6a3c` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6ae8` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a73c4` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a69fc` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6a24` | CCam::Process_AimWeapon | CCam | READ | No |
