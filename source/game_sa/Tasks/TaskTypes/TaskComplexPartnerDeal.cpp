#include "StdInc.h"

#include "TaskComplexPartnerDeal.h"
#include "TaskComplexGangLeader.h"
#include "TaskComplexSequence.h"
#include "TaskComplexTurnToFaceEntityOrCoord.h"
#include "TaskSimpleRunAnim.h"
#include "Animation/AnimManager.h"
#include "Streaming.h"

void CTaskComplexPartnerDeal::InjectHooks()
{
    RH_ScopedVirtualClass(CTaskComplexPartnerDeal, 0x870754, 14);
    RH_ScopedCategory("Tasks/TaskTypes");
    RH_ScopedInstall(Constructor, 0x684190);
    RH_ScopedInstall(StreamRequiredAnims, 0x6823C0);
    RH_ScopedInstall(GetPartnerSequence, 0x682440);
}

CTaskComplexPartnerDeal::CTaskComplexPartnerDeal(const char* commandName, CPed* partner, bool leadSpeaker, float distanceMultiplier, CVector point) :
    CTaskComplexPartner(commandName, partner, leadSpeaker, distanceMultiplier, true, 1, point)
{
    m_taskId = TASK_COMPLEX_PARTNER_DEAL;
    strcpy_s(m_animBlockName, "gangs");
}

CTaskComplexPartnerDeal* CTaskComplexPartnerDeal::Constructor(const char* commandName, CPed* partner, bool leadSpeaker, float distanceMultiplier, CVector point)
{
    this->CTaskComplexPartnerDeal::CTaskComplexPartnerDeal(commandName, partner, leadSpeaker, distanceMultiplier, point);
    return this;
}

CTask* CTaskComplexPartnerDeal::CreateFirstSubTask(CPed* ped)
{
    return plugin::CallMethodAndReturn<CTask*, 0x6823B0, CTask*, CPed*>(this, ped);
}

// 0x6823C0
void CTaskComplexPartnerDeal::StreamRequiredAnims()
{
    const bool shouldLoad = CTaskComplexGangLeader::ShouldLoadGangAnims();

    if (!m_requiredAnimsStreamedIn) { // libGTASA: m_animsReferenced
        if (!shouldLoad) {
            return;
        }
        const int32 blockIndex = CAnimManager::GetAnimationBlockIndex(m_animBlockName);
        if (!CAnimManager::GetAnimationBlock(m_animBlockName)->IsLoaded) {
            // libGTASA: CStreaming::RequestModel(blockIndex + 0x63E7, 8) — the +0x63E7 offset is
            // RESOURCE_ID_IFP (where the IFP/anim block resource ids start in the streaming table).
            CStreaming::RequestModel(RESOURCE_ID_IFP + blockIndex, 8);
            return;
        }
        CAnimManager::AddAnimBlockRef(blockIndex);
        m_requiredAnimsStreamedIn = true;
    } else if (!shouldLoad) {
        const int32 blockIndex = CAnimManager::GetAnimationBlockIndex(m_animBlockName);
        CAnimManager::RemoveAnimBlockRef(blockIndex);
        m_requiredAnimsStreamedIn = false;
    }
}

// 0x682440 (libGTASA: 0x74fe18, TaskPartner.cpp:744)
CTaskComplexSequence* CTaskComplexPartnerDeal::GetPartnerSequence()
{
    auto* seq = new CTaskComplexSequence{};

    // Step 1: turn to face the partner (radius 0.5 / dot tolerance 0.02).
    seq->AddTask(new CTaskComplexTurnToFaceEntityOrCoord{ m_partner, 0.5f, 0.02f });

    // Step 2: play the deal animation. Leader plays "drugs deal" (DEALER_DEAL=287),
    // follower plays "drugs buy" (DRUGS_BUY=288). libGTASA: ANIM_GANG_DRUGS_DEAL / ANIM_GANG_DRUGS_BUY.
    const auto animId = m_leadSpeaker
        ? ANIM_ID_DEALER_DEAL
        : ANIM_ID_DRUGS_BUY;
    seq->AddTask(new CTaskSimpleRunAnim{ ANIM_GROUP_GANGS, animId, 4.0f, false });

    return seq;
}
