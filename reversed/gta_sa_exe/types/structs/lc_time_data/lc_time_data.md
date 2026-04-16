# Struct `__lc_time_data`

| Property | Value |
| -------- | ----- |
| **Category** | `/crtdefs.h` |
| **Size** | 356 bytes |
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
| 0x0 | wday_abbr | char *[7] | 28 |  |  |
| 0x1c | wday | char *[7] | 28 |  |  |
| 0x38 | month_abbr | char *[12] | 48 |  |  |
| 0x68 | month | char *[12] | 48 |  |  |
| 0x98 | ampm | char *[2] | 8 |  |  |
| 0xa0 | ww_sdatefmt | char * | 4 |  |  |
| 0xa4 | ww_ldatefmt | char * | 4 |  |  |
| 0xa8 | ww_timefmt | char * | 4 |  |  |
| 0xac | ww_caltype | int | 4 |  |  |
| 0xb0 | refcount | int | 4 |  |  |
| 0xb4 | _W_wday_abbr | wchar_t *[7] | 28 |  |  |
| 0xd0 | _W_wday | wchar_t *[7] | 28 |  |  |
| 0xec | _W_month_abbr | wchar_t *[12] | 48 |  |  |
| 0x11c | _W_month | wchar_t *[12] | 48 |  |  |
| 0x14c | _W_ampm | wchar_t *[2] | 8 |  |  |
| 0x154 | _W_ww_sdatefmt | wchar_t * | 4 |  |  |
| 0x158 | _W_ww_ldatefmt | wchar_t * | 4 |  |  |
| 0x15c | _W_ww_timefmt | wchar_t * | 4 |  |  |
| 0x160 | _W_ww_locale_name | wchar_t * | 4 |  |  |
