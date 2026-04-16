# Struct `CPathNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pathfind.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPathNode`](CPathNode.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CNodeAddress`](CNodeAddress.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPathNode`](CPathNode.md) |
| `param_type` | [`AddNodeToList`](../types_funcdefs/AddNodeToList.md) |
| `param_type` | [`CalcDistToAnyConnectingLinks`](../types_funcdefs/CalcDistToAnyConnectingLinks.md) |
| `param_type` | [`CountNeighboursToBeSwitchedOff`](../types_funcdefs/CountNeighboursToBeSwitchedOff.md) |
| `param_type` | [`RemoveNodeFromList`](../types_funcdefs/RemoveNodeFromList.md) |
| `param_type` | [`SwapEndianness<CPathNode>`](../types_funcdefs/SwapEndianness_CPathNode.md) |
| `param_type` | [`SwitchOffNodeAndNeighbours`](../types_funcdefs/SwitchOffNodeAndNeighbours.md) |
| `param_type` | [`ThisNodeHasToBeSwitchedOff`](../types_funcdefs/ThisNodeHasToBeSwitchedOff.md) |
| `param_type` | [`ThisNodeWillLeadIntoADeadEnd`](../types_funcdefs/ThisNodeWillLeadIntoADeadEnd.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pNext | CPathNode * | 8 |  |  |
| 0x8 | pPrevious | CPathNode * | 8 |  |  |
| 0x10 | CoorsX | Int16 | 2 |  |  |
| 0x12 | CoorsY | Int16 | 2 |  |  |
| 0x14 | CoorsZ | Int16 | 2 |  |  |
| 0x16 | DistanceToTarget | Int16 | 2 |  |  |
| 0x18 | IndexAdjacentNodes | Int16 | 2 |  |  |
| 0x1a | Address | CNodeAddress | 4 |  |  |
| 0x1e | Width | UInt8 | 1 |  |  |
| 0x1f | Group | UInt8 | 1 |  |  |
| 0x20 | NumberAdjNodes | UInt8:4 | 1 | bitfield[None+None] |  |
| 0x20 | OnDeadEnd | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x20 | RoadBlock | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x20 | SwitchedOff | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x20 | WaterNode | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x21 | AlreadyFound | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x21 | DontWanderHere | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x21 | Dummy | UInt8:2 | 1 | bitfield[None+None] |  |
| 0x21 | InteriorNode | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x21 | Speed | UInt8:2 | 1 | bitfield[None+None] |  |
| 0x21 | SwitchedOffOriginal | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x22 | Density | UInt8:4 | 1 | bitfield[None+None] |  |
| 0x22 | SpecialFunction | UInt8:4 | 1 | bitfield[None+None] |  |
