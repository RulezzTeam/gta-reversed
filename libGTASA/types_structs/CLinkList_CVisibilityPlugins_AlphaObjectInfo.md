# Struct `CLinkList<CVisibilityPlugins::AlphaObjectInfo>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LinkList.h` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CLink<CVisibilityPlugins::AlphaObjectInfo>`](CLink_CVisibilityPlugins_AlphaObjectInfo.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`RenderOrderedList`](../types_funcdefs/RenderOrderedList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_firstLink | CLink<CVisibilityPlugins::AlphaObjectInfo> | 40 |  |  |
| 0x28 | m_lastLink | CLink<CVisibilityPlugins::AlphaObjectInfo> | 40 |  |  |
| 0x50 | m_firstFreeLink | CLink<CVisibilityPlugins::AlphaObjectInfo> | 40 |  |  |
| 0x78 | m_lastFreeLink | CLink<CVisibilityPlugins::AlphaObjectInfo> | 40 |  |  |
| 0xa0 | m_pStore | CLink<CVisibilityPlugins::AlphaObjectInfo> * | 8 |  |  |
