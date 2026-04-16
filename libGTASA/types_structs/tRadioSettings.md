# Struct `tRadioSettings`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AERadioTrackManager.h` |
| **Size** | 60 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAERadioTrackManager`](CAERadioTrackManager.md) |
| `param_type` | [`QueueUpTracksForStation`](../types_funcdefs/QueueUpTracksForStation.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | TrackIDs | Int32[5] | 20 |  |  |
| 0x14 | PlayingTrackID | Int32 | 4 |  |  |
| 0x18 | PreviousTrackID | Int32 | 4 |  |  |
| 0x1c | PlayTime | int | 4 |  |  |
| 0x20 | TrackLengthMs | Int32 | 4 |  |  |
| 0x24 | TrackFlags | char | 1 |  |  |
| 0x25 | StationID | Int8 | 1 |  |  |
| 0x26 | BassSetting | Int8 | 1 |  |  |
| 0x28 | BassFactor | float | 4 |  |  |
| 0x2c | TrackTypes | Int8[5] | 5 |  |  |
| 0x31 | PlayingTrackType | Int8 | 1 |  |  |
| 0x32 | PreviousTrackType | Int8 | 1 |  |  |
| 0x33 | MusicTrackIndices | Int8[5] | 5 |  |  |
| 0x38 | PlayingTrackMusicTrackIndex | Int8 | 1 |  |  |
| 0x39 | PreviousMusicTrackIndex | Int8 | 1 |  |  |
