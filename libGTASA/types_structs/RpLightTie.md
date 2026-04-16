# Struct `RpLightTie`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/balight.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RpLight`](RpLight.md) |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_rpLightTieDestroy`](../types_funcdefs/rpLightTieDestroy.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | lightInWorldSector | RwLLLink | 16 |  |  |
| 0x10 | light | RpLight * | 8 |  |  |
| 0x18 | WorldSectorInLight | RwLLLink | 16 |  |  |
| 0x28 | sect | RpWorldSector * | 8 |  |  |
