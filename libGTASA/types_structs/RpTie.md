# Struct `RpTie`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baclump.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_rpTieDestroy`](../types_funcdefs/rpTieDestroy.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | lAtomicInWorldSector | RwLLLink | 16 |  |  |
| 0x10 | apAtom | RpAtomic * | 8 |  |  |
| 0x18 | lWorldSectorInAtomic | RwLLLink | 16 |  |  |
| 0x28 | worldSector | RpWorldSector * | 8 |  |  |
