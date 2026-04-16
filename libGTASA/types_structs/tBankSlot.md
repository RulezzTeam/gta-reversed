# Struct `tBankSlot`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEBankLoader.h` |
| **Size** | 4820 bytes |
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

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | SRAMAddress | uint | 4 |  |  |
| 0x4 | NumBytes | uint | 4 |  |  |
| 0x8 | LoadSemaID | int | 4 |  |  |
| 0xc | PlaySemaID | int | 4 |  |  |
| 0x10 | Bank | short | 2 |  |  |
| 0x12 | NumSounds | short | 2 |  |  |
| 0x14 | Sounds | tSound[400] | 4800 |  |  |
