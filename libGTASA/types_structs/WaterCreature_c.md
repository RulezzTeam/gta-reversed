# Struct `WaterCreature_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WaterCreatures.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `WaterCreature_c::WaterCreature_c` |

Related class-like documentation: [`WaterCreature_c`](WaterCreature_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ListItem_c`](ListItem_c.md) |  |
| `composes` | → | [`CObject`](CObject.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `WaterCreature_c` | `0x7b70b8` | No | [`function doc`](../functions/WaterCreature_c_WaterCreature_c_0x7b70b8.md) |
| `~WaterCreature_c` | `0x7b70dc` | No | [`function doc`](../functions/WaterCreature_c_dtor_WaterCreature_c_0x7b70dc.md) |
| `Init` | `0x7b70e0` | No | [`function doc`](../functions/WaterCreature_c_Init_0x7b70e0.md) |
| `Exit` | `0x7b7470` | No | [`function doc`](../functions/WaterCreature_c_Exit_0x7b7470.md) |
| `Update` | `0x7b74e8` | No | [`function doc`](../functions/WaterCreature_c_Update_0x7b74e8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`CObject`](CObject.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`WaterCreature_c`](WaterCreature_c.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `param_type` | [`WaterCreature_c`](WaterCreature_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`WaterCreature_c`](WaterCreature_c.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`TryToExitGroup`](../types_funcdefs/TryToExitGroup.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`WaterCreature_c`](WaterCreature_c.md) |
| `param_type` | [`~WaterCreature_c`](../types_funcdefs/dtor_WaterCreature_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | m_pObject | CObject * | 8 |  |  |
| 0x18 | m_id | uint8 | 1 |  |  |
| 0x19 | m_delete | bool8 | 1 |  |  |
| 0x1a | m_speedBurstMult | int8 | 1 |  |  |
| 0x1c | m_speedBurstTime | uint16 | 2 |  |  |
| 0x1e | m_speedBurstLength | uint16 | 2 |  |  |
| 0x20 | m_speed | float | 4 |  |  |
| 0x24 | m_speedBurst | float | 4 |  |  |
| 0x28 | m_pLeader | WaterCreature_c * | 8 |  |  |
| 0x30 | m_offsetPos | CVector | 12 |  |  |
| 0x3c | m_targetHeading | float | 4 |  |  |
| 0x40 | m_processingCollision | bool8 | 1 |  |  |

## References: `WaterCreature_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x885cf8` | — | — | INDIRECTION | Yes |
| `0x907e50` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WaterCreature_c::WaterCreature_c | WaterCreature_c | WRITE | Yes |
