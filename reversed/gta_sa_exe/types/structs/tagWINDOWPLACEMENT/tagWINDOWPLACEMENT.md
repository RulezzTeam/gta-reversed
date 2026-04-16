# Struct `tagWINDOWPLACEMENT`

| Property | Value |
| -------- | ----- |
| **Category** | `/winuser.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `UINT` |
| `struct_field` | `POINT` |
| `struct_field` | `RECT` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `WINDOWPLACEMENT` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | length | UINT | 4 |  |  |
| 0x4 | flags | UINT | 4 |  |  |
| 0x8 | showCmd | UINT | 4 |  |  |
| 0xc | ptMinPosition | POINT | 8 |  |  |
| 0x14 | ptMaxPosition | POINT | 8 |  |  |
| 0x1c | rcNormalPosition | RECT | 16 |  |  |
