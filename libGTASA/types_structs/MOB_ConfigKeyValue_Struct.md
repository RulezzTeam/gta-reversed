# Struct `MOB_ConfigKeyValue_Struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alConfigMob.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`MOB_ConfigKey`](../types_enums/MOB_ConfigKey.md) |
| `struct_field` | [`MOB_ConfigValue`](../types_unions/MOB_ConfigValue.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`MOB_ConfigKeyValue`](../types_typedefs/MOB_ConfigKeyValue.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | key | MOB_ConfigKey | 4 |  |  |
| 0x8 | value | MOB_ConfigValue | 8 |  |  |
