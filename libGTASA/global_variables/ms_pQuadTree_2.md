# Global `ms_pQuadTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa760a0` |
| **Type** | `CQuadTreeNode *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ColStore.h:71

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pQuadTree
// Address:  0xa760a0
// Type:     CQuadTreeNode *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColStore.h:71


CQuadTreeNode * ms_pQuadTree;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ea0` | — | — | DATA | No |
| `0x4a6140` | CColStore::RequestCollision | CColStore | READ | No |
| `0x4a62ac` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x4a6624` | CColStore::BoundingBoxesPostProcess | CColStore | READ | No |
| `0x4a5aa4` | CColStore::SetCollisionRequired | CColStore | READ | No |
| `0x4a5ba4` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5c24` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5d58` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5e70` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5bd8` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5f30` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a5f70` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a51b4` | CColStore::Initialise | CColStore | WRITE | No |
| `0x4a5500` | CColStore::Shutdown | CColStore | READ | No |
| `0x4a5518` | CColStore::Shutdown | CColStore | WRITE | No |
| `0x4a55f0` | CColStore::RemoveColSlot | CColStore | READ | No |
