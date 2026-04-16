# Global `octNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43658` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** OctTree.cpp:36

**Plate Comment:** octNumber

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: octNumber
// Address:  0xd43658
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  OctTree.cpp:36


sdword octNumber;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x646d1c` | COctTree::ReduceTree | COctTree | READ | No |
| `0x646d34` | COctTree::ReduceTree | COctTree | WRITE | No |
