# Global `ms_collisionInMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72f28` |
| **Type** | `eLevelName` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Collision.h:236

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_collisionInMemory
// Address:  0xa72f28
// Type:     eLevelName
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.h:236


eLevelName ms_collisionInMemory;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c7c0` | — | — | DATA | No |
| `0x49c368` | CCollision::Init | CCollision | WRITE | No |
