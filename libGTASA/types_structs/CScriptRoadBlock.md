# Struct `CScriptRoadBlock`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/roadblocks.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Coors1 | CVector | 12 |  |  |
| 0xc | Coors2 | CVector | 12 |  |  |
| 0x18 | bActive | bool8 | 1 |  |  |
| 0x19 | bSafeToCreate | bool8 | 1 |  |  |
| 0x1a | bGangRoadBlock | bool8 | 1 |  |  |
