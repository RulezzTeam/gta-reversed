# Struct `_cpinfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/winnls.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `UINT` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPCPINFO` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | MaxCharSize | UINT | 4 |  |  |
| 0x4 | DefaultChar | BYTE[2] | 2 |  |  |
| 0x6 | LeadByte | BYTE[12] | 12 |  |  |
