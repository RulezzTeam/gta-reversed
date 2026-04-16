# Struct `CScriptedEffectPairs`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2dEffect.h` |
| **Size** | 148 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CScriptedEffectPairs::CScriptedEffectPairs` |

Related class-like documentation: [`CScriptedEffectPairs`](CScriptedEffectPairs.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Flush` | `0x7c09a0` | No | [`function doc`](../functions/CScriptedEffectPairs_Flush_0x7c09a0.md) |
| `CScriptedEffectPairs` | `0x7c0a34` | No | [`function doc`](../functions/CScriptedEffectPairs_CScriptedEffectPairs_0x7c0a34.md) |
| `~CScriptedEffectPairs` | `0x7c0a8c` | No | [`function doc`](../functions/CScriptedEffectPairs_dtor_CScriptedEffectPairs_0x7c0a8c.md) |
| `AddPair` | `0x7c0b9c` | No | [`function doc`](../functions/CScriptedEffectPairs_AddPair_0x7c0b9c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CScriptedEffectPairs`](CScriptedEffectPairs.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddPair`](../types_funcdefs/AddPair.md) |
| `param_type` | [`CScriptedEffectPairs`](CScriptedEffectPairs.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `return_type` | [`GetEffectPairs`](../types_funcdefs/GetEffectPairs.md) |
| `param_type` | [`~CScriptedEffectPairs`](../types_funcdefs/dtor_CScriptedEffectPairs.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_iNoOfPairs | int | 4 |  |  |
| 0x4 | m_pairs | CScriptedEffectPair[4] | 144 |  |  |

## References: `CScriptedEffectPairs`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x885f70` | — | — | INDIRECTION | Yes |
| `0x908a90` | — | — | DATA | Yes |
