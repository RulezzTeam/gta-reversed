# Global `matTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72fd8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCollision::ProcessLineOfSight(CColLine const&, CMatrix const&, CColModel&, CColPoint&, float&, bool, bool)::matTransform

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: matTransform
// Address:  0xa72fd8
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
| `0x49ec68` | CCollision::ProcessLineOfSight | CCollision | READ | No |
| `0x49ec90` | CCollision::ProcessLineOfSight | CCollision | PARAM | No |
| `0x49ecc4` | CCollision::ProcessLineOfSight | CCollision | PARAM | No |
