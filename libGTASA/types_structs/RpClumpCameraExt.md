# Struct `RpClumpCameraExt`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baclump.cpp` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpClump`](RpClump.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | clump | RpClump * | 8 |  |  |
| 0x8 | inClumpLink | RwLLLink | 16 |  |  |
