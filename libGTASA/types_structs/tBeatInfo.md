# Struct `tBeatInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/IOPAudioRPC.h` |
| **Size** | 172 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEAudioHardware`](CAEAudioHardware.md) |
| `struct_field` | [`CAudioEngine`](CAudioEngine.md) |
| `param_type` | [`GetBeatInfo`](../types_funcdefs/GetBeatInfo.md) |
| `return_type` | [`GetBeatInfo`](../types_funcdefs/GetBeatInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | BeatWindow | tBeatInfoBeat[20] | 160 |  |  |
| 0xa0 | bBeatInfoPresent | int | 4 |  |  |
| 0xa4 | BeatTypeThisFrame | int | 4 |  |  |
| 0xa8 | BeatNumber | int | 4 |  |  |
