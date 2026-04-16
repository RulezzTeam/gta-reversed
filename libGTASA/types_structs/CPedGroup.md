# Struct `CPedGroup`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedGroup.h` |
| **Size** | 1184 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedGroup::CPedGroup` |

Related class-like documentation: [`CPedGroup`](CPedGroup.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CPedGroupMembership`](CPedGroupMembership.md) |  |
| `composes` | → | [`CPedGroupIntelligence`](CPedGroupIntelligence.md) |  |
| `composes` | ← | [`CTaskComplexStareAtPed`](CTaskComplexStareAtPed.md) |  |
| `composes` | ← | [`CPedGroupMembership`](CPedGroupMembership.md) |  |
| `composes` | ← | [`CTaskComplexGangFollower`](CTaskComplexGangFollower.md) |  |
| `composes` | ← | [`CTaskComplexGangLeader`](CTaskComplexGangLeader.md) |  |
| `composes` | ← | [`CTaskComplexFollowLeaderAnyMeans`](CTaskComplexFollowLeaderAnyMeans.md) |  |
| `composes` | ← | [`CInformGroupEvent`](CInformGroupEvent.md) |  |
| `composes` | ← | [`CTaskComplexFollowLeaderInFormation`](CTaskComplexFollowLeaderInFormation.md) |  |
| `composes` | ← | [`CPedGroupIntelligence`](CPedGroupIntelligence.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetClosestGroupPed` | `0x319ed0` | No | [`function doc`](../functions/CPedGroup_GetClosestGroupPed_0x319ed0.md) |
| `Process` | `0x31a000` | No | [`function doc`](../functions/CPedGroup_Process_0x31a000.md) |
| `FindDistanceToFurthestMember` | `0x31fc00` | No | [`function doc`](../functions/CPedGroup_FindDistanceToFurthestMember_0x31fc00.md) |
| `PlayerGaveCommand_Attack` | `0x322980` | No | [`function doc`](../functions/CPedGroup_PlayerGaveCommand_Attack_0x322980.md) |
| `FindDistanceToNearestMember` | `0x3259e0` | No | [`function doc`](../functions/CPedGroup_FindDistanceToNearestMember_0x3259e0.md) |
| `Teleport` | `0x32d2f0` | No | [`function doc`](../functions/CPedGroup_Teleport_0x32d2f0.md) |
| `IsAnyoneUsingCar` | `0x32f0e0` | No | [`function doc`](../functions/CPedGroup_IsAnyoneUsingCar_0x32f0e0.md) |
| `CPedGroup` | `0x6b1c24` | No | [`function doc`](../functions/CPedGroup_CPedGroup_0x6b1c24.md) |
| `~CPedGroup` | `0x6b1c7c` | No | [`function doc`](../functions/CPedGroup_dtor_CPedGroup_0x6b1c7c.md) |
| `Process` | `0x6b1ca4` | No | [`function doc`](../functions/CPedGroup_Process_0x6b1ca4.md) |
| `Flush` | `0x6b1ccc` | No | [`function doc`](../functions/CPedGroup_Flush_0x6b1ccc.md) |
| `RemoveAllFollowers` | `0x6b1cfc` | No | [`function doc`](../functions/CPedGroup_RemoveAllFollowers_0x6b1cfc.md) |
| `Teleport` | `0x6b1d08` | No | [`function doc`](../functions/CPedGroup_Teleport_0x6b1d08.md) |
| `PlayerGaveCommand_Attack` | `0x6b1ed4` | No | [`function doc`](../functions/CPedGroup_PlayerGaveCommand_Attack_0x6b1ed4.md) |
| `PlayerGaveCommand_Gather` | `0x6b1f9c` | No | [`function doc`](../functions/CPedGroup_PlayerGaveCommand_Gather_0x6b1f9c.md) |
| `GetClosestGroupPed` | `0x6b20c8` | No | [`function doc`](../functions/CPedGroup_GetClosestGroupPed_0x6b20c8.md) |
| `IsAnyoneUsingCar` | `0x6b2164` | No | [`function doc`](../functions/CPedGroup_IsAnyoneUsingCar_0x6b2164.md) |
| `FindDistanceToFurthestMember` | `0x6b2208` | No | [`function doc`](../functions/CPedGroup_FindDistanceToFurthestMember_0x6b2208.md) |
| `FindDistanceToNearestMember` | `0x6b2294` | No | [`function doc`](../functions/CPedGroup_FindDistanceToNearestMember_0x6b2294.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`CPedGroupMembership`](CPedGroupMembership.md) |
| `struct_field` | [`CPedGroupIntelligence`](CPedGroupIntelligence.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `param_type` | [`CPedGroup`](CPedGroup.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CInformGroupEvent`](CInformGroupEvent.md) |
| `struct_field` | [`CPedGroupIntelligence`](CPedGroupIntelligence.md) |
| `struct_field` | [`CPedGroupMembership`](CPedGroupMembership.md) |
| `struct_field` | [`CTaskComplexFollowLeaderAnyMeans`](CTaskComplexFollowLeaderAnyMeans.md) |
| `struct_field` | [`CTaskComplexFollowLeaderInFormation`](CTaskComplexFollowLeaderInFormation.md) |
| `struct_field` | [`CTaskComplexGangFollower`](CTaskComplexGangFollower.md) |
| `struct_field` | [`CTaskComplexGangLeader`](CTaskComplexGangLeader.md) |
| `struct_field` | [`CTaskComplexStareAtPed`](CTaskComplexStareAtPed.md) |
| `param_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`AddEventsToGroup`](../types_funcdefs/AddEventsToGroup.md) |
| `param_type` | [`AffectsPedGroup`](../types_funcdefs/AffectsPedGroup.md) |
| `param_type` | [`AllocateDefaultTasks`](../types_funcdefs/AllocateDefaultTasks.md) |
| `param_type` | [`ComputeClosestPeds`](../types_funcdefs/ComputeClosestPeds.md) |
| `param_type` | [`ComputeDoDealResponse`](../types_funcdefs/ComputeDoDealResponse.md) |
| `param_type` | [`ComputeDrivebyResponse`](../types_funcdefs/ComputeDrivebyResponse.md) |
| `param_type` | [`ComputeEventResponseTasks`](../types_funcdefs/ComputeEventResponseTasks.md) |
| `param_type` | [`ComputeFleePedResponse`](../types_funcdefs/ComputeFleePedResponse.md) |
| `param_type` | [`ComputeGreetResponse`](../types_funcdefs/ComputeGreetResponse.md) |
| `param_type` | [`ComputeHandSignalResponse`](../types_funcdefs/ComputeHandSignalResponse.md) |
| `param_type` | [`ComputeHassleSexyPedResponse`](../types_funcdefs/ComputeHassleSexyPedResponse.md) |
| `param_type` | [`ComputeHassleThreatResponse`](../types_funcdefs/ComputeHassleThreatResponse.md) |
| `param_type` | [`ComputeKillPlayerBasicResponse`](../types_funcdefs/ComputeKillPlayerBasicResponse.md) |
| `param_type` | [`ComputeKillThreatsBasicResponse`](../types_funcdefs/ComputeKillThreatsBasicResponse.md) |
| `param_type` | [`ComputeLeanOnVehicleResponse`](../types_funcdefs/ComputeLeanOnVehicleResponse.md) |
| `param_type` | [`ComputeMemberResponses`](../types_funcdefs/ComputeMemberResponses.md) |
| `param_type` | [`ComputeResponseDamage`](../types_funcdefs/ComputeResponseDamage.md) |
| `param_type` | [`ComputeResponseDanger`](../types_funcdefs/ComputeResponseDanger.md) |
| `param_type` | [`ComputeResponseDraggedOutCar`](../types_funcdefs/ComputeResponseDraggedOutCar.md) |
| `param_type` | [`ComputeResponseGather`](../types_funcdefs/ComputeResponseGather.md) |
| `param_type` | [`ComputeResponseGunAimedAt`](../types_funcdefs/ComputeResponseGunAimedAt.md) |
| `param_type` | [`ComputeResponseLeaderEnteredCar`](../types_funcdefs/ComputeResponseLeaderEnteredCar.md) |
| `param_type` | [`ComputeResponseLeaderEnterExit`](../types_funcdefs/ComputeResponseLeaderEnterExit.md) |
| `param_type` | [`ComputeResponseLeaderExitedCar`](../types_funcdefs/ComputeResponseLeaderExitedCar.md) |
| `param_type` | [`ComputeResponseNewGangMember`](../types_funcdefs/ComputeResponseNewGangMember.md) |
| `param_type` | [`ComputeResponsePedFriend`](../types_funcdefs/ComputeResponsePedFriend.md) |
| `param_type` | [`ComputeResponsePedThreat`](../types_funcdefs/ComputeResponsePedThreat.md) |
| `param_type` | [`ComputeResponsePlayerCommand`](../types_funcdefs/ComputeResponsePlayerCommand.md) |
| `param_type` | [`ComputeResponseSeenCop`](../types_funcdefs/ComputeResponseSeenCop.md) |
| `param_type` | [`ComputeResponseSexyPed`](../types_funcdefs/ComputeResponseSexyPed.md) |
| `param_type` | [`ComputeResponseShotFired`](../types_funcdefs/ComputeResponseShotFired.md) |
| `param_type` | [`ComputeResponseTaskType`](../types_funcdefs/ComputeResponseTaskType.md) |
| `param_type` | [`ComputeResponseVehicleDamage`](../types_funcdefs/ComputeResponseVehicleDamage.md) |
| `param_type` | [`ComputeResponsLeaderQuitEnteringCar`](../types_funcdefs/ComputeResponsLeaderQuitEnteringCar.md) |
| `param_type` | [`ComputeStareResponse`](../types_funcdefs/ComputeStareResponse.md) |
| `param_type` | [`ComputeWalkAlongsideResponse`](../types_funcdefs/ComputeWalkAlongsideResponse.md) |
| `param_type` | [`CPedGroup`](CPedGroup.md) |
| `param_type` | [`CTaskComplexFollowLeaderAnyMeans`](CTaskComplexFollowLeaderAnyMeans.md) |
| `param_type` | [`CTaskComplexFollowLeaderInFormation`](CTaskComplexFollowLeaderInFormation.md) |
| `param_type` | [`CTaskComplexFollowLeaderInFormation.conflict`](../types_funcdefs/CTaskComplexFollowLeaderInFormation.conflict.md) |
| `param_type` | [`CTaskComplexGangFollower`](CTaskComplexGangFollower.md) |
| `param_type` | [`CTaskComplexGangLeader`](CTaskComplexGangLeader.md) |
| `param_type` | [`CTaskComplexStareAtPed`](CTaskComplexStareAtPed.md) |
| `param_type` | [`FindDistanceToFurthestMember`](../types_funcdefs/FindDistanceToFurthestMember.md) |
| `param_type` | [`FindDistanceToNearestMember`](../types_funcdefs/FindDistanceToNearestMember.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`GetClosestGroupPed`](../types_funcdefs/GetClosestGroupPed.md) |
| `param_type` | [`GetGroupId`](../types_funcdefs/GetGroupId.md) |
| `return_type` | [`GetPedsGroup`](../types_funcdefs/GetPedsGroup.md) |
| `param_type` | [`IsAnyoneUsingCar`](../types_funcdefs/IsAnyoneUsingCar.md) |
| `param_type` | [`IsKillTaskAppropriate`](../types_funcdefs/IsKillTaskAppropriate.md) |
| `param_type` | [`MakeDecision.conflict`](../types_funcdefs/MakeDecision.conflict.md) |
| `param_type` | [`PlayerGaveCommand_Attack`](../types_funcdefs/PlayerGaveCommand_Attack.md) |
| `param_type` | [`PlayerGaveCommand_Gather`](../types_funcdefs/PlayerGaveCommand_Gather.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`RemoveAllFollowers`](../types_funcdefs/RemoveAllFollowers.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`Teleport`](../types_funcdefs/Teleport.md) |
| `param_type` | [`TryToPassObject`](../types_funcdefs/TryToPassObject.md) |
| `param_type` | [`~CPedGroup`](../types_funcdefs/dtor_CPedGroup.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_lastPedRespondedTo | CPed * | 8 |  |  |
| 0x8 | m_followLeader | bool8 | 1 |  |  |
| 0x10 | m_membership | CPedGroupMembership | 80 |  |  |
| 0x60 | m_intelligence | CPedGroupIntelligence | 1080 |  |  |
| 0x498 | m_iGroupCreatedBy | int8 | 1 |  |  |

## References: `CPedGroup`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87d6c8` | — | — | INDIRECTION | Yes |
| `0x8e51d8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroup::CPedGroup | CPedGroup | WRITE | Yes |
