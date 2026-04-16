# Global `_rwImageFormatFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a668` |
| **Type** | `RwFreeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** baimage.cpp:156

**Plate Comment:** _rwImageFormatFreeList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwImageFormatFreeList
// Address:  0x99a668
// Type:     RwFreeList
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baimage.cpp:156


RwFreeList _rwImageFormatFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x370520` | _rwImageOpen | — | PARAM | No |
