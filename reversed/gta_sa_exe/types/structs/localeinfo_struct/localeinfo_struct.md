# Struct `localeinfo_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/crtdefs.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `pthreadlocinfo` |
| `struct_field` | `pthreadmbcinfo` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `_locale_t` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | locinfo | pthreadlocinfo | 4 |  |  |
| 0x4 | mbcinfo | pthreadmbcinfo | 4 |  |  |
