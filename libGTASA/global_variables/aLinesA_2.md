# Global `aLinesA`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa74628` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCollision::ProcessColModels(CMatrix const&, CColModel&, CMatrix const&, CColModel&, CColPoint*, CColPoint*, float*, bool)::aLinesA

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aLinesA
// Address:  0xa74628
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 aLinesA;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49f904` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x49f910` | CCollision::ProcessColModels | CCollision | PARAM | No |
| `0x49f920` | CCollision::ProcessColModels | CCollision | PARAM | No |
