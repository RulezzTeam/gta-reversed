# Struct `ListLink`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/List.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListLink`](ListLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |
| `struct_field` | [`CAnimBlendClumpData`](CAnimBlendClumpData.md) |
| `struct_field` | [`ListLink`](ListLink.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pNext | ListLink * | 8 |  |  |
| 0x8 | pPrev | ListLink * | 8 |  |  |
