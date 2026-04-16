# Struct `NVEventSync`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_event.cpp` |
| **Size** | 52 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`pthread_cond_t`](pthread_cond_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`NVEventQueue`](NVEventQueue.md) |
| `typedef_base` | [`NVEventSem`](../types_typedefs/NVEventSem.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_cond | pthread_cond_t | 48 |  |  |
| 0x30 | m_block | bool | 1 |  |  |
