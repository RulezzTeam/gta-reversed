# Struct `RwSubSystemInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/badevice.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`RwEngineGetSubSystemInfo`](../types_funcdefs/RwEngineGetSubSystemInfo.md) |
| `param_type` | [`RwEngineGetSubSystemInfo`](../types_funcdefs/RwEngineGetSubSystemInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | RwChar[80] | 80 |  |  |
