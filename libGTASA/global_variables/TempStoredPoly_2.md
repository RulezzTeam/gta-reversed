# Global `TempStoredPoly`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa73010` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCollision::ProcessVerticalLine(CColLine const&, CMatrix const&, CColModel&, CColPoint&, float&, bool, bool, CStoredCollPoly*)::TempStoredPoly

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempStoredPoly
// Address:  0xa73010
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 TempStoredPoly;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49f29c` | CCollision::ProcessVerticalLine | CCollision | READ | No |
| `0x49f2a8` | CCollision::ProcessVerticalLine | CCollision | PARAM | No |
| `0x49f2b8` | CCollision::ProcessVerticalLine | CCollision | PARAM | No |
