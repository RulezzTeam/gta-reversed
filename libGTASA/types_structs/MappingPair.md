# Struct `MappingPair`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/HID.h` |
| **Size** | 132 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`HIDMapping`](../types_enums/HIDMapping.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OSArray<MappingPair>`](OSArray_MappingPair.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Mapping | HIDMapping | 4 |  |  |
| 0x4 | m_szMapping | char[128] | 128 |  |  |
