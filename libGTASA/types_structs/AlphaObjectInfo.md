# Struct `AlphaObjectInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/VisibilityPlugins.h/CVisibilityPlugins` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RenderFunction`](../types_typedefs/RenderFunction.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CLink<CVisibilityPlugins::AlphaObjectInfo>`](CLink_CVisibilityPlugins_AlphaObjectInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pObj | void * | 8 |  |  |
| 0x8 | RenderFn | RenderFunction | 8 |  |  |
| 0x10 | dist | float | 4 |  |  |
