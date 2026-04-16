# Global `speed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3300` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CVehicle::AddExhaustParticles()::speed

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: speed
// Address:  0xdb3300
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 speed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7aec68` | CVehicle::AddExhaustParticles | CVehicle | READ | No |
| `0x7aec74` | CVehicle::AddExhaustParticles | CVehicle | PARAM | No |
| `0x7aecb0` | CVehicle::AddExhaustParticles | CVehicle | PARAM | No |
