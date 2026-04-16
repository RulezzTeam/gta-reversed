# Global `TestBladeColSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb32e0` |
| **Type** | `CColSphere` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:4203

**Plate Comment:** TestBladeColSphere

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TestBladeColSphere
// Address:  0xdb32e0
// Type:     CColSphere
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:4203


CColSphere TestBladeColSphere;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ab770` | CVehicle::DoBladeCollision | CVehicle | PARAM | No |
| `0x7ab794` | CVehicle::DoBladeCollision | CVehicle | DATA | No |
