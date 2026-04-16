# Global `s_fPrevCrankAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb6440` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:8216

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_fPrevCrankAngle
// Address:  0xcb6440
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEVehicleAudioEntity.cpp:8216


float s_fPrevCrankAngle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x58ed7c` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | READ | No |
| `0x58efd8` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | WRITE | No |
