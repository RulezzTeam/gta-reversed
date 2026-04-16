# Struct `DXTColBlock`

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
| `struct_field` | [`NvU16`](../types_typedefs/NvU16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_func_void_DXTColBlock_ptr_NvS32`](../types_funcdefs/func_void_DXTColBlock_ptr_NvS32.md) |
| `param_type` | [`flip_blocks_dxtc1`](../types_funcdefs/flip_blocks_dxtc1.md) |
| `param_type` | [`flip_blocks_dxtc3`](../types_funcdefs/flip_blocks_dxtc3.md) |
| `param_type` | [`flip_blocks_dxtc5`](../types_funcdefs/flip_blocks_dxtc5.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | col0 | NvU16 | 2 |  |  |
| 0x2 | col1 | NvU16 | 2 |  |  |
| 0x4 | row | NvU8[4] | 4 |  |  |
