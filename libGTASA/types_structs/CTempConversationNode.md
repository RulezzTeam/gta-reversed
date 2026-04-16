# Struct `CTempConversationNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/conversations.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Name | char[8] | 8 |  |  |
| 0x8 | m_NameNodeYes | char[8] | 8 |  |  |
| 0x10 | m_NameNodeNo | char[8] | 8 |  |  |
| 0x18 | m_FinalSlot | Int32 | 4 |  |  |
| 0x1c | m_NodeYes | Int16 | 2 |  |  |
| 0x1e | m_NodeNo | Int16 | 2 |  |  |
| 0x20 | m_Speech | Int32 | 4 |  |  |
| 0x24 | m_SpeechY | Int32 | 4 |  |  |
| 0x28 | m_SpeechN | Int32 | 4 |  |  |
