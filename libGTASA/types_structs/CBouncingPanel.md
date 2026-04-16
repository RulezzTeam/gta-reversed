# Struct `CBouncingPanel`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/door.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBouncingPanel::CBouncingPanel` |

Related class-like documentation: [`CBouncingPanel`](CBouncingPanel.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ProcessPanel` | `0x31b420` | No | [`function doc`](../functions/CBouncingPanel_ProcessPanel_0x31b420.md) |
| `SetPanel` | `0x322c70` | No | [`function doc`](../functions/CBouncingPanel_SetPanel_0x322c70.md) |
| `ResetPanel` | `0x791914` | No | [`function doc`](../functions/CBouncingPanel_ResetPanel_0x791914.md) |
| `SetPanel` | `0x791920` | No | [`function doc`](../functions/CBouncingPanel_SetPanel_0x791920.md) |
| `ProcessPanel` | `0x791938` | No | [`function doc`](../functions/CBouncingPanel_ProcessPanel_0x791938.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ProcessPanel`](../types_funcdefs/ProcessPanel.md) |
| `param_type` | [`ResetPanel`](../types_funcdefs/ResetPanel.md) |
| `param_type` | [`SetPanel`](../types_funcdefs/SetPanel.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_nComponentIndex | int16 | 2 |  |  |
| 0x2 | m_nBounceAxis | int16 | 2 |  |  |
| 0x4 | m_fBounceApplyMult | float | 4 |  |  |
| 0x8 | m_vecBounceAngle | CVector | 12 |  |  |
| 0x14 | m_vecBounceTurnSpeed | CVector | 12 |  |  |
