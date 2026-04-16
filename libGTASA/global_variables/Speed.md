# Global `speed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb32f8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:6702

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: speed
// Address:  0xdb32f8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.cpp:6702


float speed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7aecb4` | CVehicle::AddExhaustParticles | CVehicle | WRITE | No |
| `0x7aecc4` | CVehicle::AddExhaustParticles | CVehicle | READ | No |
