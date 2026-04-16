# Struct `CustomSpecMapPipeMaterialData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/CustomCarEnvMapPipeline.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwTexture`](RwTexture.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`ReturnType`](ReturnType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | fSpecularity | float | 4 |  |  |
| 0x8 | pSpecularTexture | RwTexture * | 8 |  |  |
