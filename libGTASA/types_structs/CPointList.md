# Struct `CPointList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/formation.h` |
| **Size** | 316 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPointList::CPointList` |

Related class-like documentation: [`CPointList`](CPointList.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Empty` | `0x319040` | No | [`function doc`](../functions/CPointList_Empty_0x319040.md) |
| `Empty` | `0x767910` | No | [`function doc`](../functions/CPointList_Empty_0x767910.md) |
| `AddPoint` | `0x767930` | No | [`function doc`](../functions/CPointList_AddPoint_0x767930.md) |
| `MergeListsRemovingDoubles` | `0x767958` | No | [`function doc`](../functions/CPointList_MergeListsRemovingDoubles_0x767958.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddPoint`](../types_funcdefs/AddPoint.md) |
| `param_type` | [`Empty`](../types_funcdefs/Empty.md) |
| `param_type` | [`FindCoverPointsBehindBox`](../types_funcdefs/FindCoverPointsBehindBox.md) |
| `param_type` | [`MergeListsRemovingDoubles`](../types_funcdefs/MergeListsRemovingDoubles.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nPoints | Int32 | 4 |  |  |
| 0x4 | m_aPoints | CVector[24] | 288 |  |  |
| 0x124 | m_aPointHasBeenClaimed | bool[24] | 24 |  |  |
