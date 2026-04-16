# Global `aSpheresA`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa73a18` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CCollision::ProcessColModels(CMatrix const&, CColModel&, CMatrix const&, CColModel&, CColPoint*, CColPoint*, float*, bool)::aSpheresA

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aSpheresA
// Address:  0xa73a18
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 aSpheresA;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49f894` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x49f8b8` | CCollision::ProcessColModels | CCollision | PARAM | No |
| `0x49f8c8` | CCollision::ProcessColModels | CCollision | PARAM | No |
