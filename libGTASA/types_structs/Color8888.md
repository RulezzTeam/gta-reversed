# Struct `Color8888`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_hhdds_internal.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`NvU8`](../types_typedefs/NvU8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`TexelToColor8888`](../types_funcdefs/TexelToColor8888.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | red | NvU8 | 1 |  |  |
| 0x1 | green | NvU8 | 1 |  |  |
| 0x2 | blue | NvU8 | 1 |  |  |
| 0x3 | alpha | NvU8 | 1 |  |  |
