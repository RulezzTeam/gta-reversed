# Struct `BreakObject_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/BreakObject.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `BreakObject_c::BreakObject_c` |

Related class-like documentation: [`BreakObject_c`](BreakObject_c.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `BreakObject_c` | `0x639844` | No | [`function doc`](../functions/BreakObject_c_BreakObject_c_0x639844.md) |
| `~BreakObject_c` | `0x639850` | No | [`function doc`](../functions/BreakObject_c_dtor_BreakObject_c_0x639850.md) |
| `CalcGroupCenter` | `0x639854` | No | [`function doc`](../functions/BreakObject_c_CalcGroupCenter_0x639854.md) |
| `SetGroupData` | `0x639b24` | No | [`function doc`](../functions/BreakObject_c_SetGroupData_0x639b24.md) |
| `SetBreakInfo` | `0x639d5c` | No | [`function doc`](../functions/BreakObject_c_SetBreakInfo_0x639d5c.md) |
| `Init` | `0x63a438` | No | [`function doc`](../functions/BreakObject_c_Init_0x63a438.md) |
| `Exit` | `0x63a66c` | No | [`function doc`](../functions/BreakObject_c_Exit_0x63a66c.md) |
| `DoCollisionResponse` | `0x63a700` | No | [`function doc`](../functions/BreakObject_c_DoCollisionResponse_0x63a700.md) |
| `DoCollision` | `0x63aa70` | No | [`function doc`](../functions/BreakObject_c_DoCollision_0x63aa70.md) |
| `Update` | `0x63aa94` | No | [`function doc`](../functions/BreakObject_c_Update_0x63aa94.md) |
| `Render` | `0x63adc0` | No | [`function doc`](../functions/BreakObject_c_Render_0x63adc0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`BreakGroup_t`](BreakGroup_t.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `param_type` | [`BreakObject_c`](BreakObject_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`BreakObject_c`](BreakObject_c.md) |
| `param_type` | [`CalcGroupCenter`](../types_funcdefs/CalcGroupCenter.md) |
| `param_type` | [`DoCollision`](../types_funcdefs/DoCollision.md) |
| `param_type` | [`DoCollisionResponse`](../types_funcdefs/DoCollisionResponse.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `return_type` | [`GetFirstFreeSlot`](../types_funcdefs/GetFirstFreeSlot.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`SetBreakInfo`](../types_funcdefs/SetBreakInfo.md) |
| `param_type` | [`SetGroupData`](../types_funcdefs/SetGroupData.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~BreakObject_c`](../types_funcdefs/dtor_BreakObject_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_smashed | bool8 | 1 |  |  |
| 0x1 | m_active | bool8 | 1 |  |  |
| 0x2 | m_produceSparks | bool8 | 1 |  |  |
| 0x3 | m_drawLast | bool8 | 1 |  |  |
| 0x4 | m_numGroups | int32 | 4 |  |  |
| 0x8 | m_groups | BreakGroup_t * | 8 |  |  |
| 0x10 | m_age | int32 | 4 |  |  |
| 0x14 | m_groundZ | float | 4 |  |  |
| 0x18 | m_groundNormal | RwV3d | 12 |  |  |

## References: `BreakObject_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87ac10` | — | — | INDIRECTION | Yes |
| `0x8d9a08` | — | — | DATA | Yes |
