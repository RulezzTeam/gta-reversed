# Struct `CModelInfoAccelerator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/modelinfoaccel.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CModelInfoAccelerator::CModelInfoAccelerator` |

Related class-like documentation: [`CModelInfoAccelerator`](CModelInfoAccelerator.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetEntry` | `0x3284c0` | No | [`function doc`](../functions/CModelInfoAccelerator_GetEntry_0x3284c0.md) |
| `GetNextModelInfoId` | `0x32b500` | No | [`function doc`](../functions/CModelInfoAccelerator_GetNextModelInfoId_0x32b500.md) |
| `End` | `0x32d290` | No | [`function doc`](../functions/CModelInfoAccelerator_End_0x32d290.md) |
| `Begin` | `0x32f700` | No | [`function doc`](../functions/CModelInfoAccelerator_Begin_0x32f700.md) |
| `CModelInfoAccelerator` | `0x55d1c8` | No | [`function doc`](../functions/CModelInfoAccelerator_CModelInfoAccelerator_0x55d1c8.md) |
| `Init` | `0x55d1dc` | No | [`function doc`](../functions/CModelInfoAccelerator_Init_0x55d1dc.md) |
| `~CModelInfoAccelerator` | `0x55d1f0` | No | [`function doc`](../functions/CModelInfoAccelerator_dtor_CModelInfoAccelerator_0x55d1f0.md) |
| `GetModelInfoIdFile` | `0x55d1f4` | No | [`function doc`](../functions/CModelInfoAccelerator_GetModelInfoIdFile_0x55d1f4.md) |
| `AllocModelInfoIds` | `0x55d27c` | No | [`function doc`](../functions/CModelInfoAccelerator_AllocModelInfoIds_0x55d27c.md) |
| `EndOfLoadPhase` | `0x55d2ac` | No | [`function doc`](../functions/CModelInfoAccelerator_EndOfLoadPhase_0x55d2ac.md) |
| `FreeModelInfoIds` | `0x55d308` | No | [`function doc`](../functions/CModelInfoAccelerator_FreeModelInfoIds_0x55d308.md) |
| `AddModelInfoId` | `0x55d334` | No | [`function doc`](../functions/CModelInfoAccelerator_AddModelInfoId_0x55d334.md) |
| `GetNextModelInfoId` | `0x55d350` | No | [`function doc`](../functions/CModelInfoAccelerator_GetNextModelInfoId_0x55d350.md) |
| `GetEntry` | `0x55d36c` | No | [`function doc`](../functions/CModelInfoAccelerator_GetEntry_0x55d36c.md) |
| `Begin` | `0x55d3fc` | No | [`function doc`](../functions/CModelInfoAccelerator_Begin_0x55d3fc.md) |
| `End` | `0x55d498` | No | [`function doc`](../functions/CModelInfoAccelerator_End_0x55d498.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `param_type` | [`CModelInfoAccelerator`](CModelInfoAccelerator.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddModelInfoId`](../types_funcdefs/AddModelInfoId.md) |
| `param_type` | [`AllocModelInfoIds`](../types_funcdefs/AllocModelInfoIds.md) |
| `param_type` | [`Begin`](../types_funcdefs/Begin.md) |
| `param_type` | [`CModelInfoAccelerator`](CModelInfoAccelerator.md) |
| `param_type` | [`End`](../types_funcdefs/End.md) |
| `param_type` | [`EndOfLoadPhase`](../types_funcdefs/EndOfLoadPhase.md) |
| `param_type` | [`FreeModelInfoIds`](../types_funcdefs/FreeModelInfoIds.md) |
| `param_type` | [`GetEntry`](../types_funcdefs/GetEntry.md) |
| `param_type` | [`GetModelInfoFast`](../types_funcdefs/GetModelInfoFast.md) |
| `param_type` | [`GetModelInfoIdFile`](../types_funcdefs/GetModelInfoIdFile.md) |
| `param_type` | [`GetNextModelInfoId`](../types_funcdefs/GetNextModelInfoId.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`~CModelInfoAccelerator`](../types_funcdefs/dtor_CModelInfoAccelerator.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pArrayModelInfoIds | uint16 * | 8 |  |  |
| 0x8 | m_nModelInfosAdded | uint16 | 2 |  |  |
| 0xa | m_FileName | char[20] | 20 |  |  |
| 0x1e | m_bHasRun | bool | 1 |  |  |
| 0x1f | m_bFileFound | bool | 1 |  |  |

## References: `CModelInfoAccelerator`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x875800` | — | — | INDIRECTION | Yes |
| `0x8c3e18` | — | — | DATA | Yes |
