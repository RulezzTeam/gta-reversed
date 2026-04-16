# Struct `FxSphere_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxSystem.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FxSphere_c::FxSphere_c` |

Related class-like documentation: [`FxSphere_c`](FxSphere_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`FxSystemBP_c`](FxSystemBP_c.md) |  |
| `composes` | ← | [`FxFrustumInfo_c`](FxFrustumInfo_c.md) |  |
| `composes` | ← | [`FxSystem_c`](FxSystem_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `FxSphere_c` | `0x32d830` | No | [`function doc`](../functions/FxSphere_c_FxSphere_c_0x32d830.md) |
| `FxSphere_c` | `0x53ec18` | No | [`function doc`](../functions/FxSphere_c_FxSphere_c_0x53ec18.md) |
| `operator_new` | `0x53ec20` | No | [`function doc`](../functions/FxSphere_c_operator_new_0x53ec20.md) |
| `operator_delete` | `0x53ec48` | No | [`function doc`](../functions/FxSphere_c_operator_delete_0x53ec48.md) |
| `IsCollision` | `0x53ec4c` | No | [`function doc`](../functions/FxSphere_c_IsCollision_0x53ec4c.md) |
| `GetDistToPlane` | `0x53ec90` | No | [`function doc`](../functions/FxSphere_c_GetDistToPlane_0x53ec90.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`FxSphere_c`](FxSphere_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`FxFrustumInfo_c`](FxFrustumInfo_c.md) |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |
| `struct_field` | [`FxSystemBP_c`](FxSystemBP_c.md) |
| `param_type` | [`FxSphere_c`](FxSphere_c.md) |
| `return_type` | [`GetBoundingSphere`](../types_funcdefs/GetBoundingSphere.md) |
| `param_type` | [`GetBoundingSphereLcl`](../types_funcdefs/GetBoundingSphereLcl.md) |
| `param_type` | [`GetBoundingSphereWld`](../types_funcdefs/GetBoundingSphereWld.md) |
| `param_type` | [`GetDistToPlane`](../types_funcdefs/GetDistToPlane.md) |
| `param_type` | [`IsCollision`](../types_funcdefs/IsCollision.md) |
| `param_type` | [`SetBoundingSphere`](../types_funcdefs/SetBoundingSphere.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_center | RwV3d | 12 |  |  |
| 0xc | m_radius | float | 4 |  |  |
| 0x10 | m_lastPlaneRejected | int32 | 4 |  |  |

## References: `FxSphere_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x947cc8` | — | — | DATA | Yes |
| `0x32d83c` | FxSphere_c::FxSphere_c | FxSphere_c | COMPUTED_CALL | Yes |
| `0x873d98` | — | — | INDIRECTION | Yes |
| `0x8bdcb0` | — | — | DATA | Yes |
