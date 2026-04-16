# Global `m_pWorkingMatrix1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2458` |
| **Type** | `RwMatrix *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Game.h:72

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pWorkingMatrix1
// Address:  0xcc2458
// Type:     RwMatrix *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.h:72


RwMatrix * m_pWorkingMatrix1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950df0` | — | — | DATA | No |
| `0x5ebb78` | TransformVectors | — | READ | No |
| `0x5ebb84` | TransformVectors | — | READ | No |
| `0x5ebb90` | TransformVectors | — | READ | No |
| `0x5ebbe4` | TransformPoints | — | READ | No |
| `0x5ebbf0` | TransformPoints | — | READ | No |
| `0x5ebbfc` | TransformPoints | — | READ | No |
| `0x65b7fc` | CGame::InitialiseRenderWare | CGame | WRITE | No |
| `0x55d91c` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | READ | No |
| `0x5d5970` | CGame::ShutdownRenderWare | CGame | READ | No |
| `0x55d5d4` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | READ | No |
