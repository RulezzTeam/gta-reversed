# Struct `CPreviousMessage`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/messages.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`GxtChar`](../types_typedefs/GxtChar.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | TextLabel | char[8] | 8 |  |  |
| 0x8 | pMessage | GxtChar * | 8 |  |  |
| 0x10 | NumberToInsert | Int32 | 4 |  |  |
| 0x14 | NumberToInsert2 | Int32 | 4 |  |  |
| 0x18 | NumberToInsert3 | Int32 | 4 |  |  |
| 0x1c | NumberToInsert4 | Int32 | 4 |  |  |
| 0x20 | NumberToInsert5 | Int32 | 4 |  |  |
| 0x24 | NumberToInsert6 | Int32 | 4 |  |  |
| 0x28 | pShortMessage | GxtChar * | 8 |  |  |
