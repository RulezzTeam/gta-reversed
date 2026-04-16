# Struct `_GUID`

| Property | Value |
| -------- | ----- |
| **Category** | `/guiddef.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `GUID` |
| `typedef_base` | `IID` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Data1 | ulong | 4 |  |  |
| 0x4 | Data2 | ushort | 2 |  |  |
| 0x6 | Data3 | ushort | 2 |  |  |
| 0x8 | Data4 | uchar[8] | 8 |  |  |
