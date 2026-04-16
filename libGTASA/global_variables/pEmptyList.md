# Global `pEmptyList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3d18` |
| **Type** | `CReference *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** references.h:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pEmptyList
// Address:  0xcc3d18
// Type:     CReference *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  references.h:43


CReference * pEmptyList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 27 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bbe0` | — | — | DATA | No |
| `0x5f3ba4` | CEntity::RegisterReference | CEntity | READ | No |
| `0x5f3c14` | CEntity::RegisterReference | CEntity | READ | No |
| `0x5f3c24` | CEntity::RegisterReference | CEntity | WRITE | No |
| `0x5f3d9c` | CEntity::RegisterReference | CEntity | WRITE | No |
| `0x5f3cb8` | CEntity::RegisterReference | CEntity | READ | No |
| `0x5f3cc8` | CEntity::RegisterReference | CEntity | WRITE | No |
| `0x5f3d5c` | CEntity::RegisterReference | CEntity | READ | No |
| `0x5f3d6c` | CEntity::RegisterReference | CEntity | WRITE | No |
| `0x5f3b18` | CReferences::Init | CReferences | WRITE | No |
| `0x5f3de4` | CEntity::PruneReferences | CEntity | READ | No |
| `0x5f3dec` | CEntity::PruneReferences | CEntity | WRITE | No |
| `0x5f3ea8` | CEntity::ResolveReferences | CEntity | READ | No |
| `0x5f3eb4` | CEntity::ResolveReferences | CEntity | WRITE | No |
| `0x5f3e44` | CEntity::CleanUpOldReference | CEntity | READ | No |
| `0x5f3e4c` | CEntity::CleanUpOldReference | CEntity | WRITE | No |
| `0x5f3f4c` | CReferences::RemoveReferencesToPlayer | CReferences | READ | No |
| `0x5f3f58` | CReferences::RemoveReferencesToPlayer | CReferences | WRITE | No |
| `0x5f3fc4` | CReferences::RemoveReferencesToPlayer | CReferences | READ | No |
| `0x5f3fd0` | CReferences::RemoveReferencesToPlayer | CReferences | WRITE | No |
| `0x5f40b4` | CReferences::PruneAllReferencesInWorld | CReferences | READ | No |
| `0x5f40bc` | CReferences::PruneAllReferencesInWorld | CReferences | WRITE | No |
| `0x5f4144` | CReferences::PruneAllReferencesInWorld | CReferences | READ | No |
| `0x5f414c` | CReferences::PruneAllReferencesInWorld | CReferences | WRITE | No |
| `0x5f41d4` | CReferences::PruneAllReferencesInWorld | CReferences | READ | No |
| `0x5f41dc` | CReferences::PruneAllReferencesInWorld | CReferences | WRITE | No |
