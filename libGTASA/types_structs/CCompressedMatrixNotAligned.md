# Struct `CCompressedMatrixNotAligned`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Matrix.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCompressedMatrixNotAligned::CCompressedMatrixNotAligned` |

Related class-like documentation: [`CCompressedMatrixNotAligned`](CCompressedMatrixNotAligned.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `DecompressIntoFullMatrix` | `0x31b3b0` | No | [`function doc`](../functions/CCompressedMatrixNotAligned_DecompressIntoFullMatrix_0x31b3b0.md) |
| `CompressFromFullMatrix` | `0x329bd0` | No | [`function doc`](../functions/CCompressedMatrixNotAligned_CompressFromFullMatrix_0x329bd0.md) |
| `DecompressIntoFullMatrix` | `0x638494` | No | [`function doc`](../functions/CCompressedMatrixNotAligned_DecompressIntoFullMatrix_0x638494.md) |
| `CompressFromFullMatrix` | `0x6385fc` | No | [`function doc`](../functions/CCompressedMatrixNotAligned_CompressFromFullMatrix_0x6385fc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CCompressedMatrix`](CCompressedMatrix.md) |
| `param_type` | [`CompressFromFullMatrix`](../types_funcdefs/CompressFromFullMatrix.md) |
| `param_type` | [`DecompressIntoFullMatrix`](../types_funcdefs/DecompressIntoFullMatrix.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CoorX | float | 4 |  |  |
| 0x4 | CoorY | float | 4 |  |  |
| 0x8 | CoorZ | float | 4 |  |  |
| 0xc | Matrix_xx | Int8 | 1 |  |  |
| 0xd | Matrix_yx | Int8 | 1 |  |  |
| 0xe | Matrix_zx | Int8 | 1 |  |  |
| 0xf | Matrix_xy | Int8 | 1 |  |  |
| 0x10 | Matrix_yy | Int8 | 1 |  |  |
| 0x11 | Matrix_zy | Int8 | 1 |  |  |
