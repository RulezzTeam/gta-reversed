# Struct `CEventHandlerHistory`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/EventHandler.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventHandlerHistory::CEventHandlerHistory` |

Related class-like documentation: [`CEventHandlerHistory`](CEventHandlerHistory.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTask`](CTask.md) |  |
| `composes` | → | [`CEvent`](CEvent.md) |  |
| `composes` | ← | [`CEventHandler`](CEventHandler.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsRespondingToEvent` | `0x325340` | No | [`function doc`](../functions/CEventHandlerHistory_IsRespondingToEvent_0x325340.md) |
| `GetCurrentEvent` | `0x3277c0` | No | [`function doc`](../functions/CEventHandlerHistory_GetCurrentEvent_0x3277c0.md) |
| `ClearAllEvents` | `0x32db90` | No | [`function doc`](../functions/CEventHandlerHistory_ClearAllEvents_0x32db90.md) |
| `~CEventHandlerHistory` | `0x5500d0` | No | [`function doc`](../functions/CEventHandlerHistory_dtor_CEventHandlerHistory_0x5500d0.md) |
| `Flush` | `0x550134` | No | [`function doc`](../functions/CEventHandlerHistory_Flush_0x550134.md) |
| `ClearAllEvents` | `0x550198` | No | [`function doc`](../functions/CEventHandlerHistory_ClearAllEvents_0x550198.md) |
| `IsRespondingToEvent` | `0x5501e4` | No | [`function doc`](../functions/CEventHandlerHistory_IsRespondingToEvent_0x5501e4.md) |
| `StoreActiveEvent` | `0x550280` | No | [`function doc`](../functions/CEventHandlerHistory_StoreActiveEvent_0x550280.md) |
| `TickStoredEvent` | `0x5502d4` | No | [`function doc`](../functions/CEventHandlerHistory_TickStoredEvent_0x5502d4.md) |
| `RecordCurrentEvent` | `0x5502f4` | No | [`function doc`](../functions/CEventHandlerHistory_RecordCurrentEvent_0x5502f4.md) |
| `ClearTempEvent` | `0x550474` | No | [`function doc`](../functions/CEventHandlerHistory_ClearTempEvent_0x550474.md) |
| `ClearNonTempEvent` | `0x5504a8` | No | [`function doc`](../functions/CEventHandlerHistory_ClearNonTempEvent_0x5504a8.md) |
| `GetCurrentEventPriority` | `0x5504dc` | No | [`function doc`](../functions/CEventHandlerHistory_GetCurrentEventPriority_0x5504dc.md) |
| `GetCurrentEvent` | `0x550504` | No | [`function doc`](../functions/CEventHandlerHistory_GetCurrentEvent_0x550504.md) |
| `GetStoredActiveEvent` | `0x55051c` | No | [`function doc`](../functions/CEventHandlerHistory_GetStoredActiveEvent_0x55051c.md) |
| `TakesPriorityOverCurrentEvent` | `0x550524` | No | [`function doc`](../functions/CEventHandlerHistory_TakesPriorityOverCurrentEvent_0x550524.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTask`](CTask.md) |
| `struct_field` | [`CEvent`](CEvent.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventHandler`](CEventHandler.md) |
| `param_type` | [`ClearAllEvents`](../types_funcdefs/ClearAllEvents.md) |
| `param_type` | [`ClearNonTempEvent`](../types_funcdefs/ClearNonTempEvent.md) |
| `param_type` | [`ClearTempEvent`](../types_funcdefs/ClearTempEvent.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`GetCurrentEvent`](../types_funcdefs/GetCurrentEvent.md) |
| `param_type` | [`GetCurrentEventPriority`](../types_funcdefs/GetCurrentEventPriority.md) |
| `param_type` | [`GetStoredActiveEvent`](../types_funcdefs/GetStoredActiveEvent.md) |
| `param_type` | [`IsRespondingToEvent`](../types_funcdefs/IsRespondingToEvent.md) |
| `param_type` | [`RecordCurrentEvent`](../types_funcdefs/RecordCurrentEvent.md) |
| `param_type` | [`StoreActiveEvent`](../types_funcdefs/StoreActiveEvent.md) |
| `param_type` | [`TakesPriorityOverCurrentEvent`](../types_funcdefs/TakesPriorityOverCurrentEvent.md) |
| `param_type` | [`TickStoredEvent`](../types_funcdefs/TickStoredEvent.md) |
| `param_type` | [`~CEventHandlerHistory`](../types_funcdefs/dtor_CEventHandlerHistory.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pAbortedTask | CTask * | 8 |  |  |
| 0x8 | m_pCurrentEventActive | CEvent * | 8 |  |  |
| 0x10 | m_pCurrentEventPassive | CEvent * | 8 |  |  |
| 0x18 | m_pStoredEventActive | CEvent * | 8 |  |  |
| 0x20 | m_storeTimer | CTaskTimer | 12 |  |  |
