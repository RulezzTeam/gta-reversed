# Struct `ES2RenderTarget`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2Texture.cpp` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RQRenderTarget`](RQRenderTarget.md) |
| `struct_field` | [`GLuint`](../types_typedefs/GLuint.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_RQRenderTarget | RQRenderTarget | 24 |  |  |
| 0x18 | colorBuffer | GLuint | 4 |  |  |
| 0x1c | depthBuffer | GLuint | 4 |  |  |
| 0x20 | frameBuffer | GLuint | 4 |  |  |
