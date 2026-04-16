# Struct `CScriptedEffectPair`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2dEffect.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CScriptedEffectPair::CScriptedEffectPair` |

Related class-like documentation: [`CScriptedEffectPair`](CScriptedEffectPair.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CTaskComplexAttractorPartnerWait`](CTaskComplexAttractorPartnerWait.md) |  |
| `composes` | ← | [`CTaskComplexUsePairedAttractor`](CTaskComplexUsePairedAttractor.md) |  |
| `composes` | ← | [`CTaskComplexUseAttractorPartner`](CTaskComplexUseAttractorPartner.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CScriptedEffectPair` | `0x7c09f8` | No | [`function doc`](../functions/CScriptedEffectPair_CScriptedEffectPair_0x7c09f8.md) |
| `Flush` | `0x7c0a14` | No | [`function doc`](../functions/CScriptedEffectPair_Flush_0x7c0a14.md) |
| `~CScriptedEffectPair` | `0x7c0a30` | No | [`function doc`](../functions/CScriptedEffectPair_dtor_CScriptedEffectPair_0x7c0a30.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CScriptedEffectPair`](CScriptedEffectPair.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskComplexAttractorPartnerWait`](CTaskComplexAttractorPartnerWait.md) |
| `struct_field` | [`CTaskComplexUseAttractorPartner`](CTaskComplexUseAttractorPartner.md) |
| `struct_field` | [`CTaskComplexUsePairedAttractor`](CTaskComplexUsePairedAttractor.md) |
| `param_type` | [`AddPair`](../types_funcdefs/AddPair.md) |
| `param_type` | [`CScriptedEffectPair`](CScriptedEffectPair.md) |
| `param_type` | [`CTaskComplexAttractorPartnerWait`](CTaskComplexAttractorPartnerWait.md) |
| `param_type` | [`CTaskComplexUseAttractorPartner`](CTaskComplexUseAttractorPartner.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`SetPartnership`](../types_funcdefs/SetPartnership.md) |
| `param_type` | [`~CScriptedEffectPair`](../types_funcdefs/dtor_CScriptedEffectPair.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_iEffect1 | int | 4 |  |  |
| 0x4 | m_iWaitingTask1 | int | 4 |  |  |
| 0x8 | m_iPartnerTask1 | int | 4 |  |  |
| 0xc | m_iPartnerUseMode1 | int | 4 |  |  |
| 0x10 | m_iEffect2 | int | 4 |  |  |
| 0x14 | m_iWaitingTask2 | int | 4 |  |  |
| 0x18 | m_iPartnerTask2 | int | 4 |  |  |
| 0x1c | m_iPartnerUseMode2 | int | 4 |  |  |
| 0x20 | m_bUsePartnerImmediately | bool | 1 |  |  |

## References: `CScriptedEffectPair`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x885f58` | — | — | INDIRECTION | Yes |
| `0x908a48` | — | — | DATA | Yes |
