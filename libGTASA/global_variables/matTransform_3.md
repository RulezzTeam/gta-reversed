# Global `matTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72f88` |
| **Type** | `CMatrix` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** Collision.cpp:5376

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: matTransform
// Address:  0xa72f88
// Type:     CMatrix
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:5376


CMatrix matTransform;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49eca0` | CCollision::ProcessLineOfSight | CCollision | PARAM | No |
| `0x49ece0` | CCollision::ProcessLineOfSight | CCollision | PARAM | No |
| `0x49ece8` | CCollision::ProcessLineOfSight | CCollision | PARAM | No |
| `0x49ecf8` | CCollision::ProcessLineOfSight | CCollision | PARAM | No |
