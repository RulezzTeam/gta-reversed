# Global `PsuedoFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd4367c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** cutscenecamera.cpp:344

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PsuedoFOV
// Address:  0xd4367c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cutscenecamera.cpp:344


float PsuedoFOV;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64e454` | CCam::Process_FlyBy | CCam | PARAM | No |
| `0x64e65c` | CCam::Process_FlyBy | CCam | READ | No |
| `0x64e5b4` | CCam::Process_FlyBy | CCam | PARAM | No |
| `0x64e294` | CCam::Process_FlyBy | CCam | WRITE | No |
