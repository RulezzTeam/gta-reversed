# Struct `StreamChannel`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/streaming.h/CStreaming` |
| **Size** | 152 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Status`](../types_enums/Status.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | currentLoading | int32[16] | 64 |  |  |
| 0x40 | bufferOffset | int32[16] | 64 |  |  |
| 0x80 | status | Status | 4 |  |  |
| 0x84 | loadTime | int32 | 4 |  |  |
| 0x88 | loadStart | int32 | 4 |  |  |
| 0x8c | loadSize | int32 | 4 |  |  |
| 0x90 | attempts | int32 | 4 |  |  |
| 0x94 | error | int32 | 4 |  |  |
