# Struct `sRadarTraceSerialize`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Arch64Serialize.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`fakePtr`](../types_typedefs/fakePtr.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CopyFromRadarTraceSerialize`](../types_funcdefs/CopyFromRadarTraceSerialize.md) |
| `param_type` | [`CopyToRadarTraceSerialize`](../types_funcdefs/CopyToRadarTraceSerialize.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nColour | UInt32 | 4 |  |  |
| 0x4 | PoolIndex | int32 | 4 |  |  |
| 0x8 | position | CVector | 12 |  |  |
| 0x14 | ReferenceIndex | UInt16 | 2 |  |  |
| 0x18 | fBlipMarkerScale | float | 4 |  |  |
| 0x1c | nBlipScale | int16 | 2 |  |  |
| 0x20 | pEntryExit | fakePtr | 4 |  |  |
| 0x24 | nBlipSprite | Int8 | 1 |  |  |
| 0x25 | bBlipFade | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x25 | bBlipRemain | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x25 | bBright | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x25 | bFriendly | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x25 | bShortRange | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x25 | bTrackingBlip | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x25 | nCoordBlipAppearance | UInt8:2 | 1 | bitfield[None+None] |  |
| 0x26 | BlipType | UInt8:4 | 1 | bitfield[None+None] |  |
| 0x26 | nBlipDisplayFlag | UInt8:2 | 1 | bitfield[None+None] |  |
