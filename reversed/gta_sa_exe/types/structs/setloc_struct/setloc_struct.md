# Struct `setloc_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/mtdll.h` |
| **Size** | 764 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `BOOL` |
| `struct_field` | `UINT` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `_setloc_struct` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pchLanguage | wchar_t * | 4 |  |  |
| 0x4 | pchCountry | wchar_t * | 4 |  |  |
| 0x8 | iLocState | int | 4 |  |  |
| 0xc | iPrimaryLen | int | 4 |  |  |
| 0x10 | bAbbrevLanguage | BOOL | 4 |  |  |
| 0x14 | bAbbrevCountry | BOOL | 4 |  |  |
| 0x18 | _cachecp | UINT | 4 |  |  |
| 0x1c | _cachein | wchar_t[131] | 262 |  |  |
| 0x122 | _cacheout | wchar_t[131] | 262 |  |  |
| 0x228 | _Loc_c | _is_ctype_compatible[5] | 40 |  |  |
| 0x250 | _cacheLocaleName | wchar_t[85] | 170 |  |  |
