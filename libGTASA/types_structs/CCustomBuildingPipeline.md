# Struct `CCustomBuildingPipeline`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/CustomBuildingPipeline.h` |
| **Size** | 1 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCustomBuildingPipeline::CCustomBuildingPipeline` |

Related class-like documentation: [`CCustomBuildingPipeline`](CCustomBuildingPipeline.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CustomPipeAtomicSetup` | `0x325d70` | No | [`function doc`](../functions/CCustomBuildingPipeline_CustomPipeAtomicSetup_0x325d70.md) |
| `DestroyPipe` | `0x328cd0` | No | [`function doc`](../functions/CCustomBuildingPipeline_DestroyPipe_0x328cd0.md) |
| `CreatePipe` | `0x32ec70` | No | [`function doc`](../functions/CCustomBuildingPipeline_CreatePipe_0x32ec70.md) |
| `CCustomBuildingPipeline` | `0x48c69c` | No | [`function doc`](../functions/CCustomBuildingPipeline_CCustomBuildingPipeline_0x48c69c.md) |
| `~CCustomBuildingPipeline` | `0x48c6a0` | No | [`function doc`](../functions/CCustomBuildingPipeline_dtor_CCustomBuildingPipeline_0x48c6a0.md) |
| `CreatePipe` | `0x48c6a4` | No | [`function doc`](../functions/CCustomBuildingPipeline_CreatePipe_0x48c6a4.md) |
| `CreateCustomObjPipe` | `0x48c6d0` | No | [`function doc`](../functions/CCustomBuildingPipeline_CreateCustomObjPipe_0x48c6d0.md) |
| `DestroyPipe` | `0x48c780` | No | [`function doc`](../functions/CCustomBuildingPipeline_DestroyPipe_0x48c780.md) |
| `CustomPipeMaterialSetup` | `0x48c7b0` | No | [`function doc`](../functions/CCustomBuildingPipeline_CustomPipeMaterialSetup_0x48c7b0.md) |
| `SetFxEnvTexture` | `0x48c870` | No | [`function doc`](../functions/CCustomBuildingPipeline_SetFxEnvTexture_0x48c870.md) |
| `GetFxEnvShininess` | `0x48c8e4` | No | [`function doc`](../functions/CCustomBuildingPipeline_GetFxEnvShininess_0x48c8e4.md) |
| `GetFxEnvTexture` | `0x48c918` | No | [`function doc`](../functions/CCustomBuildingPipeline_GetFxEnvTexture_0x48c918.md) |
| `CustomPipeAtomicSetup` | `0x48c93c` | No | [`function doc`](../functions/CCustomBuildingPipeline_CustomPipeAtomicSetup_0x48c93c.md) |
| `CustomPipeRenderCB` | `0x48c990` | No | [`function doc`](../functions/CCustomBuildingPipeline_CustomPipeRenderCB_0x48c990.md) |
| `SetFxEnvScale` | `0x48cb0c` | No | [`function doc`](../functions/CCustomBuildingPipeline_SetFxEnvScale_0x48cb0c.md) |
| `GetFxEnvScaleX` | `0x48cb54` | No | [`function doc`](../functions/CCustomBuildingPipeline_GetFxEnvScaleX_0x48cb54.md) |
| `GetFxEnvScaleY` | `0x48cb84` | No | [`function doc`](../functions/CCustomBuildingPipeline_GetFxEnvScaleY_0x48cb84.md) |
| `SetFxEnvTransScl` | `0x48cbb4` | No | [`function doc`](../functions/CCustomBuildingPipeline_SetFxEnvTransScl_0x48cbb4.md) |
| `GetFxEnvTransSclX` | `0x48cbfc` | No | [`function doc`](../functions/CCustomBuildingPipeline_GetFxEnvTransSclX_0x48cbfc.md) |
| `GetFxEnvTransSclY` | `0x48cc2c` | No | [`function doc`](../functions/CCustomBuildingPipeline_GetFxEnvTransSclY_0x48cc2c.md) |
| `SetFxEnvShininess` | `0x48cc5c` | No | [`function doc`](../functions/CCustomBuildingPipeline_SetFxEnvShininess_0x48cc5c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CCustomBuildingPipeline`](CCustomBuildingPipeline.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CCustomBuildingPipeline`](CCustomBuildingPipeline.md) |
| `param_type` | [`~CCustomBuildingPipeline`](../types_funcdefs/dtor_CCustomBuildingPipeline.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |

## References: `CCustomBuildingPipeline`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x870520` | — | — | INDIRECTION | Yes |
| `0x8aebb0` | — | — | DATA | Yes |
