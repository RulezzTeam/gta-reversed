# Struct `CStreamingFile`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/streaming.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_name | char[40] | 40 |  |  |
| 0x28 | m_bRegister | bool | 1 |  |  |
| 0x2c | m_lsn | int32 | 4 |  |  |
