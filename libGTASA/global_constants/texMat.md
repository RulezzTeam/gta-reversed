# Global `texMat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810a58` |
| **Type** | `RwMatrix` |
| **Section** | `.rodata` |
| **Base Type** | `RwMatrixTag` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments


**Plate Comment:** openglMatFXApplyEnvMapES2(RxOpenGLMeshInstanceData*, MatFXEnvMapData const*)::texMat

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 bf 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f 00 00 00 00 00 00 00 3f 00 00 00 3f 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: texMat
// Address:  0x810a58
// Type:     RwMatrix
// Base type: RwMatrixTag
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 00 00 00 3f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 bf 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f 00 00 00 00 00 00 00 3f 00 00 00 3f 00 00 00 00 00 00 00 00

RwMatrixTag texMat = 0x0000003f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x357310` | openglMatFXEnvMapRenderMP | — | PARAM | No |
