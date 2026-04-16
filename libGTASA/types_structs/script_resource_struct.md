# Struct `script_resource_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`CRunningScript`](CRunningScript.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ResourceIndex | Int32 | 4 |  |  |
| 0x8 | pUsedBy | CRunningScript * | 8 |  |  |
| 0x10 | ResourceType | UInt16 | 2 |  |  |
