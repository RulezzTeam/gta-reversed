# Struct `CRope`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Ropes.h` |
| **Size** | 832 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CRope::CRope` |

Related class-like documentation: [`CRope`](CRope.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPhysical`](CPhysical.md) |  |
| `composes` | → | [`CObject`](CObject.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ReleasePickedUpObject` | `0x326110` | No | [`function doc`](../functions/CRope_ReleasePickedUpObject_0x326110.md) |
| `Remove` | `0x326800` | No | [`function doc`](../functions/CRope_Remove_0x326800.md) |
| `PickUpObject` | `0x328950` | No | [`function doc`](../functions/CRope_PickUpObject_0x328950.md) |
| `Update` | `0x5f7d1c` | No | [`function doc`](../functions/CRope_Update_0x5f7d1c.md) |
| `Render` | `0x5f93b8` | No | [`function doc`](../functions/CRope_Render_0x5f93b8.md) |
| `Remove` | `0x5f9644` | No | [`function doc`](../functions/CRope_Remove_0x5f9644.md) |
| `CreateHookObjectForRope` | `0x5f9ba8` | No | [`function doc`](../functions/CRope_CreateHookObjectForRope_0x5f9ba8.md) |
| `UpdateWeightInRope` | `0x5f9c9c` | No | [`function doc`](../functions/CRope_UpdateWeightInRope_0x5f9c9c.md) |
| `DoControlsApply` | `0x5fa35c` | No | [`function doc`](../functions/CRope_DoControlsApply_0x5fa35c.md) |
| `ReleasePickedUpObject` | `0x5fa3cc` | No | [`function doc`](../functions/CRope_ReleasePickedUpObject_0x5fa3cc.md) |
| `PickUpObject` | `0x5fa508` | No | [`function doc`](../functions/CRope_PickUpObject_0x5fa508.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `struct_field` | [`CPhysical`](CPhysical.md) |
| `struct_field` | [`CObject`](CObject.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CreateHookObjectForRope`](../types_funcdefs/CreateHookObjectForRope.md) |
| `param_type` | [`DoControlsApply`](../types_funcdefs/DoControlsApply.md) |
| `param_type` | [`PickUpObject`](../types_funcdefs/PickUpObject.md) |
| `param_type` | [`ReleasePickedUpObject`](../types_funcdefs/ReleasePickedUpObject.md) |
| `param_type` | [`Remove`](../types_funcdefs/Remove.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`UpdateWeightInRope`](../types_funcdefs/UpdateWeightInRope.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | aCoors | CVector[32] | 384 |  |  |
| 0x180 | aSpeeds | CVector[32] | 384 |  |  |
| 0x300 | ID | u_native | 8 |  |  |
| 0x308 | GroundHeight | float | 4 |  |  |
| 0x30c | m_RopeLength | float | 4 |  |  |
| 0x310 | m_SegmentLength | float | 4 |  |  |
| 0x318 | pConnectedTo | CPhysical * | 8 |  |  |
| 0x320 | m_pWinchHookObject | CObject * | 8 |  |  |
| 0x328 | m_pWinchCarriedObject | CPhysical * | 8 |  |  |
| 0x330 | m_fWinchHeight | float | 4 |  |  |
| 0x334 | TimeToBeKeptAliveTill | UInt32 | 4 |  |  |
| 0x338 | FixedAtNode | UInt8 | 1 |  |  |
| 0x339 | RopeType | UInt8 | 1 |  |  |
| 0x33a | m_WinchDisabled | UInt8 | 1 |  |  |
| 0x33b | bSitOnGround | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x33b | bUpdatedThisFrame | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x33b | bWeightInRope | UInt8:1 | 1 | bitfield[None+None] |  |
