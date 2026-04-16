# Global `gbTryDoubleSidedCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76080` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** gbTryDoubleSidedCollision

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gbTryDoubleSidedCollision
// Address:  0xa76080
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gbTryDoubleSidedCollision;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a266c` | CCollision::BuildCacheOfCameraCollision | CCollision | WRITE | No |
| `0x4a2678` | CCollision::BuildCacheOfCameraCollision | CCollision | WRITE | No |
| `0x4a1908` | CCollision::SphereCastVsEntity | CCollision | READ | No |
