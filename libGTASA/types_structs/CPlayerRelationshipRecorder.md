# Struct `CPlayerRelationshipRecorder`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PlayerRelationships.h` |
| **Size** | 256 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlayerRelationshipRecorder::CPlayerRelationshipRecorder` |

Related class-like documentation: [`CPlayerRelationshipRecorder`](CPlayerRelationshipRecorder.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ClearRelationshipWithPlayer` | `0x31e2e0` | No | [`function doc`](../functions/CPlayerRelationshipRecorder_ClearRelationshipWithPlayer_0x31e2e0.md) |
| `RecordRelationshipWithPlayer` | `0x324460` | No | [`function doc`](../functions/CPlayerRelationshipRecorder_RecordRelationshipWithPlayer_0x324460.md) |
| `CPlayerRelationshipRecorder` | `0x6d6c64` | No | [`function doc`](../functions/CPlayerRelationshipRecorder_CPlayerRelationshipRecorder_0x6d6c64.md) |
| `Flush` | `0x6d6ce8` | No | [`function doc`](../functions/CPlayerRelationshipRecorder_Flush_0x6d6ce8.md) |
| `~CPlayerRelationshipRecorder` | `0x6d6d6c` | No | [`function doc`](../functions/CPlayerRelationshipRecorder_dtor_CPlayerRelationshipRecorder_0x6d6d6c.md) |
| `ClearRelationshipWithPlayer` | `0x6d6df0` | No | [`function doc`](../functions/CPlayerRelationshipRecorder_ClearRelationshipWithPlayer_0x6d6df0.md) |
| `AddRelationship` | `0x6d6f7c` | No | [`function doc`](../functions/CPlayerRelationshipRecorder_AddRelationship_0x6d6f7c.md) |
| `GetRelationshipWithPlayer` | `0x6d6f90` | No | [`function doc`](../functions/CPlayerRelationshipRecorder_GetRelationshipWithPlayer_0x6d6f90.md) |
| `RecordRelationshipWithPlayer` | `0x6d70e0` | No | [`function doc`](../functions/CPlayerRelationshipRecorder_RecordRelationshipWithPlayer_0x6d70e0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CPlayerRelationshipRecorder`](CPlayerRelationshipRecorder.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddRelationship`](../types_funcdefs/AddRelationship.md) |
| `param_type` | [`ClearRelationshipWithPlayer`](../types_funcdefs/ClearRelationshipWithPlayer.md) |
| `param_type` | [`CPlayerRelationshipRecorder`](CPlayerRelationshipRecorder.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `return_type` | [`GetPlayerRelationshipRecorder`](../types_funcdefs/GetPlayerRelationshipRecorder.md) |
| `param_type` | [`GetRelationshipWithPlayer`](../types_funcdefs/GetRelationshipWithPlayer.md) |
| `param_type` | [`RecordRelationshipWithPlayer`](../types_funcdefs/RecordRelationshipWithPlayer.md) |
| `param_type` | [`~CPlayerRelationshipRecorder`](../types_funcdefs/dtor_CPlayerRelationshipRecorder.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_records | CPlayerRelationshipRecord[16] | 256 |  |  |

## References: `CPlayerRelationshipRecorder`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87e9d0` | — | — | INDIRECTION | Yes |
| `0x8ea018` | — | — | DATA | Yes |
