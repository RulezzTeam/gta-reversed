# Struct `CStreamingInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Streaming.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CStreamingInfo::CStreamingInfo` |

Related class-like documentation: [`CStreamingInfo`](CStreamingInfo.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetCdPosnAndSize` | `0x31f710` | No | [`function doc`](../functions/CStreamingInfo_SetCdPosnAndSize_0x31f710.md) |
| `Init` | `0x32dc30` | No | [`function doc`](../functions/CStreamingInfo_Init_0x32dc30.md) |
| `GetCdPosnAndSize` | `0x32f3d0` | No | [`function doc`](../functions/CStreamingInfo_GetCdPosnAndSize_0x32f3d0.md) |
| `Init` | `0x491114` | No | [`function doc`](../functions/CStreamingInfo_Init_0x491114.md) |
| `AddToList` | `0x491130` | No | [`function doc`](../functions/CStreamingInfo_AddToList_0x491130.md) |
| `RemoveFromList` | `0x491184` | No | [`function doc`](../functions/CStreamingInfo_RemoveFromList_0x491184.md) |
| `GetNext` | `0x4911c8` | No | [`function doc`](../functions/CStreamingInfo_GetNext_0x4911c8.md) |
| `GetPrev` | `0x4911f8` | No | [`function doc`](../functions/CStreamingInfo_GetPrev_0x4911f8.md) |
| `SetNext` | `0x491228` | No | [`function doc`](../functions/CStreamingInfo_SetNext_0x491228.md) |
| `SetPrev` | `0x491260` | No | [`function doc`](../functions/CStreamingInfo_SetPrev_0x491260.md) |
| `InList` | `0x491298` | No | [`function doc`](../functions/CStreamingInfo_InList_0x491298.md) |
| `GetCdPosn` | `0x4912a8` | No | [`function doc`](../functions/CStreamingInfo_GetCdPosn_0x4912a8.md) |
| `GetCdSize` | `0x4912cc` | No | [`function doc`](../functions/CStreamingInfo_GetCdSize_0x4912cc.md) |
| `GetCdPosnAndSize` | `0x4912d4` | No | [`function doc`](../functions/CStreamingInfo_GetCdPosnAndSize_0x4912d4.md) |
| `SetCdPosnAndSize` | `0x491318` | No | [`function doc`](../functions/CStreamingInfo_SetCdPosnAndSize_0x491318.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddToList`](../types_funcdefs/AddToList.md) |
| `param_type` | [`GetCdPosn`](../types_funcdefs/GetCdPosn.md) |
| `param_type` | [`GetCdPosnAndSize`](../types_funcdefs/GetCdPosnAndSize.md) |
| `param_type` | [`GetCdSize`](../types_funcdefs/GetCdSize.md) |
| `return_type` | [`GetNext`](../types_funcdefs/GetNext.md) |
| `param_type` | [`GetNext`](../types_funcdefs/GetNext.md) |
| `return_type` | [`GetPrev`](../types_funcdefs/GetPrev.md) |
| `param_type` | [`GetPrev`](../types_funcdefs/GetPrev.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`InList`](../types_funcdefs/InList.md) |
| `param_type` | [`RemoveFromList`](../types_funcdefs/RemoveFromList.md) |
| `param_type` | [`SetCdPosnAndSize`](../types_funcdefs/SetCdPosnAndSize.md) |
| `param_type` | [`SetNext`](../types_funcdefs/SetNext.md) |
| `param_type` | [`SetPrev`](../types_funcdefs/SetPrev.md) |
| `param_type` | [`SortRequests`](../types_funcdefs/SortRequests.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nextIndex | int16 | 2 |  |  |
| 0x2 | m_prevIndex | int16 | 2 |  |  |
| 0x4 | m_nextModelOnCd | int16 | 2 |  |  |
| 0x6 | m_flags | uint8 | 1 |  |  |
| 0x7 | m_image | uint8 | 1 |  |  |
| 0x8 | m_cdPosn | uint32 | 4 |  |  |
| 0xc | m_cdSize | uint32 | 4 |  |  |
| 0x10 | m_status | uint8 | 1 |  |  |
