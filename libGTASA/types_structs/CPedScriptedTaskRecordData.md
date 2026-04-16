# Struct `CPedScriptedTaskRecordData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedTaskRecord.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedScriptedTaskRecordData::CPedScriptedTaskRecordData` |

Related class-like documentation: [`CPedScriptedTaskRecordData`](CPedScriptedTaskRecordData.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEventScriptCommand`](CEventScriptCommand.md) |  |
| `composes` | → | [`CTask`](CTask.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AssociateWithEvent` | `0x31cc50` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_AssociateWithEvent_0x31cc50.md) |
| `Set` | `0x31e540` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_Set_0x31e540.md) |
| `AssociateWithTask` | `0x31ef50` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_AssociateWithTask_0x31ef50.md) |
| `SetAsGroupTask` | `0x320a10` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_SetAsGroupTask_0x320a10.md) |
| `SetAsAttractorScriptTask` | `0x322f50` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_SetAsAttractorScriptTask_0x322f50.md) |
| `Flush` | `0x330850` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_Flush_0x330850.md) |
| `Set` | `0x3315f0` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_Set_0x3315f0.md) |
| `CPedScriptedTaskRecordData` | `0x6bfd58` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_CPedScriptedTaskRecordData_0x6bfd58.md) |
| `Flush` | `0x6bfd74` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_Flush_0x6bfd74.md) |
| `Set` | `0x6bfdb8` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_Set_0x6bfdb8.md) |
| `Set` | `0x6bfe34` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_Set_0x6bfe34.md) |
| `SetAsAttractorScriptTask` | `0x6bfeb4` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_SetAsAttractorScriptTask_0x6bfeb4.md) |
| `SetAsGroupTask` | `0x6bff34` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_SetAsGroupTask_0x6bff34.md) |
| `AssociateWithEvent` | `0x6bffb4` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_AssociateWithEvent_0x6bffb4.md) |
| `AssociateWithTask` | `0x6bffc0` | No | [`function doc`](../functions/CPedScriptedTaskRecordData_AssociateWithTask_0x6bffc0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEventScriptCommand`](CEventScriptCommand.md) |
| `struct_field` | [`CTask`](CTask.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`CPedScriptedTaskRecordData`](CPedScriptedTaskRecordData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AssociateWithEvent`](../types_funcdefs/AssociateWithEvent.md) |
| `param_type` | [`AssociateWithTask`](../types_funcdefs/AssociateWithTask.md) |
| `param_type` | [`CPedScriptedTaskRecordData`](CPedScriptedTaskRecordData.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `return_type` | [`GetRecordAssociatedWithEvent`](../types_funcdefs/GetRecordAssociatedWithEvent.md) |
| `return_type` | [`GetRecordAssociatedWithTask`](../types_funcdefs/GetRecordAssociatedWithTask.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`Set.conflict`](../types_funcdefs/Set.conflict.md) |
| `param_type` | [`SetAsAttractorScriptTask`](../types_funcdefs/SetAsAttractorScriptTask.md) |
| `param_type` | [`SetAsGroupTask`](../types_funcdefs/SetAsGroupTask.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_iCommandType | int | 4 |  |  |
| 0x8 | m_pEvent | CEventScriptCommand * | 8 |  |  |
| 0x10 | m_pTask | CTask * | 8 |  |  |
| 0x18 | m_pPed | CPed * | 8 |  |  |
| 0x20 | m_iStage | int | 4 |  |  |

## References: `CPedScriptedTaskRecordData`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87dec0` | — | — | INDIRECTION | Yes |
| `0x8e7198` | — | — | DATA | Yes |
