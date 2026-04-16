# Struct `_strflt`

| Property | Value |
| -------- | ----- |
| **Category** | `/fltintrn.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `STRFLT` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | sign | int | 4 |  |  |
| 0x4 | decpt | int | 4 |  |  |
| 0x8 | flag | int | 4 |  |  |
| 0xc | mantissa | char * | 4 |  |  |
