# Struct `streamed_script_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pStreamedScriptMemory | UInt8 * | 8 |  |  |
| 0x8 | NumberOfUsers | UInt8 | 1 |  |  |
| 0xa | IndexUsedByScriptFile | Int16 | 2 |  |  |
| 0xc | Filename | Char[20] | 20 |  |  |
| 0x20 | SizeInBytes | Int32 | 4 |  |  |
