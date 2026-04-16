# Struct `tagRECT`

| Property | Value |
| -------- | ----- |
| **Category** | `/WinDef.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `LONG` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPRECT` |
| `typedef_base` | `RECT` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | left | LONG | 4 |  |  |
| 0x4 | top | LONG | 4 |  |  |
| 0x8 | right | LONG | 4 |  |  |
| 0xc | bottom | LONG | 4 |  |  |
