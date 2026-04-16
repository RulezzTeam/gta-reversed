# Struct `CBug`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bugstarinterface.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBug::CBug` |

Related class-like documentation: [`CBug`](CBug.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AppendData` | `0x59d060` | No | [`function doc`](../functions/CBug_AppendData_0x59d060.md) |
| `SetField` | `0x59d0f4` | No | [`function doc`](../functions/CBug_SetField_0x59d0f4.md) |
| `ClearBugBuffer` | `0x59d1c0` | No | [`function doc`](../functions/CBug_ClearBugBuffer_0x59d1c0.md) |
| `GetMessage` | `0x59d1f0` | No | [`function doc`](../functions/CBug_GetMessage_0x59d1f0.md) |
| `GetMessageSize` | `0x59d1f8` | No | [`function doc`](../functions/CBug_GetMessageSize_0x59d1f8.md) |
| `SetOwner` | `0x59d200` | No | [`function doc`](../functions/CBug_SetOwner_0x59d200.md) |
| `SetSeverity` | `0x59d2c8` | No | [`function doc`](../functions/CBug_SetSeverity_0x59d2c8.md) |
| `SetSummary` | `0x59d394` | No | [`function doc`](../functions/CBug_SetSummary_0x59d394.md) |
| `SetProduct` | `0x59d4f0` | No | [`function doc`](../functions/CBug_SetProduct_0x59d4f0.md) |
| `SetPlatform` | `0x59d5bc` | No | [`function doc`](../functions/CBug_SetPlatform_0x59d5bc.md) |
| `SetVersion` | `0x59d6d0` | No | [`function doc`](../functions/CBug_SetVersion_0x59d6d0.md) |
| `SetComponent` | `0x59d7e4` | No | [`function doc`](../functions/CBug_SetComponent_0x59d7e4.md) |
| `BeginField` | `0x59d8f8` | No | [`function doc`](../functions/CBug_BeginField_0x59d8f8.md) |
| `EndField` | `0x59da38` | No | [`function doc`](../functions/CBug_EndField_0x59da38.md) |
| `BeginCustomFieldData` | `0x59da3c` | No | [`function doc`](../functions/CBug_BeginCustomFieldData_0x59da3c.md) |
| `EndCustomFieldData` | `0x59da40` | No | [`function doc`](../functions/CBug_EndCustomFieldData_0x59da40.md) |
| `AddCustomFieldData` | `0x59dab8` | No | [`function doc`](../functions/CBug_AddCustomFieldData_0x59dab8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddCustomFieldData`](../types_funcdefs/AddCustomFieldData.md) |
| `param_type` | [`AppendData`](../types_funcdefs/AppendData.md) |
| `param_type` | [`BeginCustomFieldData`](../types_funcdefs/BeginCustomFieldData.md) |
| `param_type` | [`BeginField`](../types_funcdefs/BeginField.md) |
| `param_type` | [`ClearBugBuffer`](../types_funcdefs/ClearBugBuffer.md) |
| `param_type` | [`EndCustomFieldData`](../types_funcdefs/EndCustomFieldData.md) |
| `param_type` | [`EndField`](../types_funcdefs/EndField.md) |
| `param_type` | [`GetMessage`](../types_funcdefs/GetMessage.md) |
| `param_type` | [`GetMessageSize`](../types_funcdefs/GetMessageSize.md) |
| `param_type` | [`SetComponent`](../types_funcdefs/SetComponent.md) |
| `param_type` | [`SetField`](../types_funcdefs/SetField.md) |
| `param_type` | [`SetOwner`](../types_funcdefs/SetOwner.md) |
| `param_type` | [`SetPlatform`](../types_funcdefs/SetPlatform.md) |
| `param_type` | [`SetProduct`](../types_funcdefs/SetProduct.md) |
| `param_type` | [`SetSeverity`](../types_funcdefs/SetSeverity.md) |
| `param_type` | [`SetSummary`](../types_funcdefs/SetSummary.md) |
| `param_type` | [`SetVersion`](../types_funcdefs/SetVersion.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_buff | void * | 8 |  |  |
| 0x8 | m_buff_size | uint | 4 |  |  |
