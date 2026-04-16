# Global `DirectionIsLooking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98551c` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:161

**Plate Comment:** DirectionIsLooking

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `03 00 00 00`

**Decoded Value:** `0x3`

### C-like Declaration

```c
// Global Variable: DirectionIsLooking
// Address:  0x98551c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:161

// Raw bytes (hex): 03 00 00 00
// Decoded value:   0x3

sdword DirectionIsLooking = 0x3;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a3bf0` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5b0818` | CCam::Init | CCam | WRITE | No |
| `0x5a0b8c` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a157c` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x59f4e8` | CCam::Process | CCam | READ | No |
| `0x59f4fc` | CCam::Process | CCam | WRITE | No |
| `0x59f704` | CCam::Process | CCam | WRITE | No |
| `0x59fa3c` | CCam::Process | CCam | READ | No |
| `0x59fa78` | CCam::Process | CCam | READ | No |
| `0x5a6fb4` | CCam::Process_AimWeapon | CCam | READ | No |
