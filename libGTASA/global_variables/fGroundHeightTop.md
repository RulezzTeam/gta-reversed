# Global `fGroundHeightTop`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb938` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:11858

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fGroundHeightTop
// Address:  0xcbb938
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:11858


float fGroundHeightTop;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5baab4` | CCamera::CalculateGroundHeight | CCamera | WRITE | No |
| `0x5bab60` | CCamera::CalculateGroundHeight | CCamera | READ | No |
