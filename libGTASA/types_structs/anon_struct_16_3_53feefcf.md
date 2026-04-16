# Struct `anon_struct_16_3_53feefcf`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alSource.h/ALsource` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALeffectslot`](ALeffectslot.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Slot | ALeffectslot * | 8 |  |  |
| 0x8 | Gain | ALfloat | 4 |  |  |
| 0xc | GainHF | ALfloat | 4 |  |  |
