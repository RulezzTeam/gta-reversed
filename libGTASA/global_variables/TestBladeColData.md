# Global `TestBladeColData`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3288` |
| **Type** | `CCollisionData` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 88 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:4202

**Plate Comment:** TestBladeColData

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TestBladeColData
// Address:  0xdb3288
// Type:     CCollisionData
// Size:     88 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:4202


CCollisionData TestBladeColData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ab780` | CVehicle::DoBladeCollision | CVehicle | DATA | No |
| `0x7ab798` | CVehicle::DoBladeCollision | CVehicle | WRITE | No |
| `0x7ab97c` | CVehicle::DoBladeCollision | CVehicle | WRITE | No |
| `0x3380a0` | _GLOBAL__sub_I_Vehicle.cpp | — | PARAM | No |
