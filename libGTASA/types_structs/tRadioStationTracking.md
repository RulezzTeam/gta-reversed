# Struct `tRadioStationTracking`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AERadioTrackManager.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | TrackingPeriodsMs | Int32[3] | 12 |  |  |
| 0xc | GameTimeWhenStartedMs | Int32 | 4 |  |  |
| 0x10 | GameTimeWhenStoppedMs | Int32 | 4 |  |  |
| 0x14 | OldPlayTimeMs | Int32 | 4 |  |  |
| 0x18 | OldTrackIDs | Int32[3] | 12 |  |  |
| 0x24 | OldTrackTypes | Int8[3] | 3 |  |  |
| 0x27 | GameClockDaysWhenStopped | Int8 | 1 |  |  |
| 0x28 | GameClockHoursWhenStopped | Int8 | 1 |  |  |
