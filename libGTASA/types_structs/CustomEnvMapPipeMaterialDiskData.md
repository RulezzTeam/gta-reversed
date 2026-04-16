# Struct `CustomEnvMapPipeMaterialDiskData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/CustomCarEnvMapPipeline.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwTexture`](RwTexture.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | fEnvScaleX | float | 4 |  |  |
| 0x4 | fEnvScaleY | float | 4 |  |  |
| 0x8 | fEnvTransSclX | float | 4 |  |  |
| 0xc | fEnvTransSclY | float | 4 |  |  |
| 0x10 | fShininess | float | 4 |  |  |
| 0x18 | pEnvTexture | RwTexture * | 8 |  |  |
