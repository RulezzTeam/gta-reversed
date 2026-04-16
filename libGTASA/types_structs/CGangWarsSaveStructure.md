# Struct `CGangWarsSaveStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/gangwars.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CGangWarsSaveStructure::CGangWarsSaveStructure` |

Related class-like documentation: [`CGangWarsSaveStructure`](CGangWarsSaveStructure.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Construct` | `0x676e68` | No | [`function doc`](../functions/CGangWarsSaveStructure_Construct_0x676e68.md) |
| `Extract` | `0x677054` | No | [`function doc`](../functions/CGangWarsSaveStructure_Extract_0x677054.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Construct`](../types_funcdefs/Construct.md) |
| `param_type` | [`Extract`](../types_funcdefs/Extract.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bGangWarsActive | bool | 1 |  |  |
| 0x4 | m_State | Int32 | 4 |  |  |
| 0x8 | m_TimeStarted | UInt32 | 4 |  |  |
| 0xc | m_ZoneInfoToFightOver | Int32 | 4 |  |  |
| 0x10 | m_ZoneToFightOver | Int32 | 4 |  |  |
| 0x14 | m_CoorsOfPlayerAtStartOfWar | CVector | 12 |  |  |
| 0x20 | m_Gang1 | Int32 | 4 |  |  |
| 0x24 | m_Gang2 | Int32 | 4 |  |  |
| 0x28 | m_WarFerocity | Int32 | 4 |  |  |
| 0x2c | m_LastTimeInArea | UInt32 | 4 |  |  |
| 0x30 | m_State2 | Int32 | 4 |  |  |
| 0x34 | m_TimeTillNextAttack | float | 4 |  |  |
| 0x38 | m_PointOfAttack | CVector | 12 |  |  |
| 0x44 | m_FightTimer | Int32 | 4 |  |  |
| 0x48 | m_RadarBlip | Int32 | 4 |  |  |
| 0x4c | m_bPlayerIsCloseby | bool | 1 |  |  |
| 0x50 | m_TerritoryUnderControlPercentage | float | 4 |  |  |
| 0x54 | m_Difficulty | float | 4 |  |  |
| 0x58 | m_CanTriggerGangWarWhenOnAMission | bool | 1 |  |  |
| 0x59 | m_bTrainingMission | bool | 1 |  |  |
| 0x5c | m_ZoneInfoForTraining | Int32 | 4 |  |  |
