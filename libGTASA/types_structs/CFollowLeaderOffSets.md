# Struct `CFollowLeaderOffSets`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 132 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CFollowLeaderOffSets::CFollowLeaderOffSets` |

Related class-like documentation: [`CFollowLeaderOffSets`](CFollowLeaderOffSets.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CFollowLeaderOffSets` | `0x762940` | No | [`function doc`](../functions/CFollowLeaderOffSets_CFollowLeaderOffSets_0x762940.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CFollowLeaderOffSets`](CFollowLeaderOffSets.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CFollowLeaderOffSets`](CFollowLeaderOffSets.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_offsets | CVector2D[8] | 64 |  |  |
| 0x40 | m_movingOffsets | CVector2D[8] | 64 |  |  |
| 0x80 | m_fScale | float | 4 |  |  |

## References: `CFollowLeaderOffSets`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8841d8` | — | — | INDIRECTION | Yes |
| `0x9009d0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x854000` | — | CFollowLeaderOffSets::CFollowLeaderOffSets | CFollowLeaderOffSets | DATA | Yes |
