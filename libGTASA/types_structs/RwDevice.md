# Struct `RwDevice`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/badevice.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwSystemFunc`](../types_typedefs/RwSystemFunc.md) |
| `struct_field` | [`RwRenderStateSetFunction`](../types_typedefs/RwRenderStateSetFunction.md) |
| `struct_field` | [`RwRenderStateGetFunction`](../types_typedefs/RwRenderStateGetFunction.md) |
| `struct_field` | [`RwIm2DRenderLineFunction`](../types_typedefs/RwIm2DRenderLineFunction.md) |
| `struct_field` | [`RwIm2DRenderTriangleFunction`](../types_typedefs/RwIm2DRenderTriangleFunction.md) |
| `struct_field` | [`RwIm2DRenderPrimitiveFunction`](../types_typedefs/RwIm2DRenderPrimitiveFunction.md) |
| `struct_field` | [`RwIm2DRenderIndexedPrimitiveFunction`](../types_typedefs/RwIm2DRenderIndexedPrimitiveFunction.md) |
| `struct_field` | [`RwIm3DRenderLineFunction`](../types_typedefs/RwIm3DRenderLineFunction.md) |
| `struct_field` | [`RwIm3DRenderTriangleFunction`](../types_typedefs/RwIm3DRenderTriangleFunction.md) |
| `struct_field` | [`RwIm3DRenderPrimitiveFunction`](../types_typedefs/RwIm3DRenderPrimitiveFunction.md) |
| `struct_field` | [`RwIm3DRenderIndexedPrimitiveFunction`](../types_typedefs/RwIm3DRenderIndexedPrimitiveFunction.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwGlobals`](RwGlobals.md) |
| `return_type` | [`_rwDeviceGetHandle`](../types_funcdefs/rwDeviceGetHandle.md) |
| `param_type` | [`_rwDeviceSystemRequest`](../types_funcdefs/rwDeviceSystemRequest.md) |
| `param_type` | [`_rwOpenGLIm2DOpen`](../types_funcdefs/rwOpenGLIm2DOpen.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | gammaCorrection | RwReal | 4 |  |  |
| 0x8 | fpSystem | RwSystemFunc | 8 |  |  |
| 0x10 | zBufferNear | RwReal | 4 |  |  |
| 0x14 | zBufferFar | RwReal | 4 |  |  |
| 0x18 | fpRenderStateSet | RwRenderStateSetFunction | 8 |  |  |
| 0x20 | fpRenderStateGet | RwRenderStateGetFunction | 8 |  |  |
| 0x28 | fpIm2DRenderLine | RwIm2DRenderLineFunction | 8 |  |  |
| 0x30 | fpIm2DRenderTriangle | RwIm2DRenderTriangleFunction | 8 |  |  |
| 0x38 | fpIm2DRenderPrimitive | RwIm2DRenderPrimitiveFunction | 8 |  |  |
| 0x40 | fpIm2DRenderIndexedPrimitive | RwIm2DRenderIndexedPrimitiveFunction | 8 |  |  |
| 0x48 | fpIm3DRenderLine | RwIm3DRenderLineFunction | 8 |  |  |
| 0x50 | fpIm3DRenderTriangle | RwIm3DRenderTriangleFunction | 8 |  |  |
| 0x58 | fpIm3DRenderPrimitive | RwIm3DRenderPrimitiveFunction | 8 |  |  |
| 0x60 | fpIm3DRenderIndexedPrimitive | RwIm3DRenderIndexedPrimitiveFunction | 8 |  |  |
