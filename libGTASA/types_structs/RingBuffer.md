# Struct `RingBuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcRing.c` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALubyte`](../types_typedefs/ALubyte.md) |
| `struct_field` | [`ALsizei`](../types_typedefs/ALsizei.md) |
| `struct_field` | [`ALint`](../types_typedefs/ALint.md) |
| `struct_field` | [`CRITICAL_SECTION`](../types_typedefs/CRITICAL_SECTION.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`CreateRingBuffer`](../types_funcdefs/CreateRingBuffer.md) |
| `param_type` | [`DestroyRingBuffer`](../types_funcdefs/DestroyRingBuffer.md) |
| `param_type` | [`ReadRingBuffer`](../types_funcdefs/ReadRingBuffer.md) |
| `param_type` | [`RingBufferSize`](../types_funcdefs/RingBufferSize.md) |
| `param_type` | [`WriteRingBuffer`](../types_funcdefs/WriteRingBuffer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | mem | ALubyte * | 8 |  |  |
| 0x8 | frame_size | ALsizei | 4 |  |  |
| 0xc | length | ALsizei | 4 |  |  |
| 0x10 | read_pos | ALint | 4 |  |  |
| 0x14 | write_pos | ALint | 4 |  |  |
| 0x18 | cs | CRITICAL_SECTION | 40 |  |  |
