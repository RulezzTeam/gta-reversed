# Struct `_TIME_ZONE_INFORMATION`

| Property | Value |
| -------- | ----- |
| **Category** | `/winbase.h` |
| **Size** | 172 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `LONG` |
| `struct_field` | `SYSTEMTIME` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPTIME_ZONE_INFORMATION` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Bias | LONG | 4 |  |  |
| 0x4 | StandardName | WCHAR[32] | 64 |  |  |
| 0x44 | StandardDate | SYSTEMTIME | 16 |  |  |
| 0x54 | StandardBias | LONG | 4 |  |  |
| 0x58 | DaylightName | WCHAR[32] | 64 |  |  |
| 0x98 | DaylightDate | SYSTEMTIME | 16 |  |  |
| 0xa8 | DaylightBias | LONG | 4 |  |  |
