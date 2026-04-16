# Global `bReversing`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb324c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1775

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bReversing
// Address:  0xdb324c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:1775


bool bReversing;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a7050` | CVehicle::ProcessBikeWheel | CVehicle | WRITE | No |
| `0x7a74f4` | CVehicle::ProcessBikeWheel | CVehicle | READ | No |
