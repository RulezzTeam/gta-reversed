# Struct `tSound`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEBankLoader.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`unsigned short`](../types_typedefs/unsigned_short.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`SoundData`](SoundData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | BankOffset | int | 4 |  |  |
| 0x4 | LoopStartOffset | int | 4 |  |  |
| 0x8 | Frequency | unsigned short | 2 |  |  |
| 0xa | Headroom | short | 2 |  |  |
