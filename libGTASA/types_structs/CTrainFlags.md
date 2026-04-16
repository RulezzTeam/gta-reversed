# Struct `CTrainFlags`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Train.h/CTrain` |
| **Size** | 2 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTrain`](CTrain.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bAtStation | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bCaboose | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bDirection | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bDoorsReady | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bEngine | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bMissionTrain | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bPassengersCanBoard | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | bStopForStations | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bDerailed | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bHasPassengerCarriages | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1 | bIsForcedToSlowDown | UInt8:1 | 1 | bitfield[None+None] |  |
