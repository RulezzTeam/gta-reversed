# Struct `Queue`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/eecdstream_osw.cpp` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddToQueue`](../types_funcdefs/AddToQueue.md) |
| `param_type` | [`GetFirstInQueue`](../types_funcdefs/GetFirstInQueue.md) |
| `param_type` | [`RemoveFirstInQueue`](../types_funcdefs/RemoveFirstInQueue.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pMem | int * | 8 |  |  |
| 0x8 | first | int | 4 |  |  |
| 0xc | last | int | 4 |  |  |
| 0x10 | size | int | 4 |  |  |
