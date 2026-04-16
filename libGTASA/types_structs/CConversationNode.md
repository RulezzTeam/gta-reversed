# Struct `CConversationNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/conversations.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CConversationNode::CConversationNode` |

Related class-like documentation: [`CConversationNode`](CConversationNode.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Clear` | `0x4c54f4` | No | [`function doc`](../functions/CConversationNode_Clear_0x4c54f4.md) |
| `ClearRecursively` | `0x4c5504` | No | [`function doc`](../functions/CConversationNode_ClearRecursively_0x4c5504.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Clear`](../types_funcdefs/Clear.md) |
| `param_type` | [`ClearRecursively`](../types_funcdefs/ClearRecursively.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Name | char[8] | 8 |  |  |
| 0x8 | m_NodeYes | Int16 | 2 |  |  |
| 0xa | m_NodeNo | Int16 | 2 |  |  |
| 0xc | m_Speech | Int32 | 4 |  |  |
| 0x10 | m_SpeechY | Int32 | 4 |  |  |
| 0x14 | m_SpeechN | Int32 | 4 |  |  |
