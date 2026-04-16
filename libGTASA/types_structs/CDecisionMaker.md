# Struct `CDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pedintelligence.h` |
| **Size** | 2460 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CDecisionMaker::CDecisionMaker` |

Related class-like documentation: [`CDecisionMaker`](CDecisionMaker.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CDecisionMakerTypes`](CDecisionMakerTypes.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CDecisionMaker` | `0x32d040` | No | [`function doc`](../functions/CDecisionMaker_CDecisionMaker_0x32d040.md) |
| `CDecisionMaker` | `0x4f8684` | No | [`function doc`](../functions/CDecisionMaker_CDecisionMaker_0x4f8684.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CDecisionMaker`](CDecisionMaker.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CDecisionMakerTypes`](CDecisionMakerTypes.md) |
| `param_type` | [`AddDecisionMaker`](../types_funcdefs/AddDecisionMaker.md) |
| `param_type` | [`CDecisionMaker`](CDecisionMaker.md) |
| `param_type` | [`LoadDecisionMaker.conflict`](../types_funcdefs/LoadDecisionMaker.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_decisions | CDecision[41] | 2460 |  |  |

## References: `CDecisionMaker`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9478d0` | — | — | DATA | Yes |
| `0x32d04c` | CDecisionMaker::CDecisionMaker | CDecisionMaker | COMPUTED_CALL | Yes |
| `0x872a70` | — | — | INDIRECTION | Yes |
| `0x8b8c08` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDecisionMaker::CDecisionMaker | CDecisionMaker | WRITE | Yes |
