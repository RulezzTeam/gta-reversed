# Global `frameFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a5f0` |
| **Type** | `RwFreeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** baframe.cpp:137

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: frameFreeList
// Address:  0x99a5f0
// Type:     RwFreeList
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baframe.cpp:137


RwFreeList frameFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36f534` | _rwFrameOpen | — | PARAM | No |
