# Global `aBoxIndicesA`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa74a30` |
| **Type** | `int32[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** Collision.cpp:6061

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aBoxIndicesA
// Address:  0xa74a30
// Type:     int32[64]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6061


int32[64] aBoxIndicesA;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a10cc` | CCollision::ProcessColModels | CCollision | DATA | No |
| `0x4a12e0` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a1310` | CCollision::ProcessColModels | CCollision | READ | No |
