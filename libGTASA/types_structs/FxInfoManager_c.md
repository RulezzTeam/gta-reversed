# Struct `FxInfoManager_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxInfo.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FxInfoManager_c::FxInfoManager_c` |

Related class-like documentation: [`FxInfoManager_c`](FxInfoManager_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`FxInfo_c`](FxInfo_c.md) |  |
| `composes` | ← | [`FxPrimBP_c`](FxPrimBP_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ProcessRenderInfo` | `0x319bb0` | No | [`function doc`](../functions/FxInfoManager_c_ProcessRenderInfo_0x319bb0.md) |
| `ProcessMovementInfo` | `0x31d1c0` | No | [`function doc`](../functions/FxInfoManager_c_ProcessMovementInfo_0x31d1c0.md) |
| `AddFxInfo` | `0x31dd10` | No | [`function doc`](../functions/FxInfoManager_c_AddFxInfo_0x31dd10.md) |
| `~FxInfoManager_c` | `0x3218a0` | No | [`function doc`](../functions/FxInfoManager_c_dtor_FxInfoManager_c_0x3218a0.md) |
| `ProcessEmissionInfo` | `0x32f770` | No | [`function doc`](../functions/FxInfoManager_c_ProcessEmissionInfo_0x32f770.md) |
| `~FxInfoManager_c` | `0x539ba8` | No | [`function doc`](../functions/FxInfoManager_c_dtor_FxInfoManager_c_0x539ba8.md) |
| `AddFxInfo` | `0x539bac` | No | [`function doc`](../functions/FxInfoManager_c_AddFxInfo_0x539bac.md) |
| `ProcessEmissionInfo` | `0x53a590` | No | [`function doc`](../functions/FxInfoManager_c_ProcessEmissionInfo_0x53a590.md) |
| `ProcessMovementInfo` | `0x53a670` | No | [`function doc`](../functions/FxInfoManager_c_ProcessMovementInfo_0x53a670.md) |
| `ProcessRenderInfo` | `0x53a71c` | No | [`function doc`](../functions/FxInfoManager_c_ProcessRenderInfo_0x53a71c.md) |
| `Load` | `0x65a3c8` | No | [`function doc`](../functions/FxInfoManager_c_Load_0x65a3c8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`FxInfo_c`](FxInfo_c.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`FxPrimBP_c`](FxPrimBP_c.md) |
| `param_type` | [`AddFxInfo`](../types_funcdefs/AddFxInfo.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`ProcessEmissionInfo`](../types_funcdefs/ProcessEmissionInfo.md) |
| `param_type` | [`ProcessMovementInfo`](../types_funcdefs/ProcessMovementInfo.md) |
| `param_type` | [`ProcessRenderInfo`](../types_funcdefs/ProcessRenderInfo.md) |
| `param_type` | [`~FxInfoManager_c`](../types_funcdefs/dtor_FxInfoManager_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_numFxInfos | int32 | 4 |  |  |
| 0x8 | m_fxInfoPtrs | FxInfo_c * * | 8 |  |  |
| 0x10 | m_movementOffset | int8 | 1 |  |  |
| 0x11 | m_renderOffset | int8 | 1 |  |  |
