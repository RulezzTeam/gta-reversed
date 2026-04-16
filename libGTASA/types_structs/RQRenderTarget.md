# Struct `RQRenderTarget`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQRenderTarget.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `RQRenderTarget::RQRenderTarget` |

Related class-like documentation: [`RQRenderTarget`](RQRenderTarget.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`RQTexture`](RQTexture.md) |  |
| `composes` | ← | [`RQTexture`](RQTexture.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Create` | `0x31c6b0` | No | [`function doc`](../functions/RQRenderTarget_Create_0x31c6b0.md) |
| `Viewport` | `0x31c6e0` | No | [`function doc`](../functions/RQRenderTarget_Viewport_0x31c6e0.md) |
| `Select` | `0x324f70` | No | [`function doc`](../functions/RQRenderTarget_Select_0x324f70.md) |
| `Clear` | `0x328190` | No | [`function doc`](../functions/RQRenderTarget_Clear_0x328190.md) |
| `Delete` | `0x32ae60` | No | [`function doc`](../functions/RQRenderTarget_Delete_0x32ae60.md) |
| `Create` | `0x32c840` | No | [`function doc`](../functions/RQRenderTarget_Create_0x32c840.md) |
| `Create` | `0x365d88` | No | [`function doc`](../functions/RQRenderTarget_Create_0x365d88.md) |
| `Create` | `0x365ed4` | No | [`function doc`](../functions/RQRenderTarget_Create_0x365ed4.md) |
| `Select` | `0x366024` | No | [`function doc`](../functions/RQRenderTarget_Select_0x366024.md) |
| `Delete` | `0x366250` | No | [`function doc`](../functions/RQRenderTarget_Delete_0x366250.md) |
| `Viewport` | `0x369728` | No | [`function doc`](../functions/RQRenderTarget_Viewport_0x369728.md) |
| `Clear` | `0x369840` | No | [`function doc`](../functions/RQRenderTarget_Clear_0x369840.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RQTexture`](RQTexture.md) |
| `struct_field` | [`RQTargetColorType`](../types_enums/RQTargetColorType.md) |
| `struct_field` | [`RQTargetDepthType`](../types_enums/RQTargetDepthType.md) |
| `struct_field` | [`RQRenderTarget`](RQRenderTarget.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rwGlRasterExt`](rwGlRasterExt.md) |
| `struct_field` | [`ES2RenderTarget`](ES2RenderTarget.md) |
| `struct_field` | [`RQRenderTarget`](RQRenderTarget.md) |
| `struct_field` | [`RQTexture`](RQTexture.md) |
| `return_type` | [`Create`](../types_funcdefs/Create.md) |
| `return_type` | [`Create.conflict`](../types_funcdefs/Create.conflict.md) |
| `param_type` | [`Create.conflict`](../types_funcdefs/Create.conflict.md) |
| `param_type` | [`Delete`](../types_funcdefs/Delete.md) |
| `param_type` | [`GetES2TargetFormat`](../types_funcdefs/GetES2TargetFormat.md) |
| `param_type` | [`Select`](../types_funcdefs/Select.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | targetTexture | RQTexture * | 8 |  |  |
| 0x8 | colorType | RQTargetColorType | 4 |  |  |
| 0xc | depthType | RQTargetDepthType | 4 |  |  |
| 0x10 | sharedDepth | RQRenderTarget * | 8 |  |  |
