# Struct `CCarPathLink`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pathfind.h` |
| **Size** | 14 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCarPathLink::CCarPathLink` |

Related class-like documentation: [`CCarPathLink`](CCarPathLink.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `OneWayLaneOffset` | `0x331670` | No | [`function doc`](../functions/CCarPathLink_OneWayLaneOffset_0x331670.md) |
| `OneWayLaneOffset` | `0x4e0074` | No | [`function doc`](../functions/CCarPathLink_OneWayLaneOffset_0x4e0074.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CNodeAddress`](CNodeAddress.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`OneWayLaneOffset`](../types_funcdefs/OneWayLaneOffset.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CoorsX | Int16 | 2 |  |  |
| 0x2 | CoorsY | Int16 | 2 |  |  |
| 0x4 | Node1 | CNodeAddress | 4 |  |  |
| 0x8 | DirXb | Int8 | 1 |  |  |
| 0x9 | DirYb | Int8 | 1 |  |  |
| 0xa | Width | UInt8 | 1 |  |  |
| 0xb | Dummy1 | UInt8:1 | 1 | bitfield[None+None] |  |
| 0xb | LanesFro | UInt8:3 | 1 | bitfield[None+None] |  |
| 0xb | LanesTo | UInt8:3 | 1 | bitfield[None+None] |  |
| 0xb | TrafficLightsNode1HasMoreNeighbours | UInt8:1 | 1 | bitfield[None+None] |  |
| 0xc | BridgeLights | UInt8:1 | 1 | bitfield[None+None] |  |
| 0xc | TrafficLightsCycle | UInt8:2 | 1 | bitfield[None+None] |  |
