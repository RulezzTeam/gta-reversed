#include "StdInc.h"

#include "TaskComplexPartnerDeal.h"
#include "TaskComplexGangLeader.h"
#include "Animation/AnimManager.h"
#include "Streaming.h"

void CTaskComplexPartnerDeal::InjectHooks()
{
    RH_ScopedVirtualClass(CTaskComplexPartnerDeal, 0x870754, 14);
    RH_ScopedCategory("Tasks/TaskTypes");
    RH_ScopedInstall(Constructor, 0x684190);
    RH_ScopedInstall(StreamRequiredAnims, 0x6823C0);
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

CTaskComplexSequence* CTaskComplexPartnerDeal::GetPartnerSequence()
{
    return plugin::CallMethodAndReturn<CTaskComplexSequence*, 0x682440, CTask*>(this);
}
