# Struct `FxPrtMult_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxUtils.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FxPrtMult_c::FxPrtMult_c` |

Related class-like documentation: [`FxPrtMult_c`](FxPrtMult_c.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetUp` | `0x3245a0` | No | [`function doc`](../functions/FxPrtMult_c_SetUp_0x3245a0.md) |
| `FxPrtMult_c` | `0x32ee50` | No | [`function doc`](../functions/FxPrtMult_c_FxPrtMult_c_0x32ee50.md) |
| `FxPrtMult_c` | `0x3304e0` | No | [`function doc`](../functions/FxPrtMult_c_FxPrtMult_c_0x3304e0.md) |
| `FxPrtMult_c` | `0x540748` | No | [`function doc`](../functions/FxPrtMult_c_FxPrtMult_c_0x540748.md) |
| `FxPrtMult_c` | `0x540764` | No | [`function doc`](../functions/FxPrtMult_c_FxPrtMult_c_0x540764.md) |
| `SetUp` | `0x540778` | No | [`function doc`](../functions/FxPrtMult_c_SetUp_0x540778.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`FxPrtMult_c`](FxPrtMult_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddParticle`](../types_funcdefs/AddParticle.md) |
| `param_type` | [`AddParticle.conflict`](../types_funcdefs/AddParticle.conflict.md) |
| `param_type` | [`CreateParticle`](../types_funcdefs/CreateParticle.md) |
| `param_type` | [`FxPrtMult_c`](FxPrtMult_c.md) |
| `param_type` | [`FxPrtMult_c.conflict`](../types_funcdefs/FxPrtMult_c.conflict.md) |
| `param_type` | [`SetUp`](../types_funcdefs/SetUp.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_red | float | 4 |  |  |
| 0x4 | m_green | float | 4 |  |  |
| 0x8 | m_blue | float | 4 |  |  |
| 0xc | m_alpha | float | 4 |  |  |
| 0x10 | m_size | float | 4 |  |  |
| 0x14 | m_rot | float | 4 |  |  |
| 0x18 | m_life | float | 4 |  |  |

## References: `FxPrtMult_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9487d8` | — | — | DATA | Yes |
| `0x32ee5c` | FxPrtMult_c::FxPrtMult_c | FxPrtMult_c | COMPUTED_CALL | Yes |
| `0x873f48` | — | — | INDIRECTION | Yes |
| `0x8be330` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x949320` | — | — | DATA | Yes |
| `0x3304ec` | FxPrtMult_c::FxPrtMult_c | FxPrtMult_c | COMPUTED_CALL | Yes |
| `0x873f50` | — | — | INDIRECTION | Yes |
| `0x8be348` | — | — | DATA | Yes |
