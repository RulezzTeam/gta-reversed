# Global `bBraking`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb323c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1545

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bBraking
// Address:  0xdb323c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:1545


bool bBraking;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a6a3c` | CVehicle::ProcessWheel | CVehicle | WRITE | No |
| `0x7a6dfc` | CVehicle::ProcessWheel | CVehicle | READ | No |
| `0x7a6b8c` | CVehicle::ProcessWheel | CVehicle | READ | No |
