# Global `aSphereIndicesB`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa74830` |
| **Type** | `int32[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** Collision.cpp:6060

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aSphereIndicesB
// Address:  0xa74830
// Type:     int32[128]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6060


int32[128] aSphereIndicesB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49fd20` | CCollision::ProcessColModels | CCollision | DATA | No |
| `0x49fea8` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x4a0210` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a0774` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a1180` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a12b4` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a12d8` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a0994` | CCollision::ProcessColModels | CCollision | READ | No |
