# Global `gCheckCollisionPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa760b8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** gCheckCollisionPosn

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gCheckCollisionPosn
// Address:  0xa760b8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gCheckCollisionPosn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a590c` | CColStore::AddCollisionNeededAtPosn | CColStore | WRITE | No |
| `0x4a5bfc` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5e28` | CColStore::LoadCollision | CColStore | WRITE | No |
| `0x4a50f0` | CColStore::Initialise | CColStore | WRITE | No |
