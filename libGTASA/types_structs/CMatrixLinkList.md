# Struct `CMatrixLinkList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Placeable.h` |
| **Size** | 632 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMatrixLinkList::CMatrixLinkList` |

Related class-like documentation: [`CMatrixLinkList`](CMatrixLinkList.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CMatrixLink`](CMatrixLink.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x5eb3a0` | No | [`function doc`](../functions/CMatrixLinkList_Init_0x5eb3a0.md) |
| `Shutdown` | `0x5eb4c4` | No | [`function doc`](../functions/CMatrixLinkList_Shutdown_0x5eb4c4.md) |
| `AddToList1` | `0x5eb524` | No | [`function doc`](../functions/CMatrixLinkList_AddToList1_0x5eb524.md) |
| `AddToList2` | `0x5eb56c` | No | [`function doc`](../functions/CMatrixLinkList_AddToList2_0x5eb56c.md) |
| `MoveToList1` | `0x5eb5b8` | No | [`function doc`](../functions/CMatrixLinkList_MoveToList1_0x5eb5b8.md) |
| `MoveToList2` | `0x5eb5e4` | No | [`function doc`](../functions/CMatrixLinkList_MoveToList2_0x5eb5e4.md) |
| `MoveToFreeList` | `0x5eb614` | No | [`function doc`](../functions/CMatrixLinkList_MoveToFreeList_0x5eb614.md) |
| `GetNumFree` | `0x5eb644` | No | [`function doc`](../functions/CMatrixLinkList_GetNumFree_0x5eb644.md) |
| `GetNumUsed1` | `0x5eb674` | No | [`function doc`](../functions/CMatrixLinkList_GetNumUsed1_0x5eb674.md) |
| `GetNumUsed2` | `0x5eb6a4` | No | [`function doc`](../functions/CMatrixLinkList_GetNumUsed2_0x5eb6a4.md) |
| `~CMatrixLinkList` | `0x5ed504` | No | [`function doc`](../functions/CMatrixLinkList_dtor_CMatrixLinkList_0x5ed504.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CMatrixLink`](CMatrixLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddToList1`](../types_funcdefs/AddToList1.md) |
| `param_type` | [`AddToList2`](../types_funcdefs/AddToList2.md) |
| `param_type` | [`GetNumFree`](../types_funcdefs/GetNumFree.md) |
| `param_type` | [`GetNumUsed1`](../types_funcdefs/GetNumUsed1.md) |
| `param_type` | [`GetNumUsed2`](../types_funcdefs/GetNumUsed2.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`MoveToFreeList`](../types_funcdefs/MoveToFreeList.md) |
| `param_type` | [`MoveToList1`](../types_funcdefs/MoveToList1.md) |
| `param_type` | [`MoveToList2`](../types_funcdefs/MoveToList2.md) |
| `param_type` | [`Shutdown`](../types_funcdefs/Shutdown.md) |
| `param_type` | [`~CMatrixLinkList`](../types_funcdefs/dtor_CMatrixLinkList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_firstLink1 | CMatrixLink | 104 |  |  |
| 0x68 | m_lastLink1 | CMatrixLink | 104 |  |  |
| 0xd0 | m_firstLink2 | CMatrixLink | 104 |  |  |
| 0x138 | m_lastLink2 | CMatrixLink | 104 |  |  |
| 0x1a0 | m_firstFreeLink | CMatrixLink | 104 |  |  |
| 0x208 | m_lastFreeLink | CMatrixLink | 104 |  |  |
| 0x270 | m_pStore | CMatrixLink * | 8 |  |  |
