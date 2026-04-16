# Struct `ListItem_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxList.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ListItem_c::ListItem_c` |

Related class-like documentation: [`ListItem_c`](ListItem_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`BoneNode_c`](BoneNode_c.md) |  |
| `composes` | ← | [`FurnitureSubGroup_c`](FurnitureSubGroup_c.md) |  |
| `composes` | ← | [`FxSystemBP_c`](FxSystemBP_c.md) |  |
| `composes` | ← | [`InteriorGroup_c`](InteriorGroup_c.md) |  |
| `composes` | ← | [`FxSystem_c`](FxSystem_c.md) |  |
| `composes` | ← | [`Interior_c`](Interior_c.md) |  |
| `composes` | ← | [`List_c`](List_c.md) |  |
| `composes` | ← | [`WaterCreature_c`](WaterCreature_c.md) |  |
| `composes` | ← | [`IKChain_c`](IKChain_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ListItem_c` | `0x31d6b0` | No | [`function doc`](../functions/ListItem_c_ListItem_c_0x31d6b0.md) |
| `~ListItem_c` | `0x3281d0` | No | [`function doc`](../functions/ListItem_c_dtor_ListItem_c_0x3281d0.md) |
| `ListItem_c` | `0x53d7b8` | No | [`function doc`](../functions/ListItem_c_ListItem_c_0x53d7b8.md) |
| `~ListItem_c` | `0x53d7c0` | No | [`function doc`](../functions/ListItem_c_dtor_ListItem_c_0x53d7c0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `param_type` | [`ListItem_c`](ListItem_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`BoneNode_c`](BoneNode_c.md) |
| `struct_field` | [`EntityItem_c`](EntityItem_c.md) |
| `struct_field` | [`Furniture_c`](Furniture_c.md) |
| `struct_field` | [`FurnitureEntity_c`](FurnitureEntity_c.md) |
| `struct_field` | [`FurnitureSubGroup_c`](FurnitureSubGroup_c.md) |
| `struct_field` | [`FxEntitySystem_c`](FxEntitySystem_c.md) |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |
| `struct_field` | [`FxSystemBP_c`](FxSystemBP_c.md) |
| `struct_field` | [`IKChain_c`](IKChain_c.md) |
| `struct_field` | [`Interior_c`](Interior_c.md) |
| `struct_field` | [`InteriorGroup_c`](InteriorGroup_c.md) |
| `struct_field` | [`List_c`](List_c.md) |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`Particle_c`](Particle_c.md) |
| `struct_field` | [`WaterCreature_c`](WaterCreature_c.md) |
| `param_type` | [`AddItem`](../types_funcdefs/AddItem.md) |
| `param_type` | [`AppendItem`](../types_funcdefs/AppendItem.md) |
| `return_type` | [`GetItemOffset`](../types_funcdefs/GetItemOffset.md) |
| `return_type` | [`GetPrev`](../types_funcdefs/GetPrev.md) |
| `param_type` | [`GetPrev`](../types_funcdefs/GetPrev.md) |
| `return_type` | [`GetTail`](../types_funcdefs/GetTail.md) |
| `param_type` | [`InsertAfterItem`](../types_funcdefs/InsertAfterItem.md) |
| `param_type` | [`InsertBeforeItem`](../types_funcdefs/InsertBeforeItem.md) |
| `param_type` | [`ListItem_c`](ListItem_c.md) |
| `return_type` | [`RemoveHead`](../types_funcdefs/RemoveHead.md) |
| `param_type` | [`RemoveItem`](../types_funcdefs/RemoveItem.md) |
| `return_type` | [`RemoveTail`](../types_funcdefs/RemoveTail.md) |
| `param_type` | [`~ListItem_c`](../types_funcdefs/dtor_ListItem_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_prev | ListItem_c * | 8 |  |  |
| 0x8 | m_next | ListItem_c * | 8 |  |  |

## References: `ListItem_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93fc08` | — | — | DATA | Yes |
| `0x31d6bc` | ListItem_c::ListItem_c | ListItem_c | COMPUTED_CALL | Yes |
| `0x873bd8` | — | — | INDIRECTION | Yes |
| `0x8bd638` | — | — | DATA | Yes |
