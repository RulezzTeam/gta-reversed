# Struct `RQMatrix`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQMatrix.h` |
| **Size** | 68 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `RQMatrix::RQMatrix` |

Related class-like documentation: [`RQMatrix`](RQMatrix.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator*=` | `0x330e40` | No | [`function doc`](../functions/RQMatrix_operatorptr=_0x330e40.md) |
| `operator*=` | `0x34e184` | No | [`function doc`](../functions/RQMatrix_operatorptr=_0x34e184.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`anon_union_64_2_77b2bb58_for_RQMatrix_0`](../types_unions/anon_union_64_2_77b2bb58_for_RQMatrix_0.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ES2MatrixBinding`](ES2MatrixBinding.md) |
| `return_type` | [`GetCurrentObjectMatrix`](../types_funcdefs/GetCurrentObjectMatrix.md) |
| `return_type` | [`GetCurrentProjectionMatrix`](../types_funcdefs/GetCurrentProjectionMatrix.md) |
| `return_type` | [`GetCurrentTextureMatrix`](../types_funcdefs/GetCurrentTextureMatrix.md) |
| `return_type` | [`GetCurrentViewMatrix`](../types_funcdefs/GetCurrentViewMatrix.md) |
| `param_type` | [`operator!=`](../types_funcdefs/operator!=.md) |
| `return_type` | [`operator*=`](../types_funcdefs/operatorptr=.md) |
| `param_type` | [`operator*=`](../types_funcdefs/operatorptr=.md) |
| `param_type` | [`operator==`](../types_funcdefs/operator==.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | field_0 | anon_union_64_2_77b2bb58_for_RQMatrix_0 | 64 |  |  |
| 0x40 | dirty | bool | 1 |  |  |
