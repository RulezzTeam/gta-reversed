# Global `gnTop`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76064` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Collision.cpp:6925

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gnTop
// Address:  0xa76064
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6925


sdword gnTop;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d108` | — | — | DATA | No |
| `0x4a2540` | CCollision::BuildCacheOfCameraCollision | CCollision | WRITE | No |
| `0x4a2760` | CCollision::CheckPeds | CCollision | READ | No |
