# Struct `CPolyBunch`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Shadows.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPolyBunch`](CPolyBunch.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPolyBunch`](CPolyBunch.md) |
| `struct_field` | [`CStaticShadow`](CStaticShadow.md) |
| `param_type` | [`CastPlayerShadowSectorList`](../types_funcdefs/CastPlayerShadowSectorList.md) |
| `param_type` | [`CastRealTimeShadowSectorList`](../types_funcdefs/CastRealTimeShadowSectorList.md) |
| `param_type` | [`CastShadowEntityXY`](../types_funcdefs/CastShadowEntityXY.md) |
| `param_type` | [`CastShadowEntityXYZ`](../types_funcdefs/CastShadowEntityXYZ.md) |
| `param_type` | [`CastShadowSectorList`](../types_funcdefs/CastShadowSectorList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Coors | CVector[7] | 84 |  |  |
| 0x58 | pNext | CPolyBunch * | 8 |  |  |
| 0x60 | NumPoints | Int16 | 2 |  |  |
| 0x62 | nTextureX | UInt8[7] | 7 |  |  |
| 0x69 | nTextureY | UInt8[7] | 7 |  |  |
