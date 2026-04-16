# Global `s_MustangGunOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3358` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:9317

**Plate Comment:** s_MustangGunOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_MustangGunOffset
// Address:  0xdb3358
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:9317


CVector s_MustangGunOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b3754` | CVehicle::GetPlaneGunsPosition | CVehicle | READ | No |
| `0x3381f4` | _GLOBAL__sub_I_Vehicle.cpp | — | WRITE | No |
