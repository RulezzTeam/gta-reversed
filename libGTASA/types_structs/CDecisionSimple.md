# Struct `CDecisionSimple`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 52 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CDecisionSimple::CDecisionSimple` |

Related class-like documentation: [`CDecisionSimple`](CDecisionSimple.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Set` | `0x6b9bfc` | No | [`function doc`](../functions/CDecisionSimple_Set_0x6b9bfc.md) |
| `MakeDecision` | `0x6b9c7c` | No | [`function doc`](../functions/CDecisionSimple_MakeDecision_0x6b9c7c.md) |
| `SetDefault` | `0x6b9da8` | No | [`function doc`](../functions/CDecisionSimple_SetDefault_0x6b9da8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`MakeDecision`](../types_funcdefs/MakeDecision.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`SetDefault`](../types_funcdefs/SetDefault.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_tasks | eTaskType[6] | 24 |  |  |
| 0x18 | m_probs | float[6] | 24 |  |  |
| 0x30 | m_iSize | int | 4 |  |  |
