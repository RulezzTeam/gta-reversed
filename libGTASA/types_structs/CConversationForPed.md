# Struct `CConversationForPed`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/conversations.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CConversationForPed::CConversationForPed` |

Related class-like documentation: [`CConversationForPed`](CConversationForPed.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Clear` | `0x4c5564` | No | [`function doc`](../functions/CConversationForPed_Clear_0x4c5564.md) |
| `Update` | `0x4c5770` | No | [`function doc`](../functions/CConversationForPed_Update_0x4c5770.md) |
| `IsPlayerInPositionForConversation` | `0x4c5c50` | No | [`function doc`](../functions/CConversationForPed_IsPlayerInPositionForConversation_0x4c5c50.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Clear`](../types_funcdefs/Clear.md) |
| `return_type` | [`FindConversationForPed`](../types_funcdefs/FindConversationForPed.md) |
| `return_type` | [`FindFreeConversationSlot`](../types_funcdefs/FindFreeConversationSlot.md) |
| `param_type` | [`IsPlayerInPositionForConversation`](../types_funcdefs/IsPlayerInPositionForConversation.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_FirstNode | Int32 | 4 |  |  |
| 0x4 | m_CurrentNode | Int32 | 4 |  |  |
| 0x8 | m_pPed | CPed * | 8 |  |  |
| 0x10 | m_LastChange | UInt32 | 4 |  |  |
| 0x14 | m_LastTimeWeWereCloseEnough | UInt32 | 4 |  |  |
| 0x18 | m_Status | Int32 | 4 |  |  |
| 0x1c | m_bEnabled | bool | 1 |  |  |
| 0x1d | m_bSuppressSubtitles | bool | 1 |  |  |
