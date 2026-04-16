# Struct `SLInterfaceID_`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OpenSLES.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SLuint32`](../types_typedefs/SLuint32.md) |
| `struct_field` | [`SLuint16`](../types_typedefs/SLuint16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`SLInterfaceID`](../types_typedefs/SLInterfaceID.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | time_low | SLuint32 | 4 |  |  |
| 0x4 | time_mid | SLuint16 | 2 |  |  |
| 0x6 | time_hi_and_version | SLuint16 | 2 |  |  |
| 0x8 | clock_seq | SLuint16 | 2 |  |  |
| 0xa | node | SLuint8[6] | 6 |  |  |
