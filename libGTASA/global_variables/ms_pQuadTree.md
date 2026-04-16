# Global `ms_pQuadTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be3b8` |
| **Type** | `CQuadTreeNode *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** IplStore.h:104

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pQuadTree
// Address:  0x9be3b8
// Type:     CQuadTreeNode *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  IplStore.h:104


CQuadTreeNode * ms_pQuadTree;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa48` | — | — | DATA | No |
| `0x43b290` | CIplStore::RemoveIplSlot | CIplStore | READ | No |
| `0x43b700` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x43aec0` | CIplStore::Initialise | CIplStore | WRITE | No |
| `0x43b084` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b09c` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b198` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b1b4` | CIplStore::Shutdown | CIplStore | WRITE | No |
| `0x43d1a0` | CIplStore::LoadAllRemainingIpls | CIplStore | READ | No |
| `0x43c9a8` | CIplStore::SetIplsRequired | CIplStore | READ | No |
| `0x43ca00` | CIplStore::SetIplsRequired | CIplStore | READ | No |
| `0x43cc10` | CIplStore::LoadIpls | CIplStore | READ | No |
| `0x43c5cc` | CIplStore::SetupRelatedIpls | CIplStore | READ | No |
