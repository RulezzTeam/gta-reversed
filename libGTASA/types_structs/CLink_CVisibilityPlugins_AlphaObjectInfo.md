# Struct `CLink<CVisibilityPlugins::AlphaObjectInfo>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LinkList.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`AlphaObjectInfo`](AlphaObjectInfo.md) |
| `struct_field` | [`CLink<CVisibilityPlugins::AlphaObjectInfo>`](CLink_CVisibilityPlugins_AlphaObjectInfo.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CLink<CVisibilityPlugins::AlphaObjectInfo>`](CLink_CVisibilityPlugins_AlphaObjectInfo.md) |
| `struct_field` | [`CLinkList<CVisibilityPlugins::AlphaObjectInfo>`](CLinkList_CVisibilityPlugins_AlphaObjectInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | item | AlphaObjectInfo | 24 |  |  |
| 0x18 | m_pPrev | CLink<CVisibilityPlugins::AlphaObjectInfo> * | 8 |  |  |
| 0x20 | m_pNext | CLink<CVisibilityPlugins::AlphaObjectInfo> * | 8 |  |  |
