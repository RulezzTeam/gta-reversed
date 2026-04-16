# Struct `LeaderboardQuerySt`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBGameService.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<LeaderboardQuerySt_*>`](OSArray_LeaderboardQuerySt_ptr.md) |
| `param_type` | [`LIB_LeaderboardQueryFinished`](../types_funcdefs/LIB_LeaderboardQueryFinished.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | queryId | int | 4 |  |  |
| 0x4 | count | int | 4 |  |  |
| 0x8 | scores | float * | 8 |  |  |
| 0x10 | names | char * * | 8 |  |  |
