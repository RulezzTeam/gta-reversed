# Struct `CPtrNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PtrList.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPtrNode`](CPtrNode.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPtrList`](CPtrList.md) |
| `struct_field` | [`CPtrNode`](CPtrNode.md) |
| `struct_field` | [`CPtrNodeDoubleLink`](CPtrNodeDoubleLink.md) |
| `struct_field` | [`CPtrNodeSingleLink`](CPtrNodeSingleLink.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pVoid | void * | 8 |  |  |
| 0x8 | m_pNext | CPtrNode * | 8 |  |  |
