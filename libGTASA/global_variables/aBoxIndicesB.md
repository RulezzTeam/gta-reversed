# Global `aBoxIndicesB`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa74b30` |
| **Type** | `int32[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** Collision.cpp:6062

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aBoxIndicesB
// Address:  0xa74b30
// Type:     int32[64]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6062


int32[64] aBoxIndicesB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49ff48` | CCollision::ProcessColModels | CCollision | DATA | No |
| `0x4a02d0` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a07d0` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a0bc8` | CCollision::ProcessColModels | CCollision | READ | No |
