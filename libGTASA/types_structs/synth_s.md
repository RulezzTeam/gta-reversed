# Struct `synth_s`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/synths.h` |
| **Size** | 512 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_handle_struct`](mpg123_handle_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | plain | func_synth[4][4] | 128 |  |  |
| 0x80 | stereo | func_synth_stereo[4][4] | 128 |  |  |
| 0x100 | mono2stereo | func_synth_mono[4][4] | 128 |  |  |
| 0x180 | mono | func_synth_mono[4][4] | 128 |  |  |
