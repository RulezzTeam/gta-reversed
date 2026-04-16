# Global `TempStoredPoly`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72fe0` |
| **Type** | `CStoredCollPoly` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 44 bytes |

## Comments

**EOL Comment:** Collision.cpp:5716

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TempStoredPoly
// Address:  0xa72fe0
// Type:     CStoredCollPoly
// Size:     44 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:5716


CStoredCollPoly TempStoredPoly;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49f4c8` | CCollision::ProcessVerticalLine | CCollision | PARAM | No |
| `0x49f550` | CCollision::ProcessVerticalLine | CCollision | READ | No |
