# Global `ms_bFailed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43634` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** OctTree.h:60

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bFailed
// Address:  0xd43634
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  OctTree.h:60


bool ms_bFailed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ecc0` | — | — | DATA | No |
| `0x6474a0` | COctTreeBase::Insert | COctTreeBase | WRITE | No |
| `0x6474c0` | COctTreeBase::Insert | COctTreeBase | READ | No |
| `0x6475e4` | COctTreeBase::Insert | COctTreeBase | READ | No |
| `0x646ff0` | COctTree::InsertTree | COctTree | READ | No |
| `0x64706c` | COctTree::InsertTree | COctTree | WRITE | No |
