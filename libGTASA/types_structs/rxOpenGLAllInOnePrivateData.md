# Struct `_rxOpenGLAllInOnePrivateData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/openglpipe.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RxOpenGLAllInOneInstanceCallBack`](../types_typedefs/RxOpenGLAllInOneInstanceCallBack.md) |
| `struct_field` | [`RxOpenGLAllInOneReinstanceCallBack`](../types_typedefs/RxOpenGLAllInOneReinstanceCallBack.md) |
| `struct_field` | [`RxOpenGLAllInOneLightingCallBack`](../types_typedefs/RxOpenGLAllInOneLightingCallBack.md) |
| `struct_field` | [`RxOpenGLAllInOneRenderCallBack`](../types_typedefs/RxOpenGLAllInOneRenderCallBack.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | instanceDLandVA | RwBool | 4 |  |  |
| 0x8 | instanceCB | RxOpenGLAllInOneInstanceCallBack | 8 |  |  |
| 0x10 | reinstanceCB | RxOpenGLAllInOneReinstanceCallBack | 8 |  |  |
| 0x18 | lightingCB | RxOpenGLAllInOneLightingCallBack | 8 |  |  |
| 0x20 | renderCB | RxOpenGLAllInOneRenderCallBack | 8 |  |  |
