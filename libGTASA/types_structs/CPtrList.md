# Struct `CPtrList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PtrList.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPtrList::CPtrList` |

Related class-like documentation: [`CPtrList`](CPtrList.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CPtrListSingleLink`](CPtrListSingleLink.md) |  |
| `composes` | ← | [`CPtrListDoubleLink`](CPtrListDoubleLink.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsMemberOfList` | `0x32c350` | No | [`function doc`](../functions/CPtrList_IsMemberOfList_0x32c350.md) |
| `CountElements` | `0x5f2aa0` | No | [`function doc`](../functions/CPtrList_CountElements_0x5f2aa0.md) |
| `IsMemberOfList` | `0x5f2ac4` | No | [`function doc`](../functions/CPtrList_IsMemberOfList_0x5f2ac4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPtrNode`](CPtrNode.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPtrListDoubleLink`](CPtrListDoubleLink.md) |
| `struct_field` | [`CPtrListSingleLink`](CPtrListSingleLink.md) |
| `param_type` | [`AddBlockadeSectorList`](../types_funcdefs/AddBlockadeSectorList.md) |
| `param_type` | [`AddBuildingBlockadeSectorList`](../types_funcdefs/AddBuildingBlockadeSectorList.md) |
| `param_type` | [`BladeColSectorList`](../types_funcdefs/BladeColSectorList.md) |
| `param_type` | [`CallOffChaseForAreaSectorListPeds`](../types_funcdefs/CallOffChaseForAreaSectorListPeds.md) |
| `param_type` | [`CallOffChaseForAreaSectorListVehicles`](../types_funcdefs/CallOffChaseForAreaSectorListVehicles.md) |
| `param_type` | [`CastPlayerShadowSectorList`](../types_funcdefs/CastPlayerShadowSectorList.md) |
| `param_type` | [`CastRealTimeShadowSectorList`](../types_funcdefs/CastRealTimeShadowSectorList.md) |
| `param_type` | [`CastShadowSectorList`](../types_funcdefs/CastShadowSectorList.md) |
| `param_type` | [`CountElements`](../types_funcdefs/CountElements.md) |
| `param_type` | [`DeleteRwObjectsBehindCameraInSectorList`](../types_funcdefs/DeleteRwObjectsBehindCameraInSectorList.md) |
| `param_type` | [`DeleteRwObjectsInSectorList`](../types_funcdefs/DeleteRwObjectsInSectorList.md) |
| `param_type` | [`DeleteRwObjectsNotInFrustumInSectorList`](../types_funcdefs/DeleteRwObjectsNotInFrustumInSectorList.md) |
| `param_type` | [`FindClosestCarSectorList`](../types_funcdefs/FindClosestCarSectorList.md) |
| `param_type` | [`FindMissionEntitiesIntersectingCubeSectorList`](../types_funcdefs/FindMissionEntitiesIntersectingCubeSectorList.md) |
| `param_type` | [`FindNearestObjectOfTypeSectorList`](../types_funcdefs/FindNearestObjectOfTypeSectorList.md) |
| `param_type` | [`FindObjectsInRangeSectorList`](../types_funcdefs/FindObjectsInRangeSectorList.md) |
| `param_type` | [`FindObjectsIntersectingAngledCollisionBoxSectorList`](../types_funcdefs/FindObjectsIntersectingAngledCollisionBoxSectorList.md) |
| `param_type` | [`FindObjectsIntersectingCubeSectorList`](../types_funcdefs/FindObjectsIntersectingCubeSectorList.md) |
| `param_type` | [`FindObjectsKindaCollidingSectorList`](../types_funcdefs/FindObjectsKindaCollidingSectorList.md) |
| `param_type` | [`FindObjectsOfTypeInRangeSectorList`](../types_funcdefs/FindObjectsOfTypeInRangeSectorList.md) |
| `param_type` | [`FindWindowSectorList`](../types_funcdefs/FindWindowSectorList.md) |
| `param_type` | [`GetIsLineOfSightSectorListClear`](../types_funcdefs/GetIsLineOfSightSectorListClear.md) |
| `param_type` | [`InstanceLoadedModelsInSectorList`](../types_funcdefs/InstanceLoadedModelsInSectorList.md) |
| `param_type` | [`IsMemberOfList`](../types_funcdefs/IsMemberOfList.md) |
| `param_type` | [`MakeTyresMuddySectorList`](../types_funcdefs/MakeTyresMuddySectorList.md) |
| `param_type` | [`ProcessEntitiesInSectorList`](../types_funcdefs/ProcessEntitiesInSectorList.md) |
| `param_type` | [`ProcessEntitiesInSectorList.conflict`](../types_funcdefs/ProcessEntitiesInSectorList.conflict.md) |
| `param_type` | [`ProcessLineOfSightSectorList`](../types_funcdefs/ProcessLineOfSightSectorList.md) |
| `param_type` | [`ProcessVerticalLineSectorList`](../types_funcdefs/ProcessVerticalLineSectorList.md) |
| `param_type` | [`ProcessVerticalLineSectorList_FillGlobeColPoints`](../types_funcdefs/ProcessVerticalLineSectorList_FillGlobeColPoints.md) |
| `param_type` | [`RcbanditCheck1CarWheels`](../types_funcdefs/RcbanditCheck1CarWheels.md) |
| `param_type` | [`RemoveModelsNotVisibleFromCullzoneInSectorList`](../types_funcdefs/RemoveModelsNotVisibleFromCullzoneInSectorList.md) |
| `param_type` | [`ScanForAttractorsInPtrList`](../types_funcdefs/ScanForAttractorsInPtrList.md) |
| `param_type` | [`ScanPtrList_RequestModels`](../types_funcdefs/ScanPtrList_RequestModels.md) |
| `param_type` | [`ScanToGrabSectorList`](../types_funcdefs/ScanToGrabSectorList.md) |
| `param_type` | [`SlowCarDownForCarsSectorList`](../types_funcdefs/SlowCarDownForCarsSectorList.md) |
| `param_type` | [`SlowCarDownForObjectsSectorList`](../types_funcdefs/SlowCarDownForObjectsSectorList.md) |
| `param_type` | [`SlowCarDownForPedsSectorList`](../types_funcdefs/SlowCarDownForPedsSectorList.md) |
| `param_type` | [`TestForBuildingsOnTopOfEachOther.conflict`](../types_funcdefs/TestForBuildingsOnTopOfEachOther.conflict.md) |
| `param_type` | [`TestForUnusedModels.conflict`](../types_funcdefs/TestForUnusedModels.conflict.md) |
| `param_type` | [`TestSphereAgainstSectorList`](../types_funcdefs/TestSphereAgainstSectorList.md) |
| `param_type` | [`TrainHitStuff`](../types_funcdefs/TrainHitStuff.md) |
| `param_type` | [`TriggerExplosionSectorList`](../types_funcdefs/TriggerExplosionSectorList.md) |
| `param_type` | [`VisualiseAttractorsInPtrList`](../types_funcdefs/VisualiseAttractorsInPtrList.md) |
| `param_type` | [`WeaveThroughCarsSectorList`](../types_funcdefs/WeaveThroughCarsSectorList.md) |
| `param_type` | [`WeaveThroughObjectsSectorList`](../types_funcdefs/WeaveThroughObjectsSectorList.md) |
| `param_type` | [`WeaveThroughPedsSectorList`](../types_funcdefs/WeaveThroughPedsSectorList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pHead | CPtrNode * | 8 |  |  |
