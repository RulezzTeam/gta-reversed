# Struct `CSerializedColTrianglePlane`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColTriangle.h` |
| **Size** | 10 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CSerializedColTrianglePlane::CSerializedColTrianglePlane` |

Related class-like documentation: [`CSerializedColTrianglePlane`](CSerializedColTrianglePlane.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Fixup` | `0x5d2780` | No | [`function doc`](../functions/CSerializedColTrianglePlane_Fixup_0x5d2780.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CompressedVector`](CompressedVector.md) |
| `struct_field` | [`CompressedFloat`](../types_typedefs/CompressedFloat.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CColModelFile`](CColModelFile.md) |
| `param_type` | [`Fixup`](../types_funcdefs/Fixup.md) |
| `param_type` | [`SwapEndianness<CSerializedColTrianglePlane>`](../types_funcdefs/SwapEndianness_CSerializedColTrianglePlane.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_compressedNormal | CompressedVector | 6 |  |  |
| 0x6 | m_compressedNormalOffset | CompressedFloat | 2 |  |  |
| 0x8 | m_nPrincipalAxis | uint8 | 1 |  |  |
