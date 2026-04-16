# Struct `QueuedMessage`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WidgetHelpText.h` |
| **Size** | 820 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_GxtString | GxtChar[400] | 800 |  |  |
| 0x320 | m_fDisplayPeriod | float | 4 |  |  |
| 0x324 | m_nStatID | UInt16 | 2 |  |  |
| 0x328 | m_fStatRate | float | 4 |  |  |
| 0x32c | m_fStatMaxValue | float | 4 |  |  |
| 0x330 | m_nConditionFlag | uint | 4 |  |  |
