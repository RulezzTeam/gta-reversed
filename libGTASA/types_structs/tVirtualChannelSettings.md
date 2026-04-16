# Struct `tVirtualChannelSettings`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/IOPAudioRPC.h` |
| **Size** | 1200 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEAudioHardware`](CAEAudioHardware.md) |
| `param_type` | [`UpdateVirtualChannels`](../types_funcdefs/UpdateVirtualChannels.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | BankSlotIDs | short[300] | 600 |  |  |
| 0x258 | SoundIDs | short[300] | 600 |  |  |
