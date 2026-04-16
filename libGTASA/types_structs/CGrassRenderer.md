# Struct `CGrassRenderer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PC_GrassRenderer.h` |
| **Size** | 1 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CGrassRenderer::CGrassRenderer` |

Related class-like documentation: [`CGrassRenderer`](CGrassRenderer.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Initialise` | `0x31ec30` | No | [`function doc`](../functions/CGrassRenderer_Initialise_0x31ec30.md) |
| `SetCurrentScanCode` | `0x31fbe0` | No | [`function doc`](../functions/CGrassRenderer_SetCurrentScanCode_0x31fbe0.md) |
| `SetGlobalWindBending` | `0x322bc0` | No | [`function doc`](../functions/CGrassRenderer_SetGlobalWindBending_0x322bc0.md) |
| `Shutdown` | `0x325fd0` | No | [`function doc`](../functions/CGrassRenderer_Shutdown_0x325fd0.md) |
| `SetGlobalCameraPos` | `0x32f170` | No | [`function doc`](../functions/CGrassRenderer_SetGlobalCameraPos_0x32f170.md) |
| `CGrassRenderer` | `0x48ea2c` | No | [`function doc`](../functions/CGrassRenderer_CGrassRenderer_0x48ea2c.md) |
| `~CGrassRenderer` | `0x48ea30` | No | [`function doc`](../functions/CGrassRenderer_dtor_CGrassRenderer_0x48ea30.md) |
| `Shutdown` | `0x48ea34` | No | [`function doc`](../functions/CGrassRenderer_Shutdown_0x48ea34.md) |
| `SetCurrentScanCode` | `0x48ea38` | No | [`function doc`](../functions/CGrassRenderer_SetCurrentScanCode_0x48ea38.md) |
| `AddTriPlant` | `0x48ea3c` | No | [`function doc`](../functions/CGrassRenderer_AddTriPlant_0x48ea3c.md) |
| `FlushTriPlantBuffer` | `0x48ed4c` | No | [`function doc`](../functions/CGrassRenderer_FlushTriPlantBuffer_0x48ed4c.md) |
| `SetPlantModelsTab` | `0x48ee50` | No | [`function doc`](../functions/CGrassRenderer_SetPlantModelsTab_0x48ee50.md) |
| `GetPlantModelsTab` | `0x48ee98` | No | [`function doc`](../functions/CGrassRenderer_GetPlantModelsTab_0x48ee98.md) |
| `SetGlobalCameraPos` | `0x48eed8` | No | [`function doc`](../functions/CGrassRenderer_SetGlobalCameraPos_0x48eed8.md) |
| `SetCloseFarAlphaDist` | `0x48eef4` | No | [`function doc`](../functions/CGrassRenderer_SetCloseFarAlphaDist_0x48eef4.md) |
| `SetGlobalWindBending` | `0x48ef10` | No | [`function doc`](../functions/CGrassRenderer_SetGlobalWindBending_0x48ef10.md) |
| `DrawTriPlants` | `0x48ef20` | No | [`function doc`](../functions/CGrassRenderer_DrawTriPlants_0x48ef20.md) |
| `Initialise` | `0x491094` | No | [`function doc`](../functions/CGrassRenderer_Initialise_0x491094.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CGrassRenderer`](CGrassRenderer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CGrassRenderer`](CGrassRenderer.md) |
| `param_type` | [`~CGrassRenderer`](../types_funcdefs/dtor_CGrassRenderer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |

## References: `CGrassRenderer`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x870710` | — | — | INDIRECTION | Yes |
| `0x8af2c0` | — | — | DATA | Yes |
