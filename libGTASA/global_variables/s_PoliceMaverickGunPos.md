# Global `s_PoliceMaverickGunPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3328` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:9313

**Plate Comment:** s_PoliceMaverickGunPos

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_PoliceMaverickGunPos
// Address:  0xdb3328
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:9313


CVector s_PoliceMaverickGunPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b373c` | CVehicle::GetPlaneGunsPosition | CVehicle | READ | No |
| `0x3380e8` | _GLOBAL__sub_I_Vehicle.cpp | — | WRITE | No |
