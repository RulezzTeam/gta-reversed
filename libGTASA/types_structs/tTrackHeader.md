# Struct `tTrackHeader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEMP3TrackLoader.h` |
| **Size** | 8068 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEDataStream`](CAEDataStream.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | BeatInfoList | tBeatInfoBeat[1000] | 8000 |  |  |
| 0x1f40 | Streams | tStream[8] | 64 |  |  |
| 0x1f80 | NumStreams | short | 2 |  |  |
