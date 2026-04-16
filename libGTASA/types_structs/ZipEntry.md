# Struct `ZipEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBZipFile.h/ZIPFile` |
| **Size** | 16 bytes |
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
| `struct_field` | [`OSArray<ZIPFile::ZipEntry>`](OSArray_ZIPFile_ZipEntry.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | offset | uint | 4 |  |  |
| 0x4 | length | uint | 4 |  |  |
| 0x8 | filename | char * | 8 |  |  |
