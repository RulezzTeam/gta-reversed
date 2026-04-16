# Struct `SettingSetup`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileSettings.cpp` |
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
| 0x0 | defValue | int32 | 4 |  |  |
| 0x4 | min | int32 | 4 |  |  |
| 0x8 | max | int32 | 4 |  |  |
| 0xc | type | MobileSettingType | 4 |  |  |
| 0x10 | name | char * | 8 |  |  |
| 0x18 | values | char * * | 8 |  |  |
| 0x20 | forceDefault | bool | 1 |  |  |
