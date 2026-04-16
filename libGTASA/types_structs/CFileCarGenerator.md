# Struct `CFileCarGenerator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FileLoader.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CIPLFileBinaryHeader`](CIPLFileBinaryHeader.md) |
| `param_type` | [`LoadCarGenerator`](../types_funcdefs/LoadCarGenerator.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_x | float | 4 |  |  |
| 0x4 | m_y | float | 4 |  |  |
| 0x8 | m_z | float | 4 |  |  |
| 0xc | m_r | float | 4 |  |  |
| 0x10 | m_modelID | int32 | 4 |  |  |
| 0x14 | m_col1 | int32 | 4 |  |  |
| 0x18 | m_col2 | int32 | 4 |  |  |
| 0x1c | m_flagVal | int32 | 4 |  |  |
| 0x20 | m_alarmChance | int32 | 4 |  |  |
| 0x24 | m_lockedChance | int32 | 4 |  |  |
| 0x28 | m_minDelay | int32 | 4 |  |  |
| 0x2c | m_maxDelay | int32 | 4 |  |  |
