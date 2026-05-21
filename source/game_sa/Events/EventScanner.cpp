#include "StdInc.h"

#include "EventScanner.h"
#include "PedGeometryAnalyser.h"
#include "Entity/Vehicle/Vehicle.h"
#include "Events/EventPotentialWalkIntoVehicle.h"
#include "Tasks/TaskTypes/TaskSimpleGoTo.h"
#include "Enums/eVehicleType.h"

// 0x605300
CEventScanner::CEventScanner() {
    m_nNextScanTime = CTimer::GetTimeInMS() + CGeneral::GetRandomNumberInRange(3000u); // Originally should be -3000.0f (float value)
}

void CEventScanner::Clear() {
    m_attractorScanner.Clear();
}

// 0x607E30
void CEventScanner::ScanForEvents(CPed& ped) {
    plugin::CallMethod<0x607E30, CEventScanner*, CPed&>(this, ped);
}

// 0x6053D0
void CEventScanner::ScanForEventsNow(CPed& ped, bool bDontScan) {
    if (bDontScan)
        return;

    auto scanner = &m_vehiclePotentialCollisionScanner;
    if (scanner->m_timer.m_bStarted) { // todo: inlined?
        scanner->m_timer.m_nStartTime = CTimer::GetTimeInMS();
        scanner->m_timer.m_nInterval = -1;
        scanner->m_timer.m_bStarted = true;
    }
    scanner->ScanForVehiclePotentialCollisionEvents(ped, ped.GetIntelligence()->GetVehicleEntities(), 16);
}

// 0x603720 — logic from libGTASA `CVehiclePotentialCollisionScanner_ScanForVehiclePotentialCollisionEvents_0x6b77e0`
void CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents(CPed& ped, CEntity** entities, int32 count) {
    (void)entities;
    (void)count;

    if (!m_timer.m_bStarted) {
        m_timer.m_nStartTime = CTimer::GetTimeInMS();
        m_timer.m_nInterval  = 500;
        m_timer.m_bStarted   = true;
        m_timer.m_bStopped   = false;
        return;
    }

    if (!m_timer.IsOutOfTime()) {
        return;
    }

    m_timer.m_nStartTime = CTimer::GetTimeInMS();
    m_timer.m_nInterval  = 500;
    m_timer.m_bStarted   = true;

    CTask* simplest = ped.GetTaskManager().GetSimplestActiveTask();
    if (!simplest || !CTask::IsGoToTask(simplest)) {
        return;
    }

    auto* threatVehicle = ped.GetIntelligence()->GetVehicleScanner().GetClosestVehicleInRange();
    if (!threatVehicle) {
        return;
    }

    const auto& vehMat = threatVehicle->GetMatrix();
    // Windows FUN_00603720 / Android 0x6b77e0 both build `n` from the vehicle's UP vector
    // (m_up.x, m_up.y, m_up.z). The previous expression
    // `{ GetRight().z, GetForward().z, GetUp().z }` instead produced the world-Z projections of
    // the three basis vectors (the third column of the transposed matrix), which is a different
    // vector entirely and made every subsequent vertical-slab dot product wrong, causing
    // CEventPotentialWalkIntoVehicle to be raised for the wrong geometry.
    const CVector n = vehMat.GetUp();

    const CVector pedPos = ped.GetPosition();

    const auto* colModel = threatVehicle->GetColModel();
    const CVector worldMin = vehMat.TransformPoint(colModel->m_boundBox.m_vecMin);
    const CVector worldMax = vehMat.TransformPoint(colModel->m_boundBox.m_vecMax);

    if (pedPos.Dot(n) - worldMax.Dot(n) >= 0.5f) {
        return;
    }

    const float avoidDist = threatVehicle->m_nVehicleType == VEHICLE_TYPE_TRAIN ? 10.f : 5.f;
    const CVector delta = pedPos - threatVehicle->GetPosition();
    const float distSq = delta.Dot(delta);

    const bool secondPlane = (-n).Dot(pedPos) - (-n).Dot(worldMin) < 0.5f;
    // Windows FUN_00603720 and Android 0x6b77e0 both read `bHasJustLeftCar` (bit 67 of
    // CPed flag bits, byte 0x474 mask 0x08) here, NOT `bIsNearCar` (bit 12, byte 0x46D mask 0x10).
    // The previous use of `bIsNearCar` inverted the early-exit semantics of the proximity test.
    const bool nearEnough = ped.bHasJustLeftCar || distSq < avoidDist * avoidDist;
    if (!(secondPlane && nearEnough)) {
        return;
    }

    float intersectionLen = 0.f;
    const auto& gotoTarget = static_cast<CTaskSimpleGoTo*>(simplest)->GetTargetPt();
    const bool losClear = CPedGeometryAnalyser::GetIsLineOfSightClear(ped, gotoTarget, *threatVehicle, intersectionLen);
    if (intersectionLen <= 0.5f || losClear) {
        return;
    }

    int32 moveState = (int32)eMoveState::PEDMOVE_STILL;
    simplest = ped.GetTaskManager().GetSimplestActiveTask();
    if (simplest && CTask::IsGoToTask(simplest)) {
        moveState = (int32)static_cast<CTaskSimpleGoTo*>(simplest)->m_moveState;
    }

    ped.GetEventGroup().Add(CEventPotentialWalkIntoVehicle{ threatVehicle, moveState }, false);
}
