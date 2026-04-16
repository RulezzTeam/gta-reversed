# Struct `Setting`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileSettings.h/MobileSettings` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`MobileSettingType`](../types_enums/MobileSettingType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | char * | 8 |  |  |
| 0x8 | values | char * * | 8 |  |  |
| 0x10 | value | int32 | 4 |  |  |
| 0x14 | defaultValue | int32 | 4 |  |  |
| 0x18 | min | int32 | 4 |  |  |
| 0x1c | max | int32 | 4 |  |  |
| 0x20 | visible | bool | 1 |  |  |
| 0x24 | type | MobileSettingType | 4 |  |  |
