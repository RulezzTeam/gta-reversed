# Struct `CPlantSurfPropMgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PlantSurfPropMgr.h` |
| **Size** | 1 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlantSurfPropMgr::CPlantSurfPropMgr` |

Related class-like documentation: [`CPlantSurfPropMgr`](CPlantSurfPropMgr.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetSurfProperties` | `0x32e7d0` | No | [`function doc`](../functions/CPlantSurfPropMgr_GetSurfProperties_0x32e7d0.md) |
| `Initialise` | `0x490f1c` | No | [`function doc`](../functions/CPlantSurfPropMgr_Initialise_0x490f1c.md) |
| `AllocSurfProperties` | `0x491028` | No | [`function doc`](../functions/CPlantSurfPropMgr_AllocSurfProperties_0x491028.md) |
| `LoadPlantsDat` | `0x49108c` | No | [`function doc`](../functions/CPlantSurfPropMgr_LoadPlantsDat_0x49108c.md) |
| `CPlantSurfPropMgr` | `0x7c0874` | No | [`function doc`](../functions/CPlantSurfPropMgr_CPlantSurfPropMgr_0x7c0874.md) |
| `~CPlantSurfPropMgr` | `0x7c0878` | No | [`function doc`](../functions/CPlantSurfPropMgr_dtor_CPlantSurfPropMgr_0x7c0878.md) |
| `Shutdown` | `0x7c087c` | No | [`function doc`](../functions/CPlantSurfPropMgr_Shutdown_0x7c087c.md) |
| `GetSurfProperties` | `0x7c0880` | No | [`function doc`](../functions/CPlantSurfPropMgr_GetSurfProperties_0x7c0880.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CPlantSurfPropMgr`](CPlantSurfPropMgr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CPlantSurfPropMgr`](CPlantSurfPropMgr.md) |
| `param_type` | [`~CPlantSurfPropMgr`](../types_funcdefs/dtor_CPlantSurfPropMgr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |

## References: `CPlantSurfPropMgr`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x885f28` | — | — | INDIRECTION | Yes |
| `0x908968` | — | — | DATA | Yes |
