# Struct `COccluder`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/occlusion.h` |
| **Size** | 18 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `COccluder::COccluder` |

Related class-like documentation: [`COccluder`](COccluder.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `NearCamera` | `0x7d3754` | No | [`function doc`](../functions/COccluder_NearCamera_0x7d3754.md) |
| `ProcessOneOccluder` | `0x7d37fc` | No | [`function doc`](../functions/COccluder_ProcessOneOccluder_0x7d37fc.md) |
| `ProcessLineSegment` | `0x7d4658` | No | [`function doc`](../functions/COccluder_ProcessLineSegment_0x7d4658.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`NearCamera`](../types_funcdefs/NearCamera.md) |
| `param_type` | [`ProcessLineSegment`](../types_funcdefs/ProcessLineSegment.md) |
| `param_type` | [`ProcessOneOccluder`](../types_funcdefs/ProcessOneOccluder.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | iCenterX | Int16 | 2 |  |  |
| 0x2 | iCenterY | Int16 | 2 |  |  |
| 0x4 | iCenterZ | Int16 | 2 |  |  |
| 0x6 | iLength | Int16 | 2 |  |  |
| 0x8 | iWidth | Int16 | 2 |  |  |
| 0xa | iHeight | Int16 | 2 |  |  |
| 0xc | iRotZ | UInt8 | 1 |  |  |
| 0xd | iRotY | UInt8 | 1 |  |  |
| 0xe | iRotX | UInt8 | 1 |  |  |
| 0x10 | NextInList | Int16:15 | 2 | bitfield[None+None] |  |
| 0x11 | bDontStream | Int16:1 | 1 | bitfield[None+None] |  |
