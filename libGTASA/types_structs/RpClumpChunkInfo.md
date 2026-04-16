# Struct `RpClumpChunkInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baclump.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`_rpClump`](../types_typedefs/rpClump.md) |
| `return_type` | [`_rpClumpChunkInfoRead`](../types_funcdefs/rpClumpChunkInfoRead.md) |
| `param_type` | [`_rpClumpChunkInfoRead`](../types_funcdefs/rpClumpChunkInfoRead.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAtomics | RwInt32 | 4 |  |  |
| 0x4 | numLights | RwInt32 | 4 |  |  |
| 0x8 | numCameras | RwInt32 | 4 |  |  |
