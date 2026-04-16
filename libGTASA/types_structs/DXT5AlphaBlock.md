# Struct `DXT5AlphaBlock`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_hhdds_internal.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`NvU8`](../types_typedefs/NvU8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | alpha0 | NvU8 | 1 |  |  |
| 0x1 | alpha1 | NvU8 | 1 |  |  |
| 0x2 | row | NvU8[6] | 6 |  |  |
