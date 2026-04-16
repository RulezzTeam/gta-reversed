# Struct `tBankLookup`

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
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEBankLoader`](CAEBankLoader.md) |
| `return_type` | [`GetBankLookup`](../types_funcdefs/GetBankLookup.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | PackFile | uchar | 1 |  |  |
| 0x4 | FileOffset | uint | 4 |  |  |
| 0x8 | NumBytes | uint | 4 |  |  |
