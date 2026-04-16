# Global `mp_QuadTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81f70` |
| **Type** | `CQuadTreeNode *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** entryexits.h:183

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mp_QuadTree
// Address:  0xa81f70
// Type:     CQuadTreeNode *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:183


CQuadTreeNode * mp_QuadTree;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d048` | — | — | DATA | No |
| `0x4cb90c` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4ca16c` | CEntryExitManager::DeleteOne | CEntryExitManager | READ | No |
| `0x4ca33c` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4ca528` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4cae9c` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4c9d7c` | CEntryExitManager::Init | CEntryExitManager | WRITE | No |
| `0x4c9e90` | CEntryExitManager::Shutdown | CEntryExitManager | READ | No |
| `0x4c9f04` | CEntryExitManager::Shutdown | CEntryExitManager | READ | No |
| `0x4c9f1c` | CEntryExitManager::Shutdown | CEntryExitManager | WRITE | No |
| `0x4c9f98` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4ccde4` | CEntryExitManager::FindNearestEntryExit | CEntryExitManager | READ | No |
