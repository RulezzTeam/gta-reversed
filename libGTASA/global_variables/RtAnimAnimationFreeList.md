# Global `RtAnimAnimationFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aa90` |
| **Type** | `RwFreeList *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** rtanim.cpp:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RtAnimAnimationFreeList
// Address:  0x99aa90
// Type:     RwFreeList *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rtanim.cpp:90


RwFreeList * RtAnimAnimationFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a788` | — | — | DATA | No |
| `0x387dc8` | AnimOpen | — | WRITE | No |
| `0x387df4` | AnimClose | — | READ | No |
| `0x387e08` | AnimClose | — | WRITE | No |
