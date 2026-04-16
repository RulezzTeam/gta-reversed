# Global `gOctTreePool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43638` |
| **Type** | `CPool<COctTree,_COctTree>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** OctTree.cpp:37

**Plate Comment:** gOctTreePool

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gOctTreePool
// Address:  0xd43638
// Type:     CPool<COctTree,_COctTree>
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  OctTree.cpp:37


CPool<COctTree,_COctTree> gOctTreePool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 44 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x64713c` | COctTree::FillPalette | COctTree | READ | No |
| `0x647164` | COctTree::FillPalette | COctTree | READ | No |
| `0x64718c` | COctTree::FillPalette | COctTree | READ | No |
| `0x6471b4` | COctTree::FillPalette | COctTree | READ | No |
| `0x6471dc` | COctTree::FillPalette | COctTree | READ | No |
| `0x647204` | COctTree::FillPalette | COctTree | READ | No |
| `0x64722c` | COctTree::FillPalette | COctTree | READ | No |
| `0x647254` | COctTree::FillPalette | COctTree | READ | No |
| `0x647288` | COctTree::FindNearestColour | COctTree | READ | No |
| `0x647390` | COctTreeBase::Init | COctTreeBase | READ | No |
| `0x6473a8` | COctTreeBase::Init | COctTreeBase | READ | No |
| `0x64758c` | COctTreeBase::Insert | COctTreeBase | READ | No |
| `0x6475a4` | COctTreeBase::Insert | COctTreeBase | READ | No |
| `0x6476d4` | COctTreeBase::Insert | COctTreeBase | READ | No |
| `0x6476ec` | COctTreeBase::Insert | COctTreeBase | READ | No |
| `0x647868` | COctTreeBase::ReduceBranches | COctTreeBase | READ | No |
| `0x647880` | COctTreeBase::ReduceBranches | COctTreeBase | READ | No |
| `0x64685c` | COctTree::operator_delete | COctTree | READ | No |
| `0x336904` | _GLOBAL__sub_I_OctTree.cpp | — | WRITE | No |
| `0x3368f8` | _GLOBAL__sub_I_OctTree.cpp | — | PARAM | No |
| `0x6468d8` | COctTree::InitPool | COctTree | WRITE | No |
| `0x646974` | COctTree::ShutdownPool | COctTree | READ | No |
| `0x646990` | COctTree::ShutdownPool | COctTree | WRITE | No |
| `0x6469f0` | COctTree::RemoveChildren | COctTree | READ | No |
| `0x646a08` | COctTree::RemoveChildren | COctTree | READ | No |
| `0x646b24` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646b60` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646ba0` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646be0` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646c20` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646c60` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646ca0` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646ce0` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646e30` | COctTree::InsertTree | COctTree | READ | No |
| `0x646e48` | COctTree::InsertTree | COctTree | READ | No |
| `0x646ef4` | COctTree::InsertTree | COctTree | READ | No |
| `0x647014` | COctTree::InsertTree | COctTree | READ | No |
| `0x646f68` | COctTree::InsertTree | COctTree | READ | No |
| `0x646fbc` | COctTree::InsertTree | COctTree | READ | No |
| `0x646680` | COctTree::~COctTree | COctTree | READ | No |
| `0x646698` | COctTree::~COctTree | COctTree | READ | No |
| `0x64675c` | COctTree::empty | COctTree | READ | No |
| `0x646774` | COctTree::empty | COctTree | READ | No |
| `0x646838` | COctTree::operator_new | COctTree | READ | No |
