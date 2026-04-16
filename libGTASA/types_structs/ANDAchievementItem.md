# Struct `ANDAchievementItem`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ANDGameService.cpp` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`AND_GameServiceGetAchievement`](../types_funcdefs/AND_GameServiceGetAchievement.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | id | char * | 8 |  |  |
| 0x8 | unlockState | bool | 1 |  |  |
| 0xc | currentSteps | int | 4 |  |  |
| 0x10 | totalSteps | int | 4 |  |  |
