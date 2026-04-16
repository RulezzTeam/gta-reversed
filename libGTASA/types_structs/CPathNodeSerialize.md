# Struct `CPathNodeSerialize`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Arch64Serialize.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`fakePtr`](../types_typedefs/fakePtr.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CNodeAddress`](CNodeAddress.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pNext | fakePtr | 4 |  |  |
| 0x4 | pPrevious | fakePtr | 4 |  |  |
| 0x8 | CoorsX | Int16 | 2 |  |  |
| 0xa | CoorsY | Int16 | 2 |  |  |
| 0xc | CoorsZ | Int16 | 2 |  |  |
| 0xe | DistanceToTarget | Int16 | 2 |  |  |
| 0x10 | IndexAdjacentNodes | Int16 | 2 |  |  |
| 0x12 | Address | CNodeAddress | 4 |  |  |
| 0x16 | Width | UInt8 | 1 |  |  |
| 0x17 | Group | UInt8 | 1 |  |  |
| 0x18 | NumberAdjNodes | UInt8:4 | 1 | bitfield[None+None] |  |
| 0x18 | OnDeadEnd | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x18 | RoadBlock | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x18 | SwitchedOff | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x18 | WaterNode | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x19 | AlreadyFound | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x19 | DontWanderHere | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x19 | Dummy | UInt8:2 | 1 | bitfield[None+None] |  |
| 0x19 | InteriorNode | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x19 | Speed | UInt8:2 | 1 | bitfield[None+None] |  |
| 0x19 | SwitchedOffOriginal | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1a | Density | UInt8:4 | 1 | bitfield[None+None] |  |
| 0x1a | SpecialFunction | UInt8:4 | 1 | bitfield[None+None] |  |
