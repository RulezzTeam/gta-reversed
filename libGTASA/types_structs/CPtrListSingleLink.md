# Struct `CPtrListSingleLink`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PtrList.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPtrListSingleLink::CPtrListSingleLink` |

Related class-like documentation: [`CPtrListSingleLink`](CPtrListSingleLink.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPtrList`](CPtrList.md) |  |
| `composes` | ← | [`CQuadTreeNode`](CQuadTreeNode.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Flush` | `0x32f930` | No | [`function doc`](../functions/CPtrListSingleLink_Flush_0x32f930.md) |
| `Flush` | `0x5f2978` | No | [`function doc`](../functions/CPtrListSingleLink_Flush_0x5f2978.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPtrList`](CPtrList.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CQuadTreeNode`](CQuadTreeNode.md) |
| `struct_field` | [`CSector`](CSector.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`GetAll`](../types_funcdefs/GetAll.md) |
| `param_type` | [`GetAllMatching`](../types_funcdefs/GetAllMatching.md) |
| `param_type` | [`GetAllMatching.conflict`](../types_funcdefs/GetAllMatching.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CPtrList | CPtrList | 8 |  |  |
