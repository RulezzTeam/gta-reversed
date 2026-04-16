# Global `bDriving`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3240` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1546

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDriving
// Address:  0xdb3240
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:1546


bool bDriving;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a6a58` | CVehicle::ProcessWheel | CVehicle | WRITE | No |
| `0x7a6b4c` | CVehicle::ProcessWheel | CVehicle | READ | No |
