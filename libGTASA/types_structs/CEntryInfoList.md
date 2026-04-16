# Struct `CEntryInfoList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/EntryInfoList.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEntryInfoList::CEntryInfoList` |

Related class-like documentation: [`CEntryInfoList`](CEntryInfoList.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntryInfoNode`](CEntryInfoNode.md) |  |
| `composes` | ← | [`CPhysical`](CPhysical.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Flush` | `0x328ab0` | No | [`function doc`](../functions/CEntryInfoList_Flush_0x328ab0.md) |
| `Flush` | `0x5cffd8` | No | [`function doc`](../functions/CEntryInfoList_Flush_0x5cffd8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntryInfoNode`](CEntryInfoNode.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPhysical`](CPhysical.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pHead | CEntryInfoNode * | 8 |  |  |
