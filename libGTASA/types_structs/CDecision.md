# Struct `CDecision`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pedintelligence.h` |
| **Size** | 60 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CDecision::CDecision` |

Related class-like documentation: [`CDecision`](CDecision.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `From` | `0x31f1a0` | No | [`function doc`](../functions/CDecision_From_0x31f1a0.md) |
| `SetDefault` | `0x324220` | No | [`function doc`](../functions/CDecision_SetDefault_0x324220.md) |
| `operator=` | `0x328ea0` | No | [`function doc`](../functions/CDecision_operator=_0x328ea0.md) |
| `CDecision` | `0x32bef0` | No | [`function doc`](../functions/CDecision_CDecision_0x32bef0.md) |
| `CDecision` | `0x6b93dc` | No | [`function doc`](../functions/CDecision_CDecision_0x6b93dc.md) |
| `SetDefault` | `0x6b9408` | No | [`function doc`](../functions/CDecision_SetDefault_0x6b9408.md) |
| `Set` | `0x6b9434` | No | [`function doc`](../functions/CDecision_Set_0x6b9434.md) |
| `Add` | `0x6b9508` | No | [`function doc`](../functions/CDecision_Add_0x6b9508.md) |
| `From` | `0x6b96fc` | No | [`function doc`](../functions/CDecision_From_0x6b96fc.md) |
| `MakeDecision` | `0x6b9850` | No | [`function doc`](../functions/CDecision_MakeDecision_0x6b9850.md) |
| `HasResponse` | `0x6b9d54` | No | [`function doc`](../functions/CDecision_HasResponse_0x6b9d54.md) |
| `operator=` | `0x6bf870` | No | [`function doc`](../functions/CDecision_operator=_0x6bf870.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CDecision`](CDecision.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`CDecision`](CDecision.md) |
| `param_type` | [`From`](../types_funcdefs/From.md) |
| `param_type` | [`HasResponse`](../types_funcdefs/HasResponse.md) |
| `param_type` | [`MakeDecision`](../types_funcdefs/MakeDecision.md) |
| `return_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`SetDefault`](../types_funcdefs/SetDefault.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_tasks | eTaskType[6] | 24 |  |  |
| 0x18 | m_probs | uint8[6][4] | 24 |  |  |
| 0x30 | m_bools | bool[6][2] | 12 |  |  |

## References: `CDecision`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x947028` | — | — | DATA | Yes |
| `0x32befc` | CDecision::CDecision | CDecision | COMPUTED_CALL | Yes |
| `0x87d9e8` | — | — | INDIRECTION | Yes |
| `0x8e6028` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x81a000` | — | CDecision::CDecision | CDecision | DATA | Yes |
