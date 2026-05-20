#include "StdInc.h"

#include "PedGroups.h"

void CPedGroups::InjectHooks() {
    RH_ScopedClass(CPedGroups);
    RH_ScopedCategoryGlobal();

    RH_ScopedInstall(AddGroup, 0x5FB800, {.reversed = true});
    RH_ScopedInstall(RemoveGroup, 0x5FB870);
    RH_ScopedInstall(RemoveAllFollowersFromGroup, 0x5FB8A0, {.reversed = true});
    RH_ScopedInstall(Init, 0x5FB8C0, {.reversed = true});
    RH_ScopedInstall(CleanUpForShutDown, 0x5FB930, {.reversed = true});
    RH_ScopedInstall(IsGroupLeader, 0x5F7E40, {.reversed = true});
    RH_ScopedInstall(GetPedsGroup, 0x5F7E80, {.reversed = true});
    RH_ScopedInstall(GetGroupId, 0x5F7EE0, {.reversed = true});
    RH_ScopedInstall(Process, 0x5FC800);
    RH_ScopedInstall(IsInPlayersGroup, 0x5F7F10, {.reversed = true});
    RH_ScopedInstall(AreInSameGroup, 0x5F7F40, {.reversed = true});
}

#ifdef ANDROID
void CPedGroups::Save() {

}

void CPedGroups::Load() {

}
#endif

// return the index of the added group , return -1 if failed.
// 0x5FB800
int32 CPedGroups::AddGroup() {
    for (int32 i = 0; i < static_cast<int32>(ms_activeGroups.size()); i++) {
        if (!ms_activeGroups[i]) {
            ms_activeGroups[i] = true;
            ms_groups[i].Flush();
            return i;
        }
    }
    return -1;
}

// 0x5FB870
void CPedGroups::RemoveGroup(int32 groupId) {
    auto* const group = &GetGroup(groupId);
    if (!std::exchange(ms_activeGroups[groupId], false)) {
        return;
    }
    group->Flush();
}

// 0x5FB8A0
void CPedGroups::RemoveAllFollowersFromGroup(int32 groupId) {
    if (!ms_activeGroups[groupId]) {
        return;
    }
    ms_groups[groupId].RemoveAllFollowers();
}

// 0x5FB8C0
void CPedGroups::Init() {
    for (int32 i = 0; i < static_cast<int32>(ms_groups.size()); i++) {
        if (ms_activeGroups[i]) {
            ms_activeGroups[i] = false;
            ms_groups[i].Flush();
        }
        ScriptReferenceIndex[i] = 1;
    }
}

// 0x5F7E30
void CPedGroups::RegisterKillByPlayer() {
    if (ms_bIsPlayerOnAMission)
        ms_iNoOfPlayerKills++;
}

// 0x5FB930
void CPedGroups::CleanUpForShutDown() {
    for (auto& group : ms_groups) {
        group.Flush();
    }
}

// 0x5F7E40
bool CPedGroups::IsGroupLeader(CPed* ped) {
    if (!ped) {
        return false;
    }
    for (int32 i = 0; i < static_cast<int32>(ms_groups.size()); i++) {
        if (ms_activeGroups[i] && ms_groups[i].GetMembership().GetLeader() == ped) {
            return true;
        }
    }
    return false;
}

// 0x5F7E80
CPedGroup* CPedGroups::GetPedsGroup(const CPed* ped) {
    if (!ped) {
        return nullptr;
    }
    for (int32 i = 0; i < static_cast<int32>(ms_groups.size()); i++) {
        if (!ms_activeGroups[i]) {
            continue;
        }
        if (ms_groups[i].GetMembership().IsMember(ped)) {
            return &ms_groups[i];
        }
    }
    return nullptr;
}

// 0x5F7EE0
int32 CPedGroups::GetGroupId(const CPedGroup* pedGroup) {
    for (int32 i = 0; i < static_cast<int32>(ms_groups.size()); i++) {
        if (&ms_groups[i] == pedGroup) {
            return i;
        }
    }
    return -1;
}

// 0x5FC800
void CPedGroups::Process() {
    for (auto&& [i, g] : GetActiveGroupsWithIDs()) {
        g.Process();
        if (!g.GetMembership().CountMembers()) {
            RemoveGroup(i);
        }
    }

    const auto SetGroupsDecisionMakerType = [](eDecisionMakerType dm) {
        for (auto&& [_, g] : GetActiveGroupsWithIDs()) {
            g.GetIntelligence().SetGroupDecisionMakerType(dm);
        }
    };
    if (CTheScripts::IsPlayerOnAMission() && !ms_bIsPlayerOnAMission) { // 0x5FC897 - Player started a mission
        ms_iNoOfPlayerKills = 0;
        SetGroupsDecisionMakerType(eDecisionMakerType::GROUP_RANDOM_PASSIVE);
    } else if (!CTheScripts::IsPlayerOnAMission() && ms_bIsPlayerOnAMission) { // 0x5FC8B2 - Player ended a mission (inverted)
        SetGroupsDecisionMakerType(eDecisionMakerType::UNKNOWN);
    } else if (CTheScripts::IsPlayerOnAMission() && CPedGroups::ms_iNoOfPlayerKills == 8) { // 0x5FC8BF (inverted)
        SetGroupsDecisionMakerType(eDecisionMakerType::UNKNOWN);
    } else if (CTheScripts::IsPlayerOnAMission()) {
        SetGroupsDecisionMakerType(eDecisionMakerType::GROUP_RANDOM_PASSIVE);
    }

    if (!std::exchange(ms_bIsPlayerOnAMission, CTheScripts::IsPlayerOnAMission())) { // 0x5FC98D
        ms_iNoOfPlayerKills = 0;
    }
}

// 0x5F7F10
bool CPedGroups::IsInPlayersGroup(CPed* ped) {
    if (ped->GetPlayerData()) {
        return false;
    }
    return ms_groups[0].GetMembership().IsMember(ped);
}

CPedGroup& CPedGroups::GetGroup(int32 groupId) {
    assert(ms_activeGroups[groupId]);
    return ms_groups[groupId];
}

// 0x5F7F40
bool CPedGroups::AreInSameGroup(const CPed* ped1, const CPed* ped2) {
    if (!ped1 || !ped2) {
        return false;
    }
    const auto* const group = GetPedsGroup(ped1);
    return group != nullptr && group == GetPedsGroup(ped2);
}
