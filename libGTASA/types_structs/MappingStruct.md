# Struct `MappingStruct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp` |
| **Size** | 536 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`HIDMapping`](../types_enums/HIDMapping.md) |
| `struct_field` | [`OSArray<int>`](OSArray_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<MappingStruct>`](OSArray_MappingStruct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_szTag | char[256] | 256 |  |  |
| 0x100 | m_szHelpTag | char[256] | 256 |  |  |
| 0x200 | m_Mapping | HIDMapping | 4 |  |  |
| 0x204 | m_bNegate | bool | 1 |  |  |
| 0x208 | m_Whitelist | OSArray<int> | 16 |  |  |
