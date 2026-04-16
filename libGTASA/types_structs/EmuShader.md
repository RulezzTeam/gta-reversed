# Struct `EmuShader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/emushader.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `EmuShader::EmuShader` |

Related class-like documentation: [`EmuShader`](EmuShader.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`RQShader`](RQShader.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `EmuShader` | `0x31df90` | No | [`function doc`](../functions/EmuShader_EmuShader_0x31df90.md) |
| `RecompileShaders` | `0x326590` | No | [`function doc`](../functions/EmuShader_RecompileShaders_0x326590.md) |
| `~EmuShader` | `0x3273e0` | No | [`function doc`](../functions/EmuShader_dtor_EmuShader_0x3273e0.md) |
| `AssignShader` | `0x32bb70` | No | [`function doc`](../functions/EmuShader_AssignShader_0x32bb70.md) |
| `AssignShader` | `0x352d60` | No | [`function doc`](../functions/EmuShader_AssignShader_0x352d60.md) |
| `ReevaluateLightingFlags` | `0x3531c0` | No | [`function doc`](../functions/EmuShader_ReevaluateLightingFlags_0x3531c0.md) |
| `EvaluateRenderFlags` | `0x353368` | No | [`function doc`](../functions/EmuShader_EvaluateRenderFlags_0x353368.md) |
| `Select` | `0x353578` | No | [`function doc`](../functions/EmuShader_Select_0x353578.md) |
| `RecompileShaders` | `0x353d1c` | No | [`function doc`](../functions/EmuShader_RecompileShaders_0x353d1c.md) |
| `Recompile` | `0x353dd0` | No | [`function doc`](../functions/EmuShader_Recompile_0x353dd0.md) |
| `EmuShader` | `0x353e50` | No | [`function doc`](../functions/EmuShader_EmuShader_0x353e50.md) |
| `EmuShader` | `0x353eec` | No | [`function doc`](../functions/EmuShader_EmuShader_0x353eec.md) |
| `~EmuShader` | `0x353f4c` | No | [`function doc`](../functions/EmuShader_dtor_EmuShader_0x353f4c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RQShader`](RQShader.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`EmuShader`](EmuShader.md) |
| `param_type` | [`EmuShader`](EmuShader.md) |
| `param_type` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`EmuShader`](EmuShader.md) |
| `param_type` | [`EmuShader`](EmuShader.md) |
| `param_type` | [`EmuShader.conflict`](../types_funcdefs/EmuShader.conflict.md) |
| `param_type` | [`Recompile`](../types_funcdefs/Recompile.md) |
| `param_type` | [`Select`](../types_funcdefs/Select.md) |
| `param_type` | [`~EmuShader`](../types_funcdefs/dtor_EmuShader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | shader | RQShader * | 8 |  |  |
| 0x8 | ownsShader | bool | 1 |  |  |
| 0xc | programFlags | uint | 4 |  |  |
| 0x10 | pCodeHash | uint | 4 |  |  |
| 0x14 | vCodeHash | uint | 4 |  |  |
| 0x18 | nextShader | EmuShader * | 8 |  |  |

## References: `EmuShader`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x940078` | — | — | DATA | Yes |
| `0x31df9c` | EmuShader::EmuShader | EmuShader | COMPUTED_CALL | Yes |
| `0x867958` | — | — | INDIRECTION | Yes |
| `0x88b128` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x867950` | — | — | INDIRECTION | Yes |
| `0x88b108` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | EmuShader::EmuShader | EmuShader | WRITE | Yes |
