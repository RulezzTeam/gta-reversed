# Struct `tAmbienceSettings`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEAmbienceTrackManager.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEAmbienceTrackManager`](CAEAmbienceTrackManager.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | TrackID | Int32 | 4 |  |  |
| 0x4 | PlayingTrackID | Int32 | 4 |  |  |
| 0x8 | TrackFlags | char | 1 |  |  |
