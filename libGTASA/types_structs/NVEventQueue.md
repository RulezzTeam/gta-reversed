# Struct `NVEventQueue`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_event.cpp` |
| **Size** | 6312 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32_t`](../types_typedefs/int32_t_2.md) |
| `struct_field` | [`pthread_mutex_t`](pthread_mutex_t.md) |
| `struct_field` | [`NVEventSync`](NVEventSync.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`NVEventInsertNewest`](../types_funcdefs/NVEventInsertNewest.md) |
| `param_type` | [`scanForEvents`](../types_funcdefs/scanForEvents.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nextInsertIndex | int32_t | 4 |  |  |
| 0x4 | m_headIndex | int32_t | 4 |  |  |
| 0x8 | m_mutex | pthread_mutex_t | 40 |  |  |
| 0x30 | m_nativeSync | NVEventSync | 52 |  |  |
| 0x64 | m_javaSync | NVEventSync | 52 |  |  |
| 0x98 | m_waitEventTypes | int * | 8 |  |  |
| 0xa0 | m_waitEventTypeCount | int | 4 |  |  |
| 0xa4 | m_processingPause | bool | 1 |  |  |
| 0xa8 | m_events | NVEvent[256] | 6144 |  |  |
