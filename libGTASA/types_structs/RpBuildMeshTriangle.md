# Struct `RpBuildMeshTriangle`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamesh.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpMaterial`](RpMaterial.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpBuildMesh`](RpBuildMesh.md) |
| `param_type` | [`_rpTriStripMeshCreate`](../types_funcdefs/rpTriStripMeshCreate.md) |
| `param_type` | [`TriStripBinEntryArrayCreate`](../types_funcdefs/TriStripBinEntryArrayCreate.md) |
| `param_type` | [`TriStripFollow`](../types_funcdefs/TriStripFollow.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | vertIndex | RwUInt16[3] | 6 |  |  |
| 0x8 | material | RpMaterial * | 8 |  |  |
