# Struct `CQuadTreeNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/QuadTree.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CQuadTreeNode::CQuadTreeNode` |

Related class-like documentation: [`CQuadTreeNode`](CQuadTreeNode.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPtrListSingleLink`](CPtrListSingleLink.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetAllMatching` | `0x31dd50` | No | [`function doc`](../functions/CQuadTreeNode_GetAllMatching_0x31dd50.md) |
| `AddItem` | `0x321bd0` | No | [`function doc`](../functions/CQuadTreeNode_AddItem_0x321bd0.md) |
| `DeleteItem` | `0x3226e0` | No | [`function doc`](../functions/CQuadTreeNode_DeleteItem_0x3226e0.md) |
| `operator_new` | `0x3227b0` | No | [`function doc`](../functions/CQuadTreeNode_operator_new_0x3227b0.md) |
| `operator_delete` | `0x324ee0` | No | [`function doc`](../functions/CQuadTreeNode_operator_delete_0x324ee0.md) |
| `GetAllMatching` | `0x325580` | No | [`function doc`](../functions/CQuadTreeNode_GetAllMatching_0x325580.md) |
| `~CQuadTreeNode` | `0x3266a0` | No | [`function doc`](../functions/CQuadTreeNode_dtor_CQuadTreeNode_0x3266a0.md) |
| `InitPool` | `0x326c00` | No | [`function doc`](../functions/CQuadTreeNode_InitPool_0x326c00.md) |
| `ForAllMatching` | `0x328cc0` | No | [`function doc`](../functions/CQuadTreeNode_ForAllMatching_0x328cc0.md) |
| `CQuadTreeNode` | `0x32b6b0` | No | [`function doc`](../functions/CQuadTreeNode_CQuadTreeNode_0x32b6b0.md) |
| `InitPool` | `0x5f2af8` | No | [`function doc`](../functions/CQuadTreeNode_InitPool_0x5f2af8.md) |
| `operator_new` | `0x5f2bac` | No | [`function doc`](../functions/CQuadTreeNode_operator_new_0x5f2bac.md) |
| `operator_delete` | `0x5f2c2c` | No | [`function doc`](../functions/CQuadTreeNode_operator_delete_0x5f2c2c.md) |
| `CQuadTreeNode` | `0x5f2c68` | No | [`function doc`](../functions/CQuadTreeNode_CQuadTreeNode_0x5f2c68.md) |
| `~CQuadTreeNode` | `0x5f2c88` | No | [`function doc`](../functions/CQuadTreeNode_dtor_CQuadTreeNode_0x5f2c88.md) |
| `GetAll` | `0x5f2dc8` | No | [`function doc`](../functions/CQuadTreeNode_GetAll_0x5f2dc8.md) |
| `GetAllMatching` | `0x5f2e68` | No | [`function doc`](../functions/CQuadTreeNode_GetAllMatching_0x5f2e68.md) |
| `InSector` | `0x5f2fb0` | No | [`function doc`](../functions/CQuadTreeNode_InSector_0x5f2fb0.md) |
| `GetAllMatching` | `0x5f30a0` | No | [`function doc`](../functions/CQuadTreeNode_GetAllMatching_0x5f30a0.md) |
| `FindSector` | `0x5f3160` | No | [`function doc`](../functions/CQuadTreeNode_FindSector_0x5f3160.md) |
| `ForAllMatching` | `0x5f31b8` | No | [`function doc`](../functions/CQuadTreeNode_ForAllMatching_0x5f31b8.md) |
| `ForAllMatching` | `0x5f32f0` | No | [`function doc`](../functions/CQuadTreeNode_ForAllMatching_0x5f32f0.md) |
| `FindSector` | `0x5f3398` | No | [`function doc`](../functions/CQuadTreeNode_FindSector_0x5f3398.md) |
| `AddItem` | `0x5f3430` | No | [`function doc`](../functions/CQuadTreeNode_AddItem_0x5f3430.md) |
| `DeleteItem` | `0x5f36b0` | No | [`function doc`](../functions/CQuadTreeNode_DeleteItem_0x5f36b0.md) |
| `DeleteItem` | `0x5f3790` | No | [`function doc`](../functions/CQuadTreeNode_DeleteItem_0x5f3790.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`CPtrListSingleLink`](CPtrListSingleLink.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `param_type` | [`CQuadTreeNode`](CQuadTreeNode.md) |
| `param_type` | [`CRect`](CRect.md) |
| `param_type` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`AddItem`](../types_funcdefs/AddItem.md) |
| `param_type` | [`CQuadTreeNode`](CQuadTreeNode.md) |
| `param_type` | [`DeleteItem`](../types_funcdefs/DeleteItem.md) |
| `param_type` | [`DeleteItem.conflict`](../types_funcdefs/DeleteItem.conflict.md) |
| `param_type` | [`FindSector`](../types_funcdefs/FindSector.md) |
| `param_type` | [`FindSector.conflict`](../types_funcdefs/FindSector.conflict.md) |
| `param_type` | [`ForAllMatching`](../types_funcdefs/ForAllMatching.md) |
| `param_type` | [`ForAllMatching.conflict`](../types_funcdefs/ForAllMatching.conflict.md) |
| `param_type` | [`GetAll`](../types_funcdefs/GetAll.md) |
| `param_type` | [`GetAllMatching`](../types_funcdefs/GetAllMatching.md) |
| `param_type` | [`GetAllMatching.conflict`](../types_funcdefs/GetAllMatching.conflict.md) |
| `param_type` | [`InSector`](../types_funcdefs/InSector.md) |
| `param_type` | [`~CQuadTreeNode`](../types_funcdefs/dtor_CQuadTreeNode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_rect | CRect | 16 |  |  |
| 0x10 | m_DataItems | CPtrListSingleLink | 8 |  |  |
| 0x18 | mp_Children | CQuadTreeNode *[4] | 32 |  |  |
| 0x38 | m_Depth | Int32 | 4 |  |  |

## References: `CQuadTreeNode`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x946c08` | — | — | DATA | Yes |
| `0x32b6bc` | CQuadTreeNode::CQuadTreeNode | CQuadTreeNode | COMPUTED_CALL | Yes |
| `0x8792b8` | — | — | INDIRECTION | Yes |
| `0x8d2d58` | — | — | DATA | Yes |
