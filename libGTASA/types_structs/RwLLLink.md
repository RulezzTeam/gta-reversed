# Struct `RwLLLink`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batypes.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rpTriStripEdge`](rpTriStripEdge.md) |
| `struct_field` | [`Iterator`](Iterator.md) |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`RpClump`](RpClump.md) |
| `struct_field` | [`RpClumpCameraExt`](RpClumpCameraExt.md) |
| `struct_field` | [`RpClumpLightExt`](RpClumpLightExt.md) |
| `struct_field` | [`RpLight`](RpLight.md) |
| `struct_field` | [`RpLightTie`](RpLightTie.md) |
| `struct_field` | [`RpListedWorld`](RpListedWorld.md) |
| `struct_field` | [`RpMTEffect`](RpMTEffect.md) |
| `struct_field` | [`RpMTEffectDict`](RpMTEffectDict.md) |
| `struct_field` | [`RpTie`](RpTie.md) |
| `struct_field` | [`RpTriStripEdge`](RpTriStripEdge.md) |
| `struct_field` | [`RpTriStripPolygon`](RpTriStripPolygon.md) |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `struct_field` | [`RwFrame`](RwFrame.md) |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RwObjectHasFrame`](RwObjectHasFrame.md) |
| `struct_field` | [`RwResEntry`](RwResEntry.md) |
| `struct_field` | [`RwTexDictionary`](RwTexDictionary.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `param_type` | [`_rpTriStripGetStrip`](../types_funcdefs/rpTriStripGetStrip.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | next | RwLLLink * | 8 |  |  |
| 0x8 | prev | RwLLLink * | 8 |  |  |
