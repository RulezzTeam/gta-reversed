# Global `m_vecCameraPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eac38` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** PC_GrassRenderer.h:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_vecCameraPos
// Address:  0x9eac38
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_GrassRenderer.h:82


CVector m_vecCameraPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac30` | — | — | DATA | No |
| `0x48eeec` | CGrassRenderer::SetGlobalCameraPos | CGrassRenderer | WRITE | No |
| `0x48efa8` | CGrassRenderer::DrawTriPlants | CGrassRenderer | READ | No |
| `0x48f194` | CGrassRenderer::DrawTriPlants | CGrassRenderer | READ | No |
