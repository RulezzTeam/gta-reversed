# Struct `FurnitureManager_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FurnitureManager.h` |
| **Size** | 16624 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FurnitureManager_c::FurnitureManager_c` |

Related class-like documentation: [`FurnitureManager_c`](FurnitureManager_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`List_c`](List_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetFurniture` | `0x31a5f0` | No | [`function doc`](../functions/FurnitureManager_c_GetFurniture_0x31a5f0.md) |
| `FurnitureManager_c` | `0x3262d0` | No | [`function doc`](../functions/FurnitureManager_c_FurnitureManager_c_0x3262d0.md) |
| `Exit` | `0x32c9d0` | No | [`function doc`](../functions/FurnitureManager_c_Exit_0x32c9d0.md) |
| `GetRandomId` | `0x32cd70` | No | [`function doc`](../functions/FurnitureManager_c_GetRandomId_0x32cd70.md) |
| `Exit` | `0x62aaf0` | No | [`function doc`](../functions/FurnitureManager_c_Exit_0x62aaf0.md) |
| `GetFurniture` | `0x62ac58` | No | [`function doc`](../functions/FurnitureManager_c_GetFurniture_0x62ac58.md) |
| `GetRandomId` | `0x62ac90` | No | [`function doc`](../functions/FurnitureManager_c_GetRandomId_0x62ac90.md) |
| `FurnitureManager_c` | `0x62acc4` | No | [`function doc`](../functions/FurnitureManager_c_FurnitureManager_c_0x62acc4.md) |
| `~FurnitureManager_c` | `0x62ad50` | No | [`function doc`](../functions/FurnitureManager_c_dtor_FurnitureManager_c_0x62ad50.md) |
| `Init` | `0x661edc` | No | [`function doc`](../functions/FurnitureManager_c_Init_0x661edc.md) |
| `LoadFurniture` | `0x661f94` | No | [`function doc`](../functions/FurnitureManager_c_LoadFurniture_0x661f94.md) |
| `GetGroupId` | `0x662214` | No | [`function doc`](../functions/FurnitureManager_c_GetGroupId_0x662214.md) |
| `GetSubGroupId` | `0x6622d0` | No | [`function doc`](../functions/FurnitureManager_c_GetSubGroupId_0x6622d0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`List_c`](List_c.md) |
| `param_type` | [`FurnitureManager_c`](FurnitureManager_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`FurnitureManager_c`](FurnitureManager_c.md) |
| `param_type` | [`GetFurniture`](../types_funcdefs/GetFurniture.md) |
| `param_type` | [`GetGroupId`](../types_funcdefs/GetGroupId.md) |
| `param_type` | [`GetRandomId`](../types_funcdefs/GetRandomId.md) |
| `param_type` | [`GetSubGroupId`](../types_funcdefs/GetSubGroupId.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`LoadFurniture`](../types_funcdefs/LoadFurniture.md) |
| `param_type` | [`~FurnitureManager_c`](../types_funcdefs/dtor_FurnitureManager_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_groups | FurnitureGroup_c[9] | 216 |  |  |
| 0xd8 | m_furnitureEntities | FurnitureEntity_c[512] | 16384 |  |  |
| 0x40d8 | m_furnitureEntityPool | List_c | 24 |  |  |

## References: `FurnitureManager_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x944218` | — | — | DATA | Yes |
| `0x3262dc` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | COMPUTED_CALL | Yes |
| `0x87a5d8` | — | — | INDIRECTION | Yes |
| `0x8d7e20` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | WRITE | Yes |
