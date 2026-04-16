# Struct `CLinkAddress`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pathfind.h` |
| **Size** | 2 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAutoPilot`](CAutoPilot.md) |
| `param_type` | [`ClipTargetOrientationToLink`](../types_funcdefs/ClipTargetOrientationToLink.md) |
| `param_type` | [`DealWithBend_Racing`](../types_funcdefs/DealWithBend_Racing.md) |
| `return_type` | [`FindLinkBetweenNodes`](../types_funcdefs/FindLinkBetweenNodes.md) |
| `param_type` | [`FindPercDependingOnDistToLink`](../types_funcdefs/FindPercDependingOnDistToLink.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Address | UInt16 | 2 |  |  |
