# Struct `MovementInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxInfo.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ProcessMovementInfo`](../types_funcdefs/ProcessMovementInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pos | RwV3d | 12 |  |  |
| 0xc | vel | RwV3d | 12 |  |  |
| 0x18 | rot | float[4] | 16 |  |  |
| 0x28 | hasFloatInfo | bool8 | 1 |  |  |
| 0x29 | hasUnderwaterInfo | bool8 | 1 |  |  |
