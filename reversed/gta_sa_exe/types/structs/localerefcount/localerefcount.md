# Struct `localerefcount`

| Property | Value |
| -------- | ----- |
| **Category** | `/crtdefs.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `locrefcount` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | locale | char * | 4 |  |  |
| 0x4 | wlocale | wchar_t * | 4 |  |  |
| 0x8 | refcount | int * | 4 |  |  |
| 0xc | wrefcount | int * | 4 |  |  |
