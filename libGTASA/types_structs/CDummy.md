# Struct `CDummy`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Dummy.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CDummy::CDummy` |
| **Vtable address** | `0x92fe08` |

Related class-like documentation: [`CDummy`](CDummy.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | ← | [`CDummyObject`](CDummyObject.md) |  |
| `composes` | ← | [`CDummyPed`](CDummyPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator_delete` | `0x31ba80` | No | [`function doc`](../functions/CDummy_operator_delete_0x31ba80.md) |
| `CDummy` | `0x321220` | No | [`function doc`](../functions/CDummy_CDummy_0x321220.md) |
| `~CDummy` | `0x32ba90` | No | [`function doc`](../functions/CDummy_dtor_CDummy_0x32ba90.md) |
| `operator_new` | `0x32f180` | No | [`function doc`](../functions/CDummy_operator_new_0x32f180.md) |
| `CDummy` | `0x5ca468` | No | [`function doc`](../functions/CDummy_CDummy_0x5ca468.md) |
| `~CDummy` | `0x5ca4ac` | Yes | [`function doc`](../functions/CDummy_dtor_CDummy_0x5ca4ac.md) |
| `~CDummy` | `0x5ca4b0` | Yes | [`function doc`](../functions/CDummy_dtor_CDummy_0x5ca4b0.md) |
| `operator_delete` | `0x5ca514` | No | [`function doc`](../functions/CDummy_operator_delete_0x5ca514.md) |
| `operator_new` | `0x5ca55c` | No | [`function doc`](../functions/CDummy_operator_new_0x5ca55c.md) |
| `0x0` | `0x0` | Yes | — |
| `Add` | `0x5cd574` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd574.md) |
| `Add` | `0x5cd5c0` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd5c0.md) |
| `Remove` | `0x5cd888` | Yes | [`function doc`](../functions/CEntity_Remove_0x5cd888.md) |
| `SetIsStatic` | `0x43ad14` | Yes | [`function doc`](../functions/CEntity_SetIsStatic_0x43ad14.md) |
| `SetModelIndex` | `0x5ca790` | Yes | [`function doc`](../functions/CEntity_SetModelIndex_0x5ca790.md) |
| `SetModelIndexNoCreate` | `0x5ca7c4` | Yes | [`function doc`](../functions/CEntity_SetModelIndexNoCreate_0x5ca7c4.md) |
| `CreateRwObject` | `0x5cb298` | Yes | [`function doc`](../functions/CEntity_CreateRwObject_0x5cb298.md) |
| `DeleteRwObject` | `0x5cb698` | Yes | [`function doc`](../functions/CEntity_DeleteRwObject_0x5cb698.md) |
| `GetBoundRect` | `0x5cb824` | Yes | [`function doc`](../functions/CEntity_GetBoundRect_0x5cb824.md) |
| `ProcessControl` | `0x43adc0` | Yes | [`function doc`](../functions/CEntity_ProcessControl_0x43adc0.md) |
| `ProcessCollision` | `0x43adc4` | Yes | [`function doc`](../functions/CEntity_ProcessCollision_0x43adc4.md) |
| `ProcessShift` | `0x43ad3c` | Yes | [`function doc`](../functions/CEntity_ProcessShift_0x43ad3c.md) |
| `TestCollision` | `0x43ad40` | Yes | [`function doc`](../functions/CEntity_TestCollision_0x43ad40.md) |
| `Teleport` | `0x43ad48` | Yes | [`function doc`](../functions/CEntity_Teleport_0x43ad48.md) |
| `SpecialEntityPreCollisionStuff` | `0x43ad4c` | Yes | [`function doc`](../functions/CEntity_SpecialEntityPreCollisionStuff_0x43ad4c.md) |
| `SpecialEntityCalcCollisionSteps` | `0x43ad50` | Yes | [`function doc`](../functions/CEntity_SpecialEntityCalcCollisionSteps_0x43ad50.md) |
| `PreRender` | `0x5cbdc0` | Yes | [`function doc`](../functions/CEntity_PreRender_0x5cbdc0.md) |
| `Render` | `0x5ccf24` | Yes | [`function doc`](../functions/CEntity_Render_0x5ccf24.md) |
| `SetupLighting` | `0x5f5954` | Yes | [`function doc`](../functions/CEntity_SetupLighting_0x5f5954.md) |
| `RemoveLighting` | `0x5f59b4` | Yes | [`function doc`](../functions/CEntity_RemoveLighting_0x5f59b4.md) |
| `FlagToDestroyWhenNextProcessed` | `0x43ad58` | Yes | [`function doc`](../functions/CEntity_FlagToDestroyWhenNextProcessed_0x43ad58.md) |
| `~CEntity` | `0x5ca6d0` | Yes | [`function doc`](../functions/CEntity_dtor_CEntity_0x5ca6d0.md) |
| `~CEntity` | `0x5ca72c` | Yes | [`function doc`](../functions/CEntity_dtor_CEntity_0x5ca72c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `param_type` | [`CDummy`](CDummy.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CDummyObject`](CDummyObject.md) |
| `struct_field` | [`CDummyPed`](CDummyPed.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`CDummy`](CDummy.md) |
| `param_type` | [`IsDummyPointerValid`](../types_funcdefs/IsDummyPointerValid.md) |
| `param_type` | [`IsDummyPointerValid_NotInWorld`](../types_funcdefs/IsDummyPointerValid_NotInWorld.md) |
| `param_type` | [`ManageDummy`](../types_funcdefs/ManageDummy.md) |
| `param_type` | [`~CDummy`](../types_funcdefs/dtor_CDummy.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEntity | CEntity | 96 |  |  |

## References: `CDummy`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9419c0` | — | — | DATA | Yes |
| `0x32122c` | CDummy::CDummy | CDummy | COMPUTED_CALL | Yes |
| `0x878228` | — | — | INDIRECTION | Yes |
| `0x8ce928` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a8f0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDummy::CDummy | CDummy | WRITE | Yes |
