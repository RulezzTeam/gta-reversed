# Global `bDriving`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3248` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1774

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDriving
// Address:  0xdb3248
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:1774


bool bDriving;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a7030` | CVehicle::ProcessBikeWheel | CVehicle | WRITE | No |
| `0x7a7140` | CVehicle::ProcessBikeWheel | CVehicle | READ | No |
| `0x7a7354` | CVehicle::ProcessBikeWheel | CVehicle | READ | No |
| `0x7a7044` | CVehicle::ProcessBikeWheel | CVehicle | WRITE | No |
