# Struct `ALbufferlistitem`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alSource.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALbuffer`](ALbuffer.md) |
| `struct_field` | [`ALbufferlistitem`](ALbufferlistitem.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALbufferlistitem`](ALbufferlistitem.md) |
| `struct_field` | [`ALsource`](ALsource.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | buffer | ALbuffer * | 8 |  |  |
| 0x8 | next | ALbufferlistitem * | 8 |  |  |
| 0x10 | prev | ALbufferlistitem * | 8 |  |  |
