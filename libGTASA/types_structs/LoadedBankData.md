# Struct `LoadedBankData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEMP3BankLoader.h/CAEMP3BankLoader` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`OSArray<SoundData>`](OSArray_SoundData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<CAEMP3BankLoader::LoadedBankData>`](OSArray_CAEMP3BankLoader_LoadedBankData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Bank | UInt16 | 2 |  |  |
| 0x8 | sounds | OSArray<SoundData> | 16 |  |  |
| 0x18 | singleSound | UInt16 | 2 |  |  |
