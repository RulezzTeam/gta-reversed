# Struct `CColSphere`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColSphere.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CColSphere::CColSphere` |

Related class-like documentation: [`CColSphere`](CColSphere.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CSphere`](CSphere.md) |  |
| `composes` | ← | [`CCollisionData`](CCollisionData.md) |  |
| `composes` | ← | [`CColDisk`](CColDisk.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IntersectEdge` | `0x321030` | No | [`function doc`](../functions/CColSphere_IntersectEdge_0x321030.md) |
| `IntersectRay` | `0x324a90` | No | [`function doc`](../functions/CColSphere_IntersectRay_0x324a90.md) |
| `IntersectSphere` | `0x32b070` | No | [`function doc`](../functions/CColSphere_IntersectSphere_0x32b070.md) |
| `Set` | `0x32b450` | No | [`function doc`](../functions/CColSphere_Set_0x32b450.md) |
| `IntersectPoint` | `0x32dac0` | No | [`function doc`](../functions/CColSphere_IntersectPoint_0x32dac0.md) |
| `Set` | `0x4a4d0c` | No | [`function doc`](../functions/CColSphere_Set_0x4a4d0c.md) |
| `IntersectRay` | `0x4a4d30` | No | [`function doc`](../functions/CColSphere_IntersectRay_0x4a4d30.md) |
| `IntersectEdge` | `0x4a4e1c` | No | [`function doc`](../functions/CColSphere_IntersectEdge_0x4a4e1c.md) |
| `IntersectPoint` | `0x4a5010` | No | [`function doc`](../functions/CColSphere_IntersectPoint_0x4a5010.md) |
| `IntersectSphere` | `0x4a504c` | No | [`function doc`](../functions/CColSphere_IntersectSphere_0x4a504c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CSphere`](CSphere.md) |
| `struct_field` | [`ColData`](ColData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CColDisk`](CColDisk.md) |
| `struct_field` | [`CCollisionData`](CCollisionData.md) |
| `struct_field` | [`CColModelFile`](CColModelFile.md) |
| `param_type` | [`BuildCacheOfCameraCollision`](../types_funcdefs/BuildCacheOfCameraCollision.md) |
| `param_type` | [`CameraConeCastVsWorldCollision`](../types_funcdefs/CameraConeCastVsWorldCollision.md) |
| `param_type` | [`CheckCameraCollisionBuildings`](../types_funcdefs/CheckCameraCollisionBuildings.md) |
| `param_type` | [`CheckCameraCollisionObjects`](../types_funcdefs/CheckCameraCollisionObjects.md) |
| `param_type` | [`CheckCameraCollisionVehicles`](../types_funcdefs/CheckCameraCollisionVehicles.md) |
| `param_type` | [`ComputeAvoidSphere`](../types_funcdefs/ComputeAvoidSphere.md) |
| `param_type` | [`ComputeDetourTarget.conflict`](../types_funcdefs/ComputeDetourTarget.conflict.md) |
| `param_type` | [`ComputeEntityBoundingSphere`](../types_funcdefs/ComputeEntityBoundingSphere.md) |
| `param_type` | [`ComputeRouteRoundSphere`](../types_funcdefs/ComputeRouteRoundSphere.md) |
| `param_type` | [`ComputeSphere`](../types_funcdefs/ComputeSphere.md) |
| `param_type` | [`GetBoundingBoxFromTwoSpheres`](../types_funcdefs/GetBoundingBoxFromTwoSpheres.md) |
| `param_type` | [`GetCoreDataForDWCineyCamMode`](../types_funcdefs/GetCoreDataForDWCineyCamMode.md) |
| `param_type` | [`IntersectEdge`](../types_funcdefs/IntersectEdge.md) |
| `param_type` | [`IntersectPoint`](../types_funcdefs/IntersectPoint.md) |
| `param_type` | [`IntersectRay`](../types_funcdefs/IntersectRay.md) |
| `param_type` | [`IntersectSphere`](../types_funcdefs/IntersectSphere.md) |
| `param_type` | [`NearbyEntitiesInSphere`](../types_funcdefs/NearbyEntitiesInSphere.md) |
| `param_type` | [`NearbyPedsInSphere`](../types_funcdefs/NearbyPedsInSphere.md) |
| `param_type` | [`ProcessLineSphere`](../types_funcdefs/ProcessLineSphere.md) |
| `param_type` | [`ProcessSphereBox`](../types_funcdefs/ProcessSphereBox.md) |
| `param_type` | [`ProcessSphereSphere`](../types_funcdefs/ProcessSphereSphere.md) |
| `param_type` | [`ProcessSphereTriangle`](../types_funcdefs/ProcessSphereTriangle.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`SphereCastVersusVsPoly`](../types_funcdefs/SphereCastVersusVsPoly.md) |
| `param_type` | [`SphereCastVsBBox`](../types_funcdefs/SphereCastVsBBox.md) |
| `param_type` | [`SphereCastVsCaches`](../types_funcdefs/SphereCastVsCaches.md) |
| `param_type` | [`SphereCastVsEntity`](../types_funcdefs/SphereCastVsEntity.md) |
| `param_type` | [`SphereCastVsSphere`](../types_funcdefs/SphereCastVsSphere.md) |
| `param_type` | [`SphereVsEntity`](../types_funcdefs/SphereVsEntity.md) |
| `param_type` | [`SwapEndianness<CColSphere>`](../types_funcdefs/SwapEndianness_CColSphere.md) |
| `param_type` | [`TestLineSphere`](../types_funcdefs/TestLineSphere.md) |
| `param_type` | [`TestSphereSphere`](../types_funcdefs/TestSphereSphere.md) |
| `param_type` | [`TestSphereTriangle`](../types_funcdefs/TestSphereTriangle.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CSphere | CSphere | 16 |  |  |
| 0x10 | m_data | ColData | 3 |  |  |
