# Global `m_EnvMapLightingMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebcc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CustomCarEnvMapPipeline.h:189

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: m_EnvMapLightingMult
// Address:  0x95ebcc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  CustomCarEnvMapPipeline.h:189

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float m_EnvMapLightingMult = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fca0` | — | — | DATA | No |
| `0x48b264` | CCarFXRenderer::SetFxEnvMapLightMult | CCarFXRenderer | WRITE | No |
| `0x48b274` | CCarFXRenderer::GetFxEnvMapLightMult | CCarFXRenderer | READ | No |
