# Global `DrunkRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb950` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:272

**Plate Comment:** DrunkRotation

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DrunkRotation
// Address:  0xcbb950
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:272


float DrunkRotation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bb7e0` | CCamera::Process | CCamera | READ | No |
| `0x5bb8fc` | CCamera::Process | CCamera | READ | No |
| `0x5bb908` | CCamera::Process | CCamera | WRITE | No |
