# Struct `RpTriStripPolygon`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rpTriStripTunnelStack`](rpTriStripTunnelStack.md) |
| `struct_field` | [`RpTriStripEdge`](RpTriStripEdge.md) |
| `struct_field` | [`RpTriStripTunnel`](RpTriStripTunnel.md) |
| `param_type` | [`_func_RwUInt32_RpTriStripPolygon_ptr_RwUInt32_void_ptr`](../types_funcdefs/func_RwUInt32_RpTriStripPolygon_ptr_RwUInt32_void_ptr.md) |
| `param_type` | [`_rpTriStripEdgeFindNext`](../types_funcdefs/rpTriStripEdgeFindNext.md) |
| `param_type` | [`_rpTriStripGetStrip`](../types_funcdefs/rpTriStripGetStrip.md) |
| `param_type` | [`RpTriStripDefaultCost`](../types_funcdefs/RpTriStripDefaultCost.md) |
| `return_type` | [`RpTriStripPolygonFollowStrip`](../types_funcdefs/RpTriStripPolygonFollowStrip.md) |
| `param_type` | [`RpTriStripPolygonFollowStrip`](../types_funcdefs/RpTriStripPolygonFollowStrip.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | inEndLink | RwLLLink | 16 |  |  |
| 0x10 | inUsedLink | RwLLLink | 16 |  |  |
| 0x20 | inFreeLink | RwLLLink | 16 |  |  |
| 0x30 | numEdges | RwUInt32 | 4 |  |  |
| 0x38 | edges | RpTriStripEdge *[3] | 24 |  |  |
| 0x50 | vertIndex | RxVertexIndex[3] | 6 |  |  |
| 0x58 | testFrame | RwUInt32 | 4 |  |  |
