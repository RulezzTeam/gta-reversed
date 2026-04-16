# Struct `ALlistener`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alListener.h` |
| **Size** | 132 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`anon_struct_76_2_d747c021_for_Params`](anon_struct_76_2_d747c021_for_Params.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALCcontext_struct`](ALCcontext_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Position | ALfloat[3] | 12 |  |  |
| 0xc | Velocity | ALfloat[3] | 12 |  |  |
| 0x18 | Forward | ALfloat[3] | 12 |  |  |
| 0x24 | Up | ALfloat[3] | 12 |  |  |
| 0x30 | Gain | ALfloat | 4 |  |  |
| 0x34 | MetersPerUnit | ALfloat | 4 |  |  |
| 0x38 | Params | anon_struct_76_2_d747c021_for_Params | 76 |  |  |
