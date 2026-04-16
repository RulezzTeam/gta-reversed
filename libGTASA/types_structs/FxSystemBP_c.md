# Struct `FxSystemBP_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxSystem.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FxSystemBP_c::FxSystemBP_c` |

Related class-like documentation: [`FxSystemBP_c`](FxSystemBP_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ListItem_c`](ListItem_c.md) |  |
| `composes` | → | [`FxPrimBP_c`](FxPrimBP_c.md) |  |
| `composes` | → | [`FxSphere_c`](FxSphere_c.md) |  |
| `composes` | ← | [`FxSystem_c`](FxSystem_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Update` | `0x320290` | No | [`function doc`](../functions/FxSystemBP_c_Update_0x320290.md) |
| `FxSystemBP_c` | `0x3202f0` | No | [`function doc`](../functions/FxSystemBP_c_FxSystemBP_c_0x3202f0.md) |
| `Render` | `0x320c20` | No | [`function doc`](../functions/FxSystemBP_c_Render_0x320c20.md) |
| `FreePrtFromSystem` | `0x320fb0` | No | [`function doc`](../functions/FxSystemBP_c_FreePrtFromSystem_0x320fb0.md) |
| `SetBoundingSphere` | `0x321710` | No | [`function doc`](../functions/FxSystemBP_c_SetBoundingSphere_0x321710.md) |
| `operator_new` | `0x323450` | No | [`function doc`](../functions/FxSystemBP_c_operator_new_0x323450.md) |
| `FxSystemBP_c` | `0x53edc8` | No | [`function doc`](../functions/FxSystemBP_c_FxSystemBP_c_0x53edc8.md) |
| `~FxSystemBP_c` | `0x53edec` | No | [`function doc`](../functions/FxSystemBP_c_dtor_FxSystemBP_c_0x53edec.md) |
| `operator_new` | `0x53edf0` | No | [`function doc`](../functions/FxSystemBP_c_operator_new_0x53edf0.md) |
| `Unload` | `0x53ee10` | No | [`function doc`](../functions/FxSystemBP_c_Unload_0x53ee10.md) |
| `Update` | `0x53ee14` | No | [`function doc`](../functions/FxSystemBP_c_Update_0x53ee14.md) |
| `Render` | `0x53ee78` | No | [`function doc`](../functions/FxSystemBP_c_Render_0x53ee78.md) |
| `FreePrtFromSystem` | `0x53eef4` | No | [`function doc`](../functions/FxSystemBP_c_FreePrtFromSystem_0x53eef4.md) |
| `GetBoundingSphere` | `0x53ef68` | No | [`function doc`](../functions/FxSystemBP_c_GetBoundingSphere_0x53ef68.md) |
| `SetBoundingSphere` | `0x53ef70` | No | [`function doc`](../functions/FxSystemBP_c_SetBoundingSphere_0x53ef70.md) |
| `Load` | `0x659940` | No | [`function doc`](../functions/FxSystemBP_c_Load_0x659940.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`FxPrimBP_c`](FxPrimBP_c.md) |
| `struct_field` | [`FxSphere_c`](FxSphere_c.md) |
| `param_type` | [`FxSystemBP_c`](FxSystemBP_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CObjectInfo`](CObjectInfo.md) |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |
| `param_type` | [`CreateFxSystem.conflict`](../types_funcdefs/CreateFxSystem.conflict.md) |
| `param_type` | [`CreateFxSystem.conflict2`](../types_funcdefs/CreateFxSystem.conflict2.md) |
| `return_type` | [`FindFxSystemBP`](../types_funcdefs/FindFxSystemBP.md) |
| `param_type` | [`FreePrtFromSystem`](../types_funcdefs/FreePrtFromSystem.md) |
| `param_type` | [`FxSystemBP_c`](FxSystemBP_c.md) |
| `param_type` | [`GetBoundingSphere`](../types_funcdefs/GetBoundingSphere.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `return_type` | [`LoadFxSystemBP`](../types_funcdefs/LoadFxSystemBP.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`SetBoundingSphere`](../types_funcdefs/SetBoundingSphere.md) |
| `param_type` | [`ShouldCreate`](../types_funcdefs/ShouldCreate.md) |
| `param_type` | [`Unload`](../types_funcdefs/Unload.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~FxSystemBP_c`](../types_funcdefs/dtor_FxSystemBP_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | m_hashName | uint32 | 4 |  |  |
| 0x14 | m_length | float | 4 |  |  |
| 0x18 | m_loopIntervalMin | float | 4 |  |  |
| 0x1c | m_loopIntervalMax | float | 4 |  |  |
| 0x20 | m_cullDist_ui16 | uint16 | 2 |  |  |
| 0x22 | m_playMode | int8 | 1 |  |  |
| 0x23 | m_numFxPrimBPs | int8 | 1 |  |  |
| 0x28 | m_fxPrimBPPtrs | FxPrimBP_c * * | 8 |  |  |
| 0x30 | m_boundingSphere | FxSphere_c * | 8 |  |  |

## References: `FxSystemBP_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x941228` | — | — | DATA | Yes |
| `0x3202fc` | FxSystemBP_c::FxSystemBP_c | FxSystemBP_c | COMPUTED_CALL | Yes |
| `0x873dc8` | — | — | INDIRECTION | Yes |
| `0x8bdd40` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxSystemBP_c::FxSystemBP_c | FxSystemBP_c | WRITE | Yes |
