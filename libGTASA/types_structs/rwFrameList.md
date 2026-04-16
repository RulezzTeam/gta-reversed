# Struct `rwFrameList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babinfrm.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwFrame`](RwFrame.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpClumpStreamWriteStatus`](RpClumpStreamWriteStatus.md) |
| `return_type` | [`_rwFrameListDeinitialize`](../types_funcdefs/rwFrameListDeinitialize.md) |
| `param_type` | [`_rwFrameListDeinitialize`](../types_funcdefs/rwFrameListDeinitialize.md) |
| `param_type` | [`_rwFrameListFindFrame`](../types_funcdefs/rwFrameListFindFrame.md) |
| `return_type` | [`_rwFrameListInitialize`](../types_funcdefs/rwFrameListInitialize.md) |
| `param_type` | [`_rwFrameListInitialize`](../types_funcdefs/rwFrameListInitialize.md) |
| `param_type` | [`_rwFrameListStreamGetSize`](../types_funcdefs/rwFrameListStreamGetSize.md) |
| `return_type` | [`_rwFrameListStreamRead`](../types_funcdefs/rwFrameListStreamRead.md) |
| `param_type` | [`_rwFrameListStreamRead`](../types_funcdefs/rwFrameListStreamRead.md) |
| `return_type` | [`_rwFrameListStreamWrite`](../types_funcdefs/rwFrameListStreamWrite.md) |
| `param_type` | [`_rwFrameListStreamWrite`](../types_funcdefs/rwFrameListStreamWrite.md) |
| `param_type` | [`ClumpAtomicGtaStreamRead`](../types_funcdefs/ClumpAtomicGtaStreamRead.md) |
| `param_type` | [`ClumpAtomicStreamRead`](../types_funcdefs/ClumpAtomicStreamRead.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | frames | RwFrame * * | 8 |  |  |
| 0x8 | numFrames | RwInt32 | 4 |  |  |
