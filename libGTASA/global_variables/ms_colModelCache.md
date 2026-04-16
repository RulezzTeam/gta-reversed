# Global `ms_colModelCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72ec0` |
| **Type** | `CLinkList<CCollisionData_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 104 bytes |

## Comments

**EOL Comment:** Collision.h:235

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_colModelCache
// Address:  0xa72ec0
// Type:     CLinkList<CCollisionData_*>
// Size:     104 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.h:235


CLinkList<CCollisionData_*> ms_colModelCache;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d540` | — | — | DATA | No |
| `0x49c30c` | CCollision::Init | CCollision | DATA | No |
| `0x49c470` | CCollision::CalculateTrianglePlanes | CCollision | DATA | No |
| `0x49c4c4` | CCollision::CalculateTrianglePlanes | CCollision | DATA | No |
| `0x49c534` | CCollision::CalculateTrianglePlanes | CCollision | DATA | No |
