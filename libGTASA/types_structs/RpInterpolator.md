# Struct `RpInterpolator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baclump.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwInt16`](../types_typedefs/RwInt16.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flags | RwInt32 | 4 |  |  |
| 0x4 | startMorphTarget | RwInt16 | 2 |  |  |
| 0x6 | endMorphTarget | RwInt16 | 2 |  |  |
| 0x8 | time | RwReal | 4 |  |  |
| 0xc | recipTime | RwReal | 4 |  |  |
| 0x10 | position | RwReal | 4 |  |  |
