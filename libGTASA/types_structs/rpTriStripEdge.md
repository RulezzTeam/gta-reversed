# Struct `RpTriStripEdge`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RpTriStripPolygon`](RpTriStripPolygon.md) |
| `struct_field` | [`RxVertexIndex`](../types_typedefs/RxVertexIndex.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rpTriStripEdge`](rpTriStripEdge.md) |
| `struct_field` | [`_rpTriStripTunnelStack`](rpTriStripTunnelStack.md) |
| `struct_field` | [`RpTriStripTunnel`](RpTriStripTunnel.md) |
| `return_type` | [`_rpTriStripEdgeFindNext`](../types_funcdefs/rpTriStripEdgeFindNext.md) |
| `param_type` | [`_rpTriStripEdgeFindNext`](../types_funcdefs/rpTriStripEdgeFindNext.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | inUsedLink | RwLLLink | 16 |  |  |
| 0x10 | inFreeLink | RwLLLink | 16 |  |  |
| 0x20 | poly1 | RpTriStripPolygon * | 8 |  |  |
| 0x28 | poly2 | RpTriStripPolygon * | 8 |  |  |
| 0x30 | vert1 | RxVertexIndex | 2 |  |  |
| 0x32 | vert2 | RxVertexIndex | 2 |  |  |
| 0x34 | strip | RwBool | 4 |  |  |
