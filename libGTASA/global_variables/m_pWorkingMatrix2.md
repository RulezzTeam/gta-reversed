# Global `m_pWorkingMatrix2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2460` |
| **Type** | `RwMatrix *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Game.h:73

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pWorkingMatrix2
// Address:  0xcc2460
// Type:     RwMatrix *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.h:73


RwMatrix * m_pWorkingMatrix2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d6a0` | — | — | DATA | No |
| `0x65b80c` | CGame::InitialiseRenderWare | CGame | WRITE | No |
| `0x55d924` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | READ | No |
| `0x5d5980` | CGame::ShutdownRenderWare | CGame | READ | No |
| `0x55d5d8` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | READ | No |
