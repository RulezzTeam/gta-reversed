# Struct `CHandObject`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/HandObject.h` |
| **Size** | 536 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CHandObject::CHandObject` |
| **Vtable address** | `0x9302d0` |

Related class-like documentation: [`CHandObject`](CHandObject.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CObject`](CObject.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | ← | [`CTaskSimplePlayHandSignalAnim`](CTaskSimplePlayHandSignalAnim.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CHandObject` | `0x331880` | No | [`function doc`](../functions/CHandObject_CHandObject_0x331880.md) |
| `CHandObject` | `0x63b414` | No | [`function doc`](../functions/CHandObject_CHandObject_0x63b414.md) |
| `ProcessControl` | `0x63b5a4` | Yes | [`function doc`](../functions/CHandObject_ProcessControl_0x63b5a4.md) |
| `PreRender` | `0x63b614` | Yes | [`function doc`](../functions/CHandObject_PreRender_0x63b614.md) |
| `Render` | `0x63b7a8` | Yes | [`function doc`](../functions/CHandObject_Render_0x63b7a8.md) |
| `~CHandObject` | `0x63b804` | Yes | [`function doc`](../functions/CHandObject_dtor_CHandObject_0x63b804.md) |
| `0x0` | `0x0` | Yes | — |
| `~CObject` | `0x63bda0` | Yes | [`function doc`](../functions/CObject_dtor_CObject_0x63bda0.md) |
| `Add` | `0x5e0608` | Yes | [`function doc`](../functions/CPhysical_Add_0x5e0608.md) |
| `Add` | `0x5cd5c0` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd5c0.md) |
| `Remove` | `0x5e07ec` | Yes | [`function doc`](../functions/CPhysical_Remove_0x5e07ec.md) |
| `SetIsStatic` | `0x63e8a8` | Yes | [`function doc`](../functions/CObject_SetIsStatic_0x63e8a8.md) |
| `SetModelIndex` | `0x5ca790` | Yes | [`function doc`](../functions/CEntity_SetModelIndex_0x5ca790.md) |
| `SetModelIndexNoCreate` | `0x5ca7c4` | Yes | [`function doc`](../functions/CEntity_SetModelIndexNoCreate_0x5ca7c4.md) |
| `CreateRwObject` | `0x63c74c` | Yes | [`function doc`](../functions/CObject_CreateRwObject_0x63c74c.md) |
| `DeleteRwObject` | `0x5cb698` | Yes | [`function doc`](../functions/CEntity_DeleteRwObject_0x5cb698.md) |
| `GetBoundRect` | `0x5e05bc` | Yes | [`function doc`](../functions/CPhysical_GetBoundRect_0x5e05bc.md) |
| `ProcessCollision` | `0x5e2668` | Yes | [`function doc`](../functions/CPhysical_ProcessCollision_0x5e2668.md) |
| `ProcessShift` | `0x5e4a34` | Yes | [`function doc`](../functions/CPhysical_ProcessShift_0x5e4a34.md) |
| `TestCollision` | `0x5e532c` | Yes | [`function doc`](../functions/CPhysical_TestCollision_0x5e532c.md) |
| `Teleport` | `0x63eedc` | Yes | [`function doc`](../functions/CObject_Teleport_0x63eedc.md) |
| `SpecialEntityPreCollisionStuff` | `0x63e18c` | Yes | [`function doc`](../functions/CObject_SpecialEntityPreCollisionStuff_0x63e18c.md) |
| `SpecialEntityCalcCollisionSteps` | `0x63e4dc` | Yes | [`function doc`](../functions/CObject_SpecialEntityCalcCollisionSteps_0x63e4dc.md) |
| `SetupLighting` | `0x5f59d4` | Yes | [`function doc`](../functions/CObject_SetupLighting_0x5f59d4.md) |
| `RemoveLighting` | `0x5f5adc` | Yes | [`function doc`](../functions/CObject_RemoveLighting_0x5f5adc.md) |
| `FlagToDestroyWhenNextProcessed` | `0x43ad58` | Yes | [`function doc`](../functions/CEntity_FlagToDestroyWhenNextProcessed_0x43ad58.md) |
| `ProcessEntityCollision` | `0x5e9a48` | Yes | [`function doc`](../functions/CPhysical_ProcessEntityCollision_0x5e9a48.md) |
| `~CObject` | `0x63c014` | Yes | [`function doc`](../functions/CObject_dtor_CObject_0x63c014.md) |
| `ProcessControl` | `0x63c790` | Yes | [`function doc`](../functions/CObject_ProcessControl_0x63c790.md) |
| `PreRender` | `0x63de48` | Yes | [`function doc`](../functions/CObject_PreRender_0x63de48.md) |
| `Render` | `0x63e0f0` | Yes | [`function doc`](../functions/CObject_Render_0x63e0f0.md) |
| `~CProjectile` | `0x6409d4` | Yes | [`function doc`](../functions/CProjectile_dtor_CProjectile_0x6409d4.md) |
| `~CProjectile` | `0x6409d8` | Yes | [`function doc`](../functions/CProjectile_dtor_CProjectile_0x6409d8.md) |
| `InsertTree` | `0x646d70` | Yes | [`function doc`](../functions/COctTree_InsertTree_0x646d70.md) |
| `FillPalette` | `0x647074` | Yes | [`function doc`](../functions/COctTree_FillPalette_0x647074.md) |
| `InsertTree` | `0x647408` | Yes | [`function doc`](../functions/COctTreeBase_InsertTree_0x647408.md) |
| `FillPalette` | `0x6478e8` | Yes | [`function doc`](../functions/COctTreeBase_FillPalette_0x6478e8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CObject`](CObject.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `param_type` | [`CHandObject`](CHandObject.md) |
| `param_type` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`CPed`](CPed.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskSimplePlayHandSignalAnim`](CTaskSimplePlayHandSignalAnim.md) |
| `param_type` | [`CHandObject`](CHandObject.md) |
| `param_type` | [`PreRender`](../types_funcdefs/PreRender.md) |
| `param_type` | [`ProcessControl`](../types_funcdefs/ProcessControl.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`~CHandObject`](../types_funcdefs/dtor_CHandObject.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CObject | CObject | 504 |  |  |
| 0x1f8 | m_pOwner | CPed * | 8 |  |  |
| 0x200 | m_boneIndex | int32 | 4 |  |  |
| 0x204 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x208 | m_pTexture | RwTexture * | 8 |  |  |
| 0x210 | m_firstFrame | bool8 | 1 |  |  |
| 0x211 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |

## References: `CHandObject`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949cf0` | — | — | DATA | Yes |
| `0x33188c` | CHandObject::CHandObject | CHandObject | COMPUTED_CALL | Yes |
| `0x87ace0` | — | — | INDIRECTION | Yes |
| `0x8d9dc8` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e888` | — | — | DATA | Yes |
