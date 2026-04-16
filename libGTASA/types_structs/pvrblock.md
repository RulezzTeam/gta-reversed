# Struct `pvrblock`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/DXTTextureSwizzler.cpp` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`u1`](../types_typedefs/u1.md) |
| `struct_field` | [`u2`](../types_typedefs/u2.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`dxtSwizzler_DXTCtoPVRC`](../types_funcdefs/dxtSwizzler_DXTCtoPVRC.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | d_c_b_a | u1 | 1 |  |  |
| 0x1 | h_g_f_e | u1 | 1 |  |  |
| 0x2 | l_k_j_i | u1 | 1 |  |  |
| 0x3 | p_o_n_m | u1 | 1 |  |  |
| 0x4 | color0 | u2 | 2 |  |  |
| 0x6 | color1 | u2 | 2 |  |  |
