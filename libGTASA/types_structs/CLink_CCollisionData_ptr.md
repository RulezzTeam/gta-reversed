# Struct `CLink<CCollisionData_*>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LinkList.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CCollisionData`](CCollisionData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | item | CCollisionData * | 8 |  |  |
| 0x8 | m_pPrev | CLink<CCollisionData_*> * | 8 |  |  |
| 0x10 | m_pNext | CLink<CCollisionData_*> * | 8 |  |  |
