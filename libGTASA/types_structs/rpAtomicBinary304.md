# Struct `rpAtomicBinary304`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ClumpLoad.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`_rpAtomicBinary304`](../types_typedefs/rpAtomicBinary304.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | frameIndex | RwInt32 | 4 |  |  |
| 0x4 | geomIndex | RwInt32 | 4 |  |  |
| 0x8 | flags | RwInt32 | 4 |  |  |
| 0xc | unused | RwInt32 | 4 |  |  |
