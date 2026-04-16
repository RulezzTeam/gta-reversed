# Global `gpClumpToAddTo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3308` |
| **Type** | `RpClump *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:8034

**Plate Comment:** gpClumpToAddTo

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpClumpToAddTo
// Address:  0xdb3308
// Type:     RpClump *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:8034


RpClump * gpClumpToAddTo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b0c98` | CVehicle::RemoveReplacementUpgrade | CVehicle | WRITE | No |
| `0x7b0eac` | CopyObjectsCB | — | READ | No |
| `0x7b09b4` | CVehicle::RemoveVehicleUpgrade | CVehicle | WRITE | No |
| `0x7b07e8` | CVehicle::RemoveVehicleUpgrade | CVehicle | WRITE | No |
| `0x7b0864` | CVehicle::RemoveVehicleUpgrade | CVehicle | WRITE | No |
| `0x7b08c4` | CVehicle::RemoveVehicleUpgrade | CVehicle | WRITE | No |
| `0x7b091c` | CVehicle::RemoveVehicleUpgrade | CVehicle | WRITE | No |
