# Struct `threadlocaleinfostruct`

| Property | Value |
| -------- | ----- |
| **Category** | `/crtdefs.h` |
| **Size** | 184 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`lconv`](../lconv/lconv.md) |
| `struct_field` | [`__lc_time_data`](../lc_time_data/lc_time_data.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `pthreadlocinfo` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | refcount | int | 4 |  |  |
| 0x4 | lc_codepage | uint | 4 |  |  |
| 0x8 | lc_collate_cp | uint | 4 |  |  |
| 0xc | lc_time_cp | uint | 4 |  |  |
| 0x10 | lc_category | locrefcount[6] | 96 |  |  |
| 0x70 | lc_clike | int | 4 |  |  |
| 0x74 | mb_cur_max | int | 4 |  |  |
| 0x78 | lconv_intl_refcount | int * | 4 |  |  |
| 0x7c | lconv_num_refcount | int * | 4 |  |  |
| 0x80 | lconv_mon_refcount | int * | 4 |  |  |
| 0x84 | lconv | lconv * | 4 |  |  |
| 0x88 | ctype1_refcount | int * | 4 |  |  |
| 0x8c | ctype1 | ushort * | 4 |  |  |
| 0x90 | pctype | ushort * | 4 |  |  |
| 0x94 | pclmap | uchar * | 4 |  |  |
| 0x98 | pcumap | uchar * | 4 |  |  |
| 0x9c | lc_time_curr | __lc_time_data * | 4 |  |  |
| 0xa0 | locale_name | wchar_t *[6] | 24 |  |  |
