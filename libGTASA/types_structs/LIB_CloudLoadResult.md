# Struct `LIB_CloudLoadResult`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBGameService.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`LIB_CloudLoadResultStatus`](../types_enums/LIB_CloudLoadResultStatus.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | status | LIB_CloudLoadResultStatus | 4 |  |  |
| 0x4 | key | int | 4 |  |  |
| 0x8 | data | uchar * | 8 |  |  |
| 0x10 | dataLength | size_t | 8 |  |  |
