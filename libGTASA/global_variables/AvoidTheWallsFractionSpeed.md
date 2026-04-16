# Global `AvoidTheWallsFractionSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb8f0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:377

**Plate Comment:** AvoidTheWallsFractionSpeed

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AvoidTheWallsFractionSpeed
// Address:  0xcbb8f0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:377


float AvoidTheWallsFractionSpeed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b3f80` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5b3fb8` | CCamera::AvoidTheGeometry | CCamera | WRITE | No |
| `0x5b3fdc` | CCamera::AvoidTheGeometry | CCamera | WRITE | No |
