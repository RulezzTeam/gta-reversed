# Global `s_bFreeWheelLastFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb6438` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:8119

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_bFreeWheelLastFrame
// Address:  0xcb6438
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEVehicleAudioEntity.cpp:8119


uchar s_bFreeWheelLastFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58f2a0` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | WRITE | No |
| `0x58f27c` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | READ | No |
