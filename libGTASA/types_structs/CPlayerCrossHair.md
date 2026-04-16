# Struct `CPlayerCrossHair`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/player.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlayerCrossHair::CPlayerCrossHair` |

Related class-like documentation: [`CPlayerCrossHair`](CPlayerCrossHair.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CPlayerInfo`](CPlayerInfo.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Render` | `0x32cf30` | No | [`function doc`](../functions/CPlayerCrossHair_Render_0x32cf30.md) |
| `Update` | `0x5eff18` | No | [`function doc`](../functions/CPlayerCrossHair_Update_0x5eff18.md) |
| `Render` | `0x5f0cbc` | No | [`function doc`](../functions/CPlayerCrossHair_Render_0x5f0cbc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPlayerInfo`](CPlayerInfo.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bActivated | bool | 1 |  |  |
| 0x4 | TargetX | float | 4 |  |  |
| 0x8 | TargetY | float | 4 |  |  |
