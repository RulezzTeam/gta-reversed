# Global `matTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72f30` |
| **Type** | `CMatrix` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** Collision.cpp:5282

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: matTransform
// Address:  0xa72f30
// Type:     CMatrix
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:5282


CMatrix matTransform;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49e9f4` | CCollision::TestLineOfSight | CCollision | PARAM | No |
| `0x49ea2c` | CCollision::TestLineOfSight | CCollision | PARAM | No |
| `0x49ea34` | CCollision::TestLineOfSight | CCollision | PARAM | No |
| `0x49ea44` | CCollision::TestLineOfSight | CCollision | PARAM | No |
