# Struct `CCustomBuildingRenderer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/CustomBuildingRenderer.h` |
| **Size** | 1 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCustomBuildingRenderer::CCustomBuildingRenderer` |

Related class-like documentation: [`CCustomBuildingRenderer`](CCustomBuildingRenderer.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Shutdown` | `0x31efd0` | No | [`function doc`](../functions/CCustomBuildingRenderer_Shutdown_0x31efd0.md) |
| `Initialise` | `0x324e10` | No | [`function doc`](../functions/CCustomBuildingRenderer_Initialise_0x324e10.md) |
| `IsCBPCPipelineAttached` | `0x32c0a0` | No | [`function doc`](../functions/CCustomBuildingRenderer_IsCBPCPipelineAttached_0x32c0a0.md) |
| `AtomicSetup` | `0x32ef50` | No | [`function doc`](../functions/CCustomBuildingRenderer_AtomicSetup_0x32ef50.md) |
| `Update` | `0x32f240` | No | [`function doc`](../functions/CCustomBuildingRenderer_Update_0x32f240.md) |
| `PluginAttach` | `0x32f2a0` | No | [`function doc`](../functions/CCustomBuildingRenderer_PluginAttach_0x32f2a0.md) |
| `CCustomBuildingRenderer` | `0x48b4f4` | No | [`function doc`](../functions/CCustomBuildingRenderer_CCustomBuildingRenderer_0x48b4f4.md) |
| `~CCustomBuildingRenderer` | `0x48b4f8` | No | [`function doc`](../functions/CCustomBuildingRenderer_dtor_CCustomBuildingRenderer_0x48b4f8.md) |
| `Initialise` | `0x48b4fc` | No | [`function doc`](../functions/CCustomBuildingRenderer_Initialise_0x48b4fc.md) |
| `Shutdown` | `0x48b520` | No | [`function doc`](../functions/CCustomBuildingRenderer_Shutdown_0x48b520.md) |
| `PluginAttach` | `0x48b534` | No | [`function doc`](../functions/CCustomBuildingRenderer_PluginAttach_0x48b534.md) |
| `AtomicSetup` | `0x48b550` | No | [`function doc`](../functions/CCustomBuildingRenderer_AtomicSetup_0x48b550.md) |
| `IsCBPCPipelineAttached` | `0x48b5a8` | No | [`function doc`](../functions/CCustomBuildingRenderer_IsCBPCPipelineAttached_0x48b5a8.md) |
| `UpdateDayNightBalanceParam` | `0x48b610` | No | [`function doc`](../functions/CCustomBuildingRenderer_UpdateDayNightBalanceParam_0x48b610.md) |
| `Update` | `0x48b6dc` | No | [`function doc`](../functions/CCustomBuildingRenderer_Update_0x48b6dc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CCustomBuildingRenderer`](CCustomBuildingRenderer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CCustomBuildingRenderer`](CCustomBuildingRenderer.md) |
| `param_type` | [`~CCustomBuildingRenderer`](../types_funcdefs/dtor_CCustomBuildingRenderer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |

## References: `CCustomBuildingRenderer`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8703d0` | — | — | INDIRECTION | Yes |
| `0x8ae698` | — | — | DATA | Yes |
