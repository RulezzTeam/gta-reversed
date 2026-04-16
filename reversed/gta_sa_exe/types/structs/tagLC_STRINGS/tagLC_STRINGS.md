# Struct `tagLC_STRINGS`

| Property | Value |
| -------- | ----- |
| **Category** | `/setlocal.h` |
| **Size** | 458 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPLC_STRINGS` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | szLanguage | wchar_t[64] | 128 |  |  |
| 0x80 | szCountry | wchar_t[64] | 128 |  |  |
| 0x100 | szCodePage | wchar_t[16] | 32 |  |  |
| 0x120 | szLocaleName | wchar_t[85] | 170 |  |  |
