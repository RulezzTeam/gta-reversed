# Struct `threadmbcinfostruct`

| Property | Value |
| -------- | ----- |
| **Category** | `/crtdefs.h` |
| **Size** | 544 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `pthreadmbcinfo` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | refcount | int | 4 |  |  |
| 0x4 | mbcodepage | int | 4 |  |  |
| 0x8 | ismbcodepage | int | 4 |  |  |
| 0xc | mbulinfo | ushort[6] | 12 |  |  |
| 0x18 | mbctype | uchar[257] | 257 |  |  |
| 0x119 | mbcasemap | uchar[256] | 256 |  |  |
| 0x21c | mblocalename | wchar_t * | 4 |  |  |
