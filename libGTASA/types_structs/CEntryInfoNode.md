# Struct `CEntryInfoNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/EntryInfoNode.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEntryInfoNode::CEntryInfoNode` |

Related class-like documentation: [`CEntryInfoNode`](CEntryInfoNode.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPtrListDoubleLink`](CPtrListDoubleLink.md) |  |
| `composes` | → | [`CPtrNodeDoubleLink`](CPtrNodeDoubleLink.md) |  |
| `composes` | ← | [`CEntryInfoList`](CEntryInfoList.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator_delete` | `0x31ff50` | No | [`function doc`](../functions/CEntryInfoNode_operator_delete_0x31ff50.md) |
| `operator_new` | `0x323950` | No | [`function doc`](../functions/CEntryInfoNode_operator_new_0x323950.md) |
| `operator_new` | `0x5cff0c` | No | [`function doc`](../functions/CEntryInfoNode_operator_new_0x5cff0c.md) |
| `operator_delete` | `0x5cff90` | No | [`function doc`](../functions/CEntryInfoNode_operator_delete_0x5cff90.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPtrListDoubleLink`](CPtrListDoubleLink.md) |
| `struct_field` | [`CPtrNodeDoubleLink`](CPtrNodeDoubleLink.md) |
| `struct_field` | [`anon_union_8_2_97526ba3_for_m_pSector`](../types_unions/anon_union_8_2_97526ba3_for_m_pSector.md) |
| `struct_field` | [`CEntryInfoNode`](CEntryInfoNode.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEntryInfoList`](CEntryInfoList.md) |
| `struct_field` | [`CEntryInfoNode`](CEntryInfoNode.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pList | CPtrListDoubleLink * | 8 |  |  |
| 0x8 | m_pNode | CPtrNodeDoubleLink * | 8 |  |  |
| 0x10 | m_pSector | anon_union_8_2_97526ba3_for_m_pSector | 8 |  |  |
| 0x18 | m_pPrevious | CEntryInfoNode * | 8 |  |  |
| 0x20 | m_pNext | CEntryInfoNode * | 8 |  |  |
