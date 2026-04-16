# Struct `tSfxPackFile`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEBankLoader.h` |
| **Size** | 52 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEBankLoader`](CAEBankLoader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | BaseFilename | char[9] | 9 |  |  |
| 0xc | FileCopyLSNs | uint[10] | 40 |  |  |
