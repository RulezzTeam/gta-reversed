# Struct `CControllerConfig`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/controllerconfig.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`eContSetOrder`](../types_enums/eContSetOrder.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_uiActionInitiator | UInt32 | 4 |  |  |
| 0x4 | m_uiSetOrder | eContSetOrder | 4 |  |  |
