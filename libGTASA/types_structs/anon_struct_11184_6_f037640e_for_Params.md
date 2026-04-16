# Struct `anon_struct_11184_6_f037640e_for_Params`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alSource.h/ALsource` |
| **Size** | 11184 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ResamplerFunc`](../types_typedefs/ResamplerFunc.md) |
| `struct_field` | [`DryMixerFunc`](../types_typedefs/DryMixerFunc.md) |
| `struct_field` | [`WetMixerFunc`](../types_typedefs/WetMixerFunc.md) |
| `struct_field` | [`ALint`](../types_typedefs/ALint.md) |
| `struct_field` | [`DirectParams`](DirectParams.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALsource`](ALsource.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Resample | ResamplerFunc | 8 |  |  |
| 0x8 | DryMix | DryMixerFunc | 8 |  |  |
| 0x10 | WetMix | WetMixerFunc | 8 |  |  |
| 0x18 | Step | ALint | 4 |  |  |
| 0x1c | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x20 | Direct | DirectParams | 10800 |  |  |
| 0x2a50 | Send | SendParams[4] | 352 |  |  |
