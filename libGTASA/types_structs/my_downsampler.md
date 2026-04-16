# Struct `my_downsampler`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCSAMPLE.C` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_downsampler`](jpeg_downsampler.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_downsample_ptr`](../types_typedefs/my_downsample_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_downsampler | 24 |  |  |
| 0x18 | methods | downsample1_ptr[4] | 32 |  |  |
