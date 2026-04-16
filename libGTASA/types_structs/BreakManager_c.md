# Struct `BreakManager_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/BreakObject.h` |
| **Size** | 2560 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `BreakManager_c::BreakManager_c` |

Related class-like documentation: [`BreakManager_c`](BreakManager_c.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Exit` | `0x31ab10` | No | [`function doc`](../functions/BreakManager_c_Exit_0x31ab10.md) |
| `Update` | `0x3217d0` | No | [`function doc`](../functions/BreakManager_c_Update_0x3217d0.md) |
| `ResetAll` | `0x324da0` | No | [`function doc`](../functions/BreakManager_c_ResetAll_0x324da0.md) |
| `Render` | `0x325ae0` | No | [`function doc`](../functions/BreakManager_c_Render_0x325ae0.md) |
| `Add` | `0x32c770` | No | [`function doc`](../functions/BreakManager_c_Add_0x32c770.md) |
| `Init` | `0x330380` | No | [`function doc`](../functions/BreakManager_c_Init_0x330380.md) |
| `BreakManager_c` | `0x63afb0` | No | [`function doc`](../functions/BreakManager_c_BreakManager_c_0x63afb0.md) |
| `~BreakManager_c` | `0x63afcc` | No | [`function doc`](../functions/BreakManager_c_dtor_BreakManager_c_0x63afcc.md) |
| `Init` | `0x63afd0` | No | [`function doc`](../functions/BreakManager_c_Init_0x63afd0.md) |
| `Exit` | `0x63afd8` | No | [`function doc`](../functions/BreakManager_c_Exit_0x63afd8.md) |
| `Update` | `0x63afdc` | No | [`function doc`](../functions/BreakManager_c_Update_0x63afdc.md) |
| `Render` | `0x63b028` | No | [`function doc`](../functions/BreakManager_c_Render_0x63b028.md) |
| `Add` | `0x63b0b0` | No | [`function doc`](../functions/BreakManager_c_Add_0x63b0b0.md) |
| `GetFirstFreeSlot` | `0x63b0fc` | No | [`function doc`](../functions/BreakManager_c_GetFirstFreeSlot_0x63b0fc.md) |
| `ResetAll` | `0x63b120` | No | [`function doc`](../functions/BreakManager_c_ResetAll_0x63b120.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`BreakManager_c`](BreakManager_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`BreakManager_c`](BreakManager_c.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`GetFirstFreeSlot`](../types_funcdefs/GetFirstFreeSlot.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`ResetAll`](../types_funcdefs/ResetAll.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~BreakManager_c`](../types_funcdefs/dtor_BreakManager_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_breakObjects | BreakObject_c[64] | 2560 |  |  |

## References: `BreakManager_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87ac68` | — | — | INDIRECTION | Yes |
| `0x8d9bf0` | — | — | DATA | Yes |
