# Global `gpColCache2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa75ff8` |
| **Type** | `CColCacheEntry *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Collision.cpp:6908

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpColCache2
// Address:  0xa75ff8
// Type:     CColCacheEntry *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6908


CColCacheEntry * gpColCache2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c340` | — | — | DATA | No |
| `0x4a28c4` | CCollision::CameraConeCastVsWorldCollision | CCollision | WRITE | No |
| `0x4a28f0` | CCollision::CameraConeCastVsWorldCollision | CCollision | READ | No |
