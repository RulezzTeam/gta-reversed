# Struct `_SYSTEMTIME`

| Property | Value |
| -------- | ----- |
| **Category** | `/winbase.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `WORD` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPSYSTEMTIME` |
| `typedef_base` | `SYSTEMTIME` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | wYear | WORD | 2 |  |  |
| 0x2 | wMonth | WORD | 2 |  |  |
| 0x4 | wDayOfWeek | WORD | 2 |  |  |
| 0x6 | wDay | WORD | 2 |  |  |
| 0x8 | wHour | WORD | 2 |  |  |
| 0xa | wMinute | WORD | 2 |  |  |
| 0xc | wSecond | WORD | 2 |  |  |
| 0xe | wMilliseconds | WORD | 2 |  |  |
