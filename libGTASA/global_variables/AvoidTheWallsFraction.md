# Global `AvoidTheWallsFraction`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb8ec` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:376

**Plate Comment:** AvoidTheWallsFraction

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AvoidTheWallsFraction
// Address:  0xcbb8ec
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:376


float AvoidTheWallsFraction;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b3f78` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5b3fec` | CCamera::AvoidTheGeometry | CCamera | WRITE | No |
