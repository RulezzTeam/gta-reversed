# Global `octReducible`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43660` |
| **Type** | `COctTree *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** OctTree.cpp:35

**Plate Comment:** octReducible

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: octReducible
// Address:  0xd43660
// Type:     COctTree *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  OctTree.cpp:35


COctTree * octReducible;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6474d4` | COctTreeBase::Insert | COctTreeBase | WRITE | No |
| `0x6474dc` | COctTreeBase::Insert | COctTreeBase | READ | No |
| `0x647610` | COctTreeBase::Insert | COctTreeBase | WRITE | No |
| `0x647618` | COctTreeBase::Insert | COctTreeBase | READ | No |
| `0x6477b0` | COctTreeBase::ReduceBranches | COctTreeBase | WRITE | No |
| `0x6477b8` | COctTreeBase::ReduceBranches | COctTreeBase | READ | No |
| `0x646d2c` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646d38` | COctTree::ReduceTree | COctTree | WRITE | No |
