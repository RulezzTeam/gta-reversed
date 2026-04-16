# Struct `movingFog`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/clouds.h/CClouds` |
| **Size** | 1536 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bUsed | bool[50] | 50 |  |  |
| 0x34 | pos | CVector[50] | 600 |  |  |
| 0x28c | fSize | RwReal[50] | 200 |  |  |
| 0x354 | fAlpha | float[50] | 200 |  |  |
| 0x41c | fAlphaMax | float[50] | 200 |  |  |
| 0x4e4 | windVector | CVector | 12 |  |  |
| 0x4f0 | fSpeedFactor | float[50] | 200 |  |  |
| 0x5b8 | modelU | RwReal[6] | 24 |  |  |
| 0x5d0 | modelV | RwReal[6] | 24 |  |  |
| 0x5e8 | quadVT | Int32[6] | 24 |  |  |
