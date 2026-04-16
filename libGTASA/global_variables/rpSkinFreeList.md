# Global `_rpSkinFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996010` |
| **Type** | `RwFreeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** rpskin.cpp:528

**Plate Comment:** _rpSkinFreeList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rpSkinFreeList
// Address:  0x996010
// Type:     RwFreeList
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rpskin.cpp:528


RwFreeList _rpSkinFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35d554` | SkinOpen | — | PARAM | No |
