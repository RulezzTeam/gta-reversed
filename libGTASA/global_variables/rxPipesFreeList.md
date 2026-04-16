# Global `_rxPipesFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a7e0` |
| **Type** | `RwFreeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** p2core.cpp:197

**Plate Comment:** _rxPipesFreeList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rxPipesFreeList
// Address:  0x99a7e0
// Type:     RwFreeList
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  p2core.cpp:197


RwFreeList _rxPipesFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3774b8` | _rxPipelineOpen | — | PARAM | No |
