# Struct `lconv`

| Property | Value |
| -------- | ----- |
| **Category** | `/crtdefs.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`threadlocaleinfostruct`](../threadlocaleinfostruct/threadlocaleinfostruct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | decimal_point | char * | 4 |  |  |
| 0x4 | thousands_sep | char * | 4 |  |  |
| 0x8 | grouping | char * | 4 |  |  |
| 0xc | int_curr_symbol | char * | 4 |  |  |
| 0x10 | currency_symbol | char * | 4 |  |  |
| 0x14 | mon_decimal_point | char * | 4 |  |  |
| 0x18 | mon_thousands_sep | char * | 4 |  |  |
| 0x1c | mon_grouping | char * | 4 |  |  |
| 0x20 | positive_sign | char * | 4 |  |  |
| 0x24 | negative_sign | char * | 4 |  |  |
| 0x28 | int_frac_digits | char | 1 |  |  |
| 0x29 | frac_digits | char | 1 |  |  |
| 0x2a | p_cs_precedes | char | 1 |  |  |
| 0x2b | p_sep_by_space | char | 1 |  |  |
| 0x2c | n_cs_precedes | char | 1 |  |  |
| 0x2d | n_sep_by_space | char | 1 |  |  |
| 0x2e | p_sign_posn | char | 1 |  |  |
| 0x2f | n_sign_posn | char | 1 |  |  |
| 0x30 | _W_decimal_point | wchar_t * | 4 |  |  |
| 0x34 | _W_thousands_sep | wchar_t * | 4 |  |  |
| 0x38 | _W_int_curr_symbol | wchar_t * | 4 |  |  |
| 0x3c | _W_currency_symbol | wchar_t * | 4 |  |  |
| 0x40 | _W_mon_decimal_point | wchar_t * | 4 |  |  |
| 0x44 | _W_mon_thousands_sep | wchar_t * | 4 |  |  |
| 0x48 | _W_positive_sign | wchar_t * | 4 |  |  |
| 0x4c | _W_negative_sign | wchar_t * | 4 |  |  |
