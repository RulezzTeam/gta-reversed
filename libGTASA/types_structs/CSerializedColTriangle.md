# Struct `CSerializedColTriangle`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColTriangle.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CSerializedColTriangle::CSerializedColTriangle` |

Related class-like documentation: [`CSerializedColTriangle`](CSerializedColTriangle.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Fixup` | `0x5d1ef4` | No | [`function doc`](../functions/CSerializedColTriangle_Fixup_0x5d1ef4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CColModelFile`](CColModelFile.md) |
| `param_type` | [`Fixup`](../types_funcdefs/Fixup.md) |
| `param_type` | [`SwapEndianness<CSerializedColTriangle>`](../types_funcdefs/SwapEndianness_CSerializedColTriangle.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nIndex1 | uint16 | 2 |  |  |
| 0x2 | m_nIndex2 | uint16 | 2 |  |  |
| 0x4 | m_nIndex3 | uint16 | 2 |  |  |
| 0x6 | m_nSurfaceType | uint8 | 1 |  |  |
| 0x7 | m_nLighting | uint8 | 1 |  |  |
