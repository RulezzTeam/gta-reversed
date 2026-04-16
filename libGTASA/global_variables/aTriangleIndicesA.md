# Global `aTriangleIndicesA`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa74c30` |
| **Type** | `int32[600]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2400 bytes |

## Comments

**EOL Comment:** Collision.cpp:6063

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aTriangleIndicesA
// Address:  0xa74c30
// Type:     int32[600]
// Size:     2400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6063


int32[600] aTriangleIndicesA;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a1018` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x4a1188` | CCollision::ProcessColModels | CCollision | READ | No |
