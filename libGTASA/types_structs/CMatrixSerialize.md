# Struct `CMatrixSerialize`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/matrix.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMatrixSerialize::CMatrixSerialize` |

Related class-like documentation: [`CMatrixSerialize`](CMatrixSerialize.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CVehicleSaveStructure`](CVehicleSaveStructure.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator=` | `0x31acf0` | No | [`function doc`](../functions/CMatrixSerialize_operator=_0x31acf0.md) |
| `operator=` | `0x637304` | No | [`function doc`](../functions/CMatrixSerialize_operator=_0x637304.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`fakePtr`](../types_typedefs/fakePtr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CVehicleSaveStructure`](CVehicleSaveStructure.md) |
| `param_type` | [`CMatrix.conflict`](../types_funcdefs/CMatrix.conflict.md) |
| `return_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`operator=.conflict`](../types_funcdefs/operator=.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | xx | float | 4 |  |  |
| 0x4 | yx | float | 4 |  |  |
| 0x8 | zx | float | 4 |  |  |
| 0xc | wx | float | 4 |  |  |
| 0x10 | xy | float | 4 |  |  |
| 0x14 | yy | float | 4 |  |  |
| 0x18 | zy | float | 4 |  |  |
| 0x1c | wy | float | 4 |  |  |
| 0x20 | xz | float | 4 |  |  |
| 0x24 | yz | float | 4 |  |  |
| 0x28 | zz | float | 4 |  |  |
| 0x2c | wz | float | 4 |  |  |
| 0x30 | tx | float | 4 |  |  |
| 0x34 | ty | float | 4 |  |  |
| 0x38 | tz | float | 4 |  |  |
| 0x3c | tw | float | 4 |  |  |
| 0x40 | m_pRwMat | fakePtr | 4 |  |  |
| 0x44 | m_owner | bool | 1 |  |  |
