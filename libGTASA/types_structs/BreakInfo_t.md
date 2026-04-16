# Struct `BreakInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/BreakObject.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`Name32_t`](Name32_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SetBreakInfo`](../types_funcdefs/SetBreakInfo.md) |
| `param_type` | [`SwapEndianness`](../types_funcdefs/SwapEndianness.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | version | uint32 | 4 |  |  |
| 0x4 | numVerts | uint16 | 2 |  |  |
| 0x8 | verts | float * | 8 |  |  |
| 0x10 | texCoords | float * | 8 |  |  |
| 0x18 | preLitCols | uint8 * | 8 |  |  |
| 0x20 | numTris | uint16 | 2 |  |  |
| 0x28 | vtxIndices | uint16 * | 8 |  |  |
| 0x30 | groupId | uint16 * | 8 |  |  |
| 0x38 | numGroups | uint16 | 2 |  |  |
| 0x40 | pTexture | RwTexture * * | 8 |  |  |
| 0x48 | texNames | Name32_t * | 8 |  |  |
| 0x50 | texMaskNames | Name32_t * | 8 |  |  |
| 0x58 | matCols | float * | 8 |  |  |
