# Struct `my_destination_mgr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDATADST.C` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_destination_mgr`](jpeg_destination_mgr.md) |
| `struct_field` | [`FILE`](../types_typedefs/FILE.md) |
| `struct_field` | [`JOCTET`](../types_typedefs/JOCTET.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_dest_ptr`](../types_typedefs/my_dest_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_destination_mgr | 40 |  |  |
| 0x28 | outfile | FILE * | 8 |  |  |
| 0x30 | buffer | JOCTET * | 8 |  |  |
