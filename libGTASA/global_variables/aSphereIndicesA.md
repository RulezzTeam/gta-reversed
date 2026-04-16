# Global `aSphereIndicesA`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa74630` |
| **Type** | `int32[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** Collision.cpp:6059

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aSphereIndicesA
// Address:  0xa74630
// Type:     int32[128]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6059


int32[128] aSphereIndicesA;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49fbf4` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x4a01dc` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a0228` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a02c8` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a03a4` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a025c` | CCollision::ProcessColModels | CCollision | READ | No |
