# Global `matTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72f80` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCollision::TestLineOfSight(CColLine const&, CMatrix const&, CColModel&, bool, bool)::matTransform

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: matTransform
// Address:  0xa72f80
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 matTransform;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49e9d8` | CCollision::TestLineOfSight | CCollision | READ | No |
| `0x49e9e4` | CCollision::TestLineOfSight | CCollision | PARAM | No |
| `0x49ea18` | CCollision::TestLineOfSight | CCollision | PARAM | No |
