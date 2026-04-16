# Struct `CTrainNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/train.h` |
| **Size** | 10 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTrainNode::CTrainNode` |

Related class-like documentation: [`CTrainNode`](CTrainNode.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetLightingFromCollision` | `0x79fd30` | No | [`function doc`](../functions/CTrainNode_GetLightingFromCollision_0x79fd30.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetLightingFromCollision`](../types_funcdefs/GetLightingFromCollision.md) |
| `param_type` | [`ReadAndInterpretTrackFile`](../types_funcdefs/ReadAndInterpretTrackFile.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CoorX | Int16 | 2 |  |  |
| 0x2 | CoorY | Int16 | 2 |  |  |
| 0x4 | CoorZ | Int16 | 2 |  |  |
| 0x6 | LengthFromStart | UInt16 | 2 |  |  |
| 0x8 | lighting | uint8 | 1 |  |  |
| 0x9 | bLightingHasBeenCalculated | bool | 1 |  |  |
