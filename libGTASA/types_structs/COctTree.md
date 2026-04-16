# Struct `COctTree`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OctTree.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `COctTree::COctTree` |
| **Vtable address** | `0x930540` |

Related class-like documentation: [`COctTree`](COctTree.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`COctTreeBase`](COctTreeBase.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `InitPool` | `0x31fb20` | No | [`function doc`](../functions/COctTree_InitPool_0x31fb20.md) |
| `FindNearestColour` | `0x321f50` | No | [`function doc`](../functions/COctTree_FindNearestColour_0x321f50.md) |
| `ShutdownPool` | `0x324c00` | No | [`function doc`](../functions/COctTree_ShutdownPool_0x324c00.md) |
| `COctTree` | `0x6465dc` | No | [`function doc`](../functions/COctTree_COctTree_0x6465dc.md) |
| `~COctTree` | `0x64660c` | No | [`function doc`](../functions/COctTree_dtor_COctTree_0x64660c.md) |
| `empty` | `0x6466f8` | No | [`function doc`](../functions/COctTree_empty_0x6466f8.md) |
| `operator_new` | `0x6467d4` | No | [`function doc`](../functions/COctTree_operator_new_0x6467d4.md) |
| `operator_delete` | `0x646854` | No | [`function doc`](../functions/COctTree_operator_delete_0x646854.md) |
| `InitPool` | `0x646898` | No | [`function doc`](../functions/COctTree_InitPool_0x646898.md) |
| `ShutdownPool` | `0x646948` | No | [`function doc`](../functions/COctTree_ShutdownPool_0x646948.md) |
| `RemoveChildren` | `0x6469a0` | No | [`function doc`](../functions/COctTree_RemoveChildren_0x6469a0.md) |
| `NoOfChildren` | `0x646a60` | No | [`function doc`](../functions/COctTree_NoOfChildren_0x646a60.md) |
| `ReduceTree` | `0x646ae0` | No | [`function doc`](../functions/COctTree_ReduceTree_0x646ae0.md) |
| `InsertTree` | `0x646d70` | Yes | [`function doc`](../functions/COctTree_InsertTree_0x646d70.md) |
| `FillPalette` | `0x647074` | Yes | [`function doc`](../functions/COctTree_FillPalette_0x647074.md) |
| `FindNearestColour` | `0x647278` | No | [`function doc`](../functions/COctTree_FindNearestColour_0x647278.md) |
| `0x0` | `0x0` | Yes | — |
| `InsertTree` | `0x647408` | Yes | [`function doc`](../functions/COctTreeBase_InsertTree_0x647408.md) |
| `FillPalette` | `0x6478e8` | Yes | [`function doc`](../functions/COctTreeBase_FillPalette_0x6478e8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `param_type` | [`COctTree`](COctTree.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`COctTreeBase`](COctTreeBase.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`COctTree`](COctTree.md) |
| `param_type` | [`empty`](../types_funcdefs/empty.md) |
| `param_type` | [`FillPalette`](../types_funcdefs/FillPalette.md) |
| `param_type` | [`FindNearestColour`](../types_funcdefs/FindNearestColour.md) |
| `param_type` | [`InsertTree`](../types_funcdefs/InsertTree.md) |
| `param_type` | [`NoOfChildren`](../types_funcdefs/NoOfChildren.md) |
| `param_type` | [`ReduceTree`](../types_funcdefs/ReduceTree.md) |
| `param_type` | [`RemoveChildren`](../types_funcdefs/RemoveChildren.md) |
| `param_type` | [`~COctTree`](../types_funcdefs/dtor_COctTree.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$COctTree | _func_int * * | 8 |  |  |
| 0x8 | cc | Int32 | 4 |  |  |
| 0xc | leaf | bool | 1 |  |  |
| 0xe | nextIndex | int16[8] | 16 |  |  |
| 0x20 | red | UInt32 | 4 |  |  |
| 0x24 | green | UInt32 | 4 |  |  |
| 0x28 | blue | UInt32 | 4 |  |  |

## References: `COctTree`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87b130` | — | — | INDIRECTION | Yes |
| `0x8db1a8` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x951810` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x951000` | — | COctTree::COctTree | COctTree | DATA | Yes |
