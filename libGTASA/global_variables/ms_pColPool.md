# Global `ms_pColPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76090` |
| **Type** | `CPool<ColDef,_ColDef> *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ColStore.h:70

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pColPool
// Address:  0xa76090
// Type:     CPool<ColDef,_ColDef> *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ColStore.h:70


CPool<ColDef,_ColDef> * ms_pColPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950cd0` | — | — | DATA | No |
| `0x5d0968` | CFileLoader::LoadCollisionFile | CFileLoader | READ | No |
| `0x4a61b0` | CColStore::RequestCollision | CColStore | READ | No |
| `0x4a6318` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x4a63c0` | CColStore::HasCollisionLoaded | CColStore | READ | No |
| `0x4a643c` | CColStore::RemoveAllCollision | CColStore | READ | No |
| `0x4a64b8` | CColStore::LoadAllBoundingBoxes | CColStore | READ | No |
| `0x4a65c0` | CColStore::BoundingBoxesPostProcess | CColStore | READ | No |
| `0x4a6524` | CColStore::LoadAllCollision | CColStore | READ | No |
| `0x4a585c` | CColStore::RemoveRef | CColStore | READ | No |
| `0x4a5888` | CColStore::GetBoundingBox | CColStore | READ | No |
| `0x4a5830` | CColStore::AddRef | CColStore | READ | No |
| `0x4a58bc` | CColStore::IncludeModelIndex | CColStore | READ | No |
| `0x4a5dc0` | CColStore::LoadCollision | CColStore | READ | No |
| `0x4a5fec` | CColStore::EnsureCollisionIsInMemory | CColStore | READ | No |
| `0x4a50ec` | CColStore::Initialise | CColStore | READ | No |
| `0x4a5180` | CColStore::Initialise | CColStore | WRITE | No |
| `0x4a51e4` | CColStore::AddColSlot | CColStore | READ | No |
| `0x4a5420` | CColStore::AddColSlot | CColStore | READ | No |
| `0x4a546c` | CColStore::Shutdown | CColStore | READ | No |
| `0x4a5490` | CColStore::Shutdown | CColStore | READ | No |
| `0x4a54fc` | CColStore::Shutdown | CColStore | WRITE | No |
| `0x4a5554` | CColStore::RemoveColSlot | CColStore | READ | No |
| `0x4a55dc` | CColStore::RemoveColSlot | CColStore | READ | No |
| `0x4a5610` | CColStore::RemoveColSlot | CColStore | READ | No |
| `0x4a56a8` | CColStore::RemoveCol | CColStore | READ | No |
| `0x4a5750` | CColStore::LoadCol | CColStore | READ | No |
| `0x4a57b0` | CColStore::LoadCol | CColStore | READ | No |
