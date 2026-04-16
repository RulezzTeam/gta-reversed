# Struct `CMousePointerStateHelper`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Pad.h` |
| **Size** | 2 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMousePointerStateHelper::CMousePointerStateHelper` |

Related class-like documentation: [`CMousePointerStateHelper`](CMousePointerStateHelper.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetMouseSetUp` | `0x329070` | No | [`function doc`](../functions/CMousePointerStateHelper_GetMouseSetUp_0x329070.md) |
| `GetMouseSetUp` | `0x5dad28` | No | [`function doc`](../functions/CMousePointerStateHelper_GetMouseSetUp_0x5dad28.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetMouseSetUp`](../types_funcdefs/GetMouseSetUp.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bLeftAndRightInverted | bool | 1 |  |  |
| 0x1 | m_bUpAndDownInverted | bool | 1 |  |  |
