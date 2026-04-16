# Struct `CMatrixLink`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Placeable.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMatrixLink::CMatrixLink` |

Related class-like documentation: [`CMatrixLink`](CMatrixLink.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CMatrix`](CMatrix.md) |  |
| `composes` | → | [`CPlaceable`](CPlaceable.md) |  |
| `composes` | ← | [`CMatrixLinkList`](CMatrixLinkList.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Insert` | `0x5eb370` | No | [`function doc`](../functions/CMatrixLink_Insert_0x5eb370.md) |
| `Remove` | `0x5eb38c` | No | [`function doc`](../functions/CMatrixLink_Remove_0x5eb38c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CMatrix`](CMatrix.md) |
| `struct_field` | [`CPlaceable`](CPlaceable.md) |
| `struct_field` | [`CMatrixLink`](CMatrixLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CMatrixLink`](CMatrixLink.md) |
| `struct_field` | [`CMatrixLinkList`](CMatrixLinkList.md) |
| `return_type` | [`AddToList1`](../types_funcdefs/AddToList1.md) |
| `return_type` | [`AddToList2`](../types_funcdefs/AddToList2.md) |
| `param_type` | [`Insert`](../types_funcdefs/Insert.md) |
| `param_type` | [`MoveToFreeList`](../types_funcdefs/MoveToFreeList.md) |
| `param_type` | [`MoveToList1`](../types_funcdefs/MoveToList1.md) |
| `param_type` | [`MoveToList2`](../types_funcdefs/MoveToList2.md) |
| `param_type` | [`Remove`](../types_funcdefs/Remove.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | matrix | CMatrix | 80 |  |  |
| 0x50 | pPlaceable | CPlaceable * | 8 |  |  |
| 0x58 | m_pPrev | CMatrixLink * | 8 |  |  |
| 0x60 | m_pNext | CMatrixLink * | 8 |  |  |
