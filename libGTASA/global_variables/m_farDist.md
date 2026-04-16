# Global `m_farDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebd0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PC_GrassRenderer.h:84

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 20 41`

**Decoded Value:** `10`

### C-like Declaration

```c
// Global Variable: m_farDist
// Address:  0x95ebd0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PC_GrassRenderer.h:84

// Raw bytes (hex): 00 00 20 41
// Decoded value:   10

float m_farDist = 10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f9d8` | — | — | DATA | No |
| `0x48ef08` | CGrassRenderer::SetCloseFarAlphaDist | CGrassRenderer | WRITE | No |
| `0x48efe8` | CGrassRenderer::DrawTriPlants | CGrassRenderer | READ | No |
