# Struct `psGlobalType`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/win.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwV2d`](RwV2d.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | fullScreen | RwBool | 4 |  |  |
| 0x4 | lastMousePos | RwV2d | 8 |  |  |
| 0xc | lastRenderTime | RwUInt32 | 4 |  |  |
