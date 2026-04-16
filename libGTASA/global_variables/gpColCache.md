# Global `gpColCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa75ff0` |
| **Type** | `CColCacheEntry *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Collision.cpp:6907

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpColCache
// Address:  0xa75ff0
// Type:     CColCacheEntry *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6907


CColCacheEntry * gpColCache;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c220` | — | — | DATA | No |
| `0x4a28c0` | CCollision::CameraConeCastVsWorldCollision | CCollision | WRITE | No |
| `0x4a28ec` | CCollision::CameraConeCastVsWorldCollision | CCollision | READ | No |
| `0x4a184c` | CCollision::SphereCastVsEntity | CCollision | READ | No |
