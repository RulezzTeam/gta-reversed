# Global `bBraking`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3244` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1773

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bBraking
// Address:  0xdb3244
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:1773


bool bBraking;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a701c` | CVehicle::ProcessBikeWheel | CVehicle | WRITE | No |
| `0x7a7178` | CVehicle::ProcessBikeWheel | CVehicle | READ | No |
| `0x7a74f0` | CVehicle::ProcessBikeWheel | CVehicle | READ | No |
