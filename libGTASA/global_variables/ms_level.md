# Global `ms_level`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43630` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** OctTree.h:59

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_level
// Address:  0xd43630
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  OctTree.h:59


sdword ms_level;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9503a8` | — | — | DATA | No |
| `0x6478f0` | COctTreeBase::FillPalette | COctTreeBase | WRITE | No |
| `0x647904` | COctTreeBase::FillPalette | COctTreeBase | WRITE | No |
| `0x6470a8` | COctTree::FillPalette | COctTree | READ | No |
| `0x6470c4` | COctTree::FillPalette | COctTree | READ | No |
| `0x6470e8` | COctTree::FillPalette | COctTree | READ | No |
| `0x647104` | COctTree::FillPalette | COctTree | READ | No |
| `0x647114` | COctTree::FillPalette | COctTree | READ | No |
| `0x647120` | COctTree::FillPalette | COctTree | WRITE | No |
| `0x647368` | COctTreeBase::Init | COctTreeBase | WRITE | No |
| `0x647420` | COctTreeBase::InsertTree | COctTreeBase | WRITE | No |
| `0x646b08` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646b10` | COctTree::ReduceTree | COctTree | WRITE | No |
| `0x646d3c` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646d44` | COctTree::ReduceTree | COctTree | WRITE | No |
| `0x646da0` | COctTree::InsertTree | COctTree | READ | No |
| `0x646da8` | COctTree::InsertTree | COctTree | WRITE | No |
| `0x646e14` | COctTree::InsertTree | COctTree | WRITE | No |
