# Struct `CMoveStateStrings`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedDebugVisualiser.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMoveStateStrings::CMoveStateStrings` |

Related class-like documentation: [`CMoveStateStrings`](CMoveStateStrings.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetMoveStateString` | `0x6a5808` | No | [`function doc`](../functions/CMoveStateStrings_GetMoveStateString_0x6a5808.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetMoveStateString`](../types_funcdefs/GetMoveStateString.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_sMoveStateNone | char * | 8 |  |  |
| 0x8 | m_sMoveStateStill | char * | 8 |  |  |
| 0x10 | m_sMoveStateTurnL | char * | 8 |  |  |
| 0x18 | m_sMoveStateTurnR | char * | 8 |  |  |
| 0x20 | m_sMoveStateWalk | char * | 8 |  |  |
| 0x28 | m_sMoveStateRun | char * | 8 |  |  |
| 0x30 | m_sMoveStateSprint | char * | 8 |  |  |
