# Struct `CNodeAddress`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pathfind.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAutoPilot`](CAutoPilot.md) |
| `struct_field` | [`CCarPathLink`](CCarPathLink.md) |
| `struct_field` | [`CPathNode`](CPathNode.md) |
| `struct_field` | [`CPathNodeSerialize`](CPathNodeSerialize.md) |
| `struct_field` | [`CTaskComplexFollowNodeRoute`](CTaskComplexFollowNodeRoute.md) |
| `struct_field` | [`CTaskComplexWander`](CTaskComplexWander.md) |
| `struct_field` | [`Interior_c`](Interior_c.md) |
| `param_type` | [`AddDynamicLinkBetween2Nodes`](../types_funcdefs/AddDynamicLinkBetween2Nodes.md) |
| `param_type` | [`AddDynamicLinkBetween2Nodes_For1Node`](../types_funcdefs/AddDynamicLinkBetween2Nodes_For1Node.md) |
| `param_type` | [`AddInteriorLinkToExternalNode`](../types_funcdefs/AddInteriorLinkToExternalNode.md) |
| `return_type` | [`AddNodeToNewInterior`](../types_funcdefs/AddNodeToNewInterior.md) |
| `param_type` | [`CompleteNewInterior`](../types_funcdefs/CompleteNewInterior.md) |
| `param_type` | [`ComputeRoute`](../types_funcdefs/ComputeRoute.md) |
| `param_type` | [`ComputeTargetPos`](../types_funcdefs/ComputeTargetPos.md) |
| `param_type` | [`CreatePoliceChase`](../types_funcdefs/CreatePoliceChase.md) |
| `param_type` | [`DoPathSearch`](../types_funcdefs/DoPathSearch.md) |
| `param_type` | [`Find2NodesForCarCreation`](../types_funcdefs/Find2NodesForCarCreation.md) |
| `param_type` | [`FindLinkBetweenNodes`](../types_funcdefs/FindLinkBetweenNodes.md) |
| `return_type` | [`FindNearestExteriorNodeToInteriorNode`](../types_funcdefs/FindNearestExteriorNodeToInteriorNode.md) |
| `param_type` | [`FindNextNodeWandering`](../types_funcdefs/FindNextNodeWandering.md) |
| `param_type` | [`FindNodeClosestInRegion`](../types_funcdefs/FindNodeClosestInRegion.md) |
| `return_type` | [`FindNodeClosestToCoors`](../types_funcdefs/FindNodeClosestToCoors.md) |
| `return_type` | [`FindNodeClosestToCoorsFavourDirection`](../types_funcdefs/FindNodeClosestToCoorsFavourDirection.md) |
| `param_type` | [`FindNodeCoorsForScript`](../types_funcdefs/FindNodeCoorsForScript.md) |
| `param_type` | [`FindNodeCoorsForScript.conflict`](../types_funcdefs/FindNodeCoorsForScript.conflict.md) |
| `param_type` | [`FindNodeOrientationForCarPlacement`](../types_funcdefs/FindNodeOrientationForCarPlacement.md) |
| `param_type` | [`FindNodeOrientationForCarPlacementFacingDestination`](../types_funcdefs/FindNodeOrientationForCarPlacementFacingDestination.md) |
| `param_type` | [`FindNodePairClosestToCoors`](../types_funcdefs/FindNodePairClosestToCoors.md) |
| `param_type` | [`FindNodesThisCarIsNearestTo`](../types_funcdefs/FindNodesThisCarIsNearestTo.md) |
| `return_type` | [`FindNthNodeClosestToCoors`](../types_funcdefs/FindNthNodeClosestToCoors.md) |
| `param_type` | [`FindNthNodeClosestToCoors`](../types_funcdefs/FindNthNodeClosestToCoors.md) |
| `param_type` | [`FindPathDirection`](../types_funcdefs/FindPathDirection.md) |
| `param_type` | [`GenerateCarCreationCoors2`](../types_funcdefs/GenerateCarCreationCoors2.md) |
| `param_type` | [`GeneratePedCreationCoors`](../types_funcdefs/GeneratePedCreationCoors.md) |
| `param_type` | [`GeneratePedCreationCoors_Interior`](../types_funcdefs/GeneratePedCreationCoors_Interior.md) |
| `param_type` | [`GetRoadBlockNodeInfo`](../types_funcdefs/GetRoadBlockNodeInfo.md) |
| `param_type` | [`IsThisAnAppropriateNode`](../types_funcdefs/IsThisAnAppropriateNode.md) |
| `param_type` | [`RecordNodesClosestToCoors`](../types_funcdefs/RecordNodesClosestToCoors.md) |
| `param_type` | [`RecordNodesInCircle`](../types_funcdefs/RecordNodesInCircle.md) |
| `param_type` | [`RemoveBadStartNode`](../types_funcdefs/RemoveBadStartNode.md) |
| `return_type` | [`ReturnInteriorNodeIndex`](../types_funcdefs/ReturnInteriorNodeIndex.md) |
| `param_type` | [`ScanForBlockedNode`](../types_funcdefs/ScanForBlockedNode.md) |
| `param_type` | [`TakeWidthIntoAccountForCoors`](../types_funcdefs/TakeWidthIntoAccountForCoors.md) |
| `param_type` | [`TakeWidthIntoAccountForWandering`](../types_funcdefs/TakeWidthIntoAccountForWandering.md) |
| `param_type` | [`TestCrossesRoad`](../types_funcdefs/TestCrossesRoad.md) |
| `param_type` | [`TestForPedTrafficLight`](../types_funcdefs/TestForPedTrafficLight.md) |
| `param_type` | [`These2NodesAreAdjacent`](../types_funcdefs/These2NodesAreAdjacent.md) |
| `param_type` | [`UpdatePathNodes`](../types_funcdefs/UpdatePathNodes.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Region | UInt16 | 2 |  |  |
| 0x2 | Index | UInt16 | 2 |  |  |
