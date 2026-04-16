# Global `m_closeDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eac48` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PC_GrassRenderer.h:83

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_closeDist
// Address:  0x9eac48
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_GrassRenderer.h:83


float m_closeDist;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c10` | — | — | DATA | No |
| `0x48ef04` | CGrassRenderer::SetCloseFarAlphaDist | CGrassRenderer | WRITE | No |
| `0x48f1b8` | CGrassRenderer::DrawTriPlants | CGrassRenderer | READ | No |
