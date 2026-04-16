# Struct `AND_TouchPoint`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ANDPointing.cpp` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSPointerState`](../types_enums/OSPointerState.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | x | int | 4 |  |  |
| 0x4 | y | int | 4 |  |  |
| 0x8 | state | OSPointerState | 4 |  |  |
| 0xc | clickIndex | int | 4 |  |  |
| 0x10 | clickTime | float[2] | 8 |  |  |
| 0x18 | currentUpdateCount | int | 4 |  |  |
