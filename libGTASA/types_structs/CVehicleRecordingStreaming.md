# Struct `CVehicleRecordingStreaming`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/record.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | FileNameNumber | Int32 | 4 |  |  |
| 0x8 | pRecordingData | UInt8 * | 8 |  |  |
| 0x10 | RecordingDataSize | Int32 | 4 |  |  |
| 0x14 | NumTimesUsed | UInt8 | 1 |  |  |
