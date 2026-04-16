# Global `m_windBending`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eac44` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PC_GrassRenderer.h:85

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_windBending
// Address:  0x9eac44
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PC_GrassRenderer.h:85


float m_windBending;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e450` | — | — | DATA | No |
| `0x48ef18` | CGrassRenderer::SetGlobalWindBending | CGrassRenderer | WRITE | No |
| `0x48f288` | CGrassRenderer::DrawTriPlants | CGrassRenderer | READ | No |
