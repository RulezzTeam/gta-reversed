# Global `s_TornadoOrdnancePos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb33c4` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:9419

**Plate Comment:** s_TornadoOrdnancePos

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_TornadoOrdnancePos
// Address:  0xdb33c4
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:9419


CVector s_TornadoOrdnancePos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b391c` | CVehicle::GetPlaneOrdnancePosition | CVehicle | READ | No |
| `0x7b2b34` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | READ | No |
| `0x7b2e08` | CVehicle::FireHeatSeakingMissile | CVehicle | READ | No |
| `0x7b32c8` | CVehicle::FireUnguidedMissile | CVehicle | READ | No |
| `0x7b3158` | CVehicle::FireUnguidedMissile | CVehicle | READ | No |
| `0x338268` | _GLOBAL__sub_I_Vehicle.cpp | — | WRITE | No |
