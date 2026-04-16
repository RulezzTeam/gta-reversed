# Struct `List_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxList.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `List_c::List_c` |

Related class-like documentation: [`List_c`](List_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ListItem_c`](ListItem_c.md) |  |
| `composes` | ← | [`Fx_c`](Fx_c.md) |  |
| `composes` | ← | [`BoneNode_c`](BoneNode_c.md) |  |
| `composes` | ← | [`FxPrimBP_c`](FxPrimBP_c.md) |  |
| `composes` | ← | [`BoneNodeManager_c`](BoneNodeManager_c.md) |  |
| `composes` | ← | [`FurnitureSubGroup_c`](FurnitureSubGroup_c.md) |  |
| `composes` | ← | [`FurnitureGroup_c`](FurnitureGroup_c.md) |  |
| `composes` | ← | [`FurnitureManager_c`](FurnitureManager_c.md) |  |
| `composes` | ← | [`ProcObjectMan_c`](ProcObjectMan_c.md) |  |
| `composes` | ← | [`Interior_c`](Interior_c.md) |  |
| `composes` | ← | [`ProcSurfaceInfo_c`](ProcSurfaceInfo_c.md) |  |
| `composes` | ← | [`InteriorManager_c`](InteriorManager_c.md) |  |
| `composes` | ← | [`WaterCreatureManager_c`](WaterCreatureManager_c.md) |  |
| `composes` | ← | [`FxManager_c`](FxManager_c.md) |  |
| `composes` | ← | [`IKChainManager_c`](IKChainManager_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetNumItems` | `0x3198b0` | No | [`function doc`](../functions/List_c_GetNumItems_0x3198b0.md) |
| `RemoveHead` | `0x31fa60` | No | [`function doc`](../functions/List_c_RemoveHead_0x31fa60.md) |
| `RemoveItem` | `0x322060` | No | [`function doc`](../functions/List_c_RemoveItem_0x322060.md) |
| `~List_c` | `0x322310` | No | [`function doc`](../functions/List_c_dtor_List_c_0x322310.md) |
| `GetItemOffset` | `0x323830` | No | [`function doc`](../functions/List_c_GetItemOffset_0x323830.md) |
| `AddItem` | `0x324fa0` | No | [`function doc`](../functions/List_c_AddItem_0x324fa0.md) |
| `RemoveAll` | `0x32cb90` | No | [`function doc`](../functions/List_c_RemoveAll_0x32cb90.md) |
| `List_c` | `0x3318b0` | No | [`function doc`](../functions/List_c_List_c_0x3318b0.md) |
| `List_c` | `0x53d7c4` | No | [`function doc`](../functions/List_c_List_c_0x53d7c4.md) |
| `~List_c` | `0x53d7d0` | No | [`function doc`](../functions/List_c_dtor_List_c_0x53d7d0.md) |
| `AddItem` | `0x53d7d4` | No | [`function doc`](../functions/List_c_AddItem_0x53d7d4.md) |
| `RemoveItem` | `0x53d804` | No | [`function doc`](../functions/List_c_RemoveItem_0x53d804.md) |
| `RemoveHead` | `0x53d840` | No | [`function doc`](../functions/List_c_RemoveHead_0x53d840.md) |
| `RemoveAll` | `0x53d884` | No | [`function doc`](../functions/List_c_RemoveAll_0x53d884.md) |
| `GetNumItems` | `0x53d894` | No | [`function doc`](../functions/List_c_GetNumItems_0x53d894.md) |
| `AppendItem` | `0x53d89c` | No | [`function doc`](../functions/List_c_AppendItem_0x53d89c.md) |
| `InsertAfterItem` | `0x53d8cc` | No | [`function doc`](../functions/List_c_InsertAfterItem_0x53d8cc.md) |
| `InsertBeforeItem` | `0x53d918` | No | [`function doc`](../functions/List_c_InsertBeforeItem_0x53d918.md) |
| `RemoveTail` | `0x53d964` | No | [`function doc`](../functions/List_c_RemoveTail_0x53d964.md) |
| `GetTail` | `0x53d98c` | No | [`function doc`](../functions/List_c_GetTail_0x53d98c.md) |
| `GetPrev` | `0x53d994` | No | [`function doc`](../functions/List_c_GetPrev_0x53d994.md) |
| `GetItemOffset` | `0x53d99c` | No | [`function doc`](../functions/List_c_GetItemOffset_0x53d99c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`List_c`](List_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`BoneNode_c`](BoneNode_c.md) |
| `struct_field` | [`BoneNodeManager_c`](BoneNodeManager_c.md) |
| `struct_field` | [`FurnitureGroup_c`](FurnitureGroup_c.md) |
| `struct_field` | [`FurnitureManager_c`](FurnitureManager_c.md) |
| `struct_field` | [`FurnitureSubGroup_c`](FurnitureSubGroup_c.md) |
| `struct_field` | [`Fx_c`](Fx_c.md) |
| `struct_field` | [`FxManager_c`](FxManager_c.md) |
| `struct_field` | [`FxPrimBP_c`](FxPrimBP_c.md) |
| `struct_field` | [`IKChainManager_c`](IKChainManager_c.md) |
| `struct_field` | [`Interior_c`](Interior_c.md) |
| `struct_field` | [`InteriorManager_c`](InteriorManager_c.md) |
| `struct_field` | [`ProcObjectMan_c`](ProcObjectMan_c.md) |
| `struct_field` | [`ProcSurfaceInfo_c`](ProcSurfaceInfo_c.md) |
| `struct_field` | [`WaterCreatureManager_c`](WaterCreatureManager_c.md) |
| `param_type` | [`AddItem`](../types_funcdefs/AddItem.md) |
| `param_type` | [`AppendItem`](../types_funcdefs/AppendItem.md) |
| `param_type` | [`GetItemOffset`](../types_funcdefs/GetItemOffset.md) |
| `param_type` | [`GetNumItems`](../types_funcdefs/GetNumItems.md) |
| `param_type` | [`GetPrev`](../types_funcdefs/GetPrev.md) |
| `param_type` | [`GetTail`](../types_funcdefs/GetTail.md) |
| `param_type` | [`InsertAfterItem`](../types_funcdefs/InsertAfterItem.md) |
| `param_type` | [`InsertBeforeItem`](../types_funcdefs/InsertBeforeItem.md) |
| `param_type` | [`List_c`](List_c.md) |
| `param_type` | [`RemoveAll`](../types_funcdefs/RemoveAll.md) |
| `param_type` | [`RemoveHead`](../types_funcdefs/RemoveHead.md) |
| `param_type` | [`RemoveItem`](../types_funcdefs/RemoveItem.md) |
| `param_type` | [`RemoveTail`](../types_funcdefs/RemoveTail.md) |
| `param_type` | [`~List_c`](../types_funcdefs/dtor_List_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_head | ListItem_c * | 8 |  |  |
| 0x8 | m_tail | ListItem_c * | 8 |  |  |
| 0x10 | m_numItems | int32 | 4 |  |  |

## References: `List_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949d08` | — | — | DATA | Yes |
| `0x3318bc` | List_c::List_c | List_c | COMPUTED_CALL | Yes |
| `0x873be8` | — | — | INDIRECTION | Yes |
| `0x8bd668` | — | — | DATA | Yes |
