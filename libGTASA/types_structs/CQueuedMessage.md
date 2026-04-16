# Struct `CQueuedMessage`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/messages.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`GxtChar`](../types_typedefs/GxtChar.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | TextLabel | char[8] | 8 |  |  |
| 0x8 | pMessage | GxtChar * | 8 |  |  |
| 0x10 | Colour | UInt16 | 2 |  |  |
| 0x14 | Duration | UInt32 | 4 |  |  |
| 0x18 | WhenStarted | UInt32 | 4 |  |  |
| 0x1c | NumberToInsert | Int32 | 4 |  |  |
| 0x20 | NumberToInsert2 | Int32 | 4 |  |  |
| 0x24 | NumberToInsert3 | Int32 | 4 |  |  |
| 0x28 | NumberToInsert4 | Int32 | 4 |  |  |
| 0x2c | NumberToInsert5 | Int32 | 4 |  |  |
| 0x30 | NumberToInsert6 | Int32 | 4 |  |  |
| 0x38 | pShortMessage | GxtChar * | 8 |  |  |
| 0x40 | bAddToPreviousBriefs | Bool8 | 1 |  |  |
