# Struct `RtQuatSlerpCache`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rtslerp.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RtQuat`](RtQuat.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`RtQuatSetupSlerpCache`](../types_funcdefs/RtQuatSetupSlerpCache.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | raFrom | RtQuat | 16 |  |  |
| 0x10 | raTo | RtQuat | 16 |  |  |
| 0x20 | omega | RwReal | 4 |  |  |
| 0x24 | nearlyZeroOm | RwBool | 4 |  |  |
