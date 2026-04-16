# Function: `Update`

> **Qualified Name:** `CSetPiece::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52cddc` |
| **Signature** | `void Update(CSetPiece * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSetPiece` |
| **Class** | `CSetPiece` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 827 |
| **Body Range** | `0x52cddc` .. `0x52dac7` |

## Function Metadata

**Comment:**

setpieces.cpp:171
DWARF DIE: 73f328
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CSetPiece * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52cddc
 * Qualified namespace: CSetPiece
 * Class / struct (namespace): CSetPiece
 * Signature: void Update(CSetPiece * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: TryToGenerateCopCar @ 0x52dac8 | CSetPiece
 * CALLEE: AddPoliceCarOccupants @ 0x32ac40 | CCarAI
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: TryToGenerateCopPed @ 0x52dcb0 | CSetPiece
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: byte | byte
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: short | short
 * TYPE: CCopPed * | CCopPed
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CSetPiece * | CSetPiece
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined2 | undefined2
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* setpieces.cpp:171
   DWARF DIE: 73f328
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CSetPiece * this) */

void __thiscall CSetPiece::Update(CSetPiece *this)

{
  CPedFlags *pCVar1;
  UInt32 UVar2;
  byte bVar3;
  CEntityInfo CVar4;
  float fVar5;
  CPlayerPed *pCVar6;
  CVehicle *pCVar7;
  CAutomobile *pCVar8;
  CAutomobile *pVehicle;
  CCopPed *pCVar9;
  CTaskComplexGoToPointAndStandStill *pCVar10;
  CTaskComplexWander *pCVar11;
  CSetPiece *this_00;
  CCopPed *pCVar12;
  CVector *pCVar13;
  CSetPiece *pCVar14;
  undefined2 uVar15;
  CMatrix *pCVar16;
  byte bVar17;
  CPedIntelligence *pCVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  float fVar23;
  CVector CVar24;
  CVector CVar25;
  CVector2D Coors;
  CVector2D Coors_00;
  CVector2D Coors_01;
  CVector2D Coors_02;
  CVector2D Coors_03;
  CVector2D Coors_04;
  CVector2D Coors_05;
  CVector2D Coors_06;
  CVector2D Coors_07;
  CVector2D DirectionPoint;
  CVector2D DirectionPoint_00;
  CVector2D DirectionPoint_01;
  CVector2D DirectionPoint_02;
  CVector2D DirectionPoint_03;
  CVector2D DirectionPoint_04;
  CVector local_90;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this->LastActivationTime != 0) &&
     (CTimer::m_snTimeInMilliseconds <= this->LastActivationTime + 40000)) {
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector PlayerCoors@[???]
                       Unresolved local var: CAutomobile * pCar1@[???]
                       Unresolved local var: CAutomobile * pCar2@[???]
                       Unresolved local var: CCopPed * pCopPed1@[???]
                       Unresolved local var: float HeightZ@[???]
                       Unresolved local var: CCopPed * pCopPed2@[???] */
  CVar24 = FindPlayerCoors(-1);
                    /* Begin: inline float GetActivationAreaMinX(CSetPiece * this) */
  if (CVar24.super_RwV3d.x < (float)(int)this->iActivationAreaMinX * 0.25) {
    return;
  }
                    /* Begin: inline float GetActivationAreaMaxX(CSetPiece * this) */
  if ((float)(int)this->iActivationAreaMaxX * 0.25 < CVar24.super_RwV3d.x) {
    return;
  }
                    /* Begin: inline float GetActivationAreaMinY(CSetPiece * this) */
  if (CVar24.super_RwV3d.y < (float)(int)this->iActivationAreaMinY * 0.25) {
    return;
  }
                    /* Begin: inline float GetActivationAreaMaxY(CSetPiece * this) */
  if ((float)(int)this->iActivationAreaMaxY * 0.25 < CVar24.super_RwV3d.y) {
    return;
  }
  switch(this->Type) {
  case '\x01':
  case '\b':
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((int)((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 1) {
      return;
    }
    pCVar7 = FindPlayerVehicle(-1,false);
    if (pCVar7 != (CVehicle *)0x0) {
      return;
    }
                    /* Begin: inline CVector2D GetGenerationCoors1(CSetPiece * this)
                       Begin: inline float GetGenerationCoors1X(CSetPiece * this) */
                    /* Begin: inline float GetGenerationCoors1Y(CSetPiece * this) */
                    /* Begin: inline CVector2D GetHelperPoint1(CSetPiece * this)
                       Begin: inline float GetHelperPoint1X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    Coors.x = (float)(int)this->iGenerationCoors1X * 0.25;
    Coors.y = (float)(int)this->iGenerationCoors1Y * 0.25;
    DirectionPoint.y = (float)(int)this->iHelperPoint1Y * 0.25;
    DirectionPoint.x = (float)(int)this->iHelperPoint1X * 0.25;
    pCVar8 = TryToGenerateCopCar((CSetPiece *)0x0,Coors,DirectionPoint);
    if (pCVar8 == (CAutomobile *)0x0) {
      return;
    }
                    /* Begin: inline CVector2D GetGenerationCoors2(CSetPiece * this)
                       Begin: inline float GetGenerationCoors2X(CSetPiece * this) */
                    /* Begin: inline float GetGenerationCoors2Y(CSetPiece * this) */
                    /* Begin: inline CVector2D GetHelperPoint2(CSetPiece * this)
                       Begin: inline float GetHelperPoint2X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint2Y(CSetPiece * this) */
    Coors_00.x = (float)(int)this->iGenerationCoors2X * 0.25;
    Coors_00.y = (float)(int)this->iGenerationCoors2Y * 0.25;
    DirectionPoint_00.y = (float)(int)this->iHelperPoint2Y * 0.25;
    DirectionPoint_00.x = (float)(int)this->iHelperPoint2X * 0.25;
    pVehicle = TryToGenerateCopCar((CSetPiece *)pCVar8,Coors_00,DirectionPoint_00);
    if (pVehicle == (CAutomobile *)0x0) {
      CWorld::Remove((CEntity *)pCVar8);
                    /* WARNING: Could not recover jumptable at 0x0052daa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar8->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
                (pCVar8);
      return;
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar4 = (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    (pCVar8->super_CVehicle).AutoPilot.CruiseSpeed = '\x04';
    (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)CVar4 & 7 | 0x18);
    bVar17 = 0x18;
    bVar3 = bVar17;
    if (this->Type != '\b') {
      bVar3 = 4;
    }
    (pCVar8->super_CVehicle).AutoPilot.CruiseSpeed = bVar3;
    (pCVar8->super_CVehicle).AutoPilot.ActualSpeed = (float)bVar3;
    (pCVar8->super_CVehicle).AutoPilot.DrivingMode = '\x01';
    (pCVar8->super_CVehicle).AutoPilot.Mission = '\x18';
                    /* Begin: inline float GetHelperPoint1X(CSetPiece * this) */
    sVar19 = this->iHelperPoint1X;
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    sVar20 = this->iHelperPoint1Y;
    (pCVar8->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = 0.0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pCVar8->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = (float)(int)sVar19 * 0.25;
    (pCVar8->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = (float)(int)sVar20 * 0.25;
    (pCVar8->super_CVehicle).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 25000;
    CCarAI::AddPoliceCarOccupants(&pCVar8->super_CVehicle,false);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar4 = (pVehicle->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    (pVehicle->super_CVehicle).AutoPilot.CruiseSpeed = '\x04';
    (pVehicle->super_CVehicle).super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)CVar4 & 7 | 0x18);
    if (this->Type != '\b') {
      bVar17 = 4;
    }
    (pVehicle->super_CVehicle).AutoPilot.CruiseSpeed = bVar17;
    (pVehicle->super_CVehicle).AutoPilot.ActualSpeed = (float)bVar17;
    (pVehicle->super_CVehicle).AutoPilot.DrivingMode = '\x01';
    (pVehicle->super_CVehicle).AutoPilot.Mission = '\x18';
                    /* Begin: inline float GetHelperPoint2X(CSetPiece * this) */
    sVar19 = this->iHelperPoint2X;
                    /* Begin: inline float GetHelperPoint2Y(CSetPiece * this) */
    sVar20 = this->iHelperPoint2Y;
    (pVehicle->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = 0.0;
    (pVehicle->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = (float)(int)sVar19 * 0.25;
    (pVehicle->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = (float)(int)sVar20 * 0.25;
    (pVehicle->super_CVehicle).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 25000;
    CCarAI::AddPoliceCarOccupants(&pVehicle->super_CVehicle,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    break;
  case '\x02':
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((int)((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 2) {
      return;
    }
    pCVar7 = FindPlayerVehicle(-1,false);
    if (pCVar7 == (CVehicle *)0x0) {
      return;
    }
    CVar24 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors1X(CSetPiece * this) */
    sVar20 = this->iGenerationCoors1X;
    pCVar13 = FindPlayerSpeed(-1);
    fVar23 = (pCVar13->super_RwV3d).x;
    CVar25 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors1Y(CSetPiece * this) */
    sVar19 = this->iGenerationCoors1Y;
    pCVar14 = (CSetPiece *)FindPlayerSpeed(-1);
    if (0.0 <= *(float *)&pCVar14->iActivationAreaMinX *
               (CVar25.super_RwV3d.y - (float)(int)sVar19 * 0.25) +
               (CVar24.super_RwV3d.x - (float)(int)sVar20 * 0.25) * fVar23) {
      return;
    }
                    /* Begin: inline CVector2D GetGenerationCoors1(CSetPiece * this) */
    sVar19 = this->iGenerationCoors1X;
    sVar20 = this->iGenerationCoors1Y;
                    /* Begin: inline CVector2D GetHelperPoint1(CSetPiece * this) */
    sVar21 = this->iHelperPoint1X;
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    sVar22 = this->iHelperPoint1Y;
    goto LAB_0052d7a4;
  case '\x03':
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((int)((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 2) {
      return;
    }
    pCVar7 = FindPlayerVehicle(-1,false);
    if (pCVar7 == (CVehicle *)0x0) {
      return;
    }
    CVar24 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors1X(CSetPiece * this) */
    sVar20 = this->iGenerationCoors1X;
    pCVar13 = FindPlayerSpeed(-1);
    fVar23 = (pCVar13->super_RwV3d).x;
    CVar25 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors1Y(CSetPiece * this) */
    sVar19 = this->iGenerationCoors1Y;
    pCVar14 = (CSetPiece *)FindPlayerSpeed(-1);
    if (0.0 <= *(float *)&pCVar14->iActivationAreaMinX *
               (CVar25.super_RwV3d.y - (float)(int)sVar19 * 0.25) +
               (CVar24.super_RwV3d.x - (float)(int)sVar20 * 0.25) * fVar23) {
      return;
    }
                    /* Begin: inline CVector2D GetGenerationCoors1(CSetPiece * this) */
    sVar19 = this->iGenerationCoors1X;
    sVar20 = this->iGenerationCoors1Y;
                    /* Begin: inline CVector2D GetHelperPoint1(CSetPiece * this) */
    sVar21 = this->iHelperPoint1X;
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    sVar22 = this->iHelperPoint1Y;
    goto LAB_0052d9b0;
  case '\x04':
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((int)((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 1) {
      return;
    }
    pCVar7 = FindPlayerVehicle(-1,false);
    if (pCVar7 != (CVehicle *)0x0) {
      return;
    }
                    /* Begin: inline CVector2D GetGenerationCoors1(CSetPiece * this)
                       Begin: inline float GetGenerationCoors1X(CSetPiece * this) */
                    /* Begin: inline float GetGenerationCoors1Y(CSetPiece * this) */
    Coors_01.x = (float)(int)this->iGenerationCoors1X * 0.25;
    Coors_01.y = (float)(int)this->iGenerationCoors1Y * 0.25;
    pCVar9 = TryToGenerateCopPed((CSetPiece *)0x0,Coors_01);
    if (pCVar9 == (CCopPed *)0x0) {
      return;
    }
                    /* Begin: lexical_block_1_31
                       Unresolved local var: CTask * pTask@[???]
                       Begin: inline float GetHelperPoint1X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    fVar23 = CWorld::FindGroundZForCoord
                       ((float)(int)this->iHelperPoint1X * 0.25,
                        (float)(int)this->iHelperPoint1Y * 0.25);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pCVar9->super_CPed).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 10000;
    pCVar1 = &(pCVar9->super_CPed).m_nPedFlags;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x4000000000;
    pCVar10 = CTask::operator_new(0x38);
                    /* Begin: inline float GetHelperPoint1X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    local_90.super_RwV3d.x = (float)(int)this->iHelperPoint1X * 0.25;
    local_90.super_RwV3d.y = (float)(int)this->iHelperPoint1Y * 0.25;
    local_90.super_RwV3d.z = fVar23;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              (pCVar10,6,&local_90,0.5,2.0,false,false);
    pCVar18 = (pCVar9->super_CPed).m_pPedIntelligence;
    pCVar11 = CTask::operator_new(0x70);
                    /* Begin: inline void CTaskComplexBeCop(CTaskComplexBeCop * this, int
                       iMoveState, int iDir, CTask * pTask)
                       Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir) */
    CTaskComplexWander::CTaskComplexWander(pCVar11,4,'\0',true,0.5);
    *(undefined8 *)((long)&pCVar11[1].super_CTaskComplex.m_pSubTask + 4) = 0;
    *(undefined2 *)&pCVar11[1].super_CTaskComplex.m_pSubTask = 0;
    pCVar11[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)pCVar10;
    pCVar11[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
    *(undefined2 *)&pCVar11[1].field_0x30 = 0;
    pCVar11[1].m_targetRadius = 0.0;
    pCVar11[1].m_LastNode.Region = 0;
    pCVar11[1].m_LastNode.Index = 0;
    pCVar11[1].m_NextNode.Region = 0;
    pCVar11[1].m_NextNode.Index = 0;
    pCVar11[1].m_lastUpdateDirFrameCount = 0;
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    (pCVar11->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexWanderCop_0092c2d8;
    CTaskManager::SetTask(&pCVar18->m_taskManager,(CTask *)pCVar11,3,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    break;
  case '\x05':
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((int)((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 1) {
      return;
    }
    pCVar7 = FindPlayerVehicle(-1,false);
    if (pCVar7 != (CVehicle *)0x0) {
      return;
    }
                    /* Begin: inline CVector2D GetGenerationCoors1(CSetPiece * this)
                       Begin: inline float GetGenerationCoors1X(CSetPiece * this) */
                    /* Begin: inline float GetGenerationCoors1Y(CSetPiece * this) */
    Coors_02.x = (float)(int)this->iGenerationCoors1X * 0.25;
    Coors_02.y = (float)(int)this->iGenerationCoors1Y * 0.25;
    pCVar9 = TryToGenerateCopPed((CSetPiece *)0x0,Coors_02);
    if (pCVar9 == (CCopPed *)0x0) {
      return;
    }
                    /* Begin: lexical_block_1_34 - Disjoint
                       Unresolved local var: CTask * pTask@[???]
                       Begin: inline float GetHelperPoint1X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    fVar23 = CWorld::FindGroundZForCoord
                       ((float)(int)this->iHelperPoint1X * 0.25,
                        (float)(int)this->iHelperPoint1Y * 0.25);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pCVar9->super_CPed).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 10000;
    pCVar1 = &(pCVar9->super_CPed).m_nPedFlags;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x4000000000;
    pCVar10 = CTask::operator_new(0x38);
                    /* Begin: inline float GetHelperPoint1X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    local_90.super_RwV3d.x = (float)(int)this->iHelperPoint1X * 0.25;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90.super_RwV3d.y = (float)(int)this->iHelperPoint1Y * 0.25;
    local_90.super_RwV3d.z = fVar23;
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              (pCVar10,6,&local_90,0.5,2.0,false,false);
    pCVar18 = (pCVar9->super_CPed).m_pPedIntelligence;
    pCVar11 = CTask::operator_new(0x70);
                    /* Begin: inline void CTaskComplexBeCop(CTaskComplexBeCop * this, int
                       iMoveState, int iDir, CTask * pTask)
                       Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir) */
    CTaskComplexWander::CTaskComplexWander(pCVar11,4,'\0',true,0.5);
    *(undefined8 *)((long)&pCVar11[1].super_CTaskComplex.m_pSubTask + 4) = 0;
    *(undefined2 *)&pCVar11[1].super_CTaskComplex.m_pSubTask = 0;
    pCVar11[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)pCVar10;
    pCVar11[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
    *(undefined2 *)&pCVar11[1].field_0x30 = 0;
    pCVar11[1].m_targetRadius = 0.0;
    pCVar11[1].m_LastNode.Region = 0;
    pCVar11[1].m_LastNode.Index = 0;
    pCVar11[1].m_NextNode.Region = 0;
    pCVar11[1].m_NextNode.Index = 0;
    pCVar11[1].m_lastUpdateDirFrameCount = 0;
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    (pCVar11->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexWanderCop_0092c2d8;
    CTaskManager::SetTask(&pCVar18->m_taskManager,(CTask *)pCVar11,3,false);
                    /* Begin: inline CVector2D GetGenerationCoors2(CSetPiece * this)
                       Begin: inline float GetGenerationCoors2X(CSetPiece * this) */
                    /* Begin: inline float GetGenerationCoors2Y(CSetPiece * this) */
    Coors_03.x = (float)(int)this->iGenerationCoors2X * 0.25;
    Coors_03.y = (float)(int)this->iGenerationCoors2Y * 0.25;
    pCVar12 = TryToGenerateCopPed(this_00,Coors_03);
    if (pCVar12 == (CCopPed *)0x0) {
      CWorld::Remove((CEntity *)pCVar9);
      (*(pCVar9->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
                (pCVar9);
      return;
    }
                    /* Begin: lexical_block_1_34_10
                       Unresolved local var: CTask * pTask@[???]
                       Begin: inline float GetHelperPoint2X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint2Y(CSetPiece * this) */
    fVar23 = CWorld::FindGroundZForCoord
                       ((float)(int)this->iHelperPoint2X * 0.25,
                        (float)(int)this->iHelperPoint2Y * 0.25);
    (pCVar12->super_CPed).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 10000;
    pCVar1 = &(pCVar12->super_CPed).m_nPedFlags;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x4000000000;
    pCVar10 = CTask::operator_new(0x38);
                    /* Begin: inline float GetHelperPoint1X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    local_90.super_RwV3d.x = (float)(int)this->iHelperPoint1X * 0.25;
    local_90.super_RwV3d.y = (float)(int)this->iHelperPoint1Y * 0.25;
    local_90.super_RwV3d.z = fVar23;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              (pCVar10,6,&local_90,0.5,2.0,false,false);
    pCVar18 = (pCVar12->super_CPed).m_pPedIntelligence;
    pCVar11 = CTask::operator_new(0x70);
                    /* Begin: inline void CTaskComplexBeCop(CTaskComplexBeCop * this, int
                       iMoveState, int iDir, CTask * pTask)
                       Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir) */
    CTaskComplexWander::CTaskComplexWander(pCVar11,4,'\0',true,0.5);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    *(undefined8 *)((long)&pCVar11[1].super_CTaskComplex.m_pSubTask + 4) = 0;
    *(undefined2 *)&pCVar11[1].super_CTaskComplex.m_pSubTask = 0;
    pCVar11[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)pCVar10;
    pCVar11[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
    *(undefined2 *)&pCVar11[1].field_0x30 = 0;
    pCVar11[1].m_targetRadius = 0.0;
    pCVar11[1].m_LastNode.Region = 0;
    pCVar11[1].m_LastNode.Index = 0;
    pCVar11[1].m_NextNode.Region = 0;
    pCVar11[1].m_NextNode.Index = 0;
    pCVar11[1].m_lastUpdateDirFrameCount = 0;
    (pCVar11->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexWanderCop_0092c2d8;
    CTaskManager::SetTask(&pCVar18->m_taskManager,(CTask *)pCVar11,3,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    break;
  case '\x06':
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((int)((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 2) {
      return;
    }
    pCVar7 = FindPlayerVehicle(-1,false);
    if (pCVar7 == (CVehicle *)0x0) {
      return;
    }
    CVar24 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors1X(CSetPiece * this) */
    sVar20 = this->iGenerationCoors1X;
    pCVar13 = FindPlayerSpeed(-1);
    fVar23 = (pCVar13->super_RwV3d).x;
    CVar25 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors1Y(CSetPiece * this) */
    sVar19 = this->iGenerationCoors1Y;
    pCVar14 = (CSetPiece *)FindPlayerSpeed(-1);
                    /* Begin: inline CVector2D GetGenerationCoors1(CSetPiece * this)
                       Begin: inline float GetGenerationCoors1X(CSetPiece * this) */
                    /* Begin: inline float GetGenerationCoors1Y(CSetPiece * this) */
                    /* Begin: inline CVector2D GetHelperPoint1(CSetPiece * this)
                       Begin: inline float GetHelperPoint1X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    if ((*(float *)&pCVar14->iActivationAreaMinX *
         (CVar25.super_RwV3d.y - (float)(int)sVar19 * 0.25) +
         (CVar24.super_RwV3d.x - (float)(int)sVar20 * 0.25) * fVar23 < 0.0) &&
       (Coors_04.x = (float)(int)this->iGenerationCoors1X * 0.25,
       Coors_04.y = (float)(int)this->iGenerationCoors1Y * 0.25,
       DirectionPoint_01.y = (float)(int)this->iHelperPoint1Y * 0.25,
       DirectionPoint_01.x = (float)(int)this->iHelperPoint1X * 0.25,
       pCVar8 = TryToGenerateCopCar(pCVar14,Coors_04,DirectionPoint_01),
       pCVar8 != (CAutomobile *)0x0)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      CVar4 = (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.m_info;
      (pCVar8->super_CVehicle).AutoPilot.CruiseSpeed = '\x10';
      (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.m_info =
           (CEntityInfo)((byte)CVar4 & 7 | 0x18);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (pCVar8->super_CVehicle).AutoPilot.DrivingMode = '\x03';
      (pCVar8->super_CVehicle).AutoPilot.Mission = '\x1a';
      (pCVar8->super_CVehicle).AutoPilot.TempAction = '\t';
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      pCVar16 = (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      UVar2 = CTimer::m_snTimeInMilliseconds + 10000;
      (pCVar8->super_CVehicle).AutoPilot.TempActionFinish = CTimer::m_snTimeInMilliseconds + 100;
      (pCVar8->super_CVehicle).DontUseSmallerRemovalRange = UVar2;
      fVar23 = pCVar16->yy;
      fVar5 = pCVar16->zy;
      (pCVar8->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
           pCVar16->xy * 0.6666667;
      (pCVar8->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = fVar23 * 0.6666667;
      (pCVar8->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar5 * 0.6666667;
      CCarAI::AddPoliceCarOccupants(&pCVar8->super_CVehicle,false);
      this->LastActivationTime = CTimer::m_snTimeInMilliseconds;
    }
    CVar24 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors2X(CSetPiece * this) */
    sVar20 = this->iGenerationCoors2X;
    pCVar13 = FindPlayerSpeed(-1);
    fVar23 = (pCVar13->super_RwV3d).x;
    CVar25 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors2Y(CSetPiece * this) */
    sVar19 = this->iGenerationCoors2Y;
    pCVar14 = (CSetPiece *)FindPlayerSpeed(-1);
    if (0.0 <= *(float *)&pCVar14->iActivationAreaMinX *
               (CVar25.super_RwV3d.y - (float)(int)sVar19 * 0.25) +
               (CVar24.super_RwV3d.x - (float)(int)sVar20 * 0.25) * fVar23) {
      return;
    }
                    /* Begin: inline CVector2D GetGenerationCoors2(CSetPiece * this) */
    sVar19 = this->iGenerationCoors2X;
    sVar20 = this->iGenerationCoors2Y;
                    /* Begin: inline CVector2D GetHelperPoint2(CSetPiece * this) */
    sVar21 = this->iHelperPoint2X;
    sVar22 = this->iHelperPoint2Y;
LAB_0052d7a4:
    Coors_05.x = (float)(int)sVar19 * 0.25;
    Coors_05.y = (float)(int)sVar20 * 0.25;
    DirectionPoint_02.y = (float)(int)sVar22 * 0.25;
    DirectionPoint_02.x = (float)(int)sVar21 * 0.25;
    pCVar8 = TryToGenerateCopCar(pCVar14,Coors_05,DirectionPoint_02);
    if (pCVar8 == (CAutomobile *)0x0) {
      return;
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar4 = (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    (pCVar8->super_CVehicle).AutoPilot.CruiseSpeed = '\x10';
    uVar15 = 0x1a03;
LAB_0052da00:
    (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)CVar4 & 7 | 0x18);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pCVar8->super_CVehicle).AutoPilot.DrivingMode = (char)uVar15;
    (pCVar8->super_CVehicle).AutoPilot.Mission = (char)((ushort)uVar15 >> 8);
    (pCVar8->super_CVehicle).AutoPilot.TempAction = '\t';
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar16 = (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    UVar2 = CTimer::m_snTimeInMilliseconds + 10000;
    (pCVar8->super_CVehicle).AutoPilot.TempActionFinish = CTimer::m_snTimeInMilliseconds + 100;
    (pCVar8->super_CVehicle).DontUseSmallerRemovalRange = UVar2;
    fVar23 = pCVar16->yy;
    fVar5 = pCVar16->zy;
    (pCVar8->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = pCVar16->xy * 0.6666667;
    (pCVar8->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = fVar23 * 0.6666667;
    (pCVar8->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar5 * 0.6666667;
    CCarAI::AddPoliceCarOccupants(&pCVar8->super_CVehicle,false);
    break;
  case '\a':
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if ((int)((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 2) {
      return;
    }
    pCVar7 = FindPlayerVehicle(-1,false);
    if (pCVar7 == (CVehicle *)0x0) {
      return;
    }
    CVar24 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors1X(CSetPiece * this) */
    sVar20 = this->iGenerationCoors1X;
    pCVar13 = FindPlayerSpeed(-1);
    fVar23 = (pCVar13->super_RwV3d).x;
    CVar25 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors1Y(CSetPiece * this) */
    sVar19 = this->iGenerationCoors1Y;
    pCVar14 = (CSetPiece *)FindPlayerSpeed(-1);
                    /* Begin: inline CVector2D GetGenerationCoors1(CSetPiece * this)
                       Begin: inline float GetGenerationCoors1X(CSetPiece * this) */
                    /* Begin: inline float GetGenerationCoors1Y(CSetPiece * this) */
                    /* Begin: inline CVector2D GetHelperPoint1(CSetPiece * this)
                       Begin: inline float GetHelperPoint1X(CSetPiece * this) */
                    /* Begin: inline float GetHelperPoint1Y(CSetPiece * this) */
    if ((*(float *)&pCVar14->iActivationAreaMinX *
         (CVar25.super_RwV3d.y - (float)(int)sVar19 * 0.25) +
         (CVar24.super_RwV3d.x - (float)(int)sVar20 * 0.25) * fVar23 < 0.0) &&
       (Coors_06.x = (float)(int)this->iGenerationCoors1X * 0.25,
       Coors_06.y = (float)(int)this->iGenerationCoors1Y * 0.25,
       DirectionPoint_03.y = (float)(int)this->iHelperPoint1Y * 0.25,
       DirectionPoint_03.x = (float)(int)this->iHelperPoint1X * 0.25,
       pCVar8 = TryToGenerateCopCar(pCVar14,Coors_06,DirectionPoint_03),
       pCVar8 != (CAutomobile *)0x0)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      CVar4 = (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.m_info;
      (pCVar8->super_CVehicle).AutoPilot.CruiseSpeed = '\x10';
      (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.m_info =
           (CEntityInfo)((byte)CVar4 & 7 | 0x18);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (pCVar8->super_CVehicle).AutoPilot.DrivingMode = '\x02';
      (pCVar8->super_CVehicle).AutoPilot.Mission = '\x03';
      (pCVar8->super_CVehicle).AutoPilot.TempAction = '\t';
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      pCVar16 = (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      UVar2 = CTimer::m_snTimeInMilliseconds + 10000;
      (pCVar8->super_CVehicle).AutoPilot.TempActionFinish = CTimer::m_snTimeInMilliseconds + 100;
      (pCVar8->super_CVehicle).DontUseSmallerRemovalRange = UVar2;
      fVar23 = pCVar16->yy;
      fVar5 = pCVar16->zy;
      (pCVar8->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
           pCVar16->xy * 0.6666667;
      (pCVar8->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = fVar23 * 0.6666667;
      (pCVar8->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar5 * 0.6666667;
      CCarAI::AddPoliceCarOccupants(&pCVar8->super_CVehicle,false);
      this->LastActivationTime = CTimer::m_snTimeInMilliseconds;
    }
    CVar24 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors2X(CSetPiece * this) */
    sVar20 = this->iGenerationCoors2X;
    pCVar13 = FindPlayerSpeed(-1);
    fVar23 = (pCVar13->super_RwV3d).x;
    CVar25 = FindPlayerCoors(-1);
                    /* Begin: inline float GetGenerationCoors2Y(CSetPiece * this) */
    sVar19 = this->iGenerationCoors2Y;
    pCVar14 = (CSetPiece *)FindPlayerSpeed(-1);
    if (0.0 <= *(float *)&pCVar14->iActivationAreaMinX *
               (CVar25.super_RwV3d.y - (float)(int)sVar19 * 0.25) +
               (CVar24.super_RwV3d.x - (float)(int)sVar20 * 0.25) * fVar23) {
      return;
    }
                    /* Begin: inline CVector2D GetGenerationCoors2(CSetPiece * this) */
    sVar19 = this->iGenerationCoors2X;
    sVar20 = this->iGenerationCoors2Y;
                    /* Begin: inline CVector2D GetHelperPoint2(CSetPiece * this) */
    sVar21 = this->iHelperPoint2X;
    sVar22 = this->iHelperPoint2Y;
LAB_0052d9b0:
    Coors_07.x = (float)(int)sVar19 * 0.25;
    Coors_07.y = (float)(int)sVar20 * 0.25;
    DirectionPoint_04.y = (float)(int)sVar22 * 0.25;
    DirectionPoint_04.x = (float)(int)sVar21 * 0.25;
    pCVar8 = TryToGenerateCopCar(pCVar14,Coors_07,DirectionPoint_04);
    if (pCVar8 == (CAutomobile *)0x0) {
      return;
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar4 = (pCVar8->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    (pCVar8->super_CVehicle).AutoPilot.CruiseSpeed = '\x10';
    uVar15 = 0x302;
    goto LAB_0052da00;
  default:
    goto switchD_0052cee0_default;
  }
  this->LastActivationTime = CTimer::m_snTimeInMilliseconds;
switchD_0052cee0_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52cddc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x52cddc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x52cddc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x52ce08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000766, 8)` | Load value from memory address |
| 4 | `0x52ce08` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52ce0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x52ce0c` | **CBRANCH** | `` | `(ram, 0x52ce2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x52ce1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x9c40, 4)` | Integer addition |
| 8 | `0x52ce28` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x52ce28` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x52ce30` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 11 | `0x52ce30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x52ce30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x52ce30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x52ce34` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x52ce34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x52ce40` | **INT2FLOAT** | `(unique, 0x1000041b, 4)` | `(unique, 0x1000030b, 4)` | P-code operation |
| 17 | `0x52ce40` | **INT_SEXT** | `(unique, 0x1000030b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x52ce44` | **FLOAT_MULT** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000041b, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 19 | `0x52ce48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x1000041f, 4)` | Floating-point less-than |
| 20 | `0x52ce4c` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x52ce50` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x52ce50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x52ce58` | **INT2FLOAT** | `(unique, 0x10000427, 4)` | `(unique, 0x10000323, 4)` | P-code operation |
| 24 | `0x52ce58` | **INT_SEXT** | `(unique, 0x10000323, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x52ce5c` | **FLOAT_MULT** | `(unique, 0x1000042b, 4)` | `(unique, 0x10000427, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 26 | `0x52ce64` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000042b, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 27 | `0x52ce64` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x52ce68` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x52ce68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x52ce6c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x52ce70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 32 | `0x52ce74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 33 | `0x52ce78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 34 | `0x52ce7c` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x52ce80` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x52ce80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x52ce84` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x52ce88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 39 | `0x52ce8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 40 | `0x52ce94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 41 | `0x52ce94` | **CBRANCH** | `` | `(ram, 0x52cec0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x52ce98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 45 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 46 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 48 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 50 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 52 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 54 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 56 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 58 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 60 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 62 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 64 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 66 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 68 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 70 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 72 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 74 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 76 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 78 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 80 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 82 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 84 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 86 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 88 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 92 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 94 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 96 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 98 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 100 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x52cebc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 102 | `0x52cebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x52cec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x52cec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x52cee0` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 106 | `0x52cee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 107 | `0x52cee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x52ceec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x52ceec` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x52ceec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000796, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x52cef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ae, 8)` | Load value from memory address |
| 112 | `0x52cef0` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x52cef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x52cef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x52cefc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001eed, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 116 | `0x52cefc` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x52cefc` | **CAST** | `(unique, 0x10001eed, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 118 | `0x52cf08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 119 | `0x52cf08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x52cf0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x52cf0c` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x52cf10` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x52cf10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x52cf14` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x52cf14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x52cf18` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 127 | `0x52cf18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x52cf1c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x52cf1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x52cf20` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x52cf24` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x52cf30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 133 | `0x52cf34` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 134 | `0x52cf38` | **INT2FLOAT** | `(unique, 0x10000433, 4)` | `(unique, 0x1000033b, 4)` | P-code operation |
| 135 | `0x52cf38` | **INT_SEXT** | `(unique, 0x1000033b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x52cf3c` | **INT2FLOAT** | `(unique, 0x100005c9, 4)` | `(unique, 0x10000525, 4)` | P-code operation |
| 137 | `0x52cf3c` | **INT_SEXT** | `(unique, 0x10000525, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 138 | `0x52cf40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 139 | `0x52cf44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 140 | `0x52cf48` | **FLOAT_MULT** | `(unique, 0x10000437, 4)` | `(unique, 0x10000433, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 141 | `0x52cf4c` | **FLOAT_MULT** | `(unique, 0x100005cd, 4)` | `(unique, 0x100005c9, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 142 | `0x52cf50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52dac8, 8), (const, 0x0, 8), (VARIABLE, 0x10, 8), (VARIABLE, ...` | Direct function call |
| 143 | `0x52cf50` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 144 | `0x52cf50` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 145 | `0x52cf50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x52cf50` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x100005cd, 4)` | Direct copy/assignment of a value |
| 147 | `0x52cf50` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x10000437, 4)` | Direct copy/assignment of a value |
| 148 | `0x52cf58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x52cf58` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x52cf5c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x52cf5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x52cf60` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x52cf60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x52cf64` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 155 | `0x52cf64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x52cf68` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 157 | `0x52cf68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x52cf6c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 159 | `0x52cf70` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 160 | `0x52cf7c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 161 | `0x52cf80` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 162 | `0x52cf84` | **INT2FLOAT** | `(unique, 0x10000443, 4)` | `(unique, 0x10000343, 4)` | P-code operation |
| 163 | `0x52cf84` | **INT_SEXT** | `(unique, 0x10000343, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 164 | `0x52cf88` | **INT2FLOAT** | `(unique, 0x100005d9, 4)` | `(unique, 0x1000052d, 4)` | P-code operation |
| 165 | `0x52cf88` | **INT_SEXT** | `(unique, 0x1000052d, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 166 | `0x52cf8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 167 | `0x52cf90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 168 | `0x52cf94` | **FLOAT_MULT** | `(unique, 0x10000447, 4)` | `(unique, 0x10000443, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 169 | `0x52cf98` | **FLOAT_MULT** | `(unique, 0x100005dd, 4)` | `(unique, 0x100005d9, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 170 | `0x52cf9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52dac8, 8), (unique, 0x10001ef1, 8), (VARIABLE, 0x10, 8), (VA...` | Direct function call |
| 171 | `0x52cf9c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 172 | `0x52cf9c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 173 | `0x52cf9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x52cf9c` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x100005dd, 4)` | Direct copy/assignment of a value |
| 175 | `0x52cf9c` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x10000447, 4)` | Direct copy/assignment of a value |
| 176 | `0x52cf9c` | **CAST** | `(unique, 0x10001ef1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 177 | `0x52cfa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 178 | `0x52cfa4` | **CBRANCH** | `` | `(ram, 0x52da70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x52cfa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x52cfa8` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x52cfa8` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x52cfa8` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x10000806, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x52cfa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000816, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x52cfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 185 | `0x52cfb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x52cfb4` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x52cfb4` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x1000082e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x52cfb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000083e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x52cfb8` | **INT_AND** | `(unique, 0x100006da, 1)` | `(unique, 0x10001f01, 1), (const, 0x7, 1)` | Bitwise AND |
| 190 | `0x52cfb8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100006da, 1), (const, 0x18, 1)` | Bitwise OR |
| 191 | `0x52cfb8` | **CAST** | `(unique, 0x10001f01, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 192 | `0x52cfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001f02, 1)` | Store value to memory address |
| 193 | `0x52cfbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x52cfbc` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x52cfbc` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x10000856, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x52cfbc` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x10000866, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x52cfbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000876, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x52cfbc` | **CAST** | `(unique, 0x10001f02, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 199 | `0x52cfc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x52cfc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x52cfc4` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| 202 | `0x52cfd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 203 | `0x52cfd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x52cfd4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10001d74, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x52cfd4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 206 | `0x52cfd4` | **COPY** | `(unique, 0x10001d74, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 207 | `0x52cfd8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000723, 4)` | P-code operation |
| 208 | `0x52cfd8` | **INT_ZEXT** | `(unique, 0x10000723, 4)` | `(unique, 0x3b200, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0x52cfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 210 | `0x52cfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x52cfdc` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x52cfdc` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x100008be, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x52cfdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ce, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x52cfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 215 | `0x52cfe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x52cfe0` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x52cfe0` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x100008e6, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x52cfe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f6, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x52cfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aa6, 8), (const, 0x1, 1)` | Store value to memory address |
| 220 | `0x52cfe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x52cfe4` | **PTRSUB** | `(unique, 0x10001a96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x52cfe4` | **PTRSUB** | `(unique, 0x10001a9e, 8)` | `(unique, 0x10001a96, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x52cfe4` | **PTRSUB** | `(unique, 0x10001aa6, 8)` | `(unique, 0x10001a9e, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x52cfe4` | **PTRSUB** | `(unique, 0x10001aae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x52cfe4` | **PTRSUB** | `(unique, 0x10001ab6, 8)` | `(unique, 0x10001aae, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x52cfe4` | **PTRSUB** | `(unique, 0x10001abe, 8)` | `(unique, 0x10001ab6, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x52cfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001abe, 8), (const, 0x18, 1)` | Store value to memory address |
| 228 | `0x52cfe8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 229 | `0x52cfe8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x52cfec` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 231 | `0x52cfec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x52cff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 233 | `0x52cff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x52cff0` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x52cff0` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x1000091e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x52cff0` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x1000092e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x52cff0` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x52cff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000094e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x52cff8` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 240 | `0x52cffc` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 241 | `0x52d000` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 242 | `0x52d004` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 243 | `0x52d008` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 244 | `0x52d00c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 245 | `0x52d010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000195e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 246 | `0x52d010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x52d010` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x52d010` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x52d010` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x10000966, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x52d010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x52d010` | **PTRSUB** | `(unique, 0x1000195e, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x52d014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 253 | `0x52d014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x52d014` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x52d014` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x10000996, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x52d014` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x100009a6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x52d014` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x100009b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x52d014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x52d02c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x61a8, 4)` | Integer addition |
| 260 | `0x52d030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 261 | `0x52d030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x52d030` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x52d030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009de, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x52d034` | **CALL** | `` | `(ram, 0x32ac40, 8), (unique, 0x10001f03, 8), (const, 0x0, 1)` | Direct function call |
| 265 | `0x52d034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x52d034` | **PTRSUB** | `(unique, 0x10001f03, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x52d038` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x52d038` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x52d038` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(unique, 0x100009f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x52d038` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(unique, 0x10000a06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x52d038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a16, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x52d040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 273 | `0x52d040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x52d040` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x52d040` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(unique, 0x10000a2e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x52d040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a3e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x52d048` | **INT_AND** | `(unique, 0x100006e1, 1)` | `(unique, 0x10001f0b, 1), (const, 0x7, 1)` | Bitwise AND |
| 278 | `0x52d048` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100006e1, 1), (const, 0x18, 1)` | Bitwise OR |
| 279 | `0x52d048` | **CAST** | `(unique, 0x10001f0b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 280 | `0x52d04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001f0c, 1)` | Store value to memory address |
| 281 | `0x52d04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x52d04c` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x52d04c` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(unique, 0x10000a56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x52d04c` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(unique, 0x10000a66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x52d04c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a76, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x52d04c` | **CAST** | `(unique, 0x10001f0c, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 287 | `0x52d050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x52d050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x52d05c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 290 | `0x52d060` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x52d060` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x40b8, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x52d060` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 293 | `0x52d064` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000727, 4)` | P-code operation |
| 294 | `0x52d064` | **INT_ZEXT** | `(unique, 0x10000727, 4)` | `(unique, 0x3b200, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x52d068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 296 | `0x52d068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x52d068` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x52d068` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(unique, 0x10000abe, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x52d068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ace, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x52d06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 301 | `0x52d06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x52d06c` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x52d06c` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0x10000ae6, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x52d06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af6, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x52d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad6, 8), (const, 0x1, 1)` | Store value to memory address |
| 306 | `0x52d070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x52d070` | **PTRSUB** | `(unique, 0x10001ac6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x52d070` | **PTRSUB** | `(unique, 0x10001ace, 8)` | `(unique, 0x10001ac6, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x52d070` | **PTRSUB** | `(unique, 0x10001ad6, 8)` | `(unique, 0x10001ace, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x52d070` | **PTRSUB** | `(unique, 0x10001ade, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x52d070` | **PTRSUB** | `(unique, 0x10001ae6, 8)` | `(unique, 0x10001ade, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x52d070` | **PTRSUB** | `(unique, 0x10001aee, 8)` | `(unique, 0x10001ae6, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x52d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aee, 8), (const, 0x18, 1)` | Store value to memory address |
| 314 | `0x52d074` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 315 | `0x52d074` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x52d078` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 317 | `0x52d078` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x52d07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 319 | `0x52d07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x52d07c` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x52d07c` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(unique, 0x10000b1e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x52d07c` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x10000b2e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x52d07c` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(unique, 0x10000b3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x52d07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x52d080` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 326 | `0x52d084` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 327 | `0x52d088` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 328 | `0x52d08c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 329 | `0x52d090` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 330 | `0x52d094` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 331 | `0x52d098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001966, 8), (register, 0x5000, 4)` | Store value to memory address |
| 332 | `0x52d098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x52d098` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x52d098` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x52d098` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(unique, 0x10000b66, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x52d098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x52d098` | **PTRSUB** | `(unique, 0x10001966, 8)` | `(unique, 0x10000b76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x52d09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 339 | `0x52d09c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x52d09c` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x52d09c` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000b96, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x52d09c` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(unique, 0x10000ba6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x52d09c` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(unique, 0x10000bb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x52d09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bc6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x52d0a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x61a8, 4)` | Integer addition |
| 346 | `0x52d0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 347 | `0x52d0a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x52d0a8` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x52d0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bde, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x52d0ac` | **CALL** | `` | `(ram, 0x32ac40, 8), (unique, 0x10001f0d, 8), (const, 0x0, 1)` | Direct function call |
| 351 | `0x52d0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x52d0ac` | **PTRSUB** | `(unique, 0x10001f0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x52d0b4` | **BRANCH** | `` | `(ram, 0x52da68, 1)` | Unconditional jump to target address |
| 354 | `0x52d0bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 355 | `0x52d0bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x52d0c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x52d0c0` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x52d0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bf6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x52d0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c0e, 8)` | Load value from memory address |
| 360 | `0x52d0c4` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x52d0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 362 | `0x52d0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x52d0d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001ecd, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 364 | `0x52d0d0` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 365 | `0x52d0d0` | **CAST** | `(unique, 0x10001ecd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 366 | `0x52d0dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 367 | `0x52d0dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x52d0e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 369 | `0x52d0e0` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 370 | `0x52d0e8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 371 | `0x52d0e8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x52d0e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x52d0ec` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 374 | `0x52d0ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x52d0f4` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 376 | `0x52d0f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 377 | `0x52d0fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 378 | `0x52d0fc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 379 | `0x52d100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 380 | `0x52d100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x52d104` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10001976, 8)` | Load value from memory address |
| 382 | `0x52d104` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x52d104` | **PTRSUB** | `(unique, 0x10001976, 8)` | `(unique, 0x10000c1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x52d10c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 385 | `0x52d10c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x52d10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x52d110` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 388 | `0x52d110` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x52d118` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 390 | `0x52d11c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 391 | `0x52d120` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 392 | `0x52d120` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 393 | `0x52d124` | **CALL** | `(unique, 0x10001ed1, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 394 | `0x52d124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x52d124` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ed1, 8)` | Type cast without changing bit representation |
| 396 | `0x52d128` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ed9, 8)` | Load value from memory address |
| 397 | `0x52d128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x52d128` | **CAST** | `(unique, 0x10001ed9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 399 | `0x52d12c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 400 | `0x52d130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 401 | `0x52d130` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 402 | `0x52d134` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 403 | `0x52d138` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 404 | `0x52d13c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 405 | `0x52d13c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x52d140` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 407 | `0x52d140` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x52d144` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 409 | `0x52d144` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x52d148` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 411 | `0x52d148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x52d14c` | **BRANCH** | `` | `(ram, 0x52d7a4, 1)` | Unconditional jump to target address |
| 413 | `0x52d154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 414 | `0x52d154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x52d158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x52d158` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x52d158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c56, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x52d15c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c6e, 8)` | Load value from memory address |
| 419 | `0x52d15c` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x52d160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x52d160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x52d168` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001eb9, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 423 | `0x52d168` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 424 | `0x52d168` | **CAST** | `(unique, 0x10001eb9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 425 | `0x52d174` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 426 | `0x52d174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x52d178` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 428 | `0x52d178` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 429 | `0x52d180` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 430 | `0x52d180` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x52d180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x52d184` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 433 | `0x52d184` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x52d18c` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 435 | `0x52d190` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 436 | `0x52d194` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 437 | `0x52d194` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 438 | `0x52d198` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 439 | `0x52d198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x52d19c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10001986, 8)` | Load value from memory address |
| 441 | `0x52d19c` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x52d19c` | **PTRSUB** | `(unique, 0x10001986, 8)` | `(unique, 0x10000c7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x52d1a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 444 | `0x52d1a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x52d1a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x52d1a8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 447 | `0x52d1a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x52d1b0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 449 | `0x52d1b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 450 | `0x52d1b8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 451 | `0x52d1b8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 452 | `0x52d1bc` | **CALL** | `(unique, 0x10001ebd, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 453 | `0x52d1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x52d1bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ebd, 8)` | Type cast without changing bit representation |
| 455 | `0x52d1c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ec5, 8)` | Load value from memory address |
| 456 | `0x52d1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x52d1c0` | **CAST** | `(unique, 0x10001ec5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 458 | `0x52d1c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 459 | `0x52d1c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 460 | `0x52d1c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 461 | `0x52d1cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 462 | `0x52d1d0` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 463 | `0x52d1d4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 464 | `0x52d1d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x52d1d8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 466 | `0x52d1d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x52d1dc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 468 | `0x52d1dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x52d1e0` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 470 | `0x52d1e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x52d1e4` | **BRANCH** | `` | `(ram, 0x52d9b0, 1)` | Unconditional jump to target address |
| 472 | `0x52d1ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 473 | `0x52d1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x52d1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x52d1f0` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x52d1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x52d1f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cce, 8)` | Load value from memory address |
| 478 | `0x52d1f4` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x52d1f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 480 | `0x52d1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x52d200` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001e6d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 482 | `0x52d200` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 483 | `0x52d200` | **CAST** | `(unique, 0x10001e6d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 484 | `0x52d20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 485 | `0x52d20c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x52d210` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 487 | `0x52d210` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 488 | `0x52d214` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 489 | `0x52d214` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x52d218` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 491 | `0x52d218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x52d21c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 493 | `0x52d220` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 494 | `0x52d224` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 495 | `0x52d228` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 496 | `0x52d22c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 497 | `0x52d230` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 498 | `0x52d234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52dcb0, 8), (const, 0x0, 8), (VARIABLE, 0x10, 8)` | Direct function call |
| 499 | `0x52d234` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 500 | `0x52d234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x52d23c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 502 | `0x52d23c` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 503 | `0x52d240` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 504 | `0x52d240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x52d244` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 506 | `0x52d244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x52d248` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 508 | `0x52d24c` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 509 | `0x52d250` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 510 | `0x52d254` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 511 | `0x52d258` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 512 | `0x52d25c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 513 | `0x52d260` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 514 | `0x52d260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x52d27c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 516 | `0x52d280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 517 | `0x52d280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x52d280` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x52d280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf6, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x52d284` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x52d284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d0e, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x52d288` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001e71, 8)` | Load value from memory address |
| 523 | `0x52d288` | **CAST** | `(unique, 0x10001e71, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 524 | `0x52d28c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 525 | `0x52d290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e79, 8), (register, 0x4048, 8)` | Store value to memory address |
| 526 | `0x52d290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x52d290` | **CAST** | `(unique, 0x10001e79, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 528 | `0x52d294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 529 | `0x52d294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x52d29c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 531 | `0x52d29c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x52d2a0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 533 | `0x52d2a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x52d2ac` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 535 | `0x52d2b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 536 | `0x52d2c0` | **FLOAT_MULT** | `(unique, 0x100005e5, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 537 | `0x52d2c8` | **INT2FLOAT** | `(unique, 0x10000463, 4)` | `(unique, 0x10000383, 4)` | P-code operation |
| 538 | `0x52d2c8` | **INT_SEXT** | `(unique, 0x10000383, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 539 | `0x52d2d0` | **FLOAT_MULT** | `(unique, 0x10000467, 4)` | `(unique, 0x10000463, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 540 | `0x52d2ec` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 541 | `0x52d2ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100005e5, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x52d2ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000467, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x52d2ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001d70, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x52d2ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x52d2ec` | **COPY** | `(unique, 0x10001d70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 546 | `0x52d2f0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x52d2f0` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x52d2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d36, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x52d2f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 550 | `0x52d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x52d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x52d2f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x52d2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x52d318` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 555 | `0x52d318` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x52d318` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x52d318` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x52d318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x52d31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 560 | `0x52d31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x52d31c` | **PTRADD** | `(unique, 0x10000d4e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x52d31c` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(unique, 0x10000d4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x52d31c` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000d56, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x52d31c` | **INT_ADD** | `(unique, 0x10001e89, 8)` | `(unique, 0x10001e81, 8), (const, 0x4, 8)` | Integer addition |
| 565 | `0x52d31c` | **CAST** | `(unique, 0x10001e81, 8)` | `(unique, 0x10000d66, 8)` | Type cast without changing bit representation |
| 566 | `0x52d31c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e89, 8)` | Type cast without changing bit representation |
| 567 | `0x52d320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e91, 8), (const, 0x0, 2)` | Store value to memory address |
| 568 | `0x52d320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x52d320` | **PTRADD** | `(unique, 0x10000d76, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x52d320` | **PTRSUB** | `(unique, 0x10000d7e, 8)` | `(unique, 0x10000d76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x52d320` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d7e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x52d320` | **CAST** | `(unique, 0x10001e91, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 573 | `0x52d324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a26, 8), (unique, 0x10001e99, 8)` | Store value to memory address |
| 574 | `0x52d324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 575 | `0x52d324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x52d324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x52d324` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x52d324` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x52d324` | **PTRADD** | `(unique, 0x10000da6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x52d324` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(unique, 0x10000da6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x52d324` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(unique, 0x10000dae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x52d324` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000dbe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x52d324` | **PTRSUB** | `(unique, 0x10001996, 8)` | `(unique, 0x10000d9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x52d324` | **PTRSUB** | `(unique, 0x10001a26, 8)` | `(unique, 0x10001996, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x52d324` | **CAST** | `(unique, 0x10001e99, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 586 | `0x52d328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ea1, 8), (const, 0x0, 2)` | Store value to memory address |
| 587 | `0x52d328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x52d328` | **PTRADD** | `(unique, 0x10000dd6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x52d328` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000dd6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x52d328` | **CAST** | `(unique, 0x10001ea1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 591 | `0x52d32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001afe, 8), (const, 0x0, 4)` | Store value to memory address |
| 592 | `0x52d32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ce8, 8), (const, 0x0, 2)` | Store value to memory address |
| 593 | `0x52d32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x52d32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x52d32c` | **PTRADD** | `(unique, 0x10001af6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001afe, 8)` | `(unique, 0x10001af6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x52d32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b46, 8), (const, 0x0, 2)` | Store value to memory address |
| 598 | `0x52d32c` | **PTRADD** | `(unique, 0x10001b26, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001b2e, 8)` | `(unique, 0x10001b26, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x52d32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b2e, 8), (const, 0x0, 4)` | Store value to memory address |
| 601 | `0x52d32c` | **PTRADD** | `(unique, 0x10001b36, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001b3e, 8)` | `(unique, 0x10001b36, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001b46, 8)` | `(unique, 0x10001b3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x52d32c` | **PTRADD** | `(unique, 0x10001b4e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001b56, 8)` | `(unique, 0x10001b4e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001b5e, 8)` | `(unique, 0x10001b56, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x52d32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b5e, 8), (const, 0x0, 2)` | Store value to memory address |
| 608 | `0x52d32c` | **PTRADD** | `(unique, 0x10001cd8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001ce0, 8)` | `(unique, 0x10001cd8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001ce8, 8)` | `(unique, 0x10001ce0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x52d32c` | **PTRADD** | `(unique, 0x10001cf0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001cf8, 8)` | `(unique, 0x10001cf0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x52d32c` | **PTRSUB** | `(unique, 0x10001d00, 8)` | `(unique, 0x10001cf8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x52d32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d00, 8), (const, 0x0, 2)` | Store value to memory address |
| 615 | `0x52d338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x52d34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a2e, 8), (unique, 0x10001ea9, 8)` | Store value to memory address |
| 617 | `0x52d34c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x52d34c` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(const, 0x0, 8), (const, 0x92c2d8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x52d34c` | **PTRSUB** | `(unique, 0x10000e0e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x52d34c` | **PTRSUB** | `(unique, 0x1000199e, 8)` | `(unique, 0x10000e0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x52d34c` | **PTRSUB** | `(unique, 0x10001a2e, 8)` | `(unique, 0x1000199e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x52d34c` | **CAST** | `(unique, 0x10001ea9, 8)` | `(unique, 0x10000736, 8)` | Type cast without changing bit representation |
| 623 | `0x52d350` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10001eb1, 8), (c...` | Direct function call |
| 624 | `0x52d350` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x52d350` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x52d350` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x52d350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x52d350` | **CAST** | `(unique, 0x10001eb1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 629 | `0x52d358` | **BRANCH** | `` | `(ram, 0x52da68, 1)` | Unconditional jump to target address |
| 630 | `0x52d360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 631 | `0x52d360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x52d364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x52d364` | **PTRSUB** | `(unique, 0x10000e16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x52d364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e16, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x52d368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e2e, 8)` | Load value from memory address |
| 636 | `0x52d368` | **PTRSUB** | `(unique, 0x10000e2e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x52d36c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 638 | `0x52d36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x52d374` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001dd1, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 640 | `0x52d374` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 641 | `0x52d374` | **CAST** | `(unique, 0x10001dd1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 642 | `0x52d380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 643 | `0x52d380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x52d384` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 645 | `0x52d384` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 646 | `0x52d388` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 647 | `0x52d388` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x52d38c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 649 | `0x52d38c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x52d390` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 651 | `0x52d394` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 652 | `0x52d398` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 653 | `0x52d39c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 654 | `0x52d3a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 655 | `0x52d3a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 656 | `0x52d3a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52dcb0, 8), (const, 0x0, 8), (VARIABLE, 0x10, 8)` | Direct function call |
| 657 | `0x52d3a8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 658 | `0x52d3a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x52d3b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 660 | `0x52d3b0` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 661 | `0x52d3b4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 662 | `0x52d3b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x52d3b8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 664 | `0x52d3b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x52d3bc` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 666 | `0x52d3c0` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 667 | `0x52d3c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 668 | `0x52d3c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 669 | `0x52d3cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 670 | `0x52d3d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 671 | `0x52d3d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 672 | `0x52d3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x52d3f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 674 | `0x52d3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 675 | `0x52d3f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x52d3f4` | **PTRSUB** | `(unique, 0x10000e56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x52d3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e56, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x52d3f8` | **PTRSUB** | `(unique, 0x10000e6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x52d3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e6e, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x52d3fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001dd5, 8)` | Load value from memory address |
| 681 | `0x52d3fc` | **CAST** | `(unique, 0x10001dd5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 682 | `0x52d400` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 683 | `0x52d404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ddd, 8), (register, 0x4048, 8)` | Store value to memory address |
| 684 | `0x52d404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x52d404` | **CAST** | `(unique, 0x10001ddd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 686 | `0x52d408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 687 | `0x52d408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x52d410` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 689 | `0x52d410` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x52d414` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 691 | `0x52d414` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x52d420` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 693 | `0x52d424` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 694 | `0x52d434` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 695 | `0x52d43c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 696 | `0x52d444` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 697 | `0x52d448` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 698 | `0x52d468` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 699 | `0x52d468` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x52d468` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x52d468` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001d68, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x52d468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x52d468` | **COPY** | `(unique, 0x10001d68, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 704 | `0x52d46c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 705 | `0x52d46c` | **PTRSUB** | `(unique, 0x10000e96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x52d46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e96, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x52d474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 708 | `0x52d474` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x52d474` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x52d474` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x52d474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x52d498` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 713 | `0x52d498` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x52d498` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x52d498` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x52d498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x52d49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 718 | `0x52d49c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x52d49c` | **PTRADD** | `(unique, 0x10000eae, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x52d49c` | **PTRSUB** | `(unique, 0x10000eb6, 8)` | `(unique, 0x10000eae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x52d49c` | **PTRSUB** | `(unique, 0x10000ec6, 8)` | `(unique, 0x10000eb6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x52d49c` | **INT_ADD** | `(unique, 0x10001ded, 8)` | `(unique, 0x10001de5, 8), (const, 0x4, 8)` | Integer addition |
| 723 | `0x52d49c` | **CAST** | `(unique, 0x10001de5, 8)` | `(unique, 0x10000ec6, 8)` | Type cast without changing bit representation |
| 724 | `0x52d49c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ded, 8)` | Type cast without changing bit representation |
| 725 | `0x52d4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001df5, 8), (const, 0x0, 2)` | Store value to memory address |
| 726 | `0x52d4a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x52d4a0` | **PTRADD** | `(unique, 0x10000ed6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x52d4a0` | **PTRSUB** | `(unique, 0x10000ede, 8)` | `(unique, 0x10000ed6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x52d4a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ede, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x52d4a0` | **CAST** | `(unique, 0x10001df5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 731 | `0x52d4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a36, 8), (unique, 0x10001dfd, 8)` | Store value to memory address |
| 732 | `0x52d4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 733 | `0x52d4a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x52d4a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x52d4a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x52d4a4` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x52d4a4` | **PTRADD** | `(unique, 0x10000f06, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x52d4a4` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(unique, 0x10000f06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x52d4a4` | **PTRSUB** | `(unique, 0x10000f1e, 8)` | `(unique, 0x10000f0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x52d4a4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000f1e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x52d4a4` | **PTRSUB** | `(unique, 0x100019ae, 8)` | `(unique, 0x10000efe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x52d4a4` | **PTRSUB** | `(unique, 0x10001a36, 8)` | `(unique, 0x100019ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x52d4a4` | **CAST** | `(unique, 0x10001dfd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 744 | `0x52d4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e05, 8), (const, 0x0, 2)` | Store value to memory address |
| 745 | `0x52d4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x52d4a8` | **PTRADD** | `(unique, 0x10000f36, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x52d4a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f36, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x52d4a8` | **CAST** | `(unique, 0x10001e05, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 749 | `0x52d4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b6e, 8), (const, 0x0, 4)` | Store value to memory address |
| 750 | `0x52d4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d18, 8), (const, 0x0, 2)` | Store value to memory address |
| 751 | `0x52d4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x52d4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x52d4ac` | **PTRADD** | `(unique, 0x10001b66, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001b6e, 8)` | `(unique, 0x10001b66, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x52d4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bb6, 8), (const, 0x0, 2)` | Store value to memory address |
| 756 | `0x52d4ac` | **PTRADD** | `(unique, 0x10001b96, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001b9e, 8)` | `(unique, 0x10001b96, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x52d4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b9e, 8), (const, 0x0, 4)` | Store value to memory address |
| 759 | `0x52d4ac` | **PTRADD** | `(unique, 0x10001ba6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001bae, 8)` | `(unique, 0x10001ba6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001bb6, 8)` | `(unique, 0x10001bae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x52d4ac` | **PTRADD** | `(unique, 0x10001bbe, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001bc6, 8)` | `(unique, 0x10001bbe, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001bce, 8)` | `(unique, 0x10001bc6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x52d4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bce, 8), (const, 0x0, 2)` | Store value to memory address |
| 766 | `0x52d4ac` | **PTRADD** | `(unique, 0x10001d08, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001d10, 8)` | `(unique, 0x10001d08, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001d18, 8)` | `(unique, 0x10001d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x52d4ac` | **PTRADD** | `(unique, 0x10001d20, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001d28, 8)` | `(unique, 0x10001d20, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x52d4ac` | **PTRSUB** | `(unique, 0x10001d30, 8)` | `(unique, 0x10001d28, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x52d4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d30, 8), (const, 0x0, 2)` | Store value to memory address |
| 773 | `0x52d4b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x52d4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a3e, 8), (unique, 0x10001e0d, 8)` | Store value to memory address |
| 775 | `0x52d4cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x52d4cc` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(const, 0x0, 8), (const, 0x92c2d8, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x52d4cc` | **PTRSUB** | `(unique, 0x10000f6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x52d4cc` | **PTRSUB** | `(unique, 0x100019b6, 8)` | `(unique, 0x10000f6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x52d4cc` | **PTRSUB** | `(unique, 0x10001a3e, 8)` | `(unique, 0x100019b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x52d4cc` | **CAST** | `(unique, 0x10001e0d, 8)` | `(unique, 0x1000073e, 8)` | Type cast without changing bit representation |
| 781 | `0x52d4d0` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10001e15, 8), (c...` | Direct function call |
| 782 | `0x52d4d0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x52d4d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x52d4d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x52d4d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x52d4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x52d4d0` | **CAST** | `(unique, 0x10001e15, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 788 | `0x52d4d4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 789 | `0x52d4d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x52d4d8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 791 | `0x52d4d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x52d4dc` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 793 | `0x52d4e0` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 794 | `0x52d4e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 795 | `0x52d4e8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 796 | `0x52d4ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 797 | `0x52d4f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 798 | `0x52d4f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52dcb0, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8)` | Direct function call |
| 799 | `0x52d4f4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 800 | `0x52d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x52d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x52d4f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x52d4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x52d4fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 805 | `0x52d4fc` | **CBRANCH** | `` | `(ram, 0x52daac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 806 | `0x52d500` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 807 | `0x52d500` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x52d504` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 809 | `0x52d504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x52d508` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 811 | `0x52d50c` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 812 | `0x52d510` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 813 | `0x52d514` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 814 | `0x52d518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 815 | `0x52d51c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 816 | `0x52d520` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 817 | `0x52d520` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x52d520` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x52d520` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x52d520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x52d530` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 822 | `0x52d534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 823 | `0x52d534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x52d534` | **PTRSUB** | `(unique, 0x10000f96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x52d534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f96, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x52d538` | **PTRSUB** | `(unique, 0x10000fae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x52d538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fae, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x52d53c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001e25, 8)` | Load value from memory address |
| 829 | `0x52d53c` | **CAST** | `(unique, 0x10001e25, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 830 | `0x52d540` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 831 | `0x52d544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e2d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 832 | `0x52d544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x52d544` | **CAST** | `(unique, 0x10001e2d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 834 | `0x52d548` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 835 | `0x52d548` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x52d548` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x52d548` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x52d548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x52d54c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 840 | `0x52d54c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x52d550` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 842 | `0x52d550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x52d55c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 844 | `0x52d560` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 845 | `0x52d564` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 846 | `0x52d568` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 847 | `0x52d56c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 848 | `0x52d570` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 849 | `0x52d590` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 850 | `0x52d590` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x52d590` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x52d590` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001d6c, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x52d590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x52d590` | **COPY** | `(unique, 0x10001d6c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 855 | `0x52d594` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 856 | `0x52d594` | **PTRSUB** | `(unique, 0x10000fd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x52d594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fd6, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x52d59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 859 | `0x52d59c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x52d59c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x52d59c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x52d59c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x52d5b4` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 864 | `0x52d5b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x52d5b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x52d5b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x52d5b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x52d5b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x52d5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 870 | `0x52d5c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x52d5c8` | **PTRADD** | `(unique, 0x10000ff6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x52d5c8` | **PTRSUB** | `(unique, 0x10000ffe, 8)` | `(unique, 0x10000ff6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x52d5c8` | **PTRSUB** | `(unique, 0x1000100e, 8)` | `(unique, 0x10000ffe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x52d5c8` | **INT_ADD** | `(unique, 0x10001e3d, 8)` | `(unique, 0x10001e35, 8), (const, 0x4, 8)` | Integer addition |
| 875 | `0x52d5c8` | **CAST** | `(unique, 0x10001e35, 8)` | `(unique, 0x1000100e, 8)` | Type cast without changing bit representation |
| 876 | `0x52d5c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e3d, 8)` | Type cast without changing bit representation |
| 877 | `0x52d5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e45, 8), (const, 0x0, 2)` | Store value to memory address |
| 878 | `0x52d5cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x52d5cc` | **PTRADD** | `(unique, 0x1000101e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x52d5cc` | **PTRSUB** | `(unique, 0x10001026, 8)` | `(unique, 0x1000101e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x52d5cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001026, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x52d5cc` | **CAST** | `(unique, 0x10001e45, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 883 | `0x52d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a46, 8), (unique, 0x10001e4d, 8)` | Store value to memory address |
| 884 | `0x52d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 885 | `0x52d5d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x52d5d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x52d5d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x52d5d0` | **PTRSUB** | `(unique, 0x10001046, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x52d5d0` | **PTRADD** | `(unique, 0x1000104e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x52d5d0` | **PTRSUB** | `(unique, 0x10001056, 8)` | `(unique, 0x1000104e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x52d5d0` | **PTRSUB** | `(unique, 0x10001066, 8)` | `(unique, 0x10001056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x52d5d0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10001066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x52d5d0` | **PTRSUB** | `(unique, 0x100019be, 8)` | `(unique, 0x10001046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x52d5d0` | **PTRSUB** | `(unique, 0x10001a46, 8)` | `(unique, 0x100019be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x52d5d0` | **CAST** | `(unique, 0x10001e4d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 896 | `0x52d5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e55, 8), (const, 0x0, 2)` | Store value to memory address |
| 897 | `0x52d5d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x52d5d4` | **PTRADD** | `(unique, 0x1000107e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 899 | `0x52d5d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000107e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x52d5d4` | **CAST** | `(unique, 0x10001e55, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 901 | `0x52d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bde, 8), (const, 0x0, 4)` | Store value to memory address |
| 902 | `0x52d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d48, 8), (const, 0x0, 2)` | Store value to memory address |
| 903 | `0x52d5d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x52d5d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x52d5d8` | **PTRADD** | `(unique, 0x10001bd6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001bde, 8)` | `(unique, 0x10001bd6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x52d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c26, 8), (const, 0x0, 2)` | Store value to memory address |
| 908 | `0x52d5d8` | **PTRADD** | `(unique, 0x10001c06, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001c0e, 8)` | `(unique, 0x10001c06, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x52d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c0e, 8), (const, 0x0, 4)` | Store value to memory address |
| 911 | `0x52d5d8` | **PTRADD** | `(unique, 0x10001c16, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001c1e, 8)` | `(unique, 0x10001c16, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001c26, 8)` | `(unique, 0x10001c1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x52d5d8` | **PTRADD** | `(unique, 0x10001c2e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 915 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001c36, 8)` | `(unique, 0x10001c2e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001c3e, 8)` | `(unique, 0x10001c36, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x52d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c3e, 8), (const, 0x0, 2)` | Store value to memory address |
| 918 | `0x52d5d8` | **PTRADD** | `(unique, 0x10001d38, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001d40, 8)` | `(unique, 0x10001d38, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001d48, 8)` | `(unique, 0x10001d40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x52d5d8` | **PTRADD** | `(unique, 0x10001d50, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001d58, 8)` | `(unique, 0x10001d50, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x52d5d8` | **PTRSUB** | `(unique, 0x10001d60, 8)` | `(unique, 0x10001d58, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x52d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d60, 8), (const, 0x0, 2)` | Store value to memory address |
| 925 | `0x52d5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a4e, 8), (unique, 0x10001e5d, 8)` | Store value to memory address |
| 926 | `0x52d5dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x52d5dc` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(const, 0x0, 8), (const, 0x92c2d8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x52d5dc` | **PTRSUB** | `(unique, 0x100010ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x52d5dc` | **PTRSUB** | `(unique, 0x100019c6, 8)` | `(unique, 0x100010ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x52d5dc` | **PTRSUB** | `(unique, 0x10001a4e, 8)` | `(unique, 0x100019c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x52d5dc` | **CAST** | `(unique, 0x10001e5d, 8)` | `(unique, 0x10000746, 8)` | Type cast without changing bit representation |
| 932 | `0x52d5e0` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10001e65, 8), (c...` | Direct function call |
| 933 | `0x52d5e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x52d5e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x52d5e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x52d5e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x52d5e0` | **CAST** | `(unique, 0x10001e65, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 938 | `0x52d5e8` | **BRANCH** | `` | `(ram, 0x52da68, 1)` | Unconditional jump to target address |
| 939 | `0x52d5f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 940 | `0x52d5f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x52d5f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 942 | `0x52d5f4` | **PTRSUB** | `(unique, 0x100010b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x52d5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010b6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x52d5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010ce, 8)` | Load value from memory address |
| 945 | `0x52d5f8` | **PTRSUB** | `(unique, 0x100010ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x52d5fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 947 | `0x52d5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x52d604` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001da3, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 949 | `0x52d604` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 950 | `0x52d604` | **CAST** | `(unique, 0x10001da3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 951 | `0x52d610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 952 | `0x52d610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x52d614` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 954 | `0x52d614` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 955 | `0x52d61c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 956 | `0x52d61c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 957 | `0x52d61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x52d620` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 959 | `0x52d620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x52d628` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 961 | `0x52d62c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 962 | `0x52d630` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 963 | `0x52d630` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 964 | `0x52d634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 965 | `0x52d634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x52d638` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100019d6, 8)` | Load value from memory address |
| 967 | `0x52d638` | **PTRSUB** | `(unique, 0x100010de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x52d638` | **PTRSUB** | `(unique, 0x100019d6, 8)` | `(unique, 0x100010de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x52d640` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 970 | `0x52d640` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 971 | `0x52d640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x52d644` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 973 | `0x52d644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x52d64c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 975 | `0x52d650` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 976 | `0x52d654` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 977 | `0x52d654` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 978 | `0x52d658` | **CALL** | `(unique, 0x10001da7, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 979 | `0x52d658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x52d658` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001da7, 8)` | Type cast without changing bit representation |
| 981 | `0x52d65c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001daf, 8)` | Load value from memory address |
| 982 | `0x52d65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x52d65c` | **CAST** | `(unique, 0x10001daf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 984 | `0x52d660` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 985 | `0x52d664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 986 | `0x52d664` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 987 | `0x52d668` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 988 | `0x52d66c` | **CBRANCH** | `` | `(ram, 0x52d73c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 989 | `0x52d670` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 990 | `0x52d670` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x52d674` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 992 | `0x52d674` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x52d678` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 994 | `0x52d678` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x52d67c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 996 | `0x52d67c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x52d680` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 998 | `0x52d684` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 999 | `0x52d690` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1000 | `0x52d694` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1001 | `0x52d698` | **INT2FLOAT** | `(unique, 0x10000477, 4)` | `(unique, 0x1000036b, 4)` | P-code operation |
| 1002 | `0x52d698` | **INT_SEXT** | `(unique, 0x1000036b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1003 | `0x52d69c` | **INT2FLOAT** | `(unique, 0x100005ed, 4)` | `(unique, 0x1000054d, 4)` | P-code operation |
| 1004 | `0x52d69c` | **INT_SEXT** | `(unique, 0x1000054d, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 1005 | `0x52d6a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1006 | `0x52d6a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1007 | `0x52d6a8` | **FLOAT_MULT** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000477, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1008 | `0x52d6ac` | **FLOAT_MULT** | `(unique, 0x100005f1, 4)` | `(unique, 0x100005ed, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1009 | `0x52d6b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52dac8, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8), (VARI...` | Direct function call |
| 1010 | `0x52d6b0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1011 | `0x52d6b0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1012 | `0x52d6b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x52d6b0` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x100005f1, 4)` | Direct copy/assignment of a value |
| 1014 | `0x52d6b0` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x1000047b, 4)` | Direct copy/assignment of a value |
| 1015 | `0x52d6b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1016 | `0x52d6b4` | **CBRANCH** | `` | `(ram, 0x52d73c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x52d6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1018 | `0x52d6b8` | **PTRSUB** | `(unique, 0x10001116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x52d6b8` | **PTRSUB** | `(unique, 0x10001126, 8)` | `(unique, 0x10001116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x52d6b8` | **PTRSUB** | `(unique, 0x10001136, 8)` | `(unique, 0x10001126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x52d6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001136, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x52d6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 1023 | `0x52d6c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x52d6c4` | **PTRSUB** | `(unique, 0x1000114e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x52d6c4` | **PTRSUB** | `(unique, 0x1000115e, 8)` | `(unique, 0x1000114e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x52d6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000115e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x52d6c8` | **INT_AND** | `(unique, 0x100006e8, 1)` | `(unique, 0x10001db7, 1), (const, 0x7, 1)` | Bitwise AND |
| 1028 | `0x52d6c8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100006e8, 1), (const, 0x18, 1)` | Bitwise OR |
| 1029 | `0x52d6c8` | **CAST** | `(unique, 0x10001db7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1030 | `0x52d6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001db8, 1)` | Store value to memory address |
| 1031 | `0x52d6cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x52d6cc` | **PTRSUB** | `(unique, 0x10001176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x52d6cc` | **PTRSUB** | `(unique, 0x10001186, 8)` | `(unique, 0x10001176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x52d6cc` | **PTRSUB** | `(unique, 0x10001196, 8)` | `(unique, 0x10001186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x52d6cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001196, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x52d6cc` | **CAST** | `(unique, 0x10001db8, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1037 | `0x52d6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c56, 8), (const, 0x3, 1)` | Store value to memory address |
| 1038 | `0x52d6e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x52d6e4` | **PTRSUB** | `(unique, 0x10001c46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x52d6e4` | **PTRSUB** | `(unique, 0x10001c4e, 8)` | `(unique, 0x10001c46, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x52d6e4` | **PTRSUB** | `(unique, 0x10001c56, 8)` | `(unique, 0x10001c4e, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x52d6e4` | **PTRSUB** | `(unique, 0x10001c5e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x52d6e4` | **PTRSUB** | `(unique, 0x10001c66, 8)` | `(unique, 0x10001c5e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x52d6e4` | **PTRSUB** | `(unique, 0x10001c6e, 8)` | `(unique, 0x10001c66, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x52d6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c6e, 8), (const, 0x1a, 1)` | Store value to memory address |
| 1046 | `0x52d6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 1047 | `0x52d6e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x52d6e8` | **PTRSUB** | `(unique, 0x100011d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x52d6e8` | **PTRSUB** | `(unique, 0x100011e6, 8)` | `(unique, 0x100011d6, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x52d6e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011e6, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x52d6f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1052 | `0x52d6f8` | **PTRSUB** | `(unique, 0x100011fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x52d6f8` | **PTRSUB** | `(unique, 0x1000120e, 8)` | `(unique, 0x100011fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x52d6f8` | **PTRSUB** | `(unique, 0x1000121e, 8)` | `(unique, 0x1000120e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x52d6f8` | **PTRSUB** | `(unique, 0x1000122e, 8)` | `(unique, 0x1000121e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x52d6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000122e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x52d700` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 1058 | `0x52d704` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Integer addition |
| 1059 | `0x52d708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1060 | `0x52d708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x52d708` | **PTRSUB** | `(unique, 0x10001246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x52d708` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(unique, 0x10001246, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x52d708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001256, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x52d70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1065 | `0x52d70c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x52d70c` | **PTRSUB** | `(unique, 0x1000126e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x52d70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000126e, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x52d710` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1069 | `0x52d710` | **LOAD** | `(unique, 0x10000483, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1070 | `0x52d710` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x52d710` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x52d714` | **LOAD** | `(unique, 0x100005f9, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1073 | `0x52d714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x52d71c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1075 | `0x52d720` | **FLOAT_MULT** | `(unique, 0x10000487, 4)` | `(unique, 0x10000483, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1076 | `0x52d724` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100005f9, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1077 | `0x52d728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019de, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1078 | `0x52d728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000487, 4)` | Store value to memory address |
| 1079 | `0x52d728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x52d728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x52d728` | **PTRSUB** | `(unique, 0x1000129e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x52d728` | **PTRSUB** | `(unique, 0x100012ae, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x52d728` | **PTRSUB** | `(unique, 0x100012b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x52d728` | **PTRSUB** | `(unique, 0x100012c6, 8)` | `(unique, 0x1000129e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x52d728` | **PTRSUB** | `(unique, 0x100012d6, 8)` | `(unique, 0x100012b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x52d728` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012c6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x52d728` | **PTRSUB** | `(unique, 0x100012ee, 8)` | `(unique, 0x100012d6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x52d728` | **PTRSUB** | `(unique, 0x100012fe, 8)` | `(unique, 0x100012ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x52d728` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100012fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x52d728` | **PTRSUB** | `(unique, 0x100019de, 8)` | `(unique, 0x100012ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x52d72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1092 | `0x52d72c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x52d72c` | **PTRSUB** | `(unique, 0x10001316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x52d72c` | **PTRSUB** | `(unique, 0x10001326, 8)` | `(unique, 0x10001316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x52d72c` | **PTRSUB** | `(unique, 0x10001336, 8)` | `(unique, 0x10001326, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x52d72c` | **PTRSUB** | `(unique, 0x10001346, 8)` | `(unique, 0x10001336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x52d72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001346, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x52d730` | **CALL** | `` | `(ram, 0x32ac40, 8), (unique, 0x10001db9, 8), (const, 0x0, 1)` | Direct function call |
| 1099 | `0x52d730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x52d730` | **PTRSUB** | `(unique, 0x10001db9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1101 | `0x52d738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000135e, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1102 | `0x52d738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x52d738` | **PTRSUB** | `(unique, 0x1000135e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x52d73c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x52d740` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1106 | `0x52d740` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1107 | `0x52d740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x52d744` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1109 | `0x52d744` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x52d74c` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1111 | `0x52d750` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1112 | `0x52d754` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1113 | `0x52d754` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1114 | `0x52d758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1115 | `0x52d758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x52d75c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100019e6, 8)` | Load value from memory address |
| 1117 | `0x52d75c` | **PTRSUB** | `(unique, 0x1000136e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x52d75c` | **PTRSUB** | `(unique, 0x100019e6, 8)` | `(unique, 0x1000136e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x52d764` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1120 | `0x52d764` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1121 | `0x52d764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x52d768` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1123 | `0x52d768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x52d770` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1125 | `0x52d774` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1126 | `0x52d778` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1127 | `0x52d778` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1128 | `0x52d77c` | **CALL** | `(unique, 0x10001dc1, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1129 | `0x52d77c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x52d77c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001dc1, 8)` | Type cast without changing bit representation |
| 1131 | `0x52d780` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dc9, 8)` | Load value from memory address |
| 1132 | `0x52d780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x52d780` | **CAST** | `(unique, 0x10001dc9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1134 | `0x52d784` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1135 | `0x52d788` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1136 | `0x52d788` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1137 | `0x52d78c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1138 | `0x52d790` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x52d794` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1140 | `0x52d794` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x52d798` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1142 | `0x52d798` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x52d79c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1144 | `0x52d79c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x52d7a0` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1146 | `0x52d7a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x52d7a4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1148 | `0x52d7a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x52d7a4` | **MULTIEQUAL** | `(register, 0x5040, 2)` | `(register, 0x5040, 2), (register, 0x5040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x52d7a4` | **MULTIEQUAL** | `(register, 0x5060, 2)` | `(register, 0x5060, 2), (register, 0x5060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x52d7a4` | **MULTIEQUAL** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x52d7a4` | **MULTIEQUAL** | `(register, 0x5020, 2)` | `(register, 0x5020, 2), (register, 0x5020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x52d7a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x52d7a8` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1155 | `0x52d7b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1156 | `0x52d7b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1157 | `0x52d7bc` | **INT2FLOAT** | `(unique, 0x10000497, 4)` | `(unique, 0x1000037b, 4)` | P-code operation |
| 1158 | `0x52d7bc` | **INT_SEXT** | `(unique, 0x1000037b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1159 | `0x52d7c0` | **INT2FLOAT** | `(unique, 0x10000601, 4)` | `(unique, 0x10000559, 4)` | P-code operation |
| 1160 | `0x52d7c0` | **INT_SEXT** | `(unique, 0x10000559, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 1161 | `0x52d7c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1162 | `0x52d7c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1163 | `0x52d7cc` | **FLOAT_MULT** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000497, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1164 | `0x52d7d0` | **FLOAT_MULT** | `(unique, 0x10000605, 4)` | `(unique, 0x10000601, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1165 | `0x52d7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52dac8, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8), (VARI...` | Direct function call |
| 1166 | `0x52d7d4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1167 | `0x52d7d4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1168 | `0x52d7d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x52d7d4` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x10000605, 4)` | Direct copy/assignment of a value |
| 1170 | `0x52d7d4` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x1000049b, 4)` | Direct copy/assignment of a value |
| 1171 | `0x52d7d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1172 | `0x52d7d8` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x52d7dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1174 | `0x52d7dc` | **PTRSUB** | `(unique, 0x100013a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x52d7dc` | **PTRSUB** | `(unique, 0x100013b6, 8)` | `(unique, 0x100013a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x52d7dc` | **PTRSUB** | `(unique, 0x100013c6, 8)` | `(unique, 0x100013b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x52d7dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013c6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x52d7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 1179 | `0x52d7ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x52d7ec` | **PTRSUB** | `(unique, 0x100013de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x52d7ec` | **PTRSUB** | `(unique, 0x100013ee, 8)` | `(unique, 0x100013de, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x52d7ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013ee, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x52d7f0` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x1a03, 2)` | Direct copy/assignment of a value |
| 1184 | `0x52d7f4` | **BRANCH** | `` | `(ram, 0x52da00, 1)` | Unconditional jump to target address |
| 1185 | `0x52d7fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1186 | `0x52d7fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x52d800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1188 | `0x52d800` | **PTRSUB** | `(unique, 0x10001406, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x52d800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001406, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x52d804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000141e, 8)` | Load value from memory address |
| 1191 | `0x52d804` | **PTRSUB** | `(unique, 0x1000141e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x52d808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1193 | `0x52d808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x52d810` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001d75, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1195 | `0x52d810` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x52d810` | **CAST** | `(unique, 0x10001d75, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1197 | `0x52d81c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1198 | `0x52d81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x52d820` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1200 | `0x52d820` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1201 | `0x52d828` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1202 | `0x52d828` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1203 | `0x52d828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x52d82c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1205 | `0x52d82c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x52d834` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1207 | `0x52d838` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1208 | `0x52d83c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1209 | `0x52d83c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1210 | `0x52d840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1211 | `0x52d840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x52d844` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100019f6, 8)` | Load value from memory address |
| 1213 | `0x52d844` | **PTRSUB** | `(unique, 0x1000142e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x52d844` | **PTRSUB** | `(unique, 0x100019f6, 8)` | `(unique, 0x1000142e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x52d84c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1216 | `0x52d84c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1217 | `0x52d84c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x52d850` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1219 | `0x52d850` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x52d858` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1221 | `0x52d85c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1222 | `0x52d860` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1223 | `0x52d860` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1224 | `0x52d864` | **CALL** | `(unique, 0x10001d79, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1225 | `0x52d864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x52d864` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001d79, 8)` | Type cast without changing bit representation |
| 1227 | `0x52d868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d81, 8)` | Load value from memory address |
| 1228 | `0x52d868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x52d868` | **CAST** | `(unique, 0x10001d81, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1230 | `0x52d86c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1231 | `0x52d870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1232 | `0x52d870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1233 | `0x52d874` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1234 | `0x52d878` | **CBRANCH** | `` | `(ram, 0x52d948, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x52d87c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1236 | `0x52d87c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x52d880` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1238 | `0x52d880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x52d884` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1240 | `0x52d884` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x52d888` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1242 | `0x52d888` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x52d88c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1244 | `0x52d890` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1245 | `0x52d89c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1246 | `0x52d8a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1247 | `0x52d8a4` | **INT2FLOAT** | `(unique, 0x100004af, 4)` | `(unique, 0x1000034b, 4)` | P-code operation |
| 1248 | `0x52d8a4` | **INT_SEXT** | `(unique, 0x1000034b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1249 | `0x52d8a8` | **INT2FLOAT** | `(unique, 0x10000611, 4)` | `(unique, 0x10000535, 4)` | P-code operation |
| 1250 | `0x52d8a8` | **INT_SEXT** | `(unique, 0x10000535, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 1251 | `0x52d8ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1252 | `0x52d8b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1253 | `0x52d8b4` | **FLOAT_MULT** | `(unique, 0x100004b3, 4)` | `(unique, 0x100004af, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1254 | `0x52d8b8` | **FLOAT_MULT** | `(unique, 0x10000615, 4)` | `(unique, 0x10000611, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1255 | `0x52d8bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52dac8, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8), (VARI...` | Direct function call |
| 1256 | `0x52d8bc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1257 | `0x52d8bc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1258 | `0x52d8bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x52d8bc` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x10000615, 4)` | Direct copy/assignment of a value |
| 1260 | `0x52d8bc` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x100004b3, 4)` | Direct copy/assignment of a value |
| 1261 | `0x52d8c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1262 | `0x52d8c0` | **CBRANCH** | `` | `(ram, 0x52d948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x52d8c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1264 | `0x52d8c4` | **PTRSUB** | `(unique, 0x10001466, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x52d8c4` | **PTRSUB** | `(unique, 0x10001476, 8)` | `(unique, 0x10001466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x52d8c4` | **PTRSUB** | `(unique, 0x10001486, 8)` | `(unique, 0x10001476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x52d8c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001486, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x52d8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 1269 | `0x52d8d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x52d8d0` | **PTRSUB** | `(unique, 0x1000149e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x52d8d0` | **PTRSUB** | `(unique, 0x100014ae, 8)` | `(unique, 0x1000149e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x52d8d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014ae, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x52d8d4` | **INT_AND** | `(unique, 0x100006ef, 1)` | `(unique, 0x10001d89, 1), (const, 0x7, 1)` | Bitwise AND |
| 1274 | `0x52d8d4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100006ef, 1), (const, 0x18, 1)` | Bitwise OR |
| 1275 | `0x52d8d4` | **CAST** | `(unique, 0x10001d89, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1276 | `0x52d8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001d8a, 1)` | Store value to memory address |
| 1277 | `0x52d8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x52d8d8` | **PTRSUB** | `(unique, 0x100014c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x52d8d8` | **PTRSUB** | `(unique, 0x100014d6, 8)` | `(unique, 0x100014c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x52d8d8` | **PTRSUB** | `(unique, 0x100014e6, 8)` | `(unique, 0x100014d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x52d8d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014e6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x52d8d8` | **CAST** | `(unique, 0x10001d8a, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1283 | `0x52d8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c86, 8), (const, 0x2, 1)` | Store value to memory address |
| 1284 | `0x52d8f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x52d8f0` | **PTRSUB** | `(unique, 0x10001c76, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x52d8f0` | **PTRSUB** | `(unique, 0x10001c7e, 8)` | `(unique, 0x10001c76, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x52d8f0` | **PTRSUB** | `(unique, 0x10001c86, 8)` | `(unique, 0x10001c7e, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x52d8f0` | **PTRSUB** | `(unique, 0x10001c8e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x52d8f0` | **PTRSUB** | `(unique, 0x10001c96, 8)` | `(unique, 0x10001c8e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x52d8f0` | **PTRSUB** | `(unique, 0x10001c9e, 8)` | `(unique, 0x10001c96, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x52d8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c9e, 8), (const, 0x3, 1)` | Store value to memory address |
| 1292 | `0x52d8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 1293 | `0x52d8f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x52d8f4` | **PTRSUB** | `(unique, 0x10001526, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x52d8f4` | **PTRSUB** | `(unique, 0x10001536, 8)` | `(unique, 0x10001526, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x52d8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001536, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x52d904` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1298 | `0x52d904` | **PTRSUB** | `(unique, 0x1000154e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x52d904` | **PTRSUB** | `(unique, 0x1000155e, 8)` | `(unique, 0x1000154e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x52d904` | **PTRSUB** | `(unique, 0x1000156e, 8)` | `(unique, 0x1000155e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x52d904` | **PTRSUB** | `(unique, 0x1000157e, 8)` | `(unique, 0x1000156e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x52d904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000157e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x52d90c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 1304 | `0x52d910` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Integer addition |
| 1305 | `0x52d914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1306 | `0x52d914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x52d914` | **PTRSUB** | `(unique, 0x10001596, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x52d914` | **PTRSUB** | `(unique, 0x100015a6, 8)` | `(unique, 0x10001596, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x52d914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015a6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x52d918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1311 | `0x52d918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x52d918` | **PTRSUB** | `(unique, 0x100015be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x52d918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015be, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x52d91c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1315 | `0x52d91c` | **LOAD** | `(unique, 0x100004bb, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1316 | `0x52d91c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x52d91c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x52d920` | **LOAD** | `(unique, 0x1000061d, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1319 | `0x52d920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x52d928` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1321 | `0x52d92c` | **FLOAT_MULT** | `(unique, 0x100004bf, 4)` | `(unique, 0x100004bb, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1322 | `0x52d930` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000061d, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1323 | `0x52d934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019fe, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1324 | `0x52d934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100004bf, 4)` | Store value to memory address |
| 1325 | `0x52d934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x52d934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x52d934` | **PTRSUB** | `(unique, 0x100015ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x52d934` | **PTRSUB** | `(unique, 0x100015fe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x52d934` | **PTRSUB** | `(unique, 0x10001606, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x52d934` | **PTRSUB** | `(unique, 0x10001616, 8)` | `(unique, 0x100015ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x52d934` | **PTRSUB** | `(unique, 0x10001626, 8)` | `(unique, 0x10001606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x52d934` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001616, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x52d934` | **PTRSUB** | `(unique, 0x1000163e, 8)` | `(unique, 0x10001626, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x52d934` | **PTRSUB** | `(unique, 0x1000164e, 8)` | `(unique, 0x1000163e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x52d934` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000164e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x52d934` | **PTRSUB** | `(unique, 0x100019fe, 8)` | `(unique, 0x100015fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x52d938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1338 | `0x52d938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x52d938` | **PTRSUB** | `(unique, 0x10001666, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x52d938` | **PTRSUB** | `(unique, 0x10001676, 8)` | `(unique, 0x10001666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x52d938` | **PTRSUB** | `(unique, 0x10001686, 8)` | `(unique, 0x10001676, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x52d938` | **PTRSUB** | `(unique, 0x10001696, 8)` | `(unique, 0x10001686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x52d938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001696, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x52d93c` | **CALL** | `` | `(ram, 0x32ac40, 8), (unique, 0x10001d8b, 8), (const, 0x0, 1)` | Direct function call |
| 1345 | `0x52d93c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x52d93c` | **PTRSUB** | `(unique, 0x10001d8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1347 | `0x52d944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016ae, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1348 | `0x52d944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x52d944` | **PTRSUB** | `(unique, 0x100016ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x52d948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x52d94c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1352 | `0x52d94c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1353 | `0x52d94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x52d950` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1355 | `0x52d950` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x52d958` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1357 | `0x52d95c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1358 | `0x52d960` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1359 | `0x52d960` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1360 | `0x52d964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1361 | `0x52d964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x52d968` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a06, 8)` | Load value from memory address |
| 1363 | `0x52d968` | **PTRSUB** | `(unique, 0x100016be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x52d968` | **PTRSUB** | `(unique, 0x10001a06, 8)` | `(unique, 0x100016be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x52d970` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1366 | `0x52d970` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1367 | `0x52d970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x52d974` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1369 | `0x52d974` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x52d97c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1371 | `0x52d980` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1372 | `0x52d984` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1373 | `0x52d984` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1374 | `0x52d988` | **CALL** | `(unique, 0x10001d93, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1375 | `0x52d988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x52d988` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001d93, 8)` | Type cast without changing bit representation |
| 1377 | `0x52d98c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d9b, 8)` | Load value from memory address |
| 1378 | `0x52d98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x52d98c` | **CAST** | `(unique, 0x10001d9b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1380 | `0x52d990` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1381 | `0x52d994` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1382 | `0x52d994` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1383 | `0x52d998` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1384 | `0x52d99c` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x52d9a0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1386 | `0x52d9a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x52d9a4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1388 | `0x52d9a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x52d9a8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1390 | `0x52d9a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x52d9ac` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1392 | `0x52d9ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x52d9b0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1394 | `0x52d9b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x52d9b0` | **MULTIEQUAL** | `(register, 0x5040, 2)` | `(register, 0x5040, 2), (register, 0x5040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x52d9b0` | **MULTIEQUAL** | `(register, 0x5060, 2)` | `(register, 0x5060, 2), (register, 0x5060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x52d9b0` | **MULTIEQUAL** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x52d9b0` | **MULTIEQUAL** | `(register, 0x5020, 2)` | `(register, 0x5020, 2), (register, 0x5020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x52d9b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x52d9b4` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1401 | `0x52d9c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1402 | `0x52d9c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1403 | `0x52d9c8` | **INT2FLOAT** | `(unique, 0x100004cf, 4)` | `(unique, 0x1000035b, 4)` | P-code operation |
| 1404 | `0x52d9c8` | **INT_SEXT** | `(unique, 0x1000035b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1405 | `0x52d9cc` | **INT2FLOAT** | `(unique, 0x10000625, 4)` | `(unique, 0x10000541, 4)` | P-code operation |
| 1406 | `0x52d9cc` | **INT_SEXT** | `(unique, 0x10000541, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 1407 | `0x52d9d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1408 | `0x52d9d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1409 | `0x52d9d8` | **FLOAT_MULT** | `(unique, 0x100004d3, 4)` | `(unique, 0x100004cf, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1410 | `0x52d9dc` | **FLOAT_MULT** | `(unique, 0x10000629, 4)` | `(unique, 0x10000625, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1411 | `0x52d9e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x52dac8, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8), (VARI...` | Direct function call |
| 1412 | `0x52d9e0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1413 | `0x52d9e0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1414 | `0x52d9e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x52d9e0` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x10000629, 4)` | Direct copy/assignment of a value |
| 1416 | `0x52d9e0` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x100004d3, 4)` | Direct copy/assignment of a value |
| 1417 | `0x52d9e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1418 | `0x52d9e4` | **CBRANCH** | `` | `(ram, 0x52ce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x52d9e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1420 | `0x52d9e8` | **PTRSUB** | `(unique, 0x100016f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x52d9e8` | **PTRSUB** | `(unique, 0x10001706, 8)` | `(unique, 0x100016f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x52d9e8` | **PTRSUB** | `(unique, 0x10001716, 8)` | `(unique, 0x10001706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x52d9e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001716, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x52d9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 1425 | `0x52d9f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x52d9f8` | **PTRSUB** | `(unique, 0x10001756, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x52d9f8` | **PTRSUB** | `(unique, 0x10001766, 8)` | `(unique, 0x10001756, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x52d9f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001766, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x52d9fc` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x302, 2)` | Direct copy/assignment of a value |
| 1430 | `0x52da00` | **INT_AND** | `(unique, 0x100006f6, 1)` | `(unique, 0x10001ee1, 1), (const, 0x7, 1)` | Bitwise AND |
| 1431 | `0x52da00` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100006f6, 1), (const, 0x18, 1)` | Bitwise OR |
| 1432 | `0x52da00` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x52da00` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x52da00` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x52da00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x52da00` | **CAST** | `(unique, 0x10001ee1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1437 | `0x52da04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001ee2, 1)` | Store value to memory address |
| 1438 | `0x52da04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x52da04` | **PTRSUB** | `(unique, 0x1000177e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x52da04` | **PTRSUB** | `(unique, 0x1000178e, 8)` | `(unique, 0x1000177e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x52da04` | **PTRSUB** | `(unique, 0x1000179e, 8)` | `(unique, 0x1000178e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x52da04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000179e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x52da04` | **CAST** | `(unique, 0x10001ee2, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1444 | `0x52da14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cb6, 8), (register, 0x4050, 1)` | Store value to memory address |
| 1445 | `0x52da14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x52da14` | **SUBPIECE** | `(register, 0x4050, 1)` | `(register, 0x4050, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1447 | `0x52da14` | **SUBPIECE** | `(register, 0x4051, 1)` | `(unique, 0x10001cd6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1448 | `0x52da14` | **PTRSUB** | `(unique, 0x10001ca6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x52da14` | **PTRSUB** | `(unique, 0x10001cae, 8)` | `(unique, 0x10001ca6, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x52da14` | **PTRSUB** | `(unique, 0x10001cb6, 8)` | `(unique, 0x10001cae, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x52da14` | **PTRSUB** | `(unique, 0x10001cbe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x52da14` | **PTRSUB** | `(unique, 0x10001cc6, 8)` | `(unique, 0x10001cbe, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x52da14` | **PTRSUB** | `(unique, 0x10001cce, 8)` | `(unique, 0x10001cc6, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x52da14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cce, 8), (register, 0x4051, 1)` | Store value to memory address |
| 1455 | `0x52da14` | **INT_RIGHT** | `(unique, 0x10001cd6, 2)` | `(unique, 0x10001ee3, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1456 | `0x52da14` | **CAST** | `(unique, 0x10001ee3, 2)` | `(register, 0x4050, 2)` | Type cast without changing bit representation |
| 1457 | `0x52da18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 1458 | `0x52da18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x52da18` | **PTRSUB** | `(unique, 0x100017b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x52da18` | **PTRSUB** | `(unique, 0x100017c6, 8)` | `(unique, 0x100017b6, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x52da18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100017c6, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x52da28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1463 | `0x52da28` | **PTRSUB** | `(unique, 0x100017de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x52da28` | **PTRSUB** | `(unique, 0x100017ee, 8)` | `(unique, 0x100017de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x52da28` | **PTRSUB** | `(unique, 0x100017fe, 8)` | `(unique, 0x100017ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x52da28` | **PTRSUB** | `(unique, 0x1000180e, 8)` | `(unique, 0x100017fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x52da28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000180e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x52da30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 1469 | `0x52da34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Integer addition |
| 1470 | `0x52da38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1471 | `0x52da38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x52da38` | **PTRSUB** | `(unique, 0x10001826, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x52da38` | **PTRSUB** | `(unique, 0x10001836, 8)` | `(unique, 0x10001826, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x52da38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001836, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x52da3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1476 | `0x52da3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x52da3c` | **PTRSUB** | `(unique, 0x1000184e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x52da3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000184e, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x52da40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1480 | `0x52da40` | **LOAD** | `(unique, 0x100004db, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1481 | `0x52da40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x52da40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x52da44` | **LOAD** | `(unique, 0x10000631, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1484 | `0x52da44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x52da4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1486 | `0x52da50` | **FLOAT_MULT** | `(unique, 0x100004df, 4)` | `(unique, 0x100004db, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1487 | `0x52da54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000631, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| 1488 | `0x52da58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a0e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1489 | `0x52da58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100004df, 4)` | Store value to memory address |
| 1490 | `0x52da58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x52da58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x52da58` | **PTRSUB** | `(unique, 0x1000187e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x52da58` | **PTRSUB** | `(unique, 0x1000188e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x52da58` | **PTRSUB** | `(unique, 0x10001896, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x52da58` | **PTRSUB** | `(unique, 0x100018a6, 8)` | `(unique, 0x1000187e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x52da58` | **PTRSUB** | `(unique, 0x100018b6, 8)` | `(unique, 0x10001896, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x52da58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100018a6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x52da58` | **PTRSUB** | `(unique, 0x100018ce, 8)` | `(unique, 0x100018b6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x52da58` | **PTRSUB** | `(unique, 0x100018de, 8)` | `(unique, 0x100018ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x52da58` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100018de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x52da58` | **PTRSUB** | `(unique, 0x10001a0e, 8)` | `(unique, 0x1000188e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x52da5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1503 | `0x52da5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x52da5c` | **PTRSUB** | `(unique, 0x100018f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x52da5c` | **PTRSUB** | `(unique, 0x10001906, 8)` | `(unique, 0x100018f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x52da5c` | **PTRSUB** | `(unique, 0x10001916, 8)` | `(unique, 0x10001906, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x52da5c` | **PTRSUB** | `(unique, 0x10001926, 8)` | `(unique, 0x10001916, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x52da5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001926, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x52da60` | **CALL** | `` | `(ram, 0x32ac40, 8), (unique, 0x10001ee5, 8), (const, 0x0, 1)` | Direct function call |
| 1510 | `0x52da60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x52da60` | **PTRSUB** | `(unique, 0x10001ee5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1512 | `0x52da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000193e, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1513 | `0x52da68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x52da68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x52da68` | **PTRSUB** | `(unique, 0x1000193e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x52da6c` | **BRANCH** | `` | `(ram, 0x52ce98, 1)` | Unconditional jump to target address |
| 1517 | `0x52da74` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10001ef9, 8)` | Direct function call |
| 1518 | `0x52da74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x52da74` | **CAST** | `(unique, 0x10001ef9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1520 | `0x52da78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a76, 8)` | Load value from memory address |
| 1521 | `0x52da78` | **PTRSUB** | `(unique, 0x10001946, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x52da78` | **PTRSUB** | `(unique, 0x10001a16, 8)` | `(unique, 0x10001946, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x52da78` | **PTRSUB** | `(unique, 0x10001a56, 8)` | `(unique, 0x10001a16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x52da78` | **PTRSUB** | `(unique, 0x10001a66, 8)` | `(unique, 0x10001a56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x52da78` | **PTRSUB** | `(unique, 0x10001a76, 8)` | `(unique, 0x10001a66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x52da88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1527 | `0x52da88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1528 | `0x52daa8` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1529 | `0x52daa8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1530 | `0x52daa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x52daa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1532 | `0x52dab0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10001e1d, 8)` | Direct function call |
| 1533 | `0x52dab0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x52dab0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x52dab0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x52dab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x52dab0` | **CAST** | `(unique, 0x10001e1d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1538 | `0x52dab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a7e, 8)` | Load value from memory address |
| 1539 | `0x52dab4` | **PTRSUB** | `(unique, 0x1000194e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x52dab4` | **PTRSUB** | `(unique, 0x10001a1e, 8)` | `(unique, 0x1000194e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x52dab4` | **PTRSUB** | `(unique, 0x10001a5e, 8)` | `(unique, 0x10001a1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x52dab4` | **PTRSUB** | `(unique, 0x10001a6e, 8)` | `(unique, 0x10001a5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x52dab4` | **PTRSUB** | `(unique, 0x10001a7e, 8)` | `(unique, 0x10001a6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x52dabc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1545 | `0x52dabc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1546 | `0x52dac0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1547 | `0x52dac0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x52dac0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x52dac0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x52dac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar2 | (unique, 0x23d00, 4) | ? | — | 1177 | 1191 | 14 |
| UVar2 | (unique, 0x23d00, 4) | ? | — | 1804 | 1818 | 14 |
| UVar2 | (unique, 0x23d00, 4) | ? | — | 1477 | 1491 | 14 |
| bVar3 | (unique, 0x3b200, 1) | ? | — | 624 | 13025 | 12401 |
| bVar3 | (unique, 0x3b200, 1) | ? | — | 13018 | 13020 | 2 |
| bVar3 | (unique, 0x10001d74, 1) | ? | — | 13018 | 14034 | 1016 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 13435 | 14053 | 618 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 13475 | 14063 | 588 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 13391 | 14073 | 682 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 913 | 13612 | 12699 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1540 | 13506 | 11966 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 2070 | 13422 | 11352 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 2678 | 13378 | 10700 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3004 | 13366 | 10362 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 3144 | 13354 | 10210 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 346 | 13214 | 12868 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 937 | 938 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1564 | 1565 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2094 | 2095 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2702 | 2703 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 3028 | 3029 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 3168 | 3169 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 370 | 371 | 1 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 1123 | 14038 | 12915 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 1750 | 14046 | 12296 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 11464 | 14087 | 2623 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 1423 | 11464 | 10041 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 2050 | 11464 | 9414 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 568 | 14094 | 13526 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 705 | 14097 | 13392 |
| fVar5 | (unique, 0x100005f9, 4) | ? | — | 1832 | 1849 | 17 |
| fVar5 | (unique, 0x1000061d, 4) | ? | — | 1205 | 1222 | 17 |
| fVar5 | (unique, 0x10000631, 4) | ? | — | 1505 | 1522 | 17 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 974 | 3477 | 2503 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1274 | 3485 | 2211 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1601 | 3461 | 1860 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1901 | 3469 | 1568 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 3065 | 3453 | 388 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 3205 | 3445 | 240 |
| fVar23 | (unique, 0x10000483, 4) | ? | — | 1826 | 1844 | 18 |
| fVar23 | (unique, 0x100004bb, 4) | ? | — | 1199 | 1217 | 18 |
| fVar23 | (unique, 0x100004db, 4) | ? | — | 1499 | 1517 | 18 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2195 | 14031 | 11836 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2497 | 14032 | 11535 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2803 | 14033 | 11230 |
| fVar23 | (register, 0x5120, 4) | ? | — | 967 | 1009 | 42 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1267 | 1309 | 42 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1594 | 1636 | 42 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1894 | 1936 | 42 |
| fVar23 | (register, 0x5120, 4) | ? | — | 3058 | 3100 | 42 |
| fVar23 | (register, 0x5120, 4) | ? | — | 3198 | 3240 | 42 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 82 | 3438 | 3356 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 942 | 3474 | 2532 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 1242 | 3482 | 2240 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 1569 | 3458 | 1889 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 1869 | 3466 | 1597 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 3033 | 3450 | 417 |
| CVar24 | (VARIABLE, 0x0, 12) | ? | — | 3173 | 3442 | 269 |
| Coors_03 | (VARIABLE, 0x10, 8) | ? | — | 2446 | 3496 | 1050 |
| Coors_04 | (VARIABLE, 0x10, 8) | ? | — | 1746 | 3490 | 1744 |
| Coors_01 | (VARIABLE, 0x10, 8) | ? | — | 2752 | 3499 | 747 |
| Coors_02 | (VARIABLE, 0x10, 8) | ? | — | 2144 | 3493 | 1349 |
| Coors_07 | (VARIABLE, 0x10, 8) | ? | — | 1419 | 3502 | 2083 |
| sVar20 | (register, 0x5020, 2) | ? | — | 944 | 951 | 7 |
| sVar20 | (register, 0x5020, 2) | ? | — | 1244 | 1251 | 7 |
| sVar20 | (register, 0x5020, 2) | ? | — | 1358 | 11412 | 10054 |
| sVar20 | (register, 0x5020, 2) | ? | — | 1333 | 11412 | 10079 |
| sVar20 | (register, 0x5020, 2) | ? | — | 3124 | 11412 | 8288 |
| sVar20 | (register, 0x5020, 2) | ? | — | 1571 | 1578 | 7 |
| sVar20 | (register, 0x5020, 2) | ? | — | 1871 | 1878 | 7 |
| sVar20 | (register, 0x5020, 2) | ? | — | 1985 | 11275 | 9290 |
| sVar20 | (register, 0x5020, 2) | ? | — | 1960 | 11275 | 9315 |
| sVar20 | (register, 0x5020, 2) | ? | — | 3264 | 11275 | 8011 |
| sVar20 | (register, 0x5020, 2) | ? | — | 3035 | 3042 | 7 |
| sVar20 | (register, 0x5020, 2) | ? | — | 3175 | 3182 | 7 |
| sVar20 | (register, 0x5020, 2) | ? | — | 637 | 654 | 17 |
| sVar20 | (register, 0x5020, 2) | ? | — | 772 | 788 | 16 |
| Coors_05 | (VARIABLE, 0x10, 8) | ? | — | 2046 | 3505 | 1459 |
| Coors_06 | (VARIABLE, 0x10, 8) | ? | — | 1119 | 3487 | 2368 |
| DirectionPoint_00 | (VARIABLE, 0x20, 8) | ? | — | 563 | 3529 | 2966 |
| DirectionPoint_01 | (VARIABLE, 0x20, 8) | ? | — | 1746 | 3517 | 1771 |
| sVar21 | (register, 0x5040, 2) | ? | — | 7979 | 8218 | 239 |
| sVar21 | (register, 0x5040, 2) | ? | — | 1339 | 8218 | 6879 |
| sVar21 | (register, 0x5040, 2) | ? | — | 3130 | 8218 | 5088 |
| sVar21 | (register, 0x5040, 2) | ? | — | 7987 | 8219 | 232 |
| sVar21 | (register, 0x5040, 2) | ? | — | 1966 | 8219 | 6253 |
| sVar21 | (register, 0x5040, 2) | ? | — | 3270 | 8219 | 4949 |
| DirectionPoint | (VARIABLE, 0x20, 8) | ? | — | 466 | 3526 | 3060 |
| DirectionPoint_04 | (VARIABLE, 0x20, 8) | ? | — | 1419 | 3520 | 2101 |
| sVar22 | (register, 0x5060, 2) | ? | — | 8677 | 8852 | 175 |
| sVar22 | (register, 0x5060, 2) | ? | — | 1345 | 8852 | 7507 |
| sVar22 | (register, 0x5060, 2) | ? | — | 3136 | 8852 | 5716 |
| sVar22 | (register, 0x5060, 2) | ? | — | 8683 | 8853 | 170 |
| sVar22 | (register, 0x5060, 2) | ? | — | 1972 | 8853 | 6881 |
| sVar22 | (register, 0x5060, 2) | ? | — | 3276 | 8853 | 5577 |
| DirectionPoint_02 | (VARIABLE, 0x20, 8) | ? | — | 2046 | 3523 | 1477 |
| DirectionPoint_03 | (VARIABLE, 0x20, 8) | ? | — | 1119 | 3514 | 2395 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2144 | 14061 | 11917 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2752 | 13394 | 10642 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2231 | 14057 | 11826 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2529 | 14067 | 11538 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2839 | 14077 | 11238 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1119 | 14040 | 12921 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1746 | 14048 | 12302 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 4764 | 14090 | 9326 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1419 | 13718 | 12299 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 2046 | 13607 | 11561 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 466 | 14096 | 13630 |
| this | (register, 0x4000, 8) | ? | — | 13208 | 13779 | 571 |
| pVehicle | (register, 0x4000, 8) | ? | — | 563 | 14099 | 13536 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 2446 | 13478 | 11032 |
| local_90 | (unique, 0x10000467, 4) | ? | — | 2902 | 11654 | 8752 |
| local_90 | (register, 0x5000, 4) | ? | — | 2296 | 11636 | 9340 |
| local_90 | (register, 0x5020, 4) | ? | — | 2575 | 11645 | 9070 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11654 | 11655 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11655 | 11656 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11656 | 11657 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11657 | 11657 | 0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11636 | 11637 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11637 | 11638 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11638 | 11639 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11639 | 11640 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11640 | 11643 | 3 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11643 | 11644 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11644 | 11644 | 0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11645 | 11646 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11646 | 11647 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11647 | 11648 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11648 | 11648 | 0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11641 | 11642 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 11642 | 11642 | 0 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 965 | 13617 | 12652 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1265 | 13699 | 12434 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1592 | 13511 | 11919 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1892 | 13593 | 11701 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 3056 | 13371 | 10315 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 3196 | 13359 | 10163 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2325 | 14060 | 11735 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2605 | 14070 | 11465 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2927 | 14080 | 11153 |
| this_00 | (register, 0x4000, 8) | ? | — | 2446 | 4738 | 2292 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 1172 | 13672 | 12500 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 1799 | 13566 | 11767 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 1472 | 13754 | 12282 |
| bVar17 | (unique, 0x3b200, 1) | ? | — | 759 | 13026 | 12267 |
| bVar17 | (unique, 0x3b200, 1) | ? | — | 13022 | 13024 | 2 |
| bVar17 | (register, 0x40b8, 1) | ? | — | 13021 | 14034 | 1013 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1119 | 14036 | 12917 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1419 | 4762 | 3343 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 4762 | 14041 | 9279 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 4762 | 14082 | 9320 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1746 | 14044 | 12298 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2046 | 4763 | 2717 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 4763 | 14049 | 9286 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 4763 | 14085 | 9322 |
| uVar15 | (register, 0x4050, 2) | ? | — | 11439 | 14089 | 2650 |
| uVar15 | (register, 0x4050, 2) | ? | — | 11439 | 11441 | 2 |
| uVar15 | (register, 0x4050, 2) | ? | — | 11439 | 11440 | 1 |
| Coors | (VARIABLE, 0x10, 8) | ? | — | 466 | 3508 | 3042 |
| Coors_00 | (VARIABLE, 0x10, 8) | ? | — | 563 | 3511 | 2948 |
| pCVar18 | (register, 0x40b0, 8) | ? | — | 2600 | 13481 | 10881 |
| pCVar18 | (register, 0x40b8, 8) | ? | — | 2922 | 13420 | 10498 |
| pCVar18 | (register, 0x40d0, 8) | ? | — | 2320 | 13464 | 11144 |
| sVar19 | (register, 0x5000, 2) | ? | — | 976 | 983 | 7 |
| sVar19 | (register, 0x5000, 2) | ? | — | 1276 | 1283 | 7 |
| sVar19 | (register, 0x5000, 2) | ? | — | 1351 | 10945 | 9594 |
| sVar19 | (register, 0x5000, 2) | ? | — | 1327 | 10945 | 9618 |
| sVar19 | (register, 0x5000, 2) | ? | — | 3118 | 10945 | 7827 |
| sVar19 | (register, 0x5000, 2) | ? | — | 1603 | 1610 | 7 |
| sVar19 | (register, 0x5000, 2) | ? | — | 1903 | 1910 | 7 |
| sVar19 | (register, 0x5000, 2) | ? | — | 1978 | 10903 | 8925 |
| sVar19 | (register, 0x5000, 2) | ? | — | 1954 | 10903 | 8949 |
| sVar19 | (register, 0x5000, 2) | ? | — | 3258 | 10903 | 7645 |
| sVar19 | (register, 0x5000, 2) | ? | — | 3067 | 3074 | 7 |
| sVar19 | (register, 0x5000, 2) | ? | — | 3207 | 3214 | 7 |
| sVar19 | (register, 0x5000, 2) | ? | — | 631 | 647 | 16 |
| sVar19 | (register, 0x5000, 2) | ? | — | 766 | 781 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSetPiece * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x3b200, 1) | 0x52cfd4 | INT_ZEXT@0x52cfd8, STORE@0x52cfdc |
| CVar4 | (unique, 0x4a100, 1) | 0x52da00 | CAST@0x52da00 |
| sVar20 | (register, 0x5020, 2) | 0x52d9b0 | INT_SEXT@0x52d9b4 |
| sVar20 | (register, 0x5020, 2) | 0x52d7a4 | INT_SEXT@0x52d7a8 |
| sVar21 | (register, 0x5040, 2) | 0x52d9b0 | INT_SEXT@0x52d9c8 |
| sVar21 | (register, 0x5040, 2) | 0x52d7a4 | INT_SEXT@0x52d7bc |
| sVar22 | (register, 0x5060, 2) | 0x52d9b0 | INT_SEXT@0x52d9cc |
| sVar22 | (register, 0x5060, 2) | 0x52d7a4 | INT_SEXT@0x52d7c0 |
| pCVar8 | (register, 0x4000, 8) | 0x52da00 | PTRSUB@0x52da04, PTRSUB@0x52da14, PTRSUB@0x52da14, PTRSUB@0x52da18, PTRSUB@0x52da28, PT... |
| bVar17 | (unique, 0x3b200, 1) | 0x52d060 | INT_ZEXT@0x52d064, STORE@0x52d068 |
| pCVar14 | (register, 0x4000, 8) | 0x52d9b0 | CALL@0x52d9e0 |
| pCVar14 | (register, 0x4000, 8) | 0x52d7a4 | CALL@0x52d7d4 |
| uVar15 | (register, 0x4050, 2) | 0x52da00 | SUBPIECE@0x52da14, CAST@0x52da14 |
| sVar19 | (register, 0x5000, 2) | 0x52d9b0 | INT_SEXT@0x52d9b0 |
| sVar19 | (register, 0x5000, 2) | 0x52d7a4 | INT_SEXT@0x52d7a4 |

### SSA Def-Use Graph

Nodes: 177 | Edges: 570

## Decompiler AST

Nodes: 3187 | Edges: 3186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52cddc | — |
| block_1 | BlockNode | B1 | 0x52ce10 | — |
| block_2 | BlockNode | B2 | 0x52ce98 | — |
| block_3 | BlockNode | B3 | 0x52ce2c | — |
| block_4 | BlockNode | B4 | 0x52ce98 | — |
| block_5 | BlockNode | B5 | 0x52ce50 | — |
| block_6 | BlockNode | B6 | 0x52ce98 | — |
| block_7 | BlockNode | B7 | 0x52ce68 | — |
| block_8 | BlockNode | B8 | 0x52ce98 | — |
| block_9 | BlockNode | B9 | 0x52ce80 | — |
| block_10 | BlockNode | B10 | 0x52ce98 | — |
| block_11 | BlockNode | B11 | 0x52cec0 | — |
| block_12 | BlockNode | B12 | 0x52d7f8 | — |
| block_13 | BlockNode | B13 | 0x52ce98 | — |
| block_14 | BlockNode | B14 | 0x52d814 | — |
| block_15 | BlockNode | B15 | 0x52ce98 | — |
| block_16 | BlockNode | B16 | 0x52d824 | — |
| block_17 | BlockNode | B17 | 0x52d87c | — |
| block_18 | BlockNode | B18 | 0x52d8c4 | — |
| block_19 | BlockNode | B19 | 0x52d948 | — |
| block_20 | BlockNode | B20 | 0x52ce98 | — |
| block_21 | BlockNode | B21 | 0x52d9a0 | — |
| block_22 | BlockNode | B22 | 0x52d5ec | — |
| block_23 | BlockNode | B23 | 0x52ce98 | — |
| block_24 | BlockNode | B24 | 0x52d608 | — |
| block_25 | BlockNode | B25 | 0x52ce98 | — |
| block_26 | BlockNode | B26 | 0x52d618 | — |
| block_27 | BlockNode | B27 | 0x52d670 | — |
| block_28 | BlockNode | B28 | 0x52d6b8 | — |
| block_29 | BlockNode | B29 | 0x52d73c | — |
| block_30 | BlockNode | B30 | 0x52ce98 | — |
| block_31 | BlockNode | B31 | 0x52d794 | — |
| block_32 | BlockNode | B32 | 0x52d35c | — |
| block_33 | BlockNode | B33 | 0x52ce98 | — |
| block_34 | BlockNode | B34 | 0x52d378 | — |
| block_35 | BlockNode | B35 | 0x52ce98 | — |
| block_36 | BlockNode | B36 | 0x52d388 | — |
| block_37 | BlockNode | B37 | 0x52ce98 | — |
| block_38 | BlockNode | B38 | 0x52d3b4 | — |
| block_39 | BlockNode | B39 | 0x52ce98 | — |
| block_40 | BlockNode | B40 | 0x52d500 | — |
| block_41 | BlockNode | B41 | 0x52d1e8 | — |
| block_42 | BlockNode | B42 | 0x52ce98 | — |
| block_43 | BlockNode | B43 | 0x52d204 | — |
| block_44 | BlockNode | B44 | 0x52ce98 | — |
| block_45 | BlockNode | B45 | 0x52d214 | — |
| block_46 | BlockNode | B46 | 0x52ce98 | — |
| block_47 | BlockNode | B47 | 0x52d240 | — |
| block_48 | BlockNode | B48 | 0x52d150 | — |
| block_49 | BlockNode | B49 | 0x52ce98 | — |
| block_50 | BlockNode | B50 | 0x52d16c | — |
| block_51 | BlockNode | B51 | 0x52ce98 | — |
| block_52 | BlockNode | B52 | 0x52d17c | — |
| block_53 | BlockNode | B53 | 0x52ce98 | — |
| block_54 | BlockNode | B54 | 0x52d1d4 | — |
| block_55 | BlockNode | B55 | 0x52d9b0 | — |
| block_56 | BlockNode | B56 | 0x52ce98 | — |
| block_57 | BlockNode | B57 | 0x52d9e8 | — |
| block_58 | BlockNode | B58 | 0x52d0b8 | — |
| block_59 | BlockNode | B59 | 0x52ce98 | — |
| block_60 | BlockNode | B60 | 0x52d0d4 | — |
| block_61 | BlockNode | B61 | 0x52ce98 | — |
| block_62 | BlockNode | B62 | 0x52d0e4 | — |
| block_63 | BlockNode | B63 | 0x52ce98 | — |
| block_64 | BlockNode | B64 | 0x52d13c | — |
| block_65 | BlockNode | B65 | 0x52d7a4 | — |
| block_66 | BlockNode | B66 | 0x52ce98 | — |
| block_67 | BlockNode | B67 | 0x52d7dc | — |
| block_68 | BlockNode | B68 | 0x52da00 | — |
| block_69 | BlockNode | B69 | 0x52cee4 | — |
| block_70 | BlockNode | B70 | 0x52ce98 | — |
| block_71 | BlockNode | B71 | 0x52cf00 | — |
| block_72 | BlockNode | B72 | 0x52ce98 | — |
| block_73 | BlockNode | B73 | 0x52cf10 | — |
| block_74 | BlockNode | B74 | 0x52ce98 | — |
| block_75 | BlockNode | B75 | 0x52cf5c | — |
| block_76 | BlockNode | B76 | 0x52da70 | — |
| block_77 | BlockNode | B77 | 0x52cfa8 | — |
| block_78 | BlockNode | B78 | 0x52cfd4 | — |
| block_79 | BlockNode | B79 | 0x52cfd4 | — |
| block_80 | BlockNode | B80 | 0x52d060 | — |
| block_81 | BlockNode | B81 | 0x52d060 | — |
| block_82 | BlockNode | B82 | 0x52da68 | — |
| block_83 | BlockNode | B83 | 0x52ce98 | — |
| stmt_0 | StmtNode | assignment | 0x52cddc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52cddc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52cddc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | load | 0x52ce08 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000766, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52ce08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000766, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52ce0c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x52ce0c | 6 |
| expr_13 | ExprNode | None (ram, 0x52ce2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x52ce1c | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x9c40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52ce28 | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x52ce28 | 9 |
| expr_19 | ExprNode | None (ram, 0x52ce98, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | call | 0x52ce30 | 10 |
| expr_21 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x52ce30 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x52ce30 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52ce30 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_28 | StmtNode | load | 0x52ce34 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x52ce34 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52ce40 | 16 |
| expr_33 | ExprNode | (unique, 0x1000041b, 4) (unique, 0x1000030b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52ce40 | 17 |
| expr_35 | ExprNode | (unique, 0x1000030b, 4) (register, 0x5040, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x52ce44 | 18 |
| expr_37 | ExprNode | (unique, 0x1000041f, 4) (unique, 0x1000041b, 4), (const, 0x3e800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52ce48 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x1000041f, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x52ce4c | 20 |
| expr_41 | ExprNode | None (ram, 0x52ce98, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x52ce50 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x52ce50 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52ce58 | 23 |
| expr_47 | ExprNode | (unique, 0x10000427, 4) (unique, 0x10000323, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52ce58 | 24 |
| expr_49 | ExprNode | (unique, 0x10000323, 4) (register, 0x5040, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x52ce5c | 25 |
| expr_51 | ExprNode | (unique, 0x1000042b, 4) (unique, 0x10000427, 4), (const, 0x3e800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52ce64 | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000042b, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x52ce64 | 27 |
| expr_55 | ExprNode | None (ram, 0x52ce98, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | load | 0x52ce68 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52ce68 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x52ce6c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x52ce70 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x52ce74 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x52ce78 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x52ce7c | 34 |
| expr_69 | ExprNode | None (ram, 0x52ce98, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | load | 0x52ce80 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52ce80 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52ce84 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x52ce88 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x52ce8c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52ce94 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x52ce94 | 41 |
| expr_83 | ExprNode | None (ram, 0x52cec0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x52ce98 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | return | 0x52cebc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x52cebc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x52cebc | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | return | 0x52cebc | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x52cebc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | return | 0x52cebc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x52cebc | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | return | 0x52cebc | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x52cebc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | return | 0x52cebc | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x52cebc | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | return | 0x52cebc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x52cebc | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | return | 0x52cebc | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x52cebc | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | return | 0x52cebc | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x52cebc | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | return | 0x52cebc | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x52cebc | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | return | 0x52cebc | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52cebc | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_128 | StmtNode | return | 0x52cebc | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x52cebc | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | return | 0x52cebc | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x52cebc | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | return | 0x52cebc | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x52cebc | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_140 | StmtNode | return | 0x52cebc | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52cebc | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | return | 0x52cebc | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x52cebc | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_148 | StmtNode | return | 0x52cebc | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x52cebc | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | return | 0x52cebc | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x52cebc | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | return | 0x52cebc | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x52cebc | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | return | 0x52cebc | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52cebc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | return | 0x52cebc | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x52cebc | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | return | 0x52cebc | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x52cebc | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | return | 0x52cebc | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x52cebc | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_176 | StmtNode | return | 0x52cebc | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x52cebc | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | return | 0x52cebc | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x52cebc | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | return | 0x52cebc | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x52cebc | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | return | 0x52cebc | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x52cebc | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | return | 0x52cebc | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x52cebc | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | return | 0x52cebc | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x52cebc | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | return | 0x52cebc | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x52cebc | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_204 | StmtNode | return | 0x52cebc | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x52cec0 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x52cec0 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x52cee0 | 105 |
| expr_211 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | call | 0x52cee8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x52cee8 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15a, 4) | — | — |
| stmt_216 | StmtNode | load | 0x52ceec | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x52ceec | 109 |
| expr_219 | ExprNode | (unique, 0x10000796, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x52ceec | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000796, 8), (const, 0x540, 8) | — | — |
| stmt_222 | StmtNode | load | 0x52cef0 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007ae, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x52cef0 | 112 |
| expr_225 | ExprNode | (unique, 0x100007ae, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x52cef4 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x52cef4 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x52cefc | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (unique, 0x10001eed, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x52cefc | 116 |
| expr_233 | ExprNode | None (ram, 0x52ce98, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x52cefc | 117 |
| expr_235 | ExprNode | (unique, 0x10001eed, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | call | 0x52cf08 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_238 | StmtNode | assignment | 0x52cf08 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x172, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x52cf0c | 120 |
| expr_241 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x52cf0c | 121 |
| expr_243 | ExprNode | None (ram, 0x52ce98, 1), (unique, 0x31400, 1) | — | — |
| stmt_244 | StmtNode | load | 0x52cf10 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x52cf10 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_248 | StmtNode | load | 0x52cf14 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x52cf14 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_252 | StmtNode | load | 0x52cf18 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x52cf18 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_256 | StmtNode | load | 0x52cf1c | 128 |
| expr_257 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x52cf1c | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x52cf20 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x52cf24 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x52cf30 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x52cf34 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x52cf38 | 134 |
| expr_269 | ExprNode | (unique, 0x10000433, 4) (unique, 0x1000033b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x52cf38 | 135 |
| expr_271 | ExprNode | (unique, 0x1000033b, 4) (register, 0x5040, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x52cf3c | 136 |
| expr_273 | ExprNode | (unique, 0x100005c9, 4) (unique, 0x10000525, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x52cf3c | 137 |
| expr_275 | ExprNode | (unique, 0x10000525, 4) (register, 0x5060, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x52cf40 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x52cf44 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x52cf48 | 140 |
| expr_281 | ExprNode | (unique, 0x10000437, 4) (unique, 0x10000433, 4), (const, 0x3e800000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x52cf4c | 141 |
| expr_283 | ExprNode | (unique, 0x100005cd, 4) (unique, 0x100005c9, 4), (const, 0x3e800000, 4) | — | — |
| stmt_284 | StmtNode | call | 0x52cf50 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x52dac8, 8), (const, 0x0, 8), (VARIABLE, 0x10, 8... | — | — |
| stmt_286 | StmtNode | assignment | 0x52cf50 | 143 |
| expr_287 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x52cf50 | 144 |
| expr_289 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x52cf50 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x52cf50 | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (unique, 0x100005cd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x52cf50 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (unique, 0x10000437, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x52cf58 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x52cf58 | 149 |
| expr_299 | ExprNode | None (ram, 0x52ce98, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | load | 0x52cf5c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x52cf5c | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | load | 0x52cf60 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x52cf60 | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_308 | StmtNode | load | 0x52cf64 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x52cf64 | 155 |
| expr_311 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | load | 0x52cf68 | 156 |
| expr_313 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x52cf68 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x52cf6c | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x52cf70 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x52cf7c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x52cf80 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x52cf84 | 162 |
| expr_325 | ExprNode | (unique, 0x10000443, 4) (unique, 0x10000343, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x52cf84 | 163 |
| expr_327 | ExprNode | (unique, 0x10000343, 4) (register, 0x5040, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x52cf88 | 164 |
| expr_329 | ExprNode | (unique, 0x100005d9, 4) (unique, 0x1000052d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x52cf88 | 165 |
| expr_331 | ExprNode | (unique, 0x1000052d, 4) (register, 0x5060, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x52cf8c | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x52cf90 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x52cf94 | 168 |
| expr_337 | ExprNode | (unique, 0x10000447, 4) (unique, 0x10000443, 4), (const, 0x3e800000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x52cf98 | 169 |
| expr_339 | ExprNode | (unique, 0x100005dd, 4) (unique, 0x100005d9, 4), (const, 0x3e800000, 4) | — | — |
| stmt_340 | StmtNode | call | 0x52cf9c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x52dac8, 8), (unique, 0x10001ef1, 8), (VARIABLE,... | — | — |
| stmt_342 | StmtNode | assignment | 0x52cf9c | 171 |
| expr_343 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x52cf9c | 172 |
| expr_345 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x52cf9c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x233, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x52cf9c | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (unique, 0x100005dd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x52cf9c | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (unique, 0x10000447, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x52cf9c | 176 |
| expr_353 | ExprNode | (unique, 0x10001ef1, 8) (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x52cfa4 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x52cfa4 | 178 |
| expr_357 | ExprNode | None (ram, 0x52da70, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | load | 0x52cfa8 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x52cfa8 | 180 |
| expr_361 | ExprNode | (unique, 0x100007f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x52cfa8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000806, 8) (unique, 0x100007f6, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x52cfa8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000816, 8) (unique, 0x10000806, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x52cfa8 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000816, 8), (const, 0x5a, 8) | — | — |
| stmt_368 | StmtNode | store | 0x52cfb4 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x52cfb4 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x240, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x52cfb4 | 186 |
| expr_373 | ExprNode | (unique, 0x1000082e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x52cfb4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x1000082e, 8), (const, 0x4c0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x52cfb4 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000083e, 8), (const, 0x40, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x52cfb8 | 189 |
| expr_379 | ExprNode | (unique, 0x100006da, 1) (unique, 0x10001f01, 1), (const, 0x7, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x52cfb8 | 190 |
| expr_381 | ExprNode | (unique, 0x74700, 1) (unique, 0x100006da, 1), (const, 0x18, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x52cfb8 | 191 |
| expr_383 | ExprNode | (unique, 0x10001f01, 1) (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | store | 0x52cfbc | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001f02, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x52cfbc | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x52cfbc | 194 |
| expr_389 | ExprNode | (unique, 0x10000856, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x52cfbc | 195 |
| expr_391 | ExprNode | (unique, 0x10000866, 8) (unique, 0x10000856, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x52cfbc | 196 |
| expr_393 | ExprNode | (unique, 0x10000876, 8) (unique, 0x10000866, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x52cfbc | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000876, 8), (const, 0x5a, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x52cfbc | 198 |
| expr_397 | ExprNode | (unique, 0x10001f02, 1) (unique, 0x74700, 1) | — | — |
| stmt_398 | StmtNode | load | 0x52cfc0 | 199 |
| expr_399 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x52cfc0 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x52cfc4 | 201 |
| expr_403 | ExprNode | (register, 0x40b8, 1) (const, 0x18, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x52cfd0 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x52cfd4 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x52cfd4 | 204 |
| expr_409 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10001d74, 1), (unique, 0x3b200, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x52cfd4 | 205 |
| expr_411 | ExprNode | (unique, 0x3b200, 1) (const, 0x4, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x52cfd4 | 206 |
| expr_413 | ExprNode | (unique, 0x10001d74, 1) (register, 0x40b8, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x52cfd8 | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52cddc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x52cddc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x52cddc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x52ce08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000766, 8) | exact |
| 4 | 0x52ce08 | (unique, 0x10000766, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000766, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x52ce0c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x52ce0c | if ((unique, 0x31500, 1)) goto (ram, 0x52ce2c, 1) |  | (ram, 0x52ce2c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x52ce1c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x9c40, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x9c40, 4) | exact |
| 8 | 0x52ce28 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 9 | 0x52ce28 | if ((unique, 0x2000, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x52ce30 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 11 | 0x52ce30 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 12 | 0x52ce30 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 13 | 0x52ce30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 14 | 0x52ce34 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x52ce34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x52ce40 | (unique, 0x1000041b, 4) = int2float((unique, 0x1000030b, 4)) | (unique, 0x1000041b, 4) | (unique, 0x1000030b, 4) | inferred |
| 17 | 0x52ce40 | (unique, 0x1000030b, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000030b, 4) | (register, 0x5040, 2) | inferred |
| 18 | 0x52ce44 | (unique, 0x1000041f, 4) = float_mult((unique, 0x1000041b, 4), (const, 0x3e800000, 4)) | (unique, 0x1000041f, 4) | (unique, 0x1000041b, 4), (const, 0x3e800000, 4) | inferred |
| 19 | 0x52ce48 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x1000041f, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x1000041f, 4) | inferred |
| 20 | 0x52ce4c | if ((register, 0x100, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (register, 0x100, 1) | inferred |
| 21 | 0x52ce50 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x52ce50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x52ce58 | (unique, 0x10000427, 4) = int2float((unique, 0x10000323, 4)) | (unique, 0x10000427, 4) | (unique, 0x10000323, 4) | inferred |
| 24 | 0x52ce58 | (unique, 0x10000323, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000323, 4) | (register, 0x5040, 2) | inferred |
| 25 | 0x52ce5c | (unique, 0x1000042b, 4) = float_mult((unique, 0x10000427, 4), (const, 0x3e800000, 4)) | (unique, 0x1000042b, 4) | (unique, 0x10000427, 4), (const, 0x3e800000, 4) | inferred |
| 26 | 0x52ce64 | (unique, 0x2800, 1) = float_less((unique, 0x1000042b, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (unique, 0x1000042b, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x52ce64 | if ((unique, 0x2800, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x52ce68 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x52ce68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 30 | 0x52ce6c | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 31 | 0x52ce70 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x52ce74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 33 | 0x52ce78 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x52ce7c | if ((register, 0x100, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (register, 0x100, 1) | inferred |
| 35 | 0x52ce80 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x52ce80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 37 | 0x52ce84 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 38 | 0x52ce88 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x52ce8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 40 | 0x52ce94 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x52ce94 | if ((unique, 0x2b00, 1)) goto (ram, 0x52cec0, 1) |  | (ram, 0x52cec0, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x52ce98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 45 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 46 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 48 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 50 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 52 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 54 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 56 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 58 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 60 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 62 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 64 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 66 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 68 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 70 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 72 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 74 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 76 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 78 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 80 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 82 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 84 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 86 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 88 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 92 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 94 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 96 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 98 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 100 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x52cebc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 102 | 0x52cebc | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x52cec0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x52cec0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x52cee0 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 106 | 0x52cee8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 107 | 0x52cee8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 108 | 0x52ceec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x52ceec | (unique, 0x10000796, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x52ceec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000796, 8), (const, 0x540, 8) | inferred |
| 111 | 0x52cef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007ae, 8) | exact |
| 112 | 0x52cef0 | (unique, 0x100007ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x52cef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x52cef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 115 | 0x52cefc | (unique, 0x2400, 1) = int_sless((unique, 0x10001eed, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10001eed, 4), (const, 0x1, 4) | inferred |
| 116 | 0x52cefc | if ((unique, 0x2400, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x52cefc | (unique, 0x10001eed, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001eed, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x52cf08 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 119 | 0x52cf08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 120 | 0x52cf0c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x52cf0c | if ((unique, 0x31400, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x31400, 1) | inferred |
| 122 | 0x52cf10 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x52cf10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 124 | 0x52cf14 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x52cf14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 126 | 0x52cf18 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 127 | 0x52cf18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 128 | 0x52cf1c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x52cf1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 130 | 0x52cf20 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 131 | 0x52cf24 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 132 | 0x52cf30 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 133 | 0x52cf34 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 134 | 0x52cf38 | (unique, 0x10000433, 4) = int2float((unique, 0x1000033b, 4)) | (unique, 0x10000433, 4) | (unique, 0x1000033b, 4) | inferred |
| 135 | 0x52cf38 | (unique, 0x1000033b, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000033b, 4) | (register, 0x5040, 2) | inferred |
| 136 | 0x52cf3c | (unique, 0x100005c9, 4) = int2float((unique, 0x10000525, 4)) | (unique, 0x100005c9, 4) | (unique, 0x10000525, 4) | inferred |
| 137 | 0x52cf3c | (unique, 0x10000525, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000525, 4) | (register, 0x5060, 2) | inferred |
| 138 | 0x52cf40 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 139 | 0x52cf44 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 140 | 0x52cf48 | (unique, 0x10000437, 4) = float_mult((unique, 0x10000433, 4), (const, 0x3e800000, 4)) | (unique, 0x10000437, 4) | (unique, 0x10000433, 4), (const, 0x3e800000, 4) | inferred |
| 141 | 0x52cf4c | (unique, 0x100005cd, 4) = float_mult((unique, 0x100005c9, 4), (const, 0x3e800000, 4)) | (unique, 0x100005cd, 4) | (unique, 0x100005c9, 4), (const, 0x3e800000, 4) | inferred |
| 142 | 0x52cf50 | (register, 0x4000, 8) = (ram, 0x52dac8, 8)((const, 0x0, 8), (VARIABLE, 0x10, 8), (VARIABLE, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x52dac8, 8), (const, 0x0, 8), (VARIABLE, 0x10, 8), (VARIABLE... | inferred |
| 143 | 0x52cf50 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x52cf50 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x52cf50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d2, 4) | inferred |
| 146 | 0x52cf50 | (register, 0x5060, 4) = copy((unique, 0x100005cd, 4)) | (register, 0x5060, 4) | (unique, 0x100005cd, 4) | inferred |
| 147 | 0x52cf50 | (register, 0x5040, 4) = copy((unique, 0x10000437, 4)) | (register, 0x5040, 4) | (unique, 0x10000437, 4) | inferred |
| 148 | 0x52cf58 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x52cf58 | if ((unique, 0x31600, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x52cf5c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x52cf5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 152 | 0x52cf60 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x52cf60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 154 | 0x52cf64 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 155 | 0x52cf64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 156 | 0x52cf68 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 157 | 0x52cf68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 158 | 0x52cf6c | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 159 | 0x52cf70 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 160 | 0x52cf7c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x52cf80 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 162 | 0x52cf84 | (unique, 0x10000443, 4) = int2float((unique, 0x10000343, 4)) | (unique, 0x10000443, 4) | (unique, 0x10000343, 4) | inferred |
| 163 | 0x52cf84 | (unique, 0x10000343, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000343, 4) | (register, 0x5040, 2) | inferred |
| 164 | 0x52cf88 | (unique, 0x100005d9, 4) = int2float((unique, 0x1000052d, 4)) | (unique, 0x100005d9, 4) | (unique, 0x1000052d, 4) | inferred |
| 165 | 0x52cf88 | (unique, 0x1000052d, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000052d, 4) | (register, 0x5060, 2) | inferred |
| 166 | 0x52cf8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 167 | 0x52cf90 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 168 | 0x52cf94 | (unique, 0x10000447, 4) = float_mult((unique, 0x10000443, 4), (const, 0x3e800000, 4)) | (unique, 0x10000447, 4) | (unique, 0x10000443, 4), (const, 0x3e800000, 4) | inferred |
| 169 | 0x52cf98 | (unique, 0x100005dd, 4) = float_mult((unique, 0x100005d9, 4), (const, 0x3e800000, 4)) | (unique, 0x100005dd, 4) | (unique, 0x100005d9, 4), (const, 0x3e800000, 4) | inferred |
| 170 | 0x52cf9c | (register, 0x4000, 8) = (ram, 0x52dac8, 8)((unique, 0x10001ef1, 8), (VARIABLE, 0x10, 8), (VARIABLE, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x52dac8, 8), (unique, 0x10001ef1, 8), (VARIABLE, 0x10, 8), (... | inferred |
| 171 | 0x52cf9c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x52cf9c | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 173 | 0x52cf9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x233, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x233, 4) | inferred |
| 174 | 0x52cf9c | (register, 0x5060, 4) = copy((unique, 0x100005dd, 4)) | (register, 0x5060, 4) | (unique, 0x100005dd, 4) | inferred |
| 175 | 0x52cf9c | (register, 0x5040, 4) = copy((unique, 0x10000447, 4)) | (register, 0x5040, 4) | (unique, 0x10000447, 4) | inferred |
| 176 | 0x52cf9c | (unique, 0x10001ef1, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001ef1, 8) | (register, 0x4000, 8) | inferred |
| 177 | 0x52cfa4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x52cfa4 | if ((unique, 0x31600, 1)) goto (ram, 0x52da70, 1) |  | (ram, 0x52da70, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x52cfa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x52cfa8 | (unique, 0x100007f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x52cfa8 | (unique, 0x10000806, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x100007f6, 8), (const, 0x0, 8) | inferred |
| 182 | 0x52cfa8 | (unique, 0x10000816, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x10000806, 8), (const, 0x0, 8) | inferred |
| 183 | 0x52cfa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000816, 8), (const, 0x5a, 8) | inferred |
| 184 | 0x52cfb4 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 185 | 0x52cfb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x240, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x240, 4) | inferred |
| 186 | 0x52cfb4 | (unique, 0x1000082e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000082e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x52cfb4 | (unique, 0x1000083e, 8) = ptrsub((unique, 0x1000082e, 8), (const, 0x4c0, 8)) | (unique, 0x1000083e, 8) | (unique, 0x1000082e, 8), (const, 0x4c0, 8) | inferred |
| 188 | 0x52cfb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000083e, 8), (const, 0x40, 8) | inferred |
| 189 | 0x52cfb8 | (unique, 0x100006da, 1) = int_and((unique, 0x10001f01, 1), (const, 0x7, 1)) | (unique, 0x100006da, 1) | (unique, 0x10001f01, 1), (const, 0x7, 1) | inferred |
| 190 | 0x52cfb8 | (unique, 0x74700, 1) = int_or((unique, 0x100006da, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x100006da, 1), (const, 0x18, 1) | inferred |
| 191 | 0x52cfb8 | (unique, 0x10001f01, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001f01, 1) | (unique, 0x4a100, 1) | inferred |
| 192 | 0x52cfbc | *((unique, 0xbc00, 8)) = (unique, 0x10001f02, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001f02, 1) | exact |
| 193 | 0x52cfbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24b, 4) | inferred |
| 194 | 0x52cfbc | (unique, 0x10000856, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x52cfbc | (unique, 0x10000866, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x10000856, 8), (const, 0x0, 8) | inferred |
| 196 | 0x52cfbc | (unique, 0x10000876, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x10000866, 8), (const, 0x0, 8) | inferred |
| 197 | 0x52cfbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000876, 8), (const, 0x5a, 8) | inferred |
| 198 | 0x52cfbc | (unique, 0x10001f02, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10001f02, 1) | (unique, 0x74700, 1) | inferred |
| 199 | 0x52cfc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x52cfc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 201 | 0x52cfc4 | (register, 0x40b8, 1) = copy((const, 0x18, 1)) | (register, 0x40b8, 1) | (const, 0x18, 1) | inferred |
| 202 | 0x52cfd0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 203 | 0x52cfd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x52cfd4 | (unique, 0x3b200, 1) = phi((unique, 0x10001d74, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x10001d74, 1), (unique, 0x3b200, 1) | inferred |
| 205 | 0x52cfd4 | (unique, 0x3b200, 1) = copy((const, 0x4, 1)) | (unique, 0x3b200, 1) | (const, 0x4, 1) | inferred |
| 206 | 0x52cfd4 | (unique, 0x10001d74, 1) = copy((register, 0x40b8, 1)) | (unique, 0x10001d74, 1) | (register, 0x40b8, 1) | inferred |
| 207 | 0x52cfd8 | (register, 0x5000, 4) = int2float((unique, 0x10000723, 4)) | (register, 0x5000, 4) | (unique, 0x10000723, 4) | inferred |
| 208 | 0x52cfd8 | (unique, 0x10000723, 4) = int_zext((unique, 0x3b200, 1)) | (unique, 0x10000723, 4) | (unique, 0x3b200, 1) | inferred |
| 209 | 0x52cfdc | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 210 | 0x52cfdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x270, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x270, 4) | inferred |
| 211 | 0x52cfdc | (unique, 0x100008be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x52cfdc | (unique, 0x100008ce, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x4c0, 8)) | (unique, 0x100008ce, 8) | (unique, 0x100008be, 8), (const, 0x4c0, 8) | inferred |
| 213 | 0x52cfdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008ce, 8), (const, 0x40, 8) | inferred |
| 214 | 0x52cfe0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 215 | 0x52cfe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 216 | 0x52cfe0 | (unique, 0x100008e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x52cfe0 | (unique, 0x100008f6, 8) = ptrsub((unique, 0x100008e6, 8), (const, 0x4c0, 8)) | (unique, 0x100008f6, 8) | (unique, 0x100008e6, 8), (const, 0x4c0, 8) | inferred |
| 218 | 0x52cfe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008f6, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f6, 8), (const, 0x38, 8) | inferred |
| 219 | 0x52cfe4 | *((unique, 0x10001aa6, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10001aa6, 8), (const, 0x1, 1) | exact |
| 220 | 0x52cfe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x275, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x275, 4) | inferred |
| 221 | 0x52cfe4 | (unique, 0x10001a96, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001a96, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x52cfe4 | (unique, 0x10001a9e, 8) = ptrsub((unique, 0x10001a96, 8), (const, 0x4c0, 8)) | (unique, 0x10001a9e, 8) | (unique, 0x10001a96, 8), (const, 0x4c0, 8) | inferred |
| 223 | 0x52cfe4 | (unique, 0x10001aa6, 8) = ptrsub((unique, 0x10001a9e, 8), (const, 0x29, 8)) | (unique, 0x10001aa6, 8) | (unique, 0x10001a9e, 8), (const, 0x29, 8) | inferred |
| 224 | 0x52cfe4 | (unique, 0x10001aae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001aae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x52cfe4 | (unique, 0x10001ab6, 8) = ptrsub((unique, 0x10001aae, 8), (const, 0x4c0, 8)) | (unique, 0x10001ab6, 8) | (unique, 0x10001aae, 8), (const, 0x4c0, 8) | inferred |
| 226 | 0x52cfe4 | (unique, 0x10001abe, 8) = ptrsub((unique, 0x10001ab6, 8), (const, 0x2a, 8)) | (unique, 0x10001abe, 8) | (unique, 0x10001ab6, 8), (const, 0x2a, 8) | inferred |
| 227 | 0x52cfe4 | *((unique, 0x10001abe, 8)) = (const, 0x18, 1) |  | (const, 0x1b1, 4), (unique, 0x10001abe, 8), (const, 0x18, 1) | exact |
| 228 | 0x52cfe8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 229 | 0x52cfe8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 230 | 0x52cfec | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 231 | 0x52cfec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 232 | 0x52cff0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 233 | 0x52cff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x284, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x284, 4) | inferred |
| 234 | 0x52cff0 | (unique, 0x1000091e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000091e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x52cff0 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x4c0, 8)) | (unique, 0x1000092e, 8) | (unique, 0x1000091e, 8), (const, 0x4c0, 8) | inferred |
| 236 | 0x52cff0 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x5c, 8)) | (unique, 0x1000093e, 8) | (unique, 0x1000092e, 8), (const, 0x5c, 8) | inferred |
| 237 | 0x52cff0 | (unique, 0x1000094e, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 8)) | (unique, 0x1000094e, 8) | (unique, 0x1000093e, 8), (const, 0x0, 8) | inferred |
| 238 | 0x52cff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000094e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000094e, 8), (const, 0x8, 8) | inferred |
| 239 | 0x52cff8 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 240 | 0x52cffc | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 241 | 0x52d000 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 242 | 0x52d004 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 243 | 0x52d008 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 244 | 0x52d00c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 245 | 0x52d010 | *((unique, 0x1000195e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000195e, 8), (register, 0x5000, 4) | exact |
| 246 | 0x52d010 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a9, 4) | inferred |
| 247 | 0x52d010 | (unique, 0x10000966, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x52d010 | (unique, 0x10000976, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000976, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x52d010 | (unique, 0x1000097e, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x4c0, 8)) | (unique, 0x1000097e, 8) | (unique, 0x10000966, 8), (const, 0x4c0, 8) | inferred |
| 250 | 0x52d010 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000097e, 8), (const, 0x5c, 8) | inferred |
| 251 | 0x52d010 | (unique, 0x1000195e, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x0, 8)) | (unique, 0x1000195e, 8) | (unique, 0x10000976, 8), (const, 0x0, 8) | inferred |
| 252 | 0x52d014 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 253 | 0x52d014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ab, 4) | inferred |
| 254 | 0x52d014 | (unique, 0x10000996, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000996, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x52d014 | (unique, 0x100009a6, 8) = ptrsub((unique, 0x10000996, 8), (const, 0x4c0, 8)) | (unique, 0x100009a6, 8) | (unique, 0x10000996, 8), (const, 0x4c0, 8) | inferred |
| 256 | 0x52d014 | (unique, 0x100009b6, 8) = ptrsub((unique, 0x100009a6, 8), (const, 0x5c, 8)) | (unique, 0x100009b6, 8) | (unique, 0x100009a6, 8), (const, 0x5c, 8) | inferred |
| 257 | 0x52d014 | (unique, 0x100009c6, 8) = ptrsub((unique, 0x100009b6, 8), (const, 0x0, 8)) | (unique, 0x100009c6, 8) | (unique, 0x100009b6, 8), (const, 0x0, 8) | inferred |
| 258 | 0x52d014 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c6, 8), (const, 0x4, 8) | inferred |
| 259 | 0x52d02c | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x61a8, 4) | exact |
| 260 | 0x52d030 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 261 | 0x52d030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bd, 4) | inferred |
| 262 | 0x52d030 | (unique, 0x100009de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x52d030 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009de, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (unique, 0x100009de, 8), (const, 0x658, 8) | inferred |
| 264 | 0x52d034 | (ram, 0x32ac40, 8)((unique, 0x10001f03, 8), (const, 0x0, 1)) |  | (ram, 0x32ac40, 8), (unique, 0x10001f03, 8), (const, 0x0, 1) | inferred |
| 265 | 0x52d034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bf, 4) | inferred |
| 266 | 0x52d034 | (unique, 0x10001f03, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001f03, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 267 | 0x52d038 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x52d038 | (unique, 0x100009f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x52d038 | (unique, 0x10000a06, 8) = ptrsub((unique, 0x100009f6, 8), (const, 0x0, 8)) | (unique, 0x10000a06, 8) | (unique, 0x100009f6, 8), (const, 0x0, 8) | inferred |
| 270 | 0x52d038 | (unique, 0x10000a16, 8) = ptrsub((unique, 0x10000a06, 8), (const, 0x0, 8)) | (unique, 0x10000a16, 8) | (unique, 0x10000a06, 8), (const, 0x0, 8) | inferred |
| 271 | 0x52d038 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a16, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a16, 8), (const, 0x5a, 8) | inferred |
| 272 | 0x52d040 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 273 | 0x52d040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c8, 4) | inferred |
| 274 | 0x52d040 | (unique, 0x10000a2e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a2e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x52d040 | (unique, 0x10000a3e, 8) = ptrsub((unique, 0x10000a2e, 8), (const, 0x4c0, 8)) | (unique, 0x10000a3e, 8) | (unique, 0x10000a2e, 8), (const, 0x4c0, 8) | inferred |
| 276 | 0x52d040 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a3e, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a3e, 8), (const, 0x40, 8) | inferred |
| 277 | 0x52d048 | (unique, 0x100006e1, 1) = int_and((unique, 0x10001f0b, 1), (const, 0x7, 1)) | (unique, 0x100006e1, 1) | (unique, 0x10001f0b, 1), (const, 0x7, 1) | inferred |
| 278 | 0x52d048 | (unique, 0x74700, 1) = int_or((unique, 0x100006e1, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x100006e1, 1), (const, 0x18, 1) | inferred |
| 279 | 0x52d048 | (unique, 0x10001f0b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001f0b, 1) | (unique, 0x4a100, 1) | inferred |
| 280 | 0x52d04c | *((unique, 0xbc00, 8)) = (unique, 0x10001f0c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001f0c, 1) | exact |
| 281 | 0x52d04c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d4, 4) | inferred |
| 282 | 0x52d04c | (unique, 0x10000a56, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a56, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x52d04c | (unique, 0x10000a66, 8) = ptrsub((unique, 0x10000a56, 8), (const, 0x0, 8)) | (unique, 0x10000a66, 8) | (unique, 0x10000a56, 8), (const, 0x0, 8) | inferred |
| 284 | 0x52d04c | (unique, 0x10000a76, 8) = ptrsub((unique, 0x10000a66, 8), (const, 0x0, 8)) | (unique, 0x10000a76, 8) | (unique, 0x10000a66, 8), (const, 0x0, 8) | inferred |
| 285 | 0x52d04c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a76, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a76, 8), (const, 0x5a, 8) | inferred |
| 286 | 0x52d04c | (unique, 0x10001f0c, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10001f0c, 1) | (unique, 0x74700, 1) | inferred |
| 287 | 0x52d050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x52d050 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 289 | 0x52d05c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 290 | 0x52d060 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 291 | 0x52d060 | (unique, 0x3b200, 1) = phi((register, 0x40b8, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x40b8, 1), (unique, 0x3b200, 1) | inferred |
| 292 | 0x52d060 | (unique, 0x3b200, 1) = copy((const, 0x4, 1)) | (unique, 0x3b200, 1) | (const, 0x4, 1) | inferred |
| 293 | 0x52d064 | (register, 0x5000, 4) = int2float((unique, 0x10000727, 4)) | (register, 0x5000, 4) | (unique, 0x10000727, 4) | inferred |
| 294 | 0x52d064 | (unique, 0x10000727, 4) = int_zext((unique, 0x3b200, 1)) | (unique, 0x10000727, 4) | (unique, 0x3b200, 1) | inferred |
| 295 | 0x52d068 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 296 | 0x52d068 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f7, 4) | inferred |
| 297 | 0x52d068 | (unique, 0x10000abe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000abe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x52d068 | (unique, 0x10000ace, 8) = ptrsub((unique, 0x10000abe, 8), (const, 0x4c0, 8)) | (unique, 0x10000ace, 8) | (unique, 0x10000abe, 8), (const, 0x4c0, 8) | inferred |
| 299 | 0x52d068 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ace, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ace, 8), (const, 0x40, 8) | inferred |
| 300 | 0x52d06c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 301 | 0x52d06c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f9, 4) | inferred |
| 302 | 0x52d06c | (unique, 0x10000ae6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ae6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x52d06c | (unique, 0x10000af6, 8) = ptrsub((unique, 0x10000ae6, 8), (const, 0x4c0, 8)) | (unique, 0x10000af6, 8) | (unique, 0x10000ae6, 8), (const, 0x4c0, 8) | inferred |
| 304 | 0x52d06c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000af6, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000af6, 8), (const, 0x38, 8) | inferred |
| 305 | 0x52d070 | *((unique, 0x10001ad6, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10001ad6, 8), (const, 0x1, 1) | exact |
| 306 | 0x52d070 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fc, 4) | inferred |
| 307 | 0x52d070 | (unique, 0x10001ac6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001ac6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x52d070 | (unique, 0x10001ace, 8) = ptrsub((unique, 0x10001ac6, 8), (const, 0x4c0, 8)) | (unique, 0x10001ace, 8) | (unique, 0x10001ac6, 8), (const, 0x4c0, 8) | inferred |
| 309 | 0x52d070 | (unique, 0x10001ad6, 8) = ptrsub((unique, 0x10001ace, 8), (const, 0x29, 8)) | (unique, 0x10001ad6, 8) | (unique, 0x10001ace, 8), (const, 0x29, 8) | inferred |
| 310 | 0x52d070 | (unique, 0x10001ade, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001ade, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x52d070 | (unique, 0x10001ae6, 8) = ptrsub((unique, 0x10001ade, 8), (const, 0x4c0, 8)) | (unique, 0x10001ae6, 8) | (unique, 0x10001ade, 8), (const, 0x4c0, 8) | inferred |
| 312 | 0x52d070 | (unique, 0x10001aee, 8) = ptrsub((unique, 0x10001ae6, 8), (const, 0x2a, 8)) | (unique, 0x10001aee, 8) | (unique, 0x10001ae6, 8), (const, 0x2a, 8) | inferred |
| 313 | 0x52d070 | *((unique, 0x10001aee, 8)) = (const, 0x18, 1) |  | (const, 0x1b1, 4), (unique, 0x10001aee, 8), (const, 0x18, 1) | exact |
| 314 | 0x52d074 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 315 | 0x52d074 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 316 | 0x52d078 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 317 | 0x52d078 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 318 | 0x52d07c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 319 | 0x52d07c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30b, 4) | inferred |
| 320 | 0x52d07c | (unique, 0x10000b1e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b1e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x52d07c | (unique, 0x10000b2e, 8) = ptrsub((unique, 0x10000b1e, 8), (const, 0x4c0, 8)) | (unique, 0x10000b2e, 8) | (unique, 0x10000b1e, 8), (const, 0x4c0, 8) | inferred |
| 322 | 0x52d07c | (unique, 0x10000b3e, 8) = ptrsub((unique, 0x10000b2e, 8), (const, 0x5c, 8)) | (unique, 0x10000b3e, 8) | (unique, 0x10000b2e, 8), (const, 0x5c, 8) | inferred |
| 323 | 0x52d07c | (unique, 0x10000b4e, 8) = ptrsub((unique, 0x10000b3e, 8), (const, 0x0, 8)) | (unique, 0x10000b4e, 8) | (unique, 0x10000b3e, 8), (const, 0x0, 8) | inferred |
| 324 | 0x52d07c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b4e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b4e, 8), (const, 0x8, 8) | inferred |
| 325 | 0x52d080 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 326 | 0x52d084 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 327 | 0x52d088 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 328 | 0x52d08c | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 329 | 0x52d090 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 330 | 0x52d094 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 331 | 0x52d098 | *((unique, 0x10001966, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001966, 8), (register, 0x5000, 4) | exact |
| 332 | 0x52d098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32f, 4) | inferred |
| 333 | 0x52d098 | (unique, 0x10000b66, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b66, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x52d098 | (unique, 0x10000b76, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b76, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x52d098 | (unique, 0x10000b7e, 8) = ptrsub((unique, 0x10000b66, 8), (const, 0x4c0, 8)) | (unique, 0x10000b7e, 8) | (unique, 0x10000b66, 8), (const, 0x4c0, 8) | inferred |
| 336 | 0x52d098 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b7e, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b7e, 8), (const, 0x5c, 8) | inferred |
| 337 | 0x52d098 | (unique, 0x10001966, 8) = ptrsub((unique, 0x10000b76, 8), (const, 0x0, 8)) | (unique, 0x10001966, 8) | (unique, 0x10000b76, 8), (const, 0x0, 8) | inferred |
| 338 | 0x52d09c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 339 | 0x52d09c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x331, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x331, 4) | inferred |
| 340 | 0x52d09c | (unique, 0x10000b96, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b96, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x52d09c | (unique, 0x10000ba6, 8) = ptrsub((unique, 0x10000b96, 8), (const, 0x4c0, 8)) | (unique, 0x10000ba6, 8) | (unique, 0x10000b96, 8), (const, 0x4c0, 8) | inferred |
| 342 | 0x52d09c | (unique, 0x10000bb6, 8) = ptrsub((unique, 0x10000ba6, 8), (const, 0x5c, 8)) | (unique, 0x10000bb6, 8) | (unique, 0x10000ba6, 8), (const, 0x5c, 8) | inferred |
| 343 | 0x52d09c | (unique, 0x10000bc6, 8) = ptrsub((unique, 0x10000bb6, 8), (const, 0x0, 8)) | (unique, 0x10000bc6, 8) | (unique, 0x10000bb6, 8), (const, 0x0, 8) | inferred |
| 344 | 0x52d09c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bc6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bc6, 8), (const, 0x4, 8) | inferred |
| 345 | 0x52d0a4 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x61a8, 4) | exact |
| 346 | 0x52d0a8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 347 | 0x52d0a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33d, 4) | inferred |
| 348 | 0x52d0a8 | (unique, 0x10000bde, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bde, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x52d0a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bde, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bde, 8), (const, 0x658, 8) | inferred |
| 350 | 0x52d0ac | (ram, 0x32ac40, 8)((unique, 0x10001f0d, 8), (const, 0x0, 1)) |  | (ram, 0x32ac40, 8), (unique, 0x10001f0d, 8), (const, 0x0, 1) | inferred |
| 351 | 0x52d0ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33f, 4) | inferred |
| 352 | 0x52d0ac | (unique, 0x10001f0d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001f0d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 353 | 0x52d0b4 | branch((ram, 0x52da68, 1)) |  | (ram, 0x52da68, 1) | inferred |
| 354 | 0x52d0bc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 355 | 0x52d0bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc48, 4) | inferred |
| 356 | 0x52d0c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x52d0c0 | (unique, 0x10000bf6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bf6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x52d0c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bf6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bf6, 8), (const, 0x540, 8) | inferred |
| 359 | 0x52d0c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000c0e, 8) | exact |
| 360 | 0x52d0c4 | (unique, 0x10000c0e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000c0e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 361 | 0x52d0c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 362 | 0x52d0c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 363 | 0x52d0d0 | (unique, 0x2400, 1) = int_sless((unique, 0x10001ecd, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x10001ecd, 4), (const, 0x2, 4) | inferred |
| 364 | 0x52d0d0 | if ((unique, 0x2400, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x2400, 1) | inferred |
| 365 | 0x52d0d0 | (unique, 0x10001ecd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ecd, 4) | (unique, 0x48f00, 4) | inferred |
| 366 | 0x52d0dc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 367 | 0x52d0dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc60, 4) | inferred |
| 368 | 0x52d0e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x52d0e0 | if ((unique, 0x31600, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x31600, 1) | inferred |
| 370 | 0x52d0e8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 371 | 0x52d0e8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 372 | 0x52d0e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc65, 4) | inferred |
| 373 | 0x52d0ec | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 374 | 0x52d0ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 375 | 0x52d0f4 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 376 | 0x52d0f8 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 377 | 0x52d0fc | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 378 | 0x52d0fc | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 379 | 0x52d100 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 380 | 0x52d100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7c, 4) | inferred |
| 381 | 0x52d104 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10001976, 8) | exact |
| 382 | 0x52d104 | (unique, 0x10000c1e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c1e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x52d104 | (unique, 0x10001976, 8) = ptrsub((unique, 0x10000c1e, 8), (const, 0x0, 8)) | (unique, 0x10001976, 8) | (unique, 0x10000c1e, 8), (const, 0x0, 8) | inferred |
| 384 | 0x52d10c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 385 | 0x52d10c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 386 | 0x52d10c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc85, 4) | inferred |
| 387 | 0x52d110 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 388 | 0x52d110 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 389 | 0x52d118 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 390 | 0x52d11c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 391 | 0x52d120 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 392 | 0x52d120 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 393 | 0x52d124 | (unique, 0x10001ed1, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (unique, 0x10001ed1, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 394 | 0x52d124 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9c, 4) | inferred |
| 395 | 0x52d124 | (register, 0x4000, 8) = cast((unique, 0x10001ed1, 8)) | (register, 0x4000, 8) | (unique, 0x10001ed1, 8) | inferred |
| 396 | 0x52d128 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001ed9, 8) | exact |
| 397 | 0x52d128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 398 | 0x52d128 | (unique, 0x10001ed9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001ed9, 8) | (unique, 0xc000, 8) | inferred |
| 399 | 0x52d12c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 400 | 0x52d130 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 401 | 0x52d130 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 402 | 0x52d134 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 403 | 0x52d138 | if ((register, 0x100, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (register, 0x100, 1) | inferred |
| 404 | 0x52d13c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 405 | 0x52d13c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 406 | 0x52d140 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 407 | 0x52d140 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 408 | 0x52d144 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 409 | 0x52d144 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 410 | 0x52d148 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 411 | 0x52d148 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 412 | 0x52d14c | branch((ram, 0x52d7a4, 1)) |  | (ram, 0x52d7a4, 1) | inferred |
| 413 | 0x52d154 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 414 | 0x52d154 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbbc, 4) | inferred |
| 415 | 0x52d158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x52d158 | (unique, 0x10000c56, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c56, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x52d158 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c56, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c56, 8), (const, 0x540, 8) | inferred |
| 418 | 0x52d15c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000c6e, 8) | exact |
| 419 | 0x52d15c | (unique, 0x10000c6e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000c6e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 420 | 0x52d160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x52d160 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 422 | 0x52d168 | (unique, 0x2400, 1) = int_sless((unique, 0x10001eb9, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x10001eb9, 4), (const, 0x2, 4) | inferred |
| 423 | 0x52d168 | if ((unique, 0x2400, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x2400, 1) | inferred |
| 424 | 0x52d168 | (unique, 0x10001eb9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001eb9, 4) | (unique, 0x48f00, 4) | inferred |
| 425 | 0x52d174 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 426 | 0x52d174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd4, 4) | inferred |
| 427 | 0x52d178 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x52d178 | if ((unique, 0x31600, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x31600, 1) | inferred |
| 429 | 0x52d180 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 430 | 0x52d180 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 431 | 0x52d180 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd9, 4) | inferred |
| 432 | 0x52d184 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 433 | 0x52d184 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 434 | 0x52d18c | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 435 | 0x52d190 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 436 | 0x52d194 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 437 | 0x52d194 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 438 | 0x52d198 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 439 | 0x52d198 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf0, 4) | inferred |
| 440 | 0x52d19c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10001986, 8) | exact |
| 441 | 0x52d19c | (unique, 0x10000c7e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c7e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x52d19c | (unique, 0x10001986, 8) = ptrsub((unique, 0x10000c7e, 8), (const, 0x0, 8)) | (unique, 0x10001986, 8) | (unique, 0x10000c7e, 8), (const, 0x0, 8) | inferred |
| 443 | 0x52d1a4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 444 | 0x52d1a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 445 | 0x52d1a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf9, 4) | inferred |
| 446 | 0x52d1a8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 447 | 0x52d1a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 448 | 0x52d1b0 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 449 | 0x52d1b4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 450 | 0x52d1b8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 451 | 0x52d1b8 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 452 | 0x52d1bc | (unique, 0x10001ebd, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (unique, 0x10001ebd, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 453 | 0x52d1bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc10, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc10, 4) | inferred |
| 454 | 0x52d1bc | (register, 0x4000, 8) = cast((unique, 0x10001ebd, 8)) | (register, 0x4000, 8) | (unique, 0x10001ebd, 8) | inferred |
| 455 | 0x52d1c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001ec5, 8) | exact |
| 456 | 0x52d1c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 457 | 0x52d1c0 | (unique, 0x10001ec5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001ec5, 8) | (unique, 0xc000, 8) | inferred |
| 458 | 0x52d1c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 459 | 0x52d1c8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 460 | 0x52d1c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 461 | 0x52d1cc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 462 | 0x52d1d0 | if ((register, 0x100, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (register, 0x100, 1) | inferred |
| 463 | 0x52d1d4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 464 | 0x52d1d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 465 | 0x52d1d8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 466 | 0x52d1d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 467 | 0x52d1dc | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 468 | 0x52d1dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 469 | 0x52d1e0 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 470 | 0x52d1e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 471 | 0x52d1e4 | branch((ram, 0x52d9b0, 1)) |  | (ram, 0x52d9b0, 1) | inferred |
| 472 | 0x52d1ec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 473 | 0x52d1ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa76, 4) | inferred |
| 474 | 0x52d1f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x52d1f0 | (unique, 0x10000cb6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cb6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x52d1f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cb6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cb6, 8), (const, 0x540, 8) | inferred |
| 477 | 0x52d1f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000cce, 8) | exact |
| 478 | 0x52d1f4 | (unique, 0x10000cce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000cce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 479 | 0x52d1f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 480 | 0x52d1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 481 | 0x52d200 | (unique, 0x2400, 1) = int_sless((unique, 0x10001e6d, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10001e6d, 4), (const, 0x1, 4) | inferred |
| 482 | 0x52d200 | if ((unique, 0x2400, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x2400, 1) | inferred |
| 483 | 0x52d200 | (unique, 0x10001e6d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001e6d, 4) | (unique, 0x48f00, 4) | inferred |
| 484 | 0x52d20c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 485 | 0x52d20c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa8e, 4) | inferred |
| 486 | 0x52d210 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x52d210 | if ((unique, 0x31400, 1)) goto (ram, 0x52ce98, 1) |  | (ram, 0x52ce98, 1), (unique, 0x31400, 1) | inferred |
| 488 | 0x52d214 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 489 | 0x52d214 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 490 | 0x52d218 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 491 | 0x52d218 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 492 | 0x52d21c | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 493 | 0x52d220 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 494 | 0x52d224 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 495 | 0x52d228 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 496 | 0x52d22c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 497 | 0x52d230 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 498 | 0x52d234 | (register, 0x4000, 8) = (ram, 0x52dcb0, 8)((const, 0x0, 8), (VARIABLE, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x52dcb0, 8), (const, 0x0, 8), (VARIABLE, 0x10, 8) | inferred |
| 499 | 0x52d234 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x52cddc\n0x52ce0c"]
    BB1["Block 1\n0x52ce10\n0x52ce28"]
    BB2["Block 2\n0x52ce98\n0x52cebc"]
    BB3["Block 3\n0x52ce2c\n0x52ce4c"]
    BB4["Block 4\n0x52ce98\n0x52cebc"]
    BB5["Block 5\n0x52ce50\n0x52ce64"]
    BB6["Block 6\n0x52ce98\n0x52cebc"]
    BB7["Block 7\n0x52ce68\n0x52ce7c"]
    BB8["Block 8\n0x52ce98\n0x52cebc"]
    BB9["Block 9\n0x52ce80\n0x52ce94"]
    BB10["Block 10\n0x52ce98\n0x52cebc"]
    BB11["Block 11\n0x52cec0\n0x52cee0"]
    BB12["Block 12\n0x52d7f8\n0x52d810"]
    BB13["Block 13\n0x52ce98\n0x52cebc"]
    BB14["Block 14\n0x52d814\n0x52d820"]
    BB15["Block 15\n0x52ce98\n0x52cebc"]
    BB16["Block 16\n0x52d824\n0x52d878"]
    BB17["Block 17\n0x52d87c\n0x52d8c0"]
    BB18["Block 18\n0x52d8c4\n0x52d944"]
    BB19["Block 19\n0x52d948\n0x52d99c"]
    BB20["Block 20\n0x52ce98\n0x52cebc"]
    BB21["Block 21\n0x52d9a0\n0x52d9ac"]
    BB22["Block 22\n0x52d5ec\n0x52d604"]
    BB23["Block 23\n0x52ce98\n0x52cebc"]
    BB24["Block 24\n0x52d608\n0x52d614"]
    BB25["Block 25\n0x52ce98\n0x52cebc"]
    BB26["Block 26\n0x52d618\n0x52d66c"]
    BB27["Block 27\n0x52d670\n0x52d6b4"]
    BB28["Block 28\n0x52d6b8\n0x52d738"]
    BB29["Block 29\n0x52d73c\n0x52d790"]
    BB30["Block 30\n0x52ce98\n0x52cebc"]
    BB31["Block 31\n0x52d794\n0x52d7a0"]
    BB32["Block 32\n0x52d35c\n0x52d374"]
    BB33["Block 33\n0x52ce98\n0x52cebc"]
    BB34["Block 34\n0x52d378\n0x52d384"]
    BB35["Block 35\n0x52ce98\n0x52cebc"]
    BB36["Block 36\n0x52d388\n0x52d3b0"]
    BB37["Block 37\n0x52ce98\n0x52cebc"]
    BB38["Block 38\n0x52d3b4\n0x52d4fc"]
    BB39["Block 39\n0x52ce98\n0x52dac4"]
    BB40["Block 40\n0x52d500\n0x52d5e8"]
    BB41["Block 41\n0x52d1e8\n0x52d200"]
    BB42["Block 42\n0x52ce98\n0x52cebc"]
    BB43["Block 43\n0x52d204\n0x52d210"]
    BB44["Block 44\n0x52ce98\n0x52cebc"]
    BB45["Block 45\n0x52d214\n0x52d23c"]
    BB46["Block 46\n0x52ce98\n0x52cebc"]
    BB47["Block 47\n0x52d240\n0x52d358"]
    BB48["Block 48\n0x52d150\n0x52d168"]
    BB49["Block 49\n0x52ce98\n0x52cebc"]
    BB50["Block 50\n0x52d16c\n0x52d178"]
    BB51["Block 51\n0x52ce98\n0x52cebc"]
    BB52["Block 52\n0x52d17c\n0x52d1d0"]
    BB53["Block 53\n0x52ce98\n0x52cebc"]
    BB54["Block 54\n0x52d1d4\n0x52d1e4"]
    BB55["Block 55\n0x52d9b0\n0x52d9e4"]
    BB56["Block 56\n0x52ce98\n0x52cebc"]
    BB57["Block 57\n0x52d9e8\n0x52d9fc"]
    BB58["Block 58\n0x52d0b8\n0x52d0d0"]
    BB59["Block 59\n0x52ce98\n0x52cebc"]
    BB60["Block 60\n0x52d0d4\n0x52d0e0"]
    BB61["Block 61\n0x52ce98\n0x52cebc"]
    BB62["Block 62\n0x52d0e4\n0x52d138"]
    BB63["Block 63\n0x52ce98\n0x52cebc"]
    BB64["Block 64\n0x52d13c\n0x52d14c"]
    BB65["Block 65\n0x52d7a4\n0x52d7d8"]
    BB66["Block 66\n0x52ce98\n0x52cebc"]
    BB67["Block 67\n0x52d7dc\n0x52d7f4"]
    BB68["Block 68\n0x52da00\n0x52da64"]
    BB69["Block 69\n0x52cee4\n0x52cefc"]
    BB70["Block 70\n0x52ce98\n0x52cebc"]
    BB71["Block 71\n0x52cf00\n0x52cf0c"]
    BB72["Block 72\n0x52ce98\n0x52cebc"]
    BB73["Block 73\n0x52cf10\n0x52cf58"]
    BB74["Block 74\n0x52ce98\n0x52cebc"]
    BB75["Block 75\n0x52cf5c\n0x52cfa4"]
    BB76["Block 76\n0x52da70\n0x52daa8"]
    BB77["Block 77\n0x52cfa8\n0x52cfd4"]
    BB78["Block 78\n0x52cfd4\n0x52cfd4"]
    BB79["Block 79\n0x52cfd4\n0x52d060"]
    BB80["Block 80\n0x52d060\n0x52d060"]
    BB81["Block 81\n0x52d060\n0x52d0b4"]
    BB82["Block 82\n0x52da68\n0x52da6c"]
    BB83["Block 83\n0x52ce98\n0x52cebc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB83
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB83
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB83
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB83
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB83
    BB11 -->|"switch case"| BB69
    BB11 -->|"switch case"| BB58
    BB11 -->|"switch case"| BB48
    BB11 -->|"switch case"| BB41
    BB11 -->|"switch case"| BB32
    BB11 -->|"switch case"| BB22
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB83
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB83
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB83
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB83
    BB21 -->|"fallthrough"| BB55
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB83
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB83
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB83
    BB31 -->|"fallthrough"| BB65
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB83
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB83
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB83
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB83
    BB40 -->|"fallthrough"| BB82
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB83
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB83
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB83
    BB47 -->|"fallthrough"| BB82
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB83
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB83
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB83
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB83
    BB57 -->|"fallthrough"| BB68
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB83
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB83
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB83
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB83
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB82
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB83
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB83
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB83
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52cddc | 0x52ce0c | 0 | 2 |
| 1 | 0x52ce10 | 0x52ce28 | 1 | 2 |
| 2 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 3 | 0x52ce2c | 0x52ce4c | 2 | 2 |
| 4 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 5 | 0x52ce50 | 0x52ce64 | 1 | 2 |
| 6 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 7 | 0x52ce68 | 0x52ce7c | 1 | 2 |
| 8 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 9 | 0x52ce80 | 0x52ce94 | 1 | 2 |
| 10 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 11 | 0x52cec0 | 0x52cee0 | 1 | 8 |
| 12 | 0x52d7f8 | 0x52d810 | 1 | 2 |
| 13 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 14 | 0x52d814 | 0x52d820 | 1 | 2 |
| 15 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 16 | 0x52d824 | 0x52d878 | 1 | 2 |
| 17 | 0x52d87c | 0x52d8c0 | 1 | 2 |
| 18 | 0x52d8c4 | 0x52d944 | 1 | 1 |
| 19 | 0x52d948 | 0x52d99c | 3 | 2 |
| 20 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 21 | 0x52d9a0 | 0x52d9ac | 1 | 1 |
| 22 | 0x52d5ec | 0x52d604 | 1 | 2 |
| 23 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 24 | 0x52d608 | 0x52d614 | 1 | 2 |
| 25 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 26 | 0x52d618 | 0x52d66c | 1 | 2 |
| 27 | 0x52d670 | 0x52d6b4 | 1 | 2 |
| 28 | 0x52d6b8 | 0x52d738 | 1 | 1 |
| 29 | 0x52d73c | 0x52d790 | 3 | 2 |
| 30 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 31 | 0x52d794 | 0x52d7a0 | 1 | 1 |
| 32 | 0x52d35c | 0x52d374 | 1 | 2 |
| 33 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 34 | 0x52d378 | 0x52d384 | 1 | 2 |
| 35 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 36 | 0x52d388 | 0x52d3b0 | 1 | 2 |
| 37 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 38 | 0x52d3b4 | 0x52d4fc | 1 | 2 |
| 39 | 0x52ce98 | 0x52dac4 | 1 | 0 |
| 40 | 0x52d500 | 0x52d5e8 | 1 | 1 |
| 41 | 0x52d1e8 | 0x52d200 | 1 | 2 |
| 42 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 43 | 0x52d204 | 0x52d210 | 1 | 2 |
| 44 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 45 | 0x52d214 | 0x52d23c | 1 | 2 |
| 46 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 47 | 0x52d240 | 0x52d358 | 1 | 1 |
| 48 | 0x52d150 | 0x52d168 | 1 | 2 |
| 49 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 50 | 0x52d16c | 0x52d178 | 1 | 2 |
| 51 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 52 | 0x52d17c | 0x52d1d0 | 1 | 2 |
| 53 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 54 | 0x52d1d4 | 0x52d1e4 | 1 | 1 |
| 55 | 0x52d9b0 | 0x52d9e4 | 2 | 2 |
| 56 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 57 | 0x52d9e8 | 0x52d9fc | 1 | 1 |
| 58 | 0x52d0b8 | 0x52d0d0 | 1 | 2 |
| 59 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 60 | 0x52d0d4 | 0x52d0e0 | 1 | 2 |
| 61 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 62 | 0x52d0e4 | 0x52d138 | 1 | 2 |
| 63 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 64 | 0x52d13c | 0x52d14c | 1 | 1 |
| 65 | 0x52d7a4 | 0x52d7d8 | 2 | 2 |
| 66 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 67 | 0x52d7dc | 0x52d7f4 | 1 | 1 |
| 68 | 0x52da00 | 0x52da64 | 2 | 1 |
| 69 | 0x52cee4 | 0x52cefc | 1 | 2 |
| 70 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 71 | 0x52cf00 | 0x52cf0c | 1 | 2 |
| 72 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 73 | 0x52cf10 | 0x52cf58 | 1 | 2 |
| 74 | 0x52ce98 | 0x52cebc | 1 | 0 |
| 75 | 0x52cf5c | 0x52cfa4 | 1 | 2 |
| 76 | 0x52da70 | 0x52daa8 | 1 | 0 |
| 77 | 0x52cfa8 | 0x52cfd4 | 1 | 2 |
| 78 | 0x52cfd4 | 0x52cfd4 | 1 | 1 |
| 79 | 0x52cfd4 | 0x52d060 | 2 | 2 |
| 80 | 0x52d060 | 0x52d060 | 1 | 1 |
| 81 | 0x52d060 | 0x52d0b4 | 2 | 1 |
| 82 | 0x52da68 | 0x52da6c | 4 | 1 |
| 83 | 0x52ce98 | 0x52cebc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x52cddc\n0x52ce0f"]
    BB1["Block 1\n0x52ce10\n0x52ce2b"]
    BB2["Block 2\n0x52ce2c\n0x52ce4f"]
    BB3["Block 3\n0x52ce50\n0x52ce67"]
    BB4["Block 4\n0x52ce68\n0x52ce7f"]
    BB5["Block 5\n0x52ce80\n0x52ce97"]
    BB6["Block 6\n0x52ce98\n0x52cebf"]
    BB7["Block 7\n0x52cec0\n0x52cecf"]
    BB8["Block 8\n0x52ced0\n0x52cedf"]
    BB9["Block 9\n0x52cee0\n0x52cee3"]
    BB10["Block 10\n0x52cee4\n0x52ceff"]
    BB11["Block 11\n0x52cf00\n0x52cf0f"]
    BB12["Block 12\n0x52cf10\n0x52cf5b"]
    BB13["Block 13\n0x52cf5c\n0x52cfa7"]
    BB14["Block 14\n0x52cfa8\n0x52d0b7"]
    BB15["Block 15\n0x52d0b8\n0x52d0d3"]
    BB16["Block 16\n0x52d0d4\n0x52d0e3"]
    BB17["Block 17\n0x52d0e4\n0x52d13b"]
    BB18["Block 18\n0x52d13c\n0x52d14f"]
    BB19["Block 19\n0x52d150\n0x52d16b"]
    BB20["Block 20\n0x52d16c\n0x52d17b"]
    BB21["Block 21\n0x52d17c\n0x52d1d3"]
    BB22["Block 22\n0x52d1d4\n0x52d1e7"]
    BB23["Block 23\n0x52d1e8\n0x52d203"]
    BB24["Block 24\n0x52d204\n0x52d213"]
    BB25["Block 25\n0x52d214\n0x52d23f"]
    BB26["Block 26\n0x52d240\n0x52d35b"]
    BB27["Block 27\n0x52d35c\n0x52d377"]
    BB28["Block 28\n0x52d378\n0x52d387"]
    BB29["Block 29\n0x52d388\n0x52d3b3"]
    BB30["Block 30\n0x52d3b4\n0x52d4ff"]
    BB31["Block 31\n0x52d500\n0x52d5eb"]
    BB32["Block 32\n0x52d5ec\n0x52d607"]
    BB33["Block 33\n0x52d608\n0x52d617"]
    BB34["Block 34\n0x52d618\n0x52d66f"]
    BB35["Block 35\n0x52d670\n0x52d6b7"]
    BB36["Block 36\n0x52d6b8\n0x52d73b"]
    BB37["Block 37\n0x52d73c\n0x52d793"]
    BB38["Block 38\n0x52d794\n0x52d7a3"]
    BB39["Block 39\n0x52d7a4\n0x52d7db"]
    BB40["Block 40\n0x52d7dc\n0x52d7f7"]
    BB41["Block 41\n0x52d7f8\n0x52d813"]
    BB42["Block 42\n0x52d814\n0x52d823"]
    BB43["Block 43\n0x52d824\n0x52d87b"]
    BB44["Block 44\n0x52d87c\n0x52d8c3"]
    BB45["Block 45\n0x52d8c4\n0x52d947"]
    BB46["Block 46\n0x52d948\n0x52d99f"]
    BB47["Block 47\n0x52d9a0\n0x52d9af"]
    BB48["Block 48\n0x52d9b0\n0x52d9e7"]
    BB49["Block 49\n0x52d9e8\n0x52d9ff"]
    BB50["Block 50\n0x52da00\n0x52da67"]
    BB51["Block 51\n0x52da68\n0x52da6f"]
    BB52["Block 52\n0x52da70\n0x52daab"]
    BB53["Block 53\n0x52daac\n0x52dac7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB15
    BB9 -->|"COMPUTED JUMP"| BB19
    BB9 -->|"COMPUTED JUMP"| BB23
    BB9 -->|"COMPUTED JUMP"| BB27
    BB9 -->|"COMPUTED JUMP"| BB32
    BB9 -->|"COMPUTED JUMP"| BB41
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB52
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB51
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB6
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB39
    BB19 -->|"CONDITIONAL JUMP"| BB6
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB6
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB6
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB48
    BB23 -->|"CONDITIONAL JUMP"| BB6
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB6
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB6
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB51
    BB27 -->|"CONDITIONAL JUMP"| BB6
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB6
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB6
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB53
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB51
    BB32 -->|"CONDITIONAL JUMP"| BB6
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB6
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB6
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB6
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB50
    BB41 -->|"CONDITIONAL JUMP"| BB6
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB6
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB6
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB6
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB6
    BB53 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52cddc | 0x52ce0f | 13 |
| 1 | 0x52ce10 | 0x52ce2b | 7 |
| 2 | 0x52ce2c | 0x52ce4f | 9 |
| 3 | 0x52ce50 | 0x52ce67 | 6 |
| 4 | 0x52ce68 | 0x52ce7f | 6 |
| 5 | 0x52ce80 | 0x52ce97 | 6 |
| 6 | 0x52ce98 | 0x52cebf | 10 |
| 7 | 0x52cec0 | 0x52cecf | 4 |
| 8 | 0x52ced0 | 0x52cedf | 4 |
| 9 | 0x52cee0 | 0x52cee3 | 1 |
| 10 | 0x52cee4 | 0x52ceff | 7 |
| 11 | 0x52cf00 | 0x52cf0f | 4 |
| 12 | 0x52cf10 | 0x52cf5b | 19 |
| 13 | 0x52cf5c | 0x52cfa7 | 19 |
| 14 | 0x52cfa8 | 0x52d0b7 | 68 |
| 15 | 0x52d0b8 | 0x52d0d3 | 7 |
| 16 | 0x52d0d4 | 0x52d0e3 | 4 |
| 17 | 0x52d0e4 | 0x52d13b | 22 |
| 18 | 0x52d13c | 0x52d14f | 5 |
| 19 | 0x52d150 | 0x52d16b | 7 |
| 20 | 0x52d16c | 0x52d17b | 4 |
| 21 | 0x52d17c | 0x52d1d3 | 22 |
| 22 | 0x52d1d4 | 0x52d1e7 | 5 |
| 23 | 0x52d1e8 | 0x52d203 | 7 |
| 24 | 0x52d204 | 0x52d213 | 4 |
| 25 | 0x52d214 | 0x52d23f | 11 |
| 26 | 0x52d240 | 0x52d35b | 71 |
| 27 | 0x52d35c | 0x52d377 | 7 |
| 28 | 0x52d378 | 0x52d387 | 4 |
| 29 | 0x52d388 | 0x52d3b3 | 11 |
| 30 | 0x52d3b4 | 0x52d4ff | 83 |
| 31 | 0x52d500 | 0x52d5eb | 59 |
| 32 | 0x52d5ec | 0x52d607 | 7 |
| 33 | 0x52d608 | 0x52d617 | 4 |
| 34 | 0x52d618 | 0x52d66f | 22 |
| 35 | 0x52d670 | 0x52d6b7 | 18 |
| 36 | 0x52d6b8 | 0x52d73b | 33 |
| 37 | 0x52d73c | 0x52d793 | 22 |
| 38 | 0x52d794 | 0x52d7a3 | 4 |
| 39 | 0x52d7a4 | 0x52d7db | 14 |
| 40 | 0x52d7dc | 0x52d7f7 | 7 |
| 41 | 0x52d7f8 | 0x52d813 | 7 |
| 42 | 0x52d814 | 0x52d823 | 4 |
| 43 | 0x52d824 | 0x52d87b | 22 |
| 44 | 0x52d87c | 0x52d8c3 | 18 |
| 45 | 0x52d8c4 | 0x52d947 | 33 |
| 46 | 0x52d948 | 0x52d99f | 22 |
| 47 | 0x52d9a0 | 0x52d9af | 4 |
| 48 | 0x52d9b0 | 0x52d9e7 | 14 |
| 49 | 0x52d9e8 | 0x52d9ff | 6 |
| 50 | 0x52da00 | 0x52da67 | 26 |
| 51 | 0x52da68 | 0x52da6f | 2 |
| 52 | 0x52da70 | 0x52daab | 15 |
| 53 | 0x52daac | 0x52dac7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 9 |
| 9 | 11 |
| 11 | 12 |
| 12 | 14 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 21 |
| 11 | 22 |
| 22 | 24 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 31 |
| 11 | 32 |
| 32 | 34 |
| 34 | 36 |
| 36 | 38 |
| 38 | 40 |
| 11 | 41 |
| 41 | 43 |
| 43 | 45 |
| 45 | 47 |
| 11 | 48 |
| 48 | 50 |
| 50 | 52 |
| 52 | 54 |
| 11 | 55 |
| 55 | 57 |
| 11 | 58 |
| 58 | 60 |
| 60 | 62 |
| 62 | 64 |
| 11 | 65 |
| 65 | 67 |
| 11 | 68 |
| 11 | 69 |
| 69 | 71 |
| 71 | 73 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 8 | 0..7 | 69, 58, 48, 41, 32, 22, 12, 83 | out_edges=8 |
| jump_table_candidate | 11 | 0x52cee0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSetPiece * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    TryToGenerateCopCar_callee["TryToGenerateCopCar"]
    Update -->|"call"| TryToGenerateCopCar_callee
    TryToGenerateCopCar_callee["TryToGenerateCopCar"]
    Update -->|"call"| TryToGenerateCopCar_callee
    AddPoliceCarOccupants_callee["AddPoliceCarOccupants"]
    Update -->|"call"| AddPoliceCarOccupants_callee
    AddPoliceCarOccupants_callee["AddPoliceCarOccupants"]
    Update -->|"call"| AddPoliceCarOccupants_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    TryToGenerateCopPed_callee["TryToGenerateCopPed"]
    Update -->|"call"| TryToGenerateCopPed_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    Update -->|"call"| FindGroundZForCoord_callee
    operator_new_callee["operator_new"]
    Update -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    Update -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    operator_new_callee["operator_new"]
    Update -->|"call"| operator_new_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    Update -->|"call"| CTaskComplexWander_callee
    SetTask_callee["SetTask"]
    Update -->|"call"| SetTask_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    TryToGenerateCopPed_callee["TryToGenerateCopPed"]
    Update -->|"call"| TryToGenerateCopPed_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    Update -->|"call"| FindGroundZForCoord_callee
    operator_new_callee["operator_new"]
    Update -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    Update -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    operator_new_callee["operator_new"]
    Update -->|"call"| operator_new_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    Update -->|"call"| CTaskComplexWander_callee
    SetTask_callee["SetTask"]
    Update -->|"call"| SetTask_callee
    TryToGenerateCopPed_callee["TryToGenerateCopPed"]
    Update -->|"call"| TryToGenerateCopPed_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    Update -->|"call"| FindGroundZForCoord_callee
    operator_new_callee["operator_new"]
    Update -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    Update -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    operator_new_callee["operator_new"]
    Update -->|"call"| operator_new_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    Update -->|"call"| CTaskComplexWander_callee
    SetTask_callee["SetTask"]
    Update -->|"call"| SetTask_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    TryToGenerateCopCar_callee["TryToGenerateCopCar"]
    Update -->|"call"| TryToGenerateCopCar_callee
    AddPoliceCarOccupants_callee["AddPoliceCarOccupants"]
    Update -->|"call"| AddPoliceCarOccupants_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    TryToGenerateCopCar_callee["TryToGenerateCopCar"]
    Update -->|"call"| TryToGenerateCopCar_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
    TryToGenerateCopCar_callee["TryToGenerateCopCar"]
    Update -->|"call"| TryToGenerateCopCar_callee
    AddPoliceCarOccupants_callee["AddPoliceCarOccupants"]
    Update -->|"call"| AddPoliceCarOccupants_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    Update -->|"call"| FindPlayerSpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CSetPieces` | `0x52cd30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52ce30` | No | Yes | FindPlayerCoors |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x52cee8` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52cf08` | No | Yes | FindPlayerVehicle |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` | `0x52cf50` | No | No |  |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` | `0x52cf9c` | No | No |  |
| `AddPoliceCarOccupants` | `CCarAI` | `0x32ac40` | `0x52d034` | No | Yes | AddPoliceCarOccupants |
| `AddPoliceCarOccupants` | `CCarAI` | `0x32ac40` | `0x52d0ac` | No | Yes | AddPoliceCarOccupants |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x52d0bc` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52d0dc` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d0e8` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d100` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d10c` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d124` | No | Yes | FindPlayerSpeed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x52d154` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52d174` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d180` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d198` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d1a4` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d1bc` | No | Yes | FindPlayerSpeed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x52d1ec` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52d20c` | No | Yes | FindPlayerVehicle |
| `TryToGenerateCopPed` | `CSetPiece` | `0x52dcb0` | `0x52d234` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x52d260` | No | Yes | FindGroundZForCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x52d294` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x52d2ec` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x52d2f8` | No | Yes | operator_new |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x52d318` | No | Yes | CTaskComplexWander |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x52d350` | No | Yes | SetTask |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x52d360` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52d380` | No | Yes | FindPlayerVehicle |
| `TryToGenerateCopPed` | `CSetPiece` | `0x52dcb0` | `0x52d3a8` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x52d3d4` | No | Yes | FindGroundZForCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x52d408` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x52d468` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x52d474` | No | Yes | operator_new |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x52d498` | No | Yes | CTaskComplexWander |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x52d4d0` | No | Yes | SetTask |
| `TryToGenerateCopPed` | `CSetPiece` | `0x52dcb0` | `0x52d4f4` | No | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x52d520` | No | Yes | FindGroundZForCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x52d548` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x52d590` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x52d59c` | No | Yes | operator_new |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x52d5b4` | No | Yes | CTaskComplexWander |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x52d5e0` | No | Yes | SetTask |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x52d5f0` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52d610` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d61c` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d634` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d640` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d658` | No | Yes | FindPlayerSpeed |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` | `0x52d6b0` | No | No |  |
| `AddPoliceCarOccupants` | `CCarAI` | `0x32ac40` | `0x52d730` | No | Yes | AddPoliceCarOccupants |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d740` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d758` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d764` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d77c` | No | Yes | FindPlayerSpeed |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` | `0x52d7d4` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x52d7fc` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x52d81c` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d828` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d840` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d84c` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d864` | No | Yes | FindPlayerSpeed |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` | `0x52d8bc` | No | No |  |
| `AddPoliceCarOccupants` | `CCarAI` | `0x32ac40` | `0x52d93c` | No | Yes | AddPoliceCarOccupants |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d94c` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d964` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x52d970` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x52d988` | No | Yes | FindPlayerSpeed |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` | `0x52d9e0` | No | No |  |
| `AddPoliceCarOccupants` | `CCarAI` | `0x32ac40` | `0x52da60` | No | Yes | AddPoliceCarOccupants |
| `Remove` | `CWorld` | `0x32e6a0` | `0x52da74` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x52daa8` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x52dab0` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52dac0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873198` | — | — | INDIRECTION | No | Yes |
| `0x8bad50` | — | — | DATA | No | Yes |
| `0x52cda0` | CSetPieces::Update | CSetPieces | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CSetPiece`

```mermaid
classDiagram
    class CSetPiece {
        UInt32 LastActivationTime
        Int16 iActivationAreaMinX
        Int16 iActivationAreaMinY
        Int16 iActivationAreaMaxX
        Int16 iActivationAreaMaxY
        Update()
        TryToGenerateCopCar()
        TryToGenerateCopPed()
    }
    note "No inheritance relations found"
```

