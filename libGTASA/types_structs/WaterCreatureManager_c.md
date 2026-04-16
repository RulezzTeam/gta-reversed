# Struct `WaterCreatureManager_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WaterCreatures.h` |
| **Size** | 9272 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `WaterCreatureManager_c::WaterCreatureManager_c` |

Related class-like documentation: [`WaterCreatureManager_c`](WaterCreatureManager_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`List_c`](List_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x329650` | No | [`function doc`](../functions/WaterCreatureManager_c_Init_0x329650.md) |
| `Exit` | `0x32d550` | No | [`function doc`](../functions/WaterCreatureManager_c_Exit_0x32d550.md) |
| `TryToFreeUpWaterCreatures` | `0x32fd40` | No | [`function doc`](../functions/WaterCreatureManager_c_TryToFreeUpWaterCreatures_0x32fd40.md) |
| `Update` | `0x3319f0` | No | [`function doc`](../functions/WaterCreatureManager_c_Update_0x3319f0.md) |
| `TryToExitGroup` | `0x7b7d74` | No | [`function doc`](../functions/WaterCreatureManager_c_TryToExitGroup_0x7b7d74.md) |
| `WaterCreatureManager_c` | `0x7b7ee8` | No | [`function doc`](../functions/WaterCreatureManager_c_WaterCreatureManager_c_0x7b7ee8.md) |
| `~WaterCreatureManager_c` | `0x7b7f44` | No | [`function doc`](../functions/WaterCreatureManager_c_dtor_WaterCreatureManager_c_0x7b7f44.md) |
| `Init` | `0x7b7f98` | No | [`function doc`](../functions/WaterCreatureManager_c_Init_0x7b7f98.md) |
| `Exit` | `0x7b7fec` | No | [`function doc`](../functions/WaterCreatureManager_c_Exit_0x7b7fec.md) |
| `Update` | `0x7b8098` | No | [`function doc`](../functions/WaterCreatureManager_c_Update_0x7b8098.md) |
| `GetRandomWaterCreatureId` | `0x7b8480` | No | [`function doc`](../functions/WaterCreatureManager_c_GetRandomWaterCreatureId_0x7b8480.md) |
| `CanAddWaterCreatureAtPos` | `0x7b851c` | No | [`function doc`](../functions/WaterCreatureManager_c_CanAddWaterCreatureAtPos_0x7b851c.md) |
| `TryToFreeUpWaterCreatures` | `0x7b85b0` | No | [`function doc`](../functions/WaterCreatureManager_c_TryToFreeUpWaterCreatures_0x7b85b0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`List_c`](List_c.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`WaterCreatureManager_c`](WaterCreatureManager_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CanAddWaterCreatureAtPos`](../types_funcdefs/CanAddWaterCreatureAtPos.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`GetRandomWaterCreatureId`](../types_funcdefs/GetRandomWaterCreatureId.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`TryToExitGroup`](../types_funcdefs/TryToExitGroup.md) |
| `param_type` | [`TryToFreeUpWaterCreatures`](../types_funcdefs/TryToFreeUpWaterCreatures.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`WaterCreatureManager_c`](WaterCreatureManager_c.md) |
| `param_type` | [`~WaterCreatureManager_c`](../types_funcdefs/dtor_WaterCreatureManager_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_waterCreatureItems | WaterCreature_c[128] | 9216 |  |  |
| 0x2400 | m_waterCreaturePool | List_c | 24 |  |  |
| 0x2418 | m_waterCreatureList | List_c | 24 |  |  |
| 0x2430 | m_lastUpdateTime | int32 | 4 |  |  |

## References: `WaterCreatureManager_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x885d28` | — | — | INDIRECTION | Yes |
| `0x907f40` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WaterCreatureManager_c::WaterCreatureManager_c | WaterCreatureManager_c | WRITE | Yes |
