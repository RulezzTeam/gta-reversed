# Global `_rwRasterFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a6a8` |
| **Type** | `RwFreeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** baraster.cpp:1347

**Plate Comment:** _rwRasterFreeList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwRasterFreeList
// Address:  0x99a6a8
// Type:     RwFreeList
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baraster.cpp:1347


RwFreeList _rwRasterFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x373034` | _rwRasterOpen | — | PARAM | No |
