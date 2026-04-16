# Struct `_iobuf`

| Property | Value |
| -------- | ----- |
| **Category** | `/mbstring.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `FILE` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _ptr | char * | 4 |  |  |
| 0x4 | _cnt | int | 4 |  |  |
| 0x8 | _base | char * | 4 |  |  |
| 0xc | _flag | int | 4 |  |  |
| 0x10 | _file | int | 4 |  |  |
| 0x14 | _charbuf | int | 4 |  |  |
| 0x18 | _bufsiz | int | 4 |  |  |
| 0x1c | _tmpfname | char * | 4 |  |  |
