# Struct `CPedStuckChecker`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedStuckChecker::CPedStuckChecker` |

Related class-like documentation: [`CPedStuckChecker`](CPedStuckChecker.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CPedIntelligence`](CPedIntelligence.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CPedStuckChecker` | `0x6b53e4` | No | [`function doc`](../functions/CPedStuckChecker_CPedStuckChecker_0x6b53e4.md) |
| `TestPedStuck` | `0x6b53ec` | No | [`function doc`](../functions/CPedStuckChecker_TestPedStuck_0x6b53ec.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `param_type` | [`CPedStuckChecker`](CPedStuckChecker.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedIntelligence`](CPedIntelligence.md) |
| `param_type` | [`CPedStuckChecker`](CPedStuckChecker.md) |
| `param_type` | [`TestPedStuck`](../types_funcdefs/TestPedStuck.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_vecPreviousPos | CVector | 12 |  |  |
| 0xc | m_nStuckCounter | uint16 | 2 |  |  |
| 0xe | m_nStuck | uint16 | 2 |  |  |

## References: `CPedStuckChecker`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87d888` | — | — | INDIRECTION | Yes |
| `0x8e59e8` | — | — | DATA | Yes |
