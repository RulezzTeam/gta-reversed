# Struct `CTimeInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TimeModelInfo.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTimeInfo::CTimeInfo` |

Related class-like documentation: [`CTimeInfo`](CTimeInfo.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CTimeModelInfo`](CTimeModelInfo.md) |  |
| `composes` | ← | [`CLodTimeModelInfo`](CLodTimeModelInfo.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `FindOtherTimeModel` | `0x329940` | No | [`function doc`](../functions/CTimeInfo_FindOtherTimeModel_0x329940.md) |
| `FindOtherTimeModel` | `0x55b030` | No | [`function doc`](../functions/CTimeInfo_FindOtherTimeModel_0x55b030.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CLodTimeModelInfo`](CLodTimeModelInfo.md) |
| `struct_field` | [`CTimeModelInfo`](CTimeModelInfo.md) |
| `return_type` | [`FindOtherTimeModel`](../types_funcdefs/FindOtherTimeModel.md) |
| `param_type` | [`FindOtherTimeModel`](../types_funcdefs/FindOtherTimeModel.md) |
| `return_type` | [`GetTimeInfo`](../types_funcdefs/GetTimeInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_on | uint8 | 1 |  |  |
| 0x1 | m_off | uint8 | 1 |  |  |
| 0x2 | m_otherModel | int16 | 2 |  |  |
