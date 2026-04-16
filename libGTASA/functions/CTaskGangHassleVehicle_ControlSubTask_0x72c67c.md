# Function: `ControlSubTask`

> **Qualified Name:** `CTaskGangHassleVehicle::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c67c` |
| **Signature** | `CTask * ControlSubTask(CTaskGangHassleVehicle * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 701 |
| **Body Range** | `0x72c67c` .. `0x72d16f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2521
DWARF DIE: f9ba5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskGangHassleVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72c67c
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: CTask * ControlSubTask(CTaskGangHassleVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: CTaskSimpleShakeFist @ 0x331820 | CTaskSimpleShakeFist
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: IsPlayingHandSignal @ 0x31d1e0 | CPed
 * CALLEE: CTaskComplexPlayHandSignalAnim @ 0x31fce0 | CTaskComplexPlayHandSignalAnim
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: CTaskSimpleFight @ 0x3260b0 | CTaskSimpleFight
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: FightSetUpCol @ 0x32d700 | CTaskSimpleFight
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * TYPE: CColModel * | CColModel
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CTask * | CTask
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: uint | uint
 * TYPE: /DWARF/TaskAttack.h/CTaskSimpleFight
pack(disabled)
Structure CTaskSimpleFight {
   0   CTaskSimple  | /DWARF/TaskAttack.h/CTaskSimpleFight
pack(disabled)
Structure CTaskSimpleFight {
   0   CTaskSimple   1   super_CTaskSimple   ""
   16   bool   1   m_bIsFinished   ""
   17   bool   1   m_bIsInControl   ""
   18   bool   1   m_bAnimsReferenced   ""
   20   AssocGroupId   4   m_nRequiredAnimGroup   ""
   24   uint16   2   m_nIdlePeriod   ""
   26   uint16   2   m_nIdleCounter   ""
   28   int8   1   m_nContinueStrike   ""
   29   int8   1   m_nChainCounter   ""
   32   CEntity *   8   m_pTargetEntity   ""
   40   CAnimBlendAssociation *   8   m_pAnim   ""
   48   CAnimBlendAssociation *   8   m_pIdleAnim   ""
   56   int8   1   m_nComboSet   ""
   57   int8   1   m_nCurrentMove   ""
   58   int8   1   m_nNextCommand   ""
   59   int8   1   m_nLastCommand   ""
}
Length: 64 Alignment: 1
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char | char
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGangs.cpp:2521
   DWARF DIE: f9ba5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskGangHassleVehicle * this, CPed * pPed) */

CTask * __thiscall CTaskGangHassleVehicle::ControlSubTask(CTaskGangHassleVehicle *this,CPed *pPed)

{
  uint uVar1;
  uint8 uVar2;
  char cVar3;
  undefined1[12] auVar4 [12];
  bool bVar5;
  bool8 bVar6;
  int iVar7;
  int32 iVar8;
  uint uVar9;
  CTask *pCVar10;
  CTaskComplexKillPedOnFoot *pCVar11;
  CTaskSimpleShakeFist *this_00;
  CAnimBlendAssociation *pCVar12;
  CTaskSimpleRunAnim *this_01;
  CColModel *colModelB;
  UInt16 Phrase;
  AnimationId animID;
  CPed *pCVar13;
  byte bVar14;
  CVehicle *pCVar15;
  ulong uVar16;
  CMatrix *pCVar17;
  CPedIntelligence *pCVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float in_s4;
  float in_s5;
  CVector vecOffset;
  CMatrix CStack_f0;
  CTaskSimpleFight CStack_a0;
  
                    /* Unresolved local var: float distToTargetSq@[???]
                       Unresolved local var: CVector pedToTarget@[???] */
  pCVar10 = (this->super_CTaskComplex).m_pSubTask;
  if (((pCVar10 != (CTask *)0x0) && (iVar7 = (*pCVar10->_vptr_CTask[5])(), iVar7 != 1000)) &&
     (this->m_pVehicle == (CVehicle *)0x0)) {
    pCVar10 = (this->super_CTaskComplex).m_pSubTask;
    uVar9 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0);
    if ((uVar9 & 1) != 0) {
      return (CTask *)(CTaskComplexKillPedOnFoot *)0x0;
    }
    goto LAB_0072d13c;
  }
                    /* Begin: inline bool8 ShouldLoadGangAnims(void)
                       Unresolved local var: CVehicle * pVehicle@[???] */
  bVar6 = this->m_animsReferenced;
  pCVar15 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar15 == (CVehicle *)0x0) ||
      (((uint)*(undefined8 *)
               &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1) ==
       0)) || (fVar19 = (pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
              fVar20 = (pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
              fVar21 = (pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
              fVar20 * fVar20 + fVar19 * fVar19 + fVar21 * fVar21 <= 0.040000003)) {
    bVar5 = CStreaming::IsVeryBusy();
    bVar14 = ~bVar5 & 1;
    if (bVar6 == '\0') goto LAB_0072c72c;
LAB_0072c7a0:
    if (bVar14 == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 blockIndex@[???] */
      iVar8 = CAnimManager::GetAnimationBlockIndex("gangs");
      CAnimManager::RemoveAnimBlockRef(iVar8);
      this->m_animsReferenced = '\0';
      uVar2 = (this->m_timer).m_bIsActive;
      uVar9 = CTimer::m_snTimeInMilliseconds;
    }
    else {
LAB_0072c7a4:
      uVar2 = (this->m_timer).m_bIsActive;
      uVar9 = CTimer::m_snTimeInMilliseconds;
    }
  }
  else {
    bVar14 = 0;
    if (bVar6 != '\0') goto LAB_0072c7a0;
LAB_0072c72c:
    if (bVar14 == 0) goto LAB_0072c7a4;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
    iVar8 = CAnimManager::GetAnimationBlockIndex("gangs");
    if (CAnimManager::ms_aAnimBlocks[iVar8].m_loaded == true) {
      CAnimManager::AddAnimBlockRef(iVar8);
      this->m_animsReferenced = '\x01';
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      uVar2 = (this->m_timer).m_bIsActive;
      uVar9 = CTimer::m_snTimeInMilliseconds;
    }
    else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(iVar8 + 0x63e7,8);
      uVar2 = (this->m_timer).m_bIsActive;
      uVar9 = CTimer::m_snTimeInMilliseconds;
    }
  }
  CTimer::m_snTimeInMilliseconds = uVar9;
  if (uVar2 != '\0') {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar9;
      uVar1 = uVar9;
    }
    if (((this->m_timer).m_iDuration + uVar1 <= uVar9) && (this->m_beAggressive != '\0')) {
      iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (iVar7 != 1000) {
        pCVar11 = CTask::operator_new(0x50);
        CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(pCVar11,this->m_pDriver,-1,0,0,0,1);
        return (CTask *)pCVar11;
      }
      goto LAB_0072d13c;
    }
  }
  if ((((this->m_pVehicle != (CVehicle *)0x0) && (this->m_pVehicle->pDriver == (CPed *)0x0)) &&
      (this->m_pDriver != (CPed *)0x0)) &&
     ((iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar7 != 0x4bc &&
      (pCVar10 = (this->super_CTaskComplex).m_pSubTask,
      uVar9 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0), (uVar9 & 1) != 0)))) {
    bVar6 = this->m_beAggressive;
    this->m_state = '\x03';
    pCVar11 = CTask::operator_new(0x40);
    pCVar13 = this->m_pDriver;
                    /* Begin: inline void CTaskGangHasslePed(CTaskGangHasslePed * this, CPed * pPed,
                       int32 hassleType, int32 minTime, int32 maxTime) */
    CTaskComplex::CTaskComplex(&pCVar11->super_CTaskComplex);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&pCVar11->m_nStartTime = 0;
    pCVar11->m_nPercentageDuckChance = 0;
    pCVar11->m_nCompetence = '\0';
    *(undefined3 *)&pCVar11->field_0x35 = 0;
    (pCVar11->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskGangHasslePed_009389d0;
    *(CPed **)&pCVar11->field_0x18 = pCVar13;
    if (bVar6 == '\0') {
      uVar16 = 0x100000001;
    }
    else {
                    /* Begin: inline void CTaskGangHasslePed(CTaskGangHasslePed * this, CPed * pPed,
                       int32 hassleType, int32 minTime, int32 maxTime) */
      uVar16 = 0x200000002;
    }
    pCVar11->m_pTargetPed = (CPed *)(uVar16 & 0xffff0000ffffffff | 0x2ee000000000);
    pCVar11->m_nDuckingConditions = 20000;
    *(undefined1 *)&pCVar11->m_nTimeToDuck = 0;
    if (pCVar13 == (CPed *)0x0) {
      return (CTask *)pCVar11;
    }
    CEntity::RegisterReference((CEntity *)pCVar13,(CEntity **)&pCVar11->field_0x18);
    return (CTask *)pCVar11;
  }
  iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar7 == 0x39d) {
    fVar19 = *(float *)&(this->super_CTaskComplex).m_pSubTask[6]._vptr_CTask;
    bVar5 = CEntity::IsVisible((CEntity *)pPed);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if (((!bVar5) || (4.0 <= fVar19)) ||
       ((bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar6 != '\0' ||
        (uVar9 = rand(), (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 100.0) < 0x3d))))
    goto LAB_0072c95c;
                    /* Begin: lexical_block_8
                       Unresolved local var: CPed * pPedToLookAt@[???]
                       Unresolved local var: float time@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
    pCVar13 = this->m_pVehicle->pDriver;
    if (pCVar13 == (CPed *)0x0) goto LAB_0072c95c;
    IKChainManager_c::LookAt
              (&g_ikChainMan,"TaskHassleVehicle",pPed,(CEntity *)pCVar13,
               (int)(float)((int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 2000.0) + 1000),5,
               (RwV3d *)0x0,'\x01',0.15,500,3,'\0');
    pCVar10 = (this->super_CTaskComplex).m_pSubTask;
  }
  else {
    CEntity::IsVisible((CEntity *)pPed);
    fVar19 = 100.0;
LAB_0072c95c:
    pCVar10 = (this->super_CTaskComplex).m_pSubTask;
  }
  if ((pCVar10 == (CTask *)0x0) ||
     ((iVar7 = (*pCVar10->_vptr_CTask[5])(), iVar7 != 0x39d &&
      (iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar7 != 0x38a))))
  goto LAB_0072d13c;
  if ((this->m_pVehicle->m_nHealth < 250.0) &&
     (pCVar10 = (this->super_CTaskComplex).m_pSubTask,
     uVar9 = (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0), (uVar9 & 1) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0072c9f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[10])(this,pPed);
    return (CTask *)(ulong)uVar9;
  }
  cVar3 = this->m_state;
  if (cVar3 != '\x02') {
    if (cVar3 != '\x01') {
      if (cVar3 == '\0') {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
        pCVar10 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
                    /* Begin: lexical_block_11
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        if ((pCVar10 == (CTask *)0x0) &&
           (uVar9 = rand(), 0x3c < (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 100.0))) {
          pCVar18 = pPed->m_pPedIntelligence;
          this_00 = CTask::operator_new(0x20);
          CTaskSimpleShakeFist::CTaskSimpleShakeFist(this_00);
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
          CTaskManager::SetTaskSecondary(&pCVar18->m_taskManager,(CTask *)this_00,4);
        }
        if (fVar19 <= this->m_targetRadius * this->m_targetRadius) {
          this->m_state = '\x01';
        }
        CPed::Say(pPed,0x101,0,1.0,'\0','\0','\0');
      }
      goto LAB_0072d13c;
    }
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: float headingTarget@[???]
                       Unresolved local var: float headingActual@[???]
                       Begin: inline float GetTargetHeading(CTaskGangHassleVehicle * this, CPed *
                       pPed)
                       Unresolved local var: float heading@[???] */
    pCVar17 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar20 = pCVar17->xx;
    fVar21 = pCVar17->yx;
    if (this->m_posId - 1U < 5) {
      switch(this->m_posId) {
      default:
                    /* Begin: inline CVector operator-(CVector * v) */
        fVar20 = -fVar20;
        fVar21 = -fVar21;
        break;
      case 2:
        break;
      case 4:
        fVar20 = pCVar17->xy;
        fVar21 = pCVar17->yy;
        break;
      case 5:
                    /* Begin: inline CVector operator-(CVector * v) */
        fVar20 = -pCVar17->xy;
        fVar21 = -pCVar17->yy;
      }
    }
    fVar20 = CGeneral::GetRadianAngleBetweenPoints(fVar20,fVar21,0.0,0.0);
    fVar20 = CGeneral::LimitRadianAngle(fVar20);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pPed->m_fDesiredHeading = fVar20;
    if (pCVar17 == (CMatrix *)0x0) {
      fVar21 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar21 = atan2f(-pCVar17->xy,pCVar17->yy);
    }
    iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar7 != 0x39d) goto LAB_0072d13c;
    if (fVar19 <= this->m_targetRadius * this->m_targetRadius) {
      if (ABS(fVar21 - fVar20) < 0.05) {
        this->m_state = '\x02';
      }
      goto LAB_0072d13c;
    }
LAB_0072ce04:
    this->m_state = '\0';
    goto LAB_0072d13c;
  }
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: float headingTarget@[???]
                       Unresolved local var: float headingActual@[???]
                       Unresolved local var: int32 randSpeed@[???] */
  iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((iVar7 == 0x39d) && (this->m_targetRadius * this->m_targetRadius + 0.05 < fVar19)) {
    this->m_state = '\0';
  }
                    /* Begin: inline float GetTargetHeading(CTaskGangHassleVehicle * this, CPed *
                       pPed)
                       Unresolved local var: float heading@[???] */
  pCVar17 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar20 = pCVar17->xx;
  fVar21 = pCVar17->yx;
  if (this->m_posId - 1U < 5) {
    switch(this->m_posId) {
    default:
                    /* Begin: inline CVector operator-(CVector * v) */
      fVar20 = -fVar20;
      fVar21 = -fVar21;
      break;
    case 2:
      break;
    case 4:
      fVar20 = pCVar17->xy;
      fVar21 = pCVar17->yy;
      break;
    case 5:
                    /* Begin: inline CVector operator-(CVector * v) */
      fVar20 = -pCVar17->xy;
      fVar21 = -pCVar17->yy;
    }
  }
  fVar22 = 0.0;
  fVar20 = CGeneral::GetRadianAngleBetweenPoints(fVar20,fVar21,0.0,0.0);
  fVar20 = CGeneral::LimitRadianAngle(fVar20);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar17 == (CMatrix *)0x0) {
    fVar21 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar21 = atan2f(-pCVar17->xy,pCVar17->yy);
  }
  if (0.1 <= ABS(fVar21 - fVar20)) {
    this->m_state = '\x01';
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar9 = rand();
  iVar7 = (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 3.0);
  if (iVar7 == 2) {
    Phrase = 0x100;
LAB_0072ccf4:
    CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
  }
  else {
    if (iVar7 == 1) {
      Phrase = 0xff;
      goto LAB_0072ccf4;
    }
    if (iVar7 == 0) {
      Phrase = 0xfe;
      goto LAB_0072ccf4;
    }
  }
  if ((this->m_animsReferenced == '\0') || (5 < (int)pPed->m_eMoveState)) goto LAB_0072d13c;
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
  pCVar10 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
  if (pCVar10 == (CTask *)0x0) {
                    /* Begin: lexical_block_12_8 - Disjoint
                       Unresolved local var: float randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
    iVar7 = (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 200.0);
    if (iVar7 < 0xa7) {
      if (0x85 < iVar7) {
        pCVar18 = pPed->m_pPedIntelligence;
        this_01 = CTask::operator_new(0x30);
        animID = ANIM_GANG_BARGE_CAR;
        goto LAB_0072cf98;
      }
      if (100 < iVar7) {
        pCVar18 = pPed->m_pPedIntelligence;
        this_01 = CTask::operator_new(0x30);
        animID = ANIM_GANG_KICK_CAR;
        goto LAB_0072cf98;
      }
      if (0x46 < iVar7) {
        pCVar18 = pPed->m_pPedIntelligence;
        this_01 = CTask::operator_new(0x30);
                    /* Begin: inline AnimationId GetRandomGangAmbientAnim(CPed * pPed, CEntity *
                       objectBeingHeld)
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar9 = rand();
        animID = (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 8.0) + ANIM_GANG_TALK_A;
        goto LAB_0072cf98;
      }
      if (iVar7 < 0x3d) {
        if (iVar7 < 0x29) goto LAB_0072d13c;
        goto LAB_0072ce04;
      }
      bVar6 = CPed::IsPlayingHandSignal(pPed);
      if (bVar6 != '\0') goto LAB_0072d13c;
      pCVar18 = pPed->m_pPedIntelligence;
      this_01 = CTask::operator_new(0x28);
      CTaskComplexPlayHandSignalAnim::CTaskComplexPlayHandSignalAnim
                ((CTaskComplexPlayHandSignalAnim *)this_01,~ANIM_STD_WALK,4.0);
    }
    else {
      pCVar18 = pPed->m_pPedIntelligence;
      this_01 = CTask::operator_new(0x30);
      animID = ANIM_GANG_SHAKE_CAR;
LAB_0072cf98:
      CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_01,ANIM_GANG_PED,animID,4.0,false);
    }
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
    CTaskManager::SetTaskSecondary(&pCVar18->m_taskManager,(CTask *)this_01,4);
    goto LAB_0072d13c;
  }
                    /* Begin: lexical_block_12_7 - Disjoint
                       Unresolved local var: float moveCarTime@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  if (this->m_targetRadius * this->m_targetRadius < fVar19) {
    pCVar10 = (this->super_CTaskComplex).m_pSubTask;
    (*pCVar10->_vptr_CTask[7])(pCVar10,pPed,1,0);
  }
  pCVar12 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x128);
  fVar19 = 0.5;
  if (pCVar12 == (CAnimBlendAssociation *)0x0) {
    pCVar12 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x129);
    if (pCVar12 == (CAnimBlendAssociation *)0x0) {
      pCVar12 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x12a);
      fVar19 = 0.5;
      if (pCVar12 == (CAnimBlendAssociation *)0x0) goto LAB_0072d13c;
    }
    else {
      fVar19 = 0.7;
    }
  }
  if ((pCVar12->m_fCurrentTime <= fVar19) ||
     (fVar19 < pCVar12->m_fCurrentTime - pCVar12->m_fTimeStep)) goto LAB_0072d13c;
                    /* Begin: lexical_block_12_7_2 - Disjoint
                       Unresolved local var: CTaskSimpleFight taskFight@[???]
                       Unresolved local var: CMatrix hitMat@[???]
                       Unresolved local var: int32 nNumCols@[???]
                       Unresolved local var: CVector vec1@[???]
                       Unresolved local var: CVector vec2@[???]
                       Unresolved local var: float storedCarHealth@[???] */
  pCVar15 = this->m_pVehicle;
  switch(this->m_posId) {
  case 0:
  case 2:
    pCVar17 = (pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar22 = pCVar17->xx;
    in_s4 = pCVar17->yx;
    in_s5 = pCVar17->zx;
    goto LAB_0072d010;
  case 1:
  case 3:
    pCVar17 = (pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar22 = pCVar17->xx;
    in_s4 = pCVar17->yx;
    in_s5 = pCVar17->zx;
    break;
  case 4:
    pCVar17 = (pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar22 = pCVar17->xy;
    in_s4 = pCVar17->yy;
    in_s5 = pCVar17->zy;
LAB_0072d010:
    fVar22 = -fVar22;
    in_s4 = -in_s4;
    in_s5 = -in_s5;
    break;
  case 5:
    pCVar17 = (pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar22 = pCVar17->xy;
    in_s4 = pCVar17->yy;
    in_s5 = pCVar17->zy;
  }
  auVar4._4_8_ = 0;
  auVar4._0_4_ = (pCVar15->super_CPhysical).m_fMass * 0.02;
  vecOffset.super_RwV3d.y = in_s4;
  vecOffset.super_RwV3d.x = fVar22;
  vecOffset.super_RwV3d.z = in_s5;
  CPhysical::ApplyTurnForce(&pCVar15->super_CPhysical,(CVector)(auVar4 << 0x40),vecOffset);
  fVar19 = this->m_pVehicle->m_nHealth;
  CTaskSimpleFight::CTaskSimpleFight(&CStack_a0,(CEntity *)this->m_pVehicle,0xb,20000);
  CMatrix::CMatrix(&CStack_f0,(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  CStack_f0.tx = pCVar17->xy + CStack_f0.tx;
  CStack_f0.ty = pCVar17->yy + CStack_f0.ty;
  CStack_f0.tz = pCVar17->zy + CStack_f0.tz;
  CTaskSimpleFight::FightSetUpCol(&CStack_a0,0.5);
  CStack_a0.m_nComboSet = '\x04';
  CStack_a0.m_nCurrentMove = '\x01';
  CStack_a0.m_nLastCommand = '\v';
  pCVar17 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  colModelB = CEntity::GetColModel((CEntity *)this->m_pVehicle);
  iVar8 = CCollision::ProcessColModels
                    (&CStack_f0,&CTaskSimpleFight::m_sStrikeColModel,pCVar17,colModelB,
                     CWorld::m_aTempColPts,(CColPoint *)0x0,(float *)0x0,false);
  if (0 < iVar8) {
    CTaskSimpleFight::FightHitCar
              (&CStack_a0,pPed,this->m_pVehicle,&CWorld::m_aTempColPts[0].m_vecPosition,
               &CWorld::m_aTempColPts[0].m_vecNormal,
               (ushort)CWorld::m_aTempColPts[0].m_dataB.m_nPieceType,
               CWorld::m_aTempColPts[0].m_dataB.m_nSurfaceType);
  }
  this->m_pVehicle->m_nHealth = fVar19;
  CAEVehicleAudioEntity::AddAudioEvent(&this->m_pVehicle->m_VehicleAudioEntity,0x6c,0.0);
  CMatrix::~CMatrix(&CStack_f0);
  CTaskSimpleFight::~CTaskSimpleFight(&CStack_a0);
LAB_0072d13c:
  return (CTask *)(CTaskComplexKillPedOnFoot *)(this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c6a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72c6a0` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72c6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000461, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72c6a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x72c6a8` | **CBRANCH** | `` | `(ram, 0x72c6c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72c6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 6 | `0x72c6ac` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72c6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x72c6b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x72c6b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x72c6b4` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x72c6b4` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x72c6b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x72c6b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x72c6b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x72c6b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x72c6b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x72c6b4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x72c6b4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x72c6b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 20 | `0x72c6bc` | **CBRANCH** | `` | `(ram, 0x72c6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x72c6c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x72c6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72c6c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x72c6c4` | **CBRANCH** | `` | `(ram, 0x72cb40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x72c6c8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x72c6c8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x72c6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x72c6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x72c6c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x72c6c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x72c6c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x72c6c8` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x72c6c8` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x72c6d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x72c6e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x72c6e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72c6e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e1a, 8)` | Load value from memory address |
| 38 | `0x72c6e8` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72c6e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000421, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x72c6e8` | **PTRSUB** | `(unique, 0x10000e1a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72c6ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x72c6ec` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72c6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e8f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72c6f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x72c6f0` | **CBRANCH** | `` | `(ram, 0x72c790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x72c6f4` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72c6f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ea7, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72c6f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001046, 8)` | Load value from memory address |
| 49 | `0x72c6f8` | **CAST** | `(unique, 0x10001046, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x72c6fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x72c6fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 52 | `0x72c6fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x72c6fc` | **CBRANCH** | `` | `(ram, 0x72c790, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x72c6fc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x72c700` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f7b, 8)` | Load value from memory address |
| 56 | `0x72c700` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x72c700` | **PTRSUB** | `(unique, 0x10000ebf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72c700` | **PTRSUB** | `(unique, 0x10000ecf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72c700` | **PTRSUB** | `(unique, 0x10000ed7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x72c700` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ebf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72c700` | **PTRSUB** | `(unique, 0x10000eef, 8)` | `(unique, 0x10000ed7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x72c700` | **PTRSUB** | `(unique, 0x10000eff, 8)` | `(unique, 0x10000eef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72c700` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000eff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72c700` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(unique, 0x10000ecf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72c704` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x72c704` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72c704` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000f17, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72c704` | **PTRSUB** | `(unique, 0x10000f37, 8)` | `(unique, 0x10000f27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x72c704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72c710` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x72c714` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x72c714` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x72c718` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 74 | `0x72c718` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x72c720` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 76 | `0x72c720` | **CBRANCH** | `` | `(ram, 0x72c790, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x72c724` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x72c728` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x72c728` | **CBRANCH** | `` | `(ram, 0x72c7a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x72c72c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x72c72c` | **CBRANCH** | `` | `(ram, 0x72c7a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x72c72c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x72c72c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x72c72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x72c72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x72c72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x72c72c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x72c72c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x72c72c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x72c72c` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x72c72c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x72c738` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100003f1, 8)` | Direct function call |
| 93 | `0x72c738` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x72c738` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x72c738` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x72c738` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x72c738` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x72c738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x72c738` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x72c738` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x72c738` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x72c738` | **COPY** | `(unique, 0x100003f1, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 103 | `0x72c744` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x72c74c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x72c74c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72c74c` | **PTRADD** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000411, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x72c74c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000db9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x72c750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 109 | `0x72c754` | **CBRANCH** | `` | `(ram, 0x72cb68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x72c758` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 111 | `0x72c758` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x72c758` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x72c758` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x72c758` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x72c758` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x72c758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x72c758` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x72c758` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x72c758` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x72c760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 121 | `0x72c760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x72c760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x72c760` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x72c760` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x72c760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x72c764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x72c764` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72c764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x72c768` | **INT_NOTEQUAL** | `(unique, 0x10000f90, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x72c768` | **CBRANCH** | `` | `(ram, 0x72c838, 1), (unique, 0x10000f90, 1)` | Conditional branch based on boolean condition |
| 131 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x10000f91, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x10000f95, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x10000f99, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x10000f9d, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x10000fa1, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x10000fa5, 4)` | `(unique, 0x1000102e, 4), (unique, 0x10001032, 4), (unique, 0x10001036...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x10000fa9, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x10000faa, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x10000fab, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x72c768` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x72c768` | **COPY** | `(unique, 0x10001022, 4)` | `(unique, 0x10000fa5, 4)` | Direct copy/assignment of a value |
| 142 | `0x72c768` | **COPY** | `(unique, 0x1000102e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 143 | `0x72c76c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x72c76c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x72c76c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c1, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x72c770` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x72c770` | **CBRANCH** | `` | `(ram, 0x72c7b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x72c780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x72c780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001022, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x72c780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000fa9, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x72c780` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(unique, 0x10000faa, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x72c780` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(unique, 0x10000fab, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x72c780` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x72c780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d9, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x72c788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000fa5, 4)` | Store value to memory address |
| 156 | `0x72c788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x72c788` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x72c788` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x72c788` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x72c788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x72c788` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x72c78c` | **BRANCH** | `` | `(ram, 0x72c7c0, 1)` | Unconditional jump to target address |
| 163 | `0x72c78c` | **COPY** | `(unique, 0x10000fce, 4)` | `(unique, 0x10000fa5, 4)` | Direct copy/assignment of a value |
| 164 | `0x72c78c` | **COPY** | `(unique, 0x10001026, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 165 | `0x72c790` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 166 | `0x72c790` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x72c790` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x72c790` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x72c790` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x72c790` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x72c790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x72c790` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x72c790` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x72c790` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x72c794` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 176 | `0x72c798` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 177 | `0x72c79c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 178 | `0x72c79c` | **CBRANCH** | `` | `(ram, 0x72c72c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 179 | `0x72c7a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 180 | `0x72c7a0` | **CBRANCH** | `` | `(ram, 0x72c81c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x72c7a0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x72c7a0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x72c7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x72c7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x72c7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x72c7a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x72c7a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x72c7a0` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x72c7a0` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x72c7a0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x72c7a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x72c7a4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x72c7a4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x72c7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x72c7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x72c7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x72c7a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x72c7a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x72c7a4` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x72c7a4` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x72c7a4` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x72c7a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000501, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x72c7a8` | **COPY** | `(unique, 0x1000103a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 204 | `0x72c7b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 205 | `0x72c7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x72c7b4` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x72c7c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x72c7c0` | **MULTIEQUAL** | `(unique, 0x100002db, 4)` | `(unique, 0x10000fce, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x72c7c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001026, 4), (unique, 0x10001022, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x72c7c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x10000fa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x72c7c0` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (unique, 0x10000faa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x72c7c0` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (unique, 0x10000fab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x72c7c0` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x72c7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000529, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x72c7c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100002db, 4)` | Integer addition |
| 216 | `0x72c7cc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000fa5, 4)` | Unsigned integer less-than-or-equal (<=) |
| 217 | `0x72c7cc` | **CBRANCH** | `` | `(ram, 0x72c838, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x72c7d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x72c7d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x72c7d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 221 | `0x72c7d4` | **CBRANCH** | `` | `(ram, 0x72c838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x72c7d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x72c7d8` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x72c7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000549, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x72c7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000561, 8)` | Load value from memory address |
| 226 | `0x72c7dc` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x72c7e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x72c7e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x72c7e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 230 | `0x72c7e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x72c7e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x72c7e4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x72c7e4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x72c7e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 235 | `0x72c7ec` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x72c7f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 237 | `0x72c7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x72c7f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x72c7f4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x72c7f4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x72c7f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x72c7f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x72c814` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 244 | `0x72c814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x72c814` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x72c814` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x72c814` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x72c824` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100003f9, 8)` | Direct function call |
| 249 | `0x72c824` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x72c824` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x72c824` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x72c824` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x72c824` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x72c824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x72c824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x72c824` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x72c824` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x72c824` | **COPY** | `(unique, 0x100003f9, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 259 | `0x72c828` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 260 | `0x72c828` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x72c828` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x72c828` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x72c828` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x72c828` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x72c828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x72c828` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x72c828` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x72c828` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x72c82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 270 | `0x72c82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x72c82c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x72c82c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x72c82c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x72c82c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x72c830` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 276 | `0x72c830` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x72c830` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000579, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x72c834` | **COPY** | `(unique, 0x10001036, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 279 | `0x72c838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x72c838` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001022, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x72c838` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000fa9, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x72c838` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(unique, 0x10000faa, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x72c838` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(unique, 0x10000fab, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x72c838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x72c83c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x72c83c` | **CBRANCH** | `` | `(ram, 0x72c848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 287 | `0x72c840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x72c840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x72c844` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 290 | `0x72c844` | **CBRANCH** | `` | `(ram, 0x72cab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x72c848` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x72c848` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000f91, 4), (unique, 0x10000f91, 4), (unique, 0x10000f91...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x72c848` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000f95, 4), (unique, 0x10000f95, 4), (unique, 0x10000f95...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x72c848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000f99, 4), (unique, 0x10000f99, 4), (unique, 0x10000f99...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x72c848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000f9d, 4), (unique, 0x10000f9d, 4), (unique, 0x10000f9d...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x72c848` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000fa1, 4), (unique, 0x10000fa1, 4), (unique, 0x10000fa1...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x72c848` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x72c848` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x72c848` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x72c848` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x72c848` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x72c848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x72c84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8)` | Load value from memory address |
| 304 | `0x72c84c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x72c850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x72c850` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x72c854` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 308 | `0x72c854` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x72c854` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x72c854` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x72c854` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x72c854` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x72c854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x72c854` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x72c854` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x72c854` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x72c858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39d, 4)` | Integer equality comparison (==) |
| 318 | `0x72c85c` | **CBRANCH** | `` | `(ram, 0x72c94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x72c860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x72c860` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x72c860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x72c868` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100010b6, 8)` | Load value from memory address |
| 323 | `0x72c868` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x72c868` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x72c868` | **CAST** | `(unique, 0x100010b6, 8)` | `(unique, 0x100005e1, 8)` | Type cast without changing bit representation |
| 326 | `0x72c86c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (unique, 0x100010be, 8)` | Direct function call |
| 327 | `0x72c86c` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x72c86c` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x72c86c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x72c86c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x72c86c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x72c86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x72c86c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x72c86c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x72c86c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x72c86c` | **CAST** | `(unique, 0x100010be, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 337 | `0x72c870` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 338 | `0x72c870` | **CBRANCH** | `` | `(ram, 0x72c95c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 339 | `0x72c878` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40800000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 340 | `0x72c87c` | **CBRANCH** | `` | `(ram, 0x72c95c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 341 | `0x72c88c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000449, 8), (register, 0x4008, 8)` | Direct function call |
| 342 | `0x72c88c` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x72c88c` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x72c88c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x72c88c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x72c88c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x72c88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x72c88c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x72c88c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x72c88c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x72c88c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x72c894` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 353 | `0x72c894` | **CBRANCH** | `` | `(ram, 0x72c95c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 354 | `0x72c898` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 355 | `0x72c898` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x72c898` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x72c898` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x72c898` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x72c898` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x72c898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x72c898` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x72c898` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x72c898` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x72c8ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 365 | `0x72c8b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 366 | `0x72c8b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 367 | `0x72c8b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 368 | `0x72c8bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 369 | `0x72c8c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x3d, 4)` | Signed integer less-than (<) |
| 370 | `0x72c8c4` | **CBRANCH** | `` | `(ram, 0x72c95c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 371 | `0x72c8c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 372 | `0x72c8c8` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x72c8c8` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x72c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x72c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x72c8c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x72c8c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x72c8c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x72c8c8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x72c8c8` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x72c8cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x72c8cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x72c8d0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x72c8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x72c8d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 386 | `0x72c8d4` | **CBRANCH** | `` | `(ram, 0x72c95c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 387 | `0x72c8e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 388 | `0x72c8e4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 389 | `0x72c8e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 390 | `0x72c8ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 391 | `0x72c8f0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 392 | `0x72c8f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 393 | `0x72c8f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 394 | `0x72c908` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 395 | `0x72c93c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000451, 8), (unique, 0x10000401, 8),...` | Direct function call |
| 396 | `0x72c93c` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x72c93c` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x72c93c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x72c93c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x72c93c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x72c93c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x72c93c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x72c93c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x72c93c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x72c93c` | **COPY** | `(unique, 0x10000401, 8)` | `(const, 0x8608ed, 8)` | Direct copy/assignment of a value |
| 406 | `0x72c93c` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x72c93c` | **CAST** | `(unique, 0x100010c6, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 408 | `0x72c940` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x72c940` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x72c940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x72c950` | **CALL** | `` | `(ram, 0x32b8c0, 8), (unique, 0x100010ae, 8)` | Direct function call |
| 412 | `0x72c950` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x72c950` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x72c950` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x72c950` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x72c950` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x72c950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x72c950` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x72c950` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x72c950` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x72c950` | **CAST** | `(unique, 0x100010ae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 422 | `0x72c958` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 423 | `0x72c95c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x72c95c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x72c95c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x72c95c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x72c95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x72c95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x72c95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x72c95c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x72c95c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x72c95c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x72c95c` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x72c95c` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x72c95c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000611, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x72c960` | **INT_EQUAL** | `(unique, 0x10000ded, 1)` | `(unique, 0x10000de5, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 437 | `0x72c960` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (unique, 0x10000ded, 1)` | Conditional branch based on boolean condition |
| 438 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000de5, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000dee, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000df2, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000df6, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000dfa, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000dfe, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000e02, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000e06, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000e0a, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000e0b, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x72c960` | **MULTIEQUAL** | `(unique, 0x10000e0c, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x72c964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000629, 8)` | Load value from memory address |
| 450 | `0x72c964` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000de5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x72c968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 452 | `0x72c968` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x72c96c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 454 | `0x72c96c` | **INDIRECT** | `(register, 0x5080, 4)` | `(unique, 0x10000dee, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x72c96c` | **INDIRECT** | `(register, 0x50a0, 4)` | `(unique, 0x10000df2, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x72c96c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000dfa, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x72c96c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000dfe, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x72c96c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000e02, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x72c96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000e06, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x72c96c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000e0a, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x72c96c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(unique, 0x10000e0b, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x72c96c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(unique, 0x10000e0c, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x72c970` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39d, 4)` | Integer inequality comparison (!=) |
| 464 | `0x72c974` | **CBRANCH** | `` | `(ram, 0x72c990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x72c978` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x72c978` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x72c978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000631, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x72c97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000649, 8)` | Load value from memory address |
| 469 | `0x72c97c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x72c980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x72c980` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x72c984` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 473 | `0x72c984` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x72c984` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x72c984` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x72c984` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x72c984` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x72c984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x72c984` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x72c984` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x72c984` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x72c988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| 483 | `0x72c98c` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x72c990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x72c990` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x72c990` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x72c990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x72c990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x72c990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x72c990` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x72c990` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x72c990` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x72c990` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x72c990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x72c99c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 496 | `0x72c99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x72c9a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 498 | `0x72c9a4` | **CBRANCH** | `` | `(ram, 0x72c9f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 499 | `0x72c9a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x72c9a8` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x72c9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000661, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x72c9b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000679, 8)` | Load value from memory address |
| 503 | `0x72c9b8` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x72c9bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x72c9bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x72c9c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 507 | `0x72c9c0` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x72c9c0` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x72c9c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x72c9c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x72c9c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x72c9c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x72c9c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x72c9c0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x72c9c0` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x72c9c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 517 | `0x72c9c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 518 | `0x72c9c4` | **CBRANCH** | `` | `(ram, 0x72c9f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 519 | `0x72c9c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f4f, 8)` | Load value from memory address |
| 520 | `0x72c9c8` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x72c9c8` | **PTRSUB** | `(unique, 0x10000e4a, 8)` | `(unique, 0x10000681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x72c9c8` | **PTRSUB** | `(unique, 0x10000f4f, 8)` | `(unique, 0x10000e4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x72c9d8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 524 | `0x72c9d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x72c9f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 526 | `0x72c9f4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 527 | `0x72c9f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 528 | `0x72c9f4` | **INT_ZEXT** | `(unique, 0x100010ce, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 529 | `0x72c9f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x72c9f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 531 | `0x72c9f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x72c9f4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 533 | `0x72c9f4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x72c9f4` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 535 | `0x72c9f4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x72c9f4` | **COPY** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1)` | Direct copy/assignment of a value |
| 537 | `0x72c9f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010ce, 8)` | Type cast without changing bit representation |
| 538 | `0x72c9f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 539 | `0x72c9f8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x72c9f8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x72c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x72c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x72c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x72c9f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x72c9f8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x72c9f8` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x72c9f8` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x72c9f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x72c9fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 550 | `0x72ca00` | **CBRANCH** | `` | `(ram, 0x72cb84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 551 | `0x72ca04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 552 | `0x72ca08` | **CBRANCH** | `` | `(ram, 0x72cbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x72ca0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 554 | `0x72ca0c` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 555 | `0x72ca10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x72ca10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x72ca18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x72ca1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 559 | `0x72ca1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x72ca1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x72ca1c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x72ca1c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x72ca20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 564 | `0x72ca20` | **CBRANCH** | `` | `(ram, 0x72ca78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 565 | `0x72ca24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 566 | `0x72ca24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x72ca24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x72ca24` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x72ca24` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x72ca38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 571 | `0x72ca3c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 572 | `0x72ca40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 573 | `0x72ca44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 574 | `0x72ca48` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 575 | `0x72ca50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3c, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 576 | `0x72ca50` | **CBRANCH** | `` | `(ram, 0x72ca78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 577 | `0x72ca54` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x72ca54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x72ca5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 580 | `0x72ca5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x72ca5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x72ca5c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x72ca5c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x72ca64` | **CALL** | `` | `(ram, 0x331820, 8), (register, 0x4000, 8)` | Direct function call |
| 585 | `0x72ca64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x72ca64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x72ca64` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x72ca64` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x72ca68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x72ca74` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100010d6, 8), (c...` | Direct function call |
| 591 | `0x72ca74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x72ca74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x72ca74` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x72ca74` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x72ca74` | **CAST** | `(unique, 0x100010d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 596 | `0x72ca78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 597 | `0x72ca78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x72ca78` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x72ca78` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x72ca78` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x72ca78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x72ca7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 603 | `0x72ca84` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000df6, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 604 | `0x72ca84` | **CBRANCH** | `` | `(ram, 0x72ca90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 605 | `0x72ca8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 606 | `0x72ca8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x72ca8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x72ca8c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x72ca8c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x72ca8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x72ca90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x72ca90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x72ca90` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x72ca90` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x72caac` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x101, 2), (const,...` | Direct function call |
| 616 | `0x72caac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x72caac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x72caac` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x72caac` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x72cab0` | **BRANCH** | `` | `(ram, 0x72d13c, 1)` | Unconditional jump to target address |
| 621 | `0x72cab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x72cab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x72cab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 624 | `0x72cab8` | **CBRANCH** | `` | `(ram, 0x72c848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 625 | `0x72cabc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 626 | `0x72cabc` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x72cabc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x72cac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e1, 8)` | Load value from memory address |
| 629 | `0x72cac0` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x72cac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 631 | `0x72cac4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x72cac8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 633 | `0x72cac8` | **INDIRECT** | `(register, 0x5080, 4)` | `(unique, 0x10000f91, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x72cac8` | **INDIRECT** | `(register, 0x50a0, 4)` | `(unique, 0x10000f95, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x72cac8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000f99, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x72cac8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000f9d, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x72cac8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000fa1, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x72cac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x72cac8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x72cac8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x72cac8` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x72cacc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4bc, 4)` | Integer inequality comparison (!=) |
| 643 | `0x72cad0` | **CBRANCH** | `` | `(ram, 0x72c848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 644 | `0x72cad4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x72cad4` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x72cad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x72cae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000701, 8)` | Load value from memory address |
| 648 | `0x72cae4` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x72cae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 650 | `0x72cae8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x72caec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 652 | `0x72caec` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x72caec` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x72caec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x72caec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x72caec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x72caec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x72caec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x72caec` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x72caec` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x72caf0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 662 | `0x72caf0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 663 | `0x72caf0` | **CBRANCH** | `` | `(ram, 0x72c848, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 664 | `0x72caf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 665 | `0x72caf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x72cb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 667 | `0x72cb00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x72cb00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x72cb00` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x72cb00` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x72cb00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x72cb04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 673 | `0x72cb04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x72cb04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x72cb04` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x72cb04` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x72cb08` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x72cb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x72cb10` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10001056, 8)` | Direct function call |
| 680 | `0x72cb10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x72cb10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x72cb10` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x72cb10` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x72cb10` | **PTRSUB** | `(unique, 0x10001056, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 685 | `0x72cb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105e, 8), (const, 0x0, 2)` | Store value to memory address |
| 686 | `0x72cb20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x72cb20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x72cb20` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x72cb20` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x72cb20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x72cb20` | **CAST** | `(unique, 0x1000105e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 692 | `0x72cb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb6, 8), (const, 0x0, 4)` | Store value to memory address |
| 693 | `0x72cb24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x72cb24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x72cb24` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x72cb24` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x72cb24` | **PTRSUB** | `(unique, 0x10000fb6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x72cb24` | **PTRSUB** | `(unique, 0x10000fbe, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x72cb24` | **PTRSUB** | `(unique, 0x10000fc6, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x72cb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fbe, 8), (const, 0x0, 1)` | Store value to memory address |
| 701 | `0x72cb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001066, 8), (const, 0x0, 3)` | Store value to memory address |
| 702 | `0x72cb24` | **CAST** | `(unique, 0x10001066, 8)` | `(unique, 0x10000fc6, 8)` | Type cast without changing bit representation |
| 703 | `0x72cb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f57, 8), (unique, 0x1000106e, 8)` | Store value to memory address |
| 704 | `0x72cb2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x72cb2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x72cb2c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x72cb2c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x72cb2c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(const, 0x0, 8), (const, 0x9389d0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x72cb2c` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x72cb2c` | **PTRSUB** | `(unique, 0x10000e62, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x72cb2c` | **PTRSUB** | `(unique, 0x10000f57, 8)` | `(unique, 0x10000e62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x72cb2c` | **CAST** | `(unique, 0x1000106e, 8)` | `(unique, 0x10000409, 8)` | Type cast without changing bit representation |
| 713 | `0x72cb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001076, 8), (register, 0x4098, 8)` | Store value to memory address |
| 714 | `0x72cb30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x72cb30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x72cb30` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x72cb30` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x72cb30` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x72cb30` | **CAST** | `(unique, 0x10001076, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 720 | `0x72cb34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 721 | `0x72cb34` | **CBRANCH** | `` | `(ram, 0x72ce30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 722 | `0x72cb38` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x200000002, 8)` | Direct copy/assignment of a value |
| 723 | `0x72cb3c` | **BRANCH** | `` | `(ram, 0x72ce34, 1)` | Unconditional jump to target address |
| 724 | `0x72cb40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 725 | `0x72cb40` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x72cb40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000741, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x72cb50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000759, 8)` | Load value from memory address |
| 728 | `0x72cb50` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x72cb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 730 | `0x72cb54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x72cb58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 732 | `0x72cb58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x72cb58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x72cb58` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x72cb58` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x72cb60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 737 | `0x72cb60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 738 | `0x72cb60` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 739 | `0x72cb6c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 740 | `0x72cb74` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 741 | `0x72cb74` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x72cb74` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x72cb74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x72cb74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x72cb74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x72cb74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x72cb74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x72cb74` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x72cb74` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x873, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x72cb78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 751 | `0x72cb78` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x72cb78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000761, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x72cb7c` | **COPY** | `(unique, 0x10001032, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 754 | `0x72cb84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 755 | `0x72cb84` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x72cb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000779, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x72cb88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000791, 8)` | Load value from memory address |
| 758 | `0x72cb88` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x72cb8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 760 | `0x72cb8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x72cb90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 762 | `0x72cb90` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x72cb90` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x72cb90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x72cb90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x72cb90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x72cb90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x72cb90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x72cb90` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x72cb90` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x72cb94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39d, 4)` | Integer equality comparison (==) |
| 772 | `0x72cb98` | **CBRANCH** | `` | `(ram, 0x72cbb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 773 | `0x72cba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 774 | `0x72cba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x72cba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 776 | `0x72cba8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 777 | `0x72cbb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x10000df6, 4)` | Floating-point less-than |
| 778 | `0x72cbb0` | **CBRANCH** | `` | `(ram, 0x72cbb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 779 | `0x72cbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 780 | `0x72cbb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x72cbb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x72cbb4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x72cbb4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x72cbb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x72cbb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 786 | `0x72cbb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x72cbb8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x72cbb8` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x72cbb8` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x72cbb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x72cbbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 792 | `0x72cbbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x72cbc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 794 | `0x72cbc0` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x72cbc0` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x72cbc0` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x72cbc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x72cbc4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 799 | `0x72cbcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f1, 8)` | Load value from memory address |
| 800 | `0x72cbcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 801 | `0x72cbcc` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x72cbcc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x72cbd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 804 | `0x72cbd0` | **CBRANCH** | `` | `(ram, 0x72cc4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 805 | `0x72cbd0` | **COPY** | `(unique, 0x10000fd2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 806 | `0x72cbd0` | **COPY** | `(unique, 0x10000fe2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 807 | `0x72cbe0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 808 | `0x72cbe0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 809 | `0x72cbe0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x72cbe0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x72cbe8` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 812 | `0x72cbe8` | **COPY** | `(unique, 0x10000fd6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 813 | `0x72cbe8` | **COPY** | `(unique, 0x10000fe6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 814 | `0x72cbec` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 815 | `0x72cbf0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 816 | `0x72cbf4` | **BRANCH** | `` | `(ram, 0x72cc4c, 1)` | Unconditional jump to target address |
| 817 | `0x72cbf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 818 | `0x72cbf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x72cbfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 820 | `0x72cbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x72cc00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 822 | `0x72cc00` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x72cc00` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x72cc00` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x72cc00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000841, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x72cc04` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 827 | `0x72cc0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000859, 8)` | Load value from memory address |
| 828 | `0x72cc0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 829 | `0x72cc0c` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x72cc0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x72cc10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 832 | `0x72cc10` | **CBRANCH** | `` | `(ram, 0x72cda4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 833 | `0x72cc10` | **COPY** | `(unique, 0x10000ff2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 834 | `0x72cc10` | **COPY** | `(unique, 0x10001002, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 835 | `0x72cc20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 836 | `0x72cc20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 837 | `0x72cc20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x72cc20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x72cc28` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 840 | `0x72cc28` | **COPY** | `(unique, 0x10000ff6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 841 | `0x72cc28` | **COPY** | `(unique, 0x10001006, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 842 | `0x72cc2c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 843 | `0x72cc30` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 844 | `0x72cc34` | **BRANCH** | `` | `(ram, 0x72cda4, 1)` | Unconditional jump to target address |
| 845 | `0x72cc40` | **BRANCH** | `` | `(ram, 0x72cc4c, 1)` | Unconditional jump to target address |
| 846 | `0x72cc40` | **COPY** | `(unique, 0x10000fde, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 847 | `0x72cc40` | **COPY** | `(unique, 0x10000fee, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 848 | `0x72cc44` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 849 | `0x72cc48` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 850 | `0x72cc48` | **COPY** | `(unique, 0x10000fda, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 851 | `0x72cc48` | **COPY** | `(unique, 0x10000fea, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 852 | `0x72cc4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000fd2, 4), (unique, 0x10000fd6, 4), (unique, 0x10000fda...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x72cc4c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000fe2, 4), (unique, 0x10000fe6, 4), (unique, 0x10000fea...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x72cc50` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 855 | `0x72cc54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 856 | `0x72cc54` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x72cc54` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x72cc54` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x72cc54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x72cc54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x72cc54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x72cc54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x72cc54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x72cc54` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x72cc54` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x72cc58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 867 | `0x72cc58` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x72cc58` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x72cc58` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x72cc58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x72cc58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x72cc58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x72cc58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x72cc58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x72cc58` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x72cc58` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x72cc5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 878 | `0x72cc5c` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x72cc5c` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x72cc5c` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x72cc5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000899, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x72cc64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 883 | `0x72cc64` | **CBRANCH** | `` | `(ram, 0x72cc78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 884 | `0x72cc68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 885 | `0x72cc68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 886 | `0x72cc68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x72cc68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x72cc6c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 889 | `0x72cc70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 890 | `0x72cc70` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x72cc70` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x72cc70` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x72cc70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x72cc70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x72cc70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x72cc70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x72cc70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x72cc70` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x72cc70` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x72cc74` | **BRANCH** | `` | `(ram, 0x72cc7c, 1)` | Unconditional jump to target address |
| 901 | `0x72cc78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 902 | `0x72cc78` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x72cc78` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x72cc78` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x72cc78` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100008e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x72cc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x72cc7c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x72cc7c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x72cc7c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x72cc7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x72cc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x72cc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x72cc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x72cc7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x72cc7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x72cc7c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x72cc7c` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x72cc84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 919 | `0x72cc88` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 920 | `0x72cc8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 921 | `0x72cc90` | **CBRANCH** | `` | `(ram, 0x72cc9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 922 | `0x72cc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 923 | `0x72cc98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x72cc98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x72cc98` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x72cc98` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x72cc98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x72cc9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 929 | `0x72cc9c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x72cc9c` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x72cc9c` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x72cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x72cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x72cc9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x72cc9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x72cc9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x72cc9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x72cc9c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x72cc9c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x72cc9c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x72cc9c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x72cc9c` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x72cca8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 944 | `0x72ccac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 945 | `0x72ccb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 946 | `0x72ccb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 947 | `0x72ccbc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 948 | `0x72ccc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 949 | `0x72ccc4` | **CBRANCH** | `` | `(ram, 0x72cce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 950 | `0x72ccc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 951 | `0x72cccc` | **CBRANCH** | `` | `(ram, 0x72ccec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 952 | `0x72ccd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 953 | `0x72ccd0` | **CBRANCH** | `` | `(ram, 0x72cd0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 954 | `0x72ccd8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xfe, 2)` | Direct copy/assignment of a value |
| 955 | `0x72ccdc` | **BRANCH** | `` | `(ram, 0x72ccf4, 1)` | Unconditional jump to target address |
| 956 | `0x72cce4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x100, 2)` | Direct copy/assignment of a value |
| 957 | `0x72cce8` | **BRANCH** | `` | `(ram, 0x72ccf4, 1)` | Unconditional jump to target address |
| 958 | `0x72ccf0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 959 | `0x72ccf4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x72cd08` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 961 | `0x72cd08` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x72cd08` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x72cd08` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x72cd08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x72cd08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x72cd08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x72cd08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x72cd08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x72cd08` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x72cd08` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x72cd0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 972 | `0x72cd0c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x72cd0c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x72cd0c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x72cd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x72cd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x72cd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x72cd0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x72cd0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x72cd0c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x72cd0c` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x72cd0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x72cd10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 984 | `0x72cd10` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 985 | `0x72cd14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 986 | `0x72cd14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x72cd1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x5, 4), (unique, 0x100010de, 4)` | Signed integer less-than (<) |
| 988 | `0x72cd1c` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 989 | `0x72cd1c` | **CAST** | `(unique, 0x100010de, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 990 | `0x72cd20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x72cd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x72cd28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x72cd2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 994 | `0x72cd2c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x72cd2c` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x72cd2c` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x72cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x72cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x72cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x72cd2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x72cd2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x72cd2c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x72cd2c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x72cd30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1005 | `0x72cd30` | **CBRANCH** | `` | `(ram, 0x72ce58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x72cd34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1007 | `0x72cd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x72cd38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1009 | `0x72cd40` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x10000df6, 4)` | Floating-point less-than |
| 1010 | `0x72cd40` | **CBRANCH** | `` | `(ram, 0x72cd60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x72cd44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1012 | `0x72cd44` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x72cd44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000939, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x72cd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000951, 8)` | Load value from memory address |
| 1015 | `0x72cd54` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x72cd58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x72cd58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x72cd5c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1019 | `0x72cd5c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x72cd5c` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x72cd5c` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x72cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x72cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x72cd5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x72cd5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x72cd5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x72cd5c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x72cd5c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x72cd60` | **LOAD** | `(unique, 0x100010f2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1030 | `0x72cd60` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x72cd60` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x72cd60` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x72cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x72cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x72cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x72cd60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x72cd60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x72cd60` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x72cd60` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x72cd60` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x72cd60` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x10000959, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x72cd60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000969, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x72cd60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010f2, 8)` | Type cast without changing bit representation |
| 1044 | `0x72cd68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x128, 4)` | Direct function call |
| 1045 | `0x72cd68` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x72cd68` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x72cd68` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x72cd68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x72cd68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x72cd68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x72cd68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x72cd68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x72cd68` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x72cd68` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x72cd6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1056 | `0x72cd6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1057 | `0x72cd70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1058 | `0x72cd70` | **CBRANCH** | `` | `(ram, 0x72cf00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x72cd70` | **COPY** | `(unique, 0x10001012, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1060 | `0x72cd74` | **LOAD** | `(unique, 0x100010fa, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1061 | `0x72cd74` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x72cd74` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x10000981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x72cd74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000991, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x72cd74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010fa, 8)` | Type cast without changing bit representation |
| 1065 | `0x72cd7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x129, 4)` | Direct function call |
| 1066 | `0x72cd7c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x72cd7c` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x72cd7c` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x72cd7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x72cd7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x72cd7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x72cd7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x72cd7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x72cd7c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x72cd7c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x72cd80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1077 | `0x72cd80` | **CBRANCH** | `` | `(ram, 0x72cef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x72cd88` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 1079 | `0x72cd8c` | **BRANCH** | `` | `(ram, 0x72cf00, 1)` | Unconditional jump to target address |
| 1080 | `0x72cd8c` | **COPY** | `(unique, 0x10001016, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1081 | `0x72cd98` | **BRANCH** | `` | `(ram, 0x72cda4, 1)` | Unconditional jump to target address |
| 1082 | `0x72cd98` | **COPY** | `(unique, 0x10000ffe, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1083 | `0x72cd98` | **COPY** | `(unique, 0x1000100e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1084 | `0x72cd9c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 1085 | `0x72cda0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 1086 | `0x72cda0` | **COPY** | `(unique, 0x10000ffa, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1087 | `0x72cda0` | **COPY** | `(unique, 0x1000100a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1088 | `0x72cda4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ff2, 4), (unique, 0x10000ff6, 4), (unique, 0x10000ffa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x72cda4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001002, 4), (unique, 0x10001006, 4), (unique, 0x1000100a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x72cdac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 1091 | `0x72cdac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x72cdac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x72cdac` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x72cdac` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x72cdb0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 1096 | `0x72cdb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x72cdb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x72cdb0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x72cdb0` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x72cdb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1101 | `0x72cdb4` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x72cdb4` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x72cdb4` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x72cdb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x72cdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1106 | `0x72cdbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x72cdbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x72cdbc` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x72cdbc` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x72cdbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x72cdc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1112 | `0x72cdc0` | **CBRANCH** | `` | `(ram, 0x72cdd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x72cdc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1114 | `0x72cdc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1115 | `0x72cdc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x72cdc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x72cdc8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1118 | `0x72cdcc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1119 | `0x72cdcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x72cdcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x72cdcc` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x72cdcc` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x72cdd4` | **BRANCH** | `` | `(ram, 0x72cddc, 1)` | Unconditional jump to target address |
| 1124 | `0x72cdd8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1125 | `0x72cdd8` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x72cdd8` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x72cdd8` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x72cdd8` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x10000a19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x72cdd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a29, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x72cddc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1131 | `0x72cddc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x72cddc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x72cddc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x72cddc` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x72cddc` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x72cddc` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x72cddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a41, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x72cde0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 1139 | `0x72cde0` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x72cde4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1141 | `0x72cde4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x72cde8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1143 | `0x72cde8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x72cde8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x72cde8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x72cde8` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x72cdec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39d, 4)` | Integer inequality comparison (!=) |
| 1148 | `0x72cdf0` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x72cdf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1150 | `0x72cdf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x72cdf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1152 | `0x72ce00` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000df6, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1153 | `0x72ce00` | **CBRANCH** | `` | `(ram, 0x72ce0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x72ce04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1155 | `0x72ce04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x72ce04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x72ce04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x72ce04` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x72ce04` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x72ce04` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x72ce04` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x72ce04` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x72ce04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x72ce08` | **BRANCH** | `` | `(ram, 0x72d13c, 1)` | Unconditional jump to target address |
| 1165 | `0x72ce14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1166 | `0x72ce18` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1167 | `0x72ce1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 1168 | `0x72ce20` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1169 | `0x72ce28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 1170 | `0x72ce28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x72ce28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x72ce28` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x72ce28` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x72ce28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x72ce2c` | **BRANCH** | `` | `(ram, 0x72d13c, 1)` | Unconditional jump to target address |
| 1176 | `0x72ce30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x100000001, 8)` | Direct copy/assignment of a value |
| 1177 | `0x72ce34` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffff0000ffffffff, 8)` | Bitwise AND |
| 1178 | `0x72ce34` | **INT_OR** | `(unique, 0x1000107e, 8)` | `(register, 0x4040, 8), (const, 0x2ee000000000, 8)` | Bitwise OR |
| 1179 | `0x72ce34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x72ce34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000107e, 8)` | Type cast without changing bit representation |
| 1181 | `0x72ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1182 | `0x72ce3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x72ce3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x72ce3c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x72ce3c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x72ce3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x72ce40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4e20, 4)` | Store value to memory address |
| 1188 | `0x72ce40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x72ce40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x72ce40` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x72ce40` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x72ce40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x72ce44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001086, 8), (const, 0x0, 1)` | Store value to memory address |
| 1194 | `0x72ce44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x72ce44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x72ce44` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x72ce44` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x72ce44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x72ce44` | **CAST** | `(unique, 0x10001086, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1200 | `0x72ce48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1201 | `0x72ce48` | **CBRANCH** | `` | `(ram, 0x72d140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x72ce50` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000108e, 8), (unique, 0x10001096, 8)` | Direct function call |
| 1203 | `0x72ce50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x72ce50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x72ce50` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x72ce50` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x72ce50` | **CAST** | `(unique, 0x1000108e, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 1208 | `0x72ce50` | **CAST** | `(unique, 0x10001096, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1209 | `0x72ce58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1210 | `0x72ce58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x72ce58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x72ce58` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x72ce58` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x72ce64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1215 | `0x72ce68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1216 | `0x72ce6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1217 | `0x72ce70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 1218 | `0x72ce74` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1219 | `0x72ce7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0xa7, 4)` | Signed integer less-than (<) |
| 1220 | `0x72ce7c` | **CBRANCH** | `` | `(ram, 0x72cea0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1221 | `0x72ce80` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1222 | `0x72ce80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x72ce88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1224 | `0x72ce88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x72ce88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x72ce88` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x72ce88` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x72ce98` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x128, 4)` | Direct copy/assignment of a value |
| 1229 | `0x72ce9c` | **BRANCH** | `` | `(ram, 0x72cf98, 1)` | Unconditional jump to target address |
| 1230 | `0x72cea4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x85, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1231 | `0x72cea4` | **CBRANCH** | `` | `(ram, 0x72cec8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1232 | `0x72cea8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1233 | `0x72cea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x72ceb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1235 | `0x72ceb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x72ceb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x72ceb0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x72ceb0` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x72cec0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x129, 4)` | Direct copy/assignment of a value |
| 1240 | `0x72cec4` | **BRANCH** | `` | `(ram, 0x72cf98, 1)` | Unconditional jump to target address |
| 1241 | `0x72cecc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x64, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1242 | `0x72cecc` | **CBRANCH** | `` | `(ram, 0x72cf60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x72ced0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1244 | `0x72ced0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x72ced8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1246 | `0x72ced8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x72ced8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x72ced8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x72ced8` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x72cee8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x12a, 4)` | Direct copy/assignment of a value |
| 1251 | `0x72ceec` | **BRANCH** | `` | `(ram, 0x72cf98, 1)` | Unconditional jump to target address |
| 1252 | `0x72cef0` | **LOAD** | `(unique, 0x10001102, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1253 | `0x72cef0` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x72cef0` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x10000aa9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x72cef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x72cef0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001102, 8)` | Type cast without changing bit representation |
| 1257 | `0x72cef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12a, 4)` | Direct function call |
| 1258 | `0x72cef8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x72cef8` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x72cef8` | **INDIRECT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x72cef8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x72cef8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x72cef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x72cef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x72cef8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x72cef8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x72cef8` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x72cefc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1269 | `0x72cefc` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1270 | `0x72cefc` | **COPY** | `(unique, 0x1000101a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1271 | `0x72cf00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1272 | `0x72cf00` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x72cf00` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x72cf00` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x72cf00` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x72cf00` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10001012, 4), (unique, 0x10001016, 4), (unique, 0x1000101a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x72cf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x72cf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x72cf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x72cf00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x72cf00` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x72cf00` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x72cf00` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x72cf00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x72cf08` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1286 | `0x72cf08` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1287 | `0x72cf0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1288 | `0x72cf0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x72cf10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1290 | `0x72cf18` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1291 | `0x72cf18` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1292 | `0x72cf1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1293 | `0x72cf1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x72cf24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1295 | `0x72cf24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x72cf2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1297 | `0x72cf2c` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x72cf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af1, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x72cf34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 1300 | `0x72cf4c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1301 | `0x72cf50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1302 | `0x72cf50` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x72cf50` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000b09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x72cf50` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000b19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x72cf50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b29, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x72cf54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b41, 8)` | Load value from memory address |
| 1307 | `0x72cf54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1308 | `0x72cf54` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x72cf54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x72cf58` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1311 | `0x72cf58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x72cf5c` | **BRANCH** | `` | `(ram, 0x72d010, 1)` | Unconditional jump to target address |
| 1313 | `0x72cf64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x46, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1314 | `0x72cf64` | **CBRANCH** | `` | `(ram, 0x72cfc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x72cf68` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1316 | `0x72cf68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x72cf70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1318 | `0x72cf70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x72cf70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x72cf70` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x72cf70` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x72cf78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1323 | `0x72cf78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x72cf78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x72cf78` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x72cf78` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x72cf7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1328 | `0x72cf80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1329 | `0x72cf84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1330 | `0x72cf88` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 1331 | `0x72cf88` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1332 | `0x72cf8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x117, 4)` | Integer addition |
| 1333 | `0x72cf98` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x72cf98` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x72cf98` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x72cf98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x72cf98` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x72cf98` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x72cf98` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x72cfa0` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x40a0, 8), (const, 0x34, 4), (registe...` | Direct function call |
| 1341 | `0x72cfa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x72cfa0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x72cfa0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x72cfa0` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x72cfa4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x72cfa4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x72cfa4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x72cfa4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x72cfa4` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x72cfa4` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x72cfa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x72cfb0` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100010ea, 8), (c...` | Direct function call |
| 1353 | `0x72cfb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x72cfb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x72cfb0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x72cfb0` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x72cfb0` | **CAST** | `(unique, 0x100010ea, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1358 | `0x72cfb4` | **BRANCH** | `` | `(ram, 0x72d13c, 1)` | Unconditional jump to target address |
| 1359 | `0x72cfb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1360 | `0x72cfb8` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x72cfb8` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000b69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x72cfb8` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(unique, 0x10000b79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x72cfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b89, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x72cfbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba1, 8)` | Load value from memory address |
| 1365 | `0x72cfbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1366 | `0x72cfbc` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x72cfbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x72cfc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1369 | `0x72cfc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x72cfc4` | **BRANCH** | `` | `(ram, 0x72d02c, 1)` | Unconditional jump to target address |
| 1371 | `0x72cfcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x3d, 4)` | Signed integer less-than (<) |
| 1372 | `0x72cfcc` | **CBRANCH** | `` | `(ram, 0x72d164, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1373 | `0x72cfd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d1e0, 8), (register, 0x4008, 8)` | Direct function call |
| 1374 | `0x72cfd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x72cfd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x72cfd4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x72cfd4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x72cfdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1379 | `0x72cfdc` | **CBRANCH** | `` | `(ram, 0x72d13c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1380 | `0x72cfe0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1381 | `0x72cfe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x72cfe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1383 | `0x72cfe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x72cfe8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x72cfe8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x72cfe8` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x72cff8` | **CALL** | `` | `(ram, 0x31fce0, 8), (unique, 0x100010e2, 8), (const, 0xffffffff, 4), ...` | Direct function call |
| 1388 | `0x72cff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x72cff8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x72cff8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x72cff8` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x72cff8` | **CAST** | `(unique, 0x100010e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1393 | `0x72cffc` | **BRANCH** | `` | `(ram, 0x72cfa4, 1)` | Unconditional jump to target address |
| 1394 | `0x72d004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1395 | `0x72d004` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x72d004` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x72d004` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x10000bd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x72d004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000be1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x72d008` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1400 | `0x72d008` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1401 | `0x72d008` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x72d008` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x72d00c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1404 | `0x72d00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x72d010` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1406 | `0x72d010` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x72d010` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x72d010` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x72d014` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 1410 | `0x72d018` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 1411 | `0x72d01c` | **BRANCH** | `` | `(ram, 0x72d02c, 1)` | Unconditional jump to target address |
| 1412 | `0x72d020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1413 | `0x72d020` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x72d020` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(unique, 0x10000c11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x72d020` | **PTRSUB** | `(unique, 0x10000c31, 8)` | `(unique, 0x10000c21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x72d020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c31, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x72d024` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1418 | `0x72d024` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1419 | `0x72d024` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x72d024` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x72d028` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1422 | `0x72d028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x72d02c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x72d02c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x72d02c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x72d034` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x1000110a, 8), (unique, 0x10001112, 12)...` | Direct function call |
| 1427 | `0x72d034` | **INT_LEFT** | `(VARIABLE, 0x10, 12)` | `(unique, 0x100003a3, 12), (const, 0x40, 4)` | Left bit shift |
| 1428 | `0x72d034` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1429 | `0x72d034` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1430 | `0x72d034` | **PIECE** | `(unique, 0x100003a3, 12)` | `(unique, 0x100003a7, 8), (unique, 0x100003a3, 4)` | Concatenate two values into a larger one |
| 1431 | `0x72d034` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x72d034` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x72d034` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x72d034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x72d034` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x72d034` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x72d034` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x72d034` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1439 | `0x72d034` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1440 | `0x72d034` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1441 | `0x72d034` | **COPY** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1442 | `0x72d034` | **COPY** | `(unique, 0x100003a3, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1443 | `0x72d034` | **PTRSUB** | `(unique, 0x1000110a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1444 | `0x72d034` | **CAST** | `(unique, 0x10001112, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 1445 | `0x72d038` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1446 | `0x72d038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x72d03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x72d048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1449 | `0x72d048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x72d050` | **CALL** | `` | `(ram, 0x3260b0, 8), (unique, 0x23700, 8), (unique, 0x1000111e, 8), (c...` | Direct function call |
| 1451 | `0x72d050` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x72d050` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x72d050` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x72d050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x72d050` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x72d050` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x72d050` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x72d050` | **CAST** | `(unique, 0x1000111e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1459 | `0x72d054` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1460 | `0x72d054` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x72d054` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(unique, 0x10000c79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x72d054` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(unique, 0x10000c89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x72d054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c99, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x72d058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x72d05c` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1466 | `0x72d05c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x72d05c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x72d05c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x72d05c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x72d05c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x72d05c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x72d05c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x72d060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1474 | `0x72d060` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x72d060` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0x10000cb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x72d060` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x10000cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x72d060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x72d068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x72d06c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1480 | `0x72d06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x72d070` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 1482 | `0x72d078` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1483 | `0x72d078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x72d080` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 1485 | `0x72d088` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1486 | `0x72d088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x72d090` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 1488 | `0x72d09c` | **CALL** | `` | `(ram, 0x32d700, 8), (unique, 0x23700, 8), (const, 0x3f000000, 4)` | Direct function call |
| 1489 | `0x72d09c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x72d09c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x72d09c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x72d09c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x72d09c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x72d09c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x72d09c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x72d0a4` | **PIECE** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff98, 1)` | Concatenate two values into a larger one |
| 1497 | `0x72d0a4` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1498 | `0x72d0a4` | **COPY** | `(stack, 0xffffffffffffff99, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1499 | `0x72d0a8` | **COPY** | `(stack, 0xffffffffffffff9b, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 1500 | `0x72d0ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1501 | `0x72d0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x72d0b0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1503 | `0x72d0b0` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x72d0b0` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(unique, 0x10000d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x72d0b0` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(unique, 0x10000d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x72d0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d39, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x72d0b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001126, 8)` | Direct function call |
| 1508 | `0x72d0b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x72d0b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x72d0b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x72d0b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x72d0b4` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x72d0b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x72d0b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x72d0b4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x72d0b4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x72d0b4` | **CAST** | `(unique, 0x10001126, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1518 | `0x72d0cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x72d0e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (unique, 0x23700, 8), (unique, 0x10000459, 8), (r...` | Direct function call |
| 1520 | `0x72d0e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x72d0e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x72d0e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x72d0e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x72d0e4` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x72d0e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x72d0e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x72d0e4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x72d0e4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x72d0e4` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x72d0e4` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(const, 0x0, 8), (const, 0xd9caa8, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x72d0ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1532 | `0x72d0ec` | **CBRANCH** | `` | `(ram, 0x72d110, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1533 | `0x72d0f0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1534 | `0x72d0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x72d100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x72d10c` | **CALL** | `` | `(ram, 0x330300, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 1537 | `0x72d10c` | **INT_ZEXT** | `(register, 0x4028, 2)` | `(ram, 0xd18378, 1)` | Zero-extend integer to a larger bit-width |
| 1538 | `0x72d10c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x72d10c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x72d10c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x72d10c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x72d10c` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x72d10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x72d10c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x72d10c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x72d10c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x72d10c` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x72d10c` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x72d10c` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x72d10c` | **PTRSUB** | `(unique, 0x1000112e, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1551 | `0x72d110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1552 | `0x72d110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x72d110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x72d110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x72d110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x72d110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x72d110` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x72d110` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x72d110` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x72d110` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x72d110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x72d11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1563 | `0x72d11c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x72d11c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x72d11c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x72d11c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x72d11c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x72d120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1569 | `0x72d120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x72d124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x72d128` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x6c, 4), (const, 0...` | Direct function call |
| 1572 | `0x72d128` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x72d128` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x72d128` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x72d128` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x72d128` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x72d128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x72d128` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x72d128` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x72d128` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x72d12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x72d130` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1583 | `0x72d130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x72d130` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x72d130` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x72d130` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x72d130` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x72d130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x72d130` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x72d130` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x72d130` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x72d134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x72d138` | **CALL** | `` | `(ram, 0x325920, 8), (unique, 0x23700, 8)` | Direct function call |
| 1594 | `0x72d138` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x72d138` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x72d138` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x72d138` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x72d138` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x72d138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x72d138` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x72d138` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x72d138` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x72d13c` | **LOAD** | `(unique, 0x10001136, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1604 | `0x72d13c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x72d13c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x72d13c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x72d13c` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x72d13c` | **PTRSUB** | `(unique, 0x10000da1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x72d13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000da1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x72d13c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001136, 8)` | Type cast without changing bit representation |
| 1611 | `0x72d140` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1612 | `0x72d140` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1613 | `0x72d140` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1614 | `0x72d140` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1615 | `0x72d140` | **COPY** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1)` | Direct copy/assignment of a value |
| 1616 | `0x72d140` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1617 | `0x72d140` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1618 | `0x72d140` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1619 | `0x72d140` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1620 | `0x72d160` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000113e, 8)` | Return from current function |
| 1621 | `0x72d160` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1622 | `0x72d160` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1623 | `0x72d160` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1624 | `0x72d160` | **COPY** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1)` | Direct copy/assignment of a value |
| 1625 | `0x72d160` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1626 | `0x72d160` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1627 | `0x72d160` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1628 | `0x72d160` | **COPY** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1)` | Direct copy/assignment of a value |
| 1629 | `0x72d160` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000103e, 8)` | Return from current function |
| 1630 | `0x72d160` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1631 | `0x72d160` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1632 | `0x72d160` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1633 | `0x72d160` | **COPY** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1)` | Direct copy/assignment of a value |
| 1634 | `0x72d160` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000109e, 8)` | Return from current function |
| 1635 | `0x72d160` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1636 | `0x72d160` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1637 | `0x72d160` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1638 | `0x72d160` | **COPY** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1)` | Direct copy/assignment of a value |
| 1639 | `0x72d160` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100010a6, 8)` | Return from current function |
| 1640 | `0x72d160` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1641 | `0x72d160` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1642 | `0x72d160` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1643 | `0x72d160` | **COPY** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1)` | Direct copy/assignment of a value |
| 1644 | `0x72d160` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000104e, 8)` | Return from current function |
| 1645 | `0x72d160` | **CAST** | `(unique, 0x1000103e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1646 | `0x72d160` | **CAST** | `(unique, 0x1000104e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1647 | `0x72d160` | **CAST** | `(unique, 0x1000109e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1648 | `0x72d160` | **CAST** | `(unique, 0x100010a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1649 | `0x72d160` | **CAST** | `(unique, 0x1000113e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1650 | `0x72d168` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x29, 4)` | Signed integer less-than (<) |
| 1651 | `0x72d168` | **CBRANCH** | `` | `(ram, 0x72ce04, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colModelB | (register, 0x4000, 8) | ? | — | 1671 | 1693 | 22 |
| this_01 | (register, 0x4000, 8) | ? | — | 1982 | 12777 | 10795 |
| this_01 | (register, 0x4000, 8) | ? | — | 1825 | 5323 | 3498 |
| this_01 | (register, 0x4000, 8) | ? | — | 1870 | 5323 | 3453 |
| this_01 | (register, 0x4000, 8) | ? | — | 1898 | 5323 | 3425 |
| this_01 | (register, 0x4000, 8) | ? | — | 1926 | 5323 | 3397 |
| this_01 | (register, 0x40a0, 8) | ? | — | 5322 | 12778 | 7456 |
| this_01 | (register, 0x40a0, 8) | ? | — | 1839 | 5323 | 3484 |
| animID | (unique, 0x22f00, 4) | ? | — | 1949 | 9891 | 7942 |
| animID | (register, 0x4010, 4) | ? | — | 1839 | 9891 | 8052 |
| animID | (register, 0x4010, 4) | ? | — | 9891 | 9894 | 3 |
| animID | (register, 0x4010, 4) | ? | — | 9891 | 9893 | 2 |
| animID | (register, 0x4010, 4) | ? | — | 9891 | 9892 | 1 |
| Phrase | (register, 0x4008, 2) | ? | — | 1334 | 11740 | 10406 |
| Phrase | (register, 0x4008, 2) | ? | — | 11737 | 11740 | 3 |
| Phrase | (register, 0x4008, 2) | ? | — | 11738 | 11740 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 11739 | 11740 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 274 | 12703 | 12429 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2093 | 12759 | 10666 |
| pCVar10 | (unique, 0x10000de5, 8) | ? | — | 2029 | 12568 | 10539 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 40 | 12260 | 12220 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2208 | 12352 | 10144 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2066 | 12341 | 10275 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2028 | 12568 | 10540 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 546 | 12568 | 12022 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 619 | 12324 | 11705 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 727 | 728 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1368 | 1369 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1398 | 12415 | 11017 |
| this | (register, 0x4000, 8) | ? | — | 688 | 12553 | 11865 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 4196 | 12464 | 8268 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1413 | 4196 | 2783 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1425 | 4196 | 2771 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1776 | 4196 | 2420 |
| this_00 | (register, 0x4000, 8) | ? | — | 781 | 12775 | 11994 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 5331 | 12481 | 7150 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 5331 | 5332 | 1 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 1979 | 5331 | 3352 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 1820 | 5332 | 3512 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 1865 | 5332 | 3467 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 1893 | 5332 | 3439 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 1921 | 5332 | 3411 |
| pCVar18 | (register, 0x40b0, 8) | ? | — | 778 | 12330 | 11552 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 851 | 12387 | 11536 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 931 | 12435 | 11504 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1117 | 12374 | 11257 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1197 | 12396 | 11199 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 2284 | 12512 | 10228 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 2304 | 12502 | 10198 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 2340 | 12491 | 10151 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 2361 | 12479 | 10118 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1587 | 12534 | 10947 |
| pCVar17 | (register, 0x40b0, 8) | ? | — | 1669 | 1693 | 24 |
| pPed | (register, 0x4008, 8) | ? | — | 409 | 12772 | 12363 |
| fVar20 | (unique, 0x10000fd2, 4) | ? | — | 9671 | 12729 | 3058 |
| fVar20 | (unique, 0x10000fd6, 4) | ? | — | 9671 | 12730 | 3059 |
| fVar20 | (unique, 0x10000fda, 4) | ? | — | 9671 | 12731 | 3060 |
| fVar20 | (unique, 0x10000fde, 4) | ? | — | 9671 | 12732 | 3061 |
| fVar20 | (unique, 0x10000ff2, 4) | ? | — | 9690 | 12737 | 3047 |
| fVar20 | (unique, 0x10000ff6, 4) | ? | — | 9690 | 12738 | 3048 |
| fVar20 | (unique, 0x10000ffa, 4) | ? | — | 9690 | 12739 | 3049 |
| fVar20 | (unique, 0x10000ffe, 4) | ? | — | 9690 | 12740 | 3050 |
| fVar20 | (register, 0x5000, 4) | ? | — | 927 | 9690 | 8763 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2244 | 9690 | 7446 |
| fVar20 | (register, 0x5000, 4) | ? | — | 865 | 12738 | 11873 |
| fVar20 | (register, 0x5000, 4) | ? | — | 927 | 929 | 2 |
| fVar20 | (register, 0x5000, 4) | ? | — | 929 | 1021 | 92 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1193 | 9671 | 8478 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2272 | 9671 | 7399 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1131 | 12730 | 11599 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1193 | 1195 | 2 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1195 | 1230 | 35 |
| fVar20 | (register, 0x5020, 4) | ? | — | 110 | 128 | 18 |
| fVar19 | (unique, 0x48f00, 4) | ? | — | 1570 | 1742 | 172 |
| fVar19 | (unique, 0x10000df6, 4) | ? | — | 821 | 12572 | 11751 |
| fVar19 | (unique, 0x10001012, 4) | ? | — | 9776 | 12745 | 2969 |
| fVar19 | (unique, 0x10001016, 4) | ? | — | 9776 | 12746 | 2970 |
| fVar19 | (unique, 0x1000101a, 4) | ? | — | 9776 | 12747 | 2971 |
| fVar19 | (register, 0x5000, 4) | ? | — | 104 | 133 | 29 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1455 | 9776 | 8321 |
| fVar19 | (register, 0x5140, 4) | ? | — | 9540 | 12572 | 3032 |
| fVar19 | (register, 0x5140, 4) | ? | — | 373 | 12572 | 12199 |
| fVar19 | (register, 0x5140, 4) | ? | — | 2036 | 9540 | 7504 |
| bVar14 | (unique, 0x24300, 1) | ? | — | 12239 | 12241 | 2 |
| bVar14 | (register, 0x4040, 1) | ? | — | 2176 | 12241 | 10065 |
| bVar14 | (register, 0x4040, 1) | ? | — | 156 | 12240 | 12084 |
| bVar14 | (register, 0x4040, 1) | ? | — | 12240 | 12242 | 2 |
| pCVar13 | (register, 0x4018, 8) | ? | — | 466 | 12773 | 12307 |
| pCVar13 | (register, 0x4098, 8) | ? | — | 2095 | 12766 | 10671 |
| uVar16 | (register, 0x4040, 8) | ? | — | 2126 | 5100 | 2974 |
| uVar16 | (register, 0x4040, 8) | ? | — | 2124 | 5100 | 2976 |
| uVar16 | (register, 0x4040, 8) | ? | — | 2143 | 5100 | 2957 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1485 | 12782 | 11297 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 86 | 12623 | 12537 |
| in_s5 | (unique, 0x10000df2, 4) | ? | — | 8131 | 12571 | 4440 |
| in_s5 | (unique, 0x10000f95, 4) | ? | — | 8119 | 12652 | 4533 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8182 | 12720 | 4538 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 2298 | 8182 | 5884 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 2333 | 8182 | 5849 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 2354 | 8182 | 5828 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8182 | 8185 | 3 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8155 | 8185 | 30 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8154 | 8185 | 31 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8153 | 8185 | 32 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8153 | 8187 | 34 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8152 | 8187 | 35 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8140 | 8187 | 47 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8140 | 8189 | 49 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8139 | 8189 | 50 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8138 | 8189 | 51 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8138 | 8192 | 54 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8137 | 8192 | 55 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8136 | 8192 | 56 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8135 | 8136 | 1 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8134 | 8135 | 1 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8134 | 8196 | 62 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8133 | 8196 | 63 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8133 | 8198 | 65 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8132 | 8198 | 66 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8131 | 8198 | 67 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8194 | 12571 | 4377 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8130 | 12571 | 4441 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8129 | 8194 | 65 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8128 | 8194 | 66 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8127 | 8194 | 67 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8126 | 8194 | 68 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8125 | 8194 | 69 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8124 | 8126 | 2 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8124 | 8197 | 73 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8120 | 8197 | 77 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8119 | 8197 | 78 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8203 | 12652 | 4449 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8118 | 12652 | 4534 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8117 | 12652 | 4535 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8116 | 8118 | 2 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8116 | 8203 | 87 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8115 | 12652 | 4537 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8114 | 8115 | 1 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8114 | 8203 | 89 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8113 | 8202 | 89 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8113 | 8204 | 91 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8111 | 8204 | 93 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 8111 | 8204 | 93 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 2333 | 8183 | 5850 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 2318 | 8183 | 5865 |
| in_s5 | (register, 0x50a0, 4) | ? | — | 2375 | 8183 | 5808 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2323 | 9874 | 7551 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2306 | 9874 | 7568 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2363 | 9874 | 7511 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7237 | 12722 | 5485 |
| fVar22 | (register, 0x5060, 4) | ? | — | 2286 | 7237 | 4951 |
| fVar22 | (register, 0x5060, 4) | ? | — | 2323 | 7237 | 4914 |
| fVar22 | (register, 0x5060, 4) | ? | — | 2342 | 7237 | 4895 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7237 | 7239 | 2 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7210 | 7239 | 29 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7209 | 7239 | 30 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7208 | 7239 | 31 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7208 | 7241 | 33 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7207 | 7241 | 34 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7195 | 7241 | 46 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7195 | 7243 | 48 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7194 | 7243 | 49 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7193 | 7243 | 50 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7193 | 7246 | 53 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7192 | 7246 | 54 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7191 | 7246 | 55 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7190 | 7191 | 1 |
| fVar22 | (register, 0x5060, 4) | ? | — | 1187 | 7190 | 6003 |
| fVar21 | (unique, 0x10000fe2, 4) | ? | — | 9678 | 12733 | 3055 |
| fVar21 | (unique, 0x10000fe6, 4) | ? | — | 9678 | 12734 | 3056 |
| fVar21 | (unique, 0x10000fea, 4) | ? | — | 9678 | 12735 | 3057 |
| fVar21 | (unique, 0x10000fee, 4) | ? | — | 9678 | 12736 | 3058 |
| fVar21 | (unique, 0x10001002, 4) | ? | — | 9697 | 12741 | 3044 |
| fVar21 | (unique, 0x10001006, 4) | ? | — | 9697 | 12742 | 3045 |
| fVar21 | (unique, 0x1000100a, 4) | ? | — | 9697 | 12743 | 3046 |
| fVar21 | (unique, 0x1000100e, 4) | ? | — | 9697 | 12744 | 3047 |
| fVar21 | (register, 0x5000, 4) | ? | — | 957 | 11747 | 10790 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1230 | 9716 | 8486 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1221 | 9716 | 8495 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2022 | 9716 | 7694 |
| fVar21 | (register, 0x5020, 4) | ? | — | 927 | 9697 | 8770 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2249 | 9697 | 7448 |
| fVar21 | (register, 0x5020, 4) | ? | — | 871 | 12742 | 11871 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1193 | 9678 | 8485 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2277 | 9678 | 7401 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1137 | 12734 | 11597 |
| fVar21 | (register, 0x5040, 4) | ? | — | 116 | 135 | 19 |
| fVar21 | (register, 0x5120, 4) | ? | — | 1021 | 11747 | 10726 |
| fVar21 | (register, 0x5120, 4) | ? | — | 1051 | 11747 | 10696 |
| in_s4 | (unique, 0x10000dee, 4) | ? | — | 7666 | 12570 | 4904 |
| in_s4 | (unique, 0x10000f91, 4) | ? | — | 7654 | 12651 | 4997 |
| in_s4 | (register, 0x5020, 4) | ? | — | 2328 | 9878 | 7550 |
| in_s4 | (register, 0x5020, 4) | ? | — | 2312 | 9878 | 7566 |
| in_s4 | (register, 0x5020, 4) | ? | — | 2369 | 9878 | 7509 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7717 | 12721 | 5004 |
| in_s4 | (register, 0x5080, 4) | ? | — | 2292 | 7717 | 5425 |
| in_s4 | (register, 0x5080, 4) | ? | — | 2328 | 7717 | 5389 |
| in_s4 | (register, 0x5080, 4) | ? | — | 2348 | 7717 | 5369 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7717 | 7719 | 2 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7690 | 7719 | 29 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7689 | 7719 | 30 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7688 | 7719 | 31 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7688 | 7721 | 33 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7687 | 7721 | 34 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7675 | 7721 | 46 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7675 | 7723 | 48 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7674 | 7723 | 49 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7673 | 7723 | 50 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7673 | 7726 | 53 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7672 | 7726 | 54 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7671 | 7726 | 55 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7670 | 7671 | 1 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7669 | 7670 | 1 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7669 | 7730 | 61 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7668 | 7730 | 62 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7668 | 7732 | 64 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7667 | 7732 | 65 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7666 | 7732 | 66 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7728 | 12570 | 4842 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7665 | 12570 | 4905 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7664 | 7728 | 64 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7663 | 7728 | 65 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7662 | 7728 | 66 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7661 | 7728 | 67 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7660 | 7728 | 68 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7659 | 7661 | 2 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7659 | 7731 | 72 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7655 | 7731 | 76 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7654 | 7731 | 77 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7737 | 12651 | 4914 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7653 | 12651 | 4998 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7652 | 12651 | 4999 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7651 | 7653 | 2 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7651 | 7737 | 86 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7650 | 12651 | 5001 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7649 | 7650 | 1 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7649 | 7737 | 88 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7648 | 7736 | 88 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7648 | 7738 | 90 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7646 | 7738 | 92 |
| in_s4 | (register, 0x5080, 4) | ? | — | 7646 | 7738 | 92 |
| vecOffset | (VARIABLE, 0x0, 12) | ? | — | 1557 | 2558 | 1001 |
| CStack_f0 | (unique, 0x10000dfa, 4) | ? | — | 10242 | 12573 | 2331 |
| CStack_f0 | (unique, 0x10000f99, 4) | ? | — | 10230 | 12653 | 2423 |
| CStack_f0 | (register, 0x5000, 4) | ? | — | 1607 | 10270 | 8663 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10222 | 10313 | 91 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10222 | 10313 | 91 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10224 | 10313 | 89 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10227 | 10312 | 85 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10227 | 10229 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10229 | 12653 | 2424 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10224 | 10311 | 87 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10225 | 10312 | 87 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10312 | 12653 | 2341 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10225 | 10226 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10226 | 12653 | 2427 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10235 | 10306 | 71 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10235 | 10237 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10237 | 10303 | 66 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10238 | 10303 | 65 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10239 | 10303 | 64 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10240 | 10303 | 63 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10241 | 12573 | 2332 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10236 | 10303 | 67 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10303 | 12573 | 2270 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10242 | 10307 | 65 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10243 | 10307 | 64 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10244 | 10307 | 63 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10244 | 10305 | 61 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10245 | 10305 | 60 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10230 | 10306 | 76 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10231 | 10306 | 75 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10228 | 12653 | 2425 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10245 | 10246 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10246 | 10247 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10247 | 10301 | 54 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10248 | 10301 | 53 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10249 | 10301 | 52 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10249 | 10298 | 49 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10250 | 10298 | 48 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10251 | 10298 | 47 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10251 | 10296 | 45 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10263 | 10296 | 33 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10264 | 10296 | 32 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10264 | 10294 | 30 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10265 | 10294 | 29 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10266 | 10294 | 28 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10267 | 10294 | 27 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10267 | 10268 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10268 | 10269 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1607 | 10269 | 8662 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10270 | 10271 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10271 | 10272 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10272 | 10292 | 20 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10273 | 10292 | 19 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10274 | 10292 | 18 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10274 | 10275 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10275 | 10276 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10276 | 10276 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 2146 | 9524 | 7378 |
| uVar1 | (unique, 0x100002db, 4) | ? | — | 231 | 9524 | 9293 |
| uVar1 | (unique, 0x10000fce, 4) | ? | — | 9524 | 12728 | 3204 |
| CStack_a0 | (stack, 0xffffffffffffff98, 2) | ? | — | 10547 | 12725 | 2178 |
| CStack_a0 | (stack, 0xffffffffffffff98, 2) | ? | — | 10547 | 10548 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff98, 2) | ? | — | 10548 | 10568 | 20 |
| CStack_a0 | (stack, 0xffffffffffffff98, 2) | ? | — | 10549 | 10568 | 19 |
| CStack_a0 | (stack, 0xffffffffffffff98, 2) | ? | — | 10550 | 10568 | 18 |
| CStack_a0 | (stack, 0xffffffffffffff98, 2) | ? | — | 10550 | 10551 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff98, 2) | ? | — | 10551 | 10552 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff98, 2) | ? | — | 10552 | 10552 | 0 |
| iVar7 | (register, 0x4000, 4) | ? | — | 50 | 56 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 260 | 266 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 2053 | 2059 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 356 | 362 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 556 | 562 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 576 | 582 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 970 | 976 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1064 | 1070 | 6 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1289 | 1313 | 24 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1805 | 2003 | 198 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 78 | 2205 | 2127 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 2083 | 2122 | 39 |
| bVar6 | (register, 0x4000, 1) | ? | — | 409 | 412 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1973 | 1976 | 3 |
| uVar9 | (unique, 0x10000fa5, 4) | ? | — | 223 | 12749 | 12526 |
| uVar9 | (unique, 0x1000102e, 4) | ? | — | 12656 | 12752 | 96 |
| uVar9 | (unique, 0x10001032, 4) | ? | — | 12656 | 12753 | 97 |
| uVar9 | (unique, 0x10001036, 4) | ? | — | 12656 | 12754 | 98 |
| uVar9 | (unique, 0x1000103a, 4) | ? | — | 12656 | 12755 | 99 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2218 | 2221 | 3 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2076 | 2078 | 2 |
| uVar9 | (register, 0x4000, 4) | ? | — | 415 | 430 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 462 | 476 | 14 |
| uVar9 | (register, 0x4000, 4) | ? | — | 629 | 631 | 2 |
| uVar9 | (register, 0x4000, 4) | ? | — | 688 | 4115 | 3427 |
| uVar9 | (register, 0x4000, 4) | ? | — | 731 | 746 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1259 | 1267 | 8 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1780 | 1788 | 8 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1929 | 1930 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 167 | 2157 | 1990 |
| iVar8 | (register, 0x4000, 4) | ? | — | 2187 | 2189 | 2 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1693 | 1704 | 11 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 690 | 714 | 24 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 204 | 12660 | 12456 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 202 | 12660 | 12458 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 2165 | 12660 | 10495 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 2195 | 12660 | 10465 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 2171 | 12660 | 10489 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2200 | 12238 | 10038 |
| bVar5 | (register, 0x4000, 1) | ? | — | 379 | 382 | 3 |
| auVar4 | (unique, 0x100003a3, 12) | ? | — | 2552 | 9945 | 7393 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGangHassleVehicle * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| colModelB | CColModel * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar11 | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |
| pCVar11 | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| this | CTaskGangHassleVehicle * | (register, 0x4000, 8) |
| pCVar12 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar12 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar12 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar12 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleShakeFist * | (register, 0x4000, 8) |
| pCVar15 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | 0x72cfa4 | CAST@0x72cfb0 |
| this_01 | (register, 0x40a0, 8) | 0x72cf98 | CALL@0x72cfa0, MULTIEQUAL@0x72cfa4 |
| animID | (register, 0x4010, 4) | 0x72cf98 | CALL@0x72cfa0 |
| Phrase | (register, 0x4008, 2) | 0x72ccf4 | CALL@0x72cd08 |
| pCVar10 | (unique, 0x10000de5, 8) | 0x72c960 | INT_EQUAL@0x72c960, PTRSUB@0x72c964 |
| pCVar12 | (register, 0x4000, 8) | 0x72cf00 | PTRSUB@0x72cf00, PTRSUB@0x72cf0c |
| pCVar18 | (register, 0x40a8, 8) | 0x72cfa4 | PTRSUB@0x72cfa4 |
| pCVar18 | (register, 0x40a8, 8) | 0x72cf98 | MULTIEQUAL@0x72cfa4 |
| fVar20 | (register, 0x5000, 4) | 0x72cda4 | CALL@0x72cdac |
| fVar20 | (register, 0x5000, 4) | 0x72cc4c | CALL@0x72cc54 |
| fVar19 | (unique, 0x10000df6, 4) | 0x72c960 | FLOAT_LESSEQUAL@0x72ce00, FLOAT_LESSEQUAL@0x72ca84, FLOAT_LESS@0x72cbb0, FLOAT_LESS@0x7... |
| fVar19 | (register, 0x5100, 4) | 0x72cf00 | FLOAT_LESSEQUAL@0x72cf08, FLOAT_LESS@0x72cf18 |
| fVar19 | (register, 0x5140, 4) | 0x72c95c | MULTIEQUAL@0x72c960 |
| bVar14 | (register, 0x4040, 1) | 0x72c7a0 | INT_EQUAL@0x72c7a0 |
| bVar14 | (register, 0x4040, 1) | 0x72c72c | INT_EQUAL@0x72c72c |
| uVar16 | (register, 0x4040, 8) | 0x72ce34 | INT_AND@0x72ce34 |
| in_s5 | (unique, 0x10000df2, 4) | 0x72c960 | INDIRECT@0x72c96c |
| in_s5 | (unique, 0x10000f95, 4) | 0x72c768 | INDIRECT@0x72cac8, MULTIEQUAL@0x72c848, MULTIEQUAL@0x72c848, MULTIEQUAL@0x72c848 |
| in_s5 | (register, 0x50a0, 4) | 0x72d02c | COPY@0x72d034 |
| in_s5 | (register, 0x50a0, 4) | 0x72cf00 | MULTIEQUAL@0x72d02c |
| in_s5 | (register, 0x50a0, 4) | 0x72cd60 | INDIRECT@0x72cd68 |
| in_s5 | (register, 0x50a0, 4) | 0x72cd0c | INDIRECT@0x72cd2c |
| in_s5 | (register, 0x50a0, 4) | 0x72cc7c | INDIRECT@0x72cc9c |
| in_s5 | (register, 0x50a0, 4) | 0x72c9f8 | INDIRECT@0x72cb90 |
| in_s5 | (register, 0x50a0, 4) | 0x72c990 | INDIRECT@0x72c9c0, MULTIEQUAL@0x72c9f8 |
| in_s5 | (register, 0x50a0, 4) | 0x72c95c | MULTIEQUAL@0x72c960 |
| in_s5 | (register, 0x50a0, 4) | 0x72c848 | INDIRECT@0x72c854 |
| in_s5 | (register, 0x50a0, 4) | 0x72c7a4 | MULTIEQUAL@0x72c768 |
| in_s5 | (register, 0x50a0, 4) | 0x72c72c | INDIRECT@0x72c738, MULTIEQUAL@0x72c7a4 |
| in_s5 | (register, 0x50a0, 4) | 0x72c7a0 | MULTIEQUAL@0x72c7a4, INDIRECT@0x72c824 |
| in_s5 | (register, 0x50a0, 4) | 0x72c6c8 | INDIRECT@0x72c790, MULTIEQUAL@0x72c72c, MULTIEQUAL@0x72c7a0 |
| in_s5 | (register, 0x50a0, 4) | 0x72d010 | FLOAT_NEG@0x72d018 |
| fVar22 | (register, 0x5000, 4) | 0x72d010 | FLOAT_NEG@0x72d010 |
| fVar22 | (register, 0x5060, 4) | 0x72d02c | COPY@0x72d034 |
| fVar22 | (register, 0x5060, 4) | 0x72cf00 | MULTIEQUAL@0x72d02c |
| fVar22 | (register, 0x5060, 4) | 0x72cd60 | INDIRECT@0x72cd68 |
| fVar22 | (register, 0x5060, 4) | 0x72cd0c | INDIRECT@0x72cd2c |
| fVar22 | (register, 0x5060, 4) | 0x72cc7c | INDIRECT@0x72cc9c |
| fVar21 | (register, 0x5000, 4) | 0x72cc7c | FLOAT_SUB@0x72cc84 |
| fVar21 | (register, 0x5020, 4) | 0x72cda4 | CALL@0x72cdac |
| fVar21 | (register, 0x5020, 4) | 0x72cc4c | CALL@0x72cc54 |
| fVar21 | (register, 0x5120, 4) | 0x72cddc | FLOAT_SUB@0x72ce14 |
| in_s4 | (unique, 0x10000dee, 4) | 0x72c960 | INDIRECT@0x72c96c |
| in_s4 | (unique, 0x10000f91, 4) | 0x72c768 | INDIRECT@0x72cac8, MULTIEQUAL@0x72c848, MULTIEQUAL@0x72c848, MULTIEQUAL@0x72c848 |
| in_s4 | (register, 0x5020, 4) | 0x72d010 | FLOAT_NEG@0x72d014 |
| in_s4 | (register, 0x5080, 4) | 0x72d02c | COPY@0x72d034 |
| in_s4 | (register, 0x5080, 4) | 0x72cf00 | MULTIEQUAL@0x72d02c |
| in_s4 | (register, 0x5080, 4) | 0x72cd60 | INDIRECT@0x72cd68 |
| in_s4 | (register, 0x5080, 4) | 0x72cd0c | INDIRECT@0x72cd2c |
| in_s4 | (register, 0x5080, 4) | 0x72cc7c | INDIRECT@0x72cc9c |
| in_s4 | (register, 0x5080, 4) | 0x72c9f8 | INDIRECT@0x72cb90 |
| in_s4 | (register, 0x5080, 4) | 0x72c990 | INDIRECT@0x72c9c0, MULTIEQUAL@0x72c9f8 |
| in_s4 | (register, 0x5080, 4) | 0x72c95c | MULTIEQUAL@0x72c960 |
| in_s4 | (register, 0x5080, 4) | 0x72c848 | INDIRECT@0x72c854 |
| in_s4 | (register, 0x5080, 4) | 0x72c7a4 | MULTIEQUAL@0x72c768 |
| in_s4 | (register, 0x5080, 4) | 0x72c72c | INDIRECT@0x72c738, MULTIEQUAL@0x72c7a4 |
| in_s4 | (register, 0x5080, 4) | 0x72c7a0 | MULTIEQUAL@0x72c7a4, INDIRECT@0x72c824 |
| in_s4 | (register, 0x5080, 4) | 0x72c6c8 | INDIRECT@0x72c790, MULTIEQUAL@0x72c72c, MULTIEQUAL@0x72c7a0 |
| CStack_f0 | (unique, 0x10000dfa, 4) | 0x72c960 | INDIRECT@0x72c96c |
| CStack_f0 | (unique, 0x10000f99, 4) | 0x72c768 | INDIRECT@0x72cac8, MULTIEQUAL@0x72c848, MULTIEQUAL@0x72c848, MULTIEQUAL@0x72c848 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72c6c8 | INDIRECT@0x72c790, MULTIEQUAL@0x72c72c, MULTIEQUAL@0x72c7a0 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72c72c | INDIRECT@0x72c738, MULTIEQUAL@0x72c7a4 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72c7a0 | MULTIEQUAL@0x72c7a4, INDIRECT@0x72c824 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72c7a4 | MULTIEQUAL@0x72c768 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72c848 | INDIRECT@0x72c854 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72c95c | MULTIEQUAL@0x72c960 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72c990 | INDIRECT@0x72c9c0, MULTIEQUAL@0x72c9f8 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72c9f8 | INDIRECT@0x72cb90 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72cc7c | INDIRECT@0x72cc9c |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72cd0c | INDIRECT@0x72cd2c |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72cd60 | INDIRECT@0x72cd68 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72cf00 | INDIRECT@0x72d034 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x72d110 | INDIRECT@0x72d128 |
| uVar1 | (unique, 0x100002db, 4) | 0x72c7c0 | INT_ADD@0x72c7c4 |
| CStack_a0 | (stack, 0xffffffffffffff98, 2) | 0x72d110 | INDIRECT@0x72d128 |
| uVar9 | (unique, 0x10000fa5, 4) | 0x72c768 | COPY@0x72c768, STORE@0x72c788, COPY@0x72c78c, INT_LESSEQUAL@0x72c7cc |
| uVar2 | (unique, 0x4a100, 1) | 0x72c768 | INT_NOTEQUAL@0x72c768 |

### SSA Def-Use Graph

Nodes: 351 | Edges: 963

## Decompiler AST

Nodes: 3433 | Edges: 3432

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72c67c | — |
| block_1 | BlockNode | B1 | 0x72c6ac | — |
| block_2 | BlockNode | B2 | 0x72c6c0 | — |
| block_3 | BlockNode | B3 | 0x72cb40 | — |
| block_4 | BlockNode | B4 | 0x72d140 | — |
| block_5 | BlockNode | B5 | 0x72c6c8 | — |
| block_6 | BlockNode | B6 | 0x72c6f4 | — |
| block_7 | BlockNode | B7 | 0x72c700 | — |
| block_8 | BlockNode | B8 | 0x72c790 | — |
| block_9 | BlockNode | B9 | 0x72c724 | — |
| block_10 | BlockNode | B10 | 0x72c72c | — |
| block_11 | BlockNode | B11 | 0x72c730 | — |
| block_12 | BlockNode | B12 | 0x72cb68 | — |
| block_13 | BlockNode | B13 | 0x72c758 | — |
| block_14 | BlockNode | B14 | 0x72c7a0 | — |
| block_15 | BlockNode | B15 | 0x72c7a4 | — |
| block_16 | BlockNode | B16 | 0x72c81c | — |
| block_17 | BlockNode | B17 | 0x72c768 | — |
| block_18 | BlockNode | B18 | 0x72c76c | — |
| block_19 | BlockNode | B19 | 0x72c7b0 | — |
| block_20 | BlockNode | B20 | 0x72c774 | — |
| block_21 | BlockNode | B21 | 0x72c7c0 | — |
| block_22 | BlockNode | B22 | 0x72c7d0 | — |
| block_23 | BlockNode | B23 | 0x72c7d8 | — |
| block_24 | BlockNode | B24 | 0x72c7f0 | — |
| block_25 | BlockNode | B25 | 0x72c838 | — |
| block_26 | BlockNode | B26 | 0x72c840 | — |
| block_27 | BlockNode | B27 | 0x72cab4 | — |
| block_28 | BlockNode | B28 | 0x72cabc | — |
| block_29 | BlockNode | B29 | 0x72cad4 | — |
| block_30 | BlockNode | B30 | 0x72caf4 | — |
| block_31 | BlockNode | B31 | 0x72ce30 | — |
| block_32 | BlockNode | B32 | 0x72cb38 | — |
| block_33 | BlockNode | B33 | 0x72ce34 | — |
| block_34 | BlockNode | B34 | 0x72ce4c | — |
| block_35 | BlockNode | B35 | 0x72d140 | — |
| block_36 | BlockNode | B36 | 0x72c848 | — |
| block_37 | BlockNode | B37 | 0x72c94c | — |
| block_38 | BlockNode | B38 | 0x72c860 | — |
| block_39 | BlockNode | B39 | 0x72c874 | — |
| block_40 | BlockNode | B40 | 0x72c880 | — |
| block_41 | BlockNode | B41 | 0x72c898 | — |
| block_42 | BlockNode | B42 | 0x72c8c8 | — |
| block_43 | BlockNode | B43 | 0x72c95c | — |
| block_44 | BlockNode | B44 | 0x72c8d8 | — |
| block_45 | BlockNode | B45 | 0x72c960 | — |
| block_46 | BlockNode | B46 | 0x72c964 | — |
| block_47 | BlockNode | B47 | 0x72c978 | — |
| block_48 | BlockNode | B48 | 0x72c990 | — |
| block_49 | BlockNode | B49 | 0x72c9a8 | — |
| block_50 | BlockNode | B50 | 0x72c9c8 | — |
| block_51 | BlockNode | B51 | 0x72c9f8 | — |
| block_52 | BlockNode | B52 | 0x72ca04 | — |
| block_53 | BlockNode | B53 | 0x72cbf8 | — |
| block_54 | BlockNode | B54 | 0x72cc14 | — |
| block_55 | BlockNode | B55 | 0x72cd9c | — |
| block_56 | BlockNode | B56 | 0x72cd90 | — |
| block_57 | BlockNode | B57 | 0x72cc2c | — |
| block_58 | BlockNode | B58 | 0x72cda4 | — |
| block_59 | BlockNode | B59 | 0x72cdd8 | — |
| block_60 | BlockNode | B60 | 0x72cdc4 | — |
| block_61 | BlockNode | B61 | 0x72cddc | — |
| block_62 | BlockNode | B62 | 0x72cdf4 | — |
| block_63 | BlockNode | B63 | 0x72ce0c | — |
| block_64 | BlockNode | B64 | 0x72ce24 | — |
| block_65 | BlockNode | B65 | 0x72ca0c | — |
| block_66 | BlockNode | B66 | 0x72ca10 | — |
| block_67 | BlockNode | B67 | 0x72ca24 | — |
| block_68 | BlockNode | B68 | 0x72ca54 | — |
| block_69 | BlockNode | B69 | 0x72ca78 | — |
| block_70 | BlockNode | B70 | 0x72ca88 | — |
| block_71 | BlockNode | B71 | 0x72ca90 | — |
| block_72 | BlockNode | B72 | 0x72cb84 | — |
| block_73 | BlockNode | B73 | 0x72cb9c | — |
| block_74 | BlockNode | B74 | 0x72cbb4 | — |
| block_75 | BlockNode | B75 | 0x72cbb8 | — |
| block_76 | BlockNode | B76 | 0x72cbd4 | — |
| block_77 | BlockNode | B77 | 0x72cc44 | — |
| block_78 | BlockNode | B78 | 0x72cc38 | — |
| block_79 | BlockNode | B79 | 0x72cbec | — |
| block_80 | BlockNode | B80 | 0x72cc4c | — |
| block_81 | BlockNode | B81 | 0x72cc78 | — |
| block_82 | BlockNode | B82 | 0x72cc68 | — |
| block_83 | BlockNode | B83 | 0x72cc7c | — |
| block_84 | BlockNode | B84 | 0x72cc94 | — |
| block_85 | BlockNode | B85 | 0x72cc9c | — |
| block_86 | BlockNode | B86 | 0x72cce0 | — |
| block_87 | BlockNode | B87 | 0x72ccc8 | — |
| block_88 | BlockNode | B88 | 0x72ccec | — |
| block_89 | BlockNode | B89 | 0x72ccd0 | — |
| block_90 | BlockNode | B90 | 0x72ccd4 | — |
| block_91 | BlockNode | B91 | 0x72ccf4 | — |
| block_92 | BlockNode | B92 | 0x72cd0c | — |
| block_93 | BlockNode | B93 | 0x72cd14 | — |
| block_94 | BlockNode | B94 | 0x72cd20 | — |
| block_95 | BlockNode | B95 | 0x72ce58 | — |
| block_96 | BlockNode | B96 | 0x72cea0 | — |
| block_97 | BlockNode | B97 | 0x72cea8 | — |
| block_98 | BlockNode | B98 | 0x72cec8 | — |
| block_99 | BlockNode | B99 | 0x72ced0 | — |
| block_100 | BlockNode | B100 | 0x72cf60 | — |
| block_101 | BlockNode | B101 | 0x72cf68 | — |
| block_102 | BlockNode | B102 | 0x72cfc8 | — |
| block_103 | BlockNode | B103 | 0x72d164 | — |
| block_104 | BlockNode | B104 | 0x72ce04 | — |
| block_105 | BlockNode | B105 | 0x72cfd0 | — |
| block_106 | BlockNode | B106 | 0x72cfe0 | — |
| block_107 | BlockNode | B107 | 0x72ce80 | — |
| block_108 | BlockNode | B108 | 0x72cf98 | — |
| block_109 | BlockNode | B109 | 0x72cfa4 | — |
| block_110 | BlockNode | B110 | 0x72cd34 | — |
| block_111 | BlockNode | B111 | 0x72cd44 | — |
| block_112 | BlockNode | B112 | 0x72cd60 | — |
| block_113 | BlockNode | B113 | 0x72cd74 | — |
| block_114 | BlockNode | B114 | 0x72cef0 | — |
| block_115 | BlockNode | B115 | 0x72cd84 | — |
| block_116 | BlockNode | B116 | 0x72cf00 | — |
| block_117 | BlockNode | B117 | 0x72cf0c | — |
| block_118 | BlockNode | B118 | 0x72cf1c | — |
| block_119 | BlockNode | B119 | 0x72d020 | — |
| block_120 | BlockNode | B120 | 0x72d004 | — |
| block_121 | BlockNode | B121 | 0x72cfb8 | — |
| block_122 | BlockNode | B122 | 0x72cf50 | — |
| block_123 | BlockNode | B123 | 0x72d010 | — |
| block_124 | BlockNode | B124 | 0x72d02c | — |
| block_125 | BlockNode | B125 | 0x72d0f0 | — |
| block_126 | BlockNode | B126 | 0x72d110 | — |
| block_127 | BlockNode | B127 | 0x72d13c | — |
| stmt_0 | StmtNode | load | 0x72c6a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72c6a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000461, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72c6a0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000461, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72c6a8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x72c6a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x72c6c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x72c6ac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000479, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72c6ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72c6b0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72c6b0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x72c6b4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72c6b4 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x72c6b4 | 11 |
| expr_23 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x72c6b4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x72c6b4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x72c6b4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x72c6b4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x72c6b4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72c6b4 | 17 |
| expr_35 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72c6b4 | 18 |
| expr_37 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x72c6b8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x72c6bc | 20 |
| expr_41 | ExprNode | None (ram, 0x72c6c8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x72c6c0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72c6c0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72c6c4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x72c6c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x72cb40, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x72c6c8 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x72c6c8 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x72c6c8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x72c6c8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x72c6c8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x72c6c8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x72c6c8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x72c6c8 | 32 |
| expr_65 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x72c6c8 | 33 |
| expr_67 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x72c6d4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_70 | StmtNode | load | 0x72c6e4 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72c6e4 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_74 | StmtNode | load | 0x72c6e8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000e1a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72c6e8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000421, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72c6e8 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000421, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x72c6e8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000e1a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x72c6ec | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72c6ec | 42 |
| expr_85 | ExprNode | (unique, 0x10000e8f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72c6ec | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e8f, 8), (const, 0x708, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72c6f0 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x72c6f0 | 45 |
| expr_91 | ExprNode | None (ram, 0x72c790, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x72c6f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000ea7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72c6f4 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ea7, 8), (const, 0x584, 8) | — | — |
| stmt_96 | StmtNode | load | 0x72c6f8 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10001046, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72c6f8 | 49 |
| expr_99 | ExprNode | (unique, 0x10001046, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72c6fc | 50 |
| expr_101 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72c6fc | 51 |
| expr_103 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x72c6fc | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x72c6fc | 53 |
| expr_107 | ExprNode | None (ram, 0x72c790, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x72c6fc | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x72c700 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000f7b, 8) | — | — |
| stmt_112 | StmtNode | load | 0x72c700 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72c700 | 57 |
| expr_115 | ExprNode | (unique, 0x10000ebf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72c700 | 58 |
| expr_117 | ExprNode | (unique, 0x10000ecf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72c700 | 59 |
| expr_119 | ExprNode | (unique, 0x10000ed7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72c700 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000ebf, 8), (const, 0x68, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72c700 | 61 |
| expr_123 | ExprNode | (unique, 0x10000eef, 8) (unique, 0x10000ed7, 8), (const, 0x68, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72c700 | 62 |
| expr_125 | ExprNode | (unique, 0x10000eff, 8) (unique, 0x10000eef, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72c700 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000eff, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72c700 | 64 |
| expr_129 | ExprNode | (unique, 0x10000f7b, 8) (unique, 0x10000ecf, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x72c704 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72c704 | 66 |
| expr_133 | ExprNode | (unique, 0x10000f17, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72c704 | 67 |
| expr_135 | ExprNode | (unique, 0x10000f27, 8) (unique, 0x10000f17, 8), (const, 0x68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72c704 | 68 |
| expr_137 | ExprNode | (unique, 0x10000f37, 8) (unique, 0x10000f27, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72c704 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f37, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72c710 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x72c714 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x72c714 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x72c718 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x72c718 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x72c720 | 75 |
| expr_151 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x72c720 | 76 |
| expr_153 | ExprNode | None (ram, 0x72c790, 1), (unique, 0x2b00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x72c724 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x72c728 | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x72c728 | 79 |
| expr_159 | ExprNode | None (ram, 0x72c7a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x72c72c | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x72c72c | 81 |
| expr_163 | ExprNode | None (ram, 0x72c7a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x72c72c | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x72c72c | 83 |
| expr_167 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x72c72c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x72c72c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x72c72c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x72c72c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x72c72c | 88 |
| expr_177 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x72c72c | 89 |
| expr_179 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (ram, 0xd18377, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x72c72c | 90 |
| expr_181 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (ram, 0xd18378, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x72c72c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x24300, 1) | — | — |
| stmt_184 | StmtNode | call | 0x72c738 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x100003f1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72c738 | 93 |
| expr_187 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xa7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x72c738 | 94 |
| expr_189 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0xa7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x72c738 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xa7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x72c738 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xa7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72c738 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72c738 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x72c738 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x72c738 | 100 |
| expr_201 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0xa7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x72c738 | 101 |
| expr_203 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0xa7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x72c738 | 102 |
| expr_205 | ExprNode | (unique, 0x100003f1, 8) (const, 0x8608c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72c744 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | load | 0x72c74c | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72c74c | 105 |
| expr_211 | ExprNode | (unique, 0x10000411, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72c74c | 106 |
| expr_213 | ExprNode | (unique, 0x10000db9, 8) (unique, 0x10000411, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x72c74c | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000db9, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72c750 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x72c754 | 109 |
| expr_219 | ExprNode | None (ram, 0x72cb68, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | call | 0x72c758 | 110 |
| expr_221 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x72c758 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xc4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x72c758 | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0xc4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x72c758 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x72c758 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xc4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x72c758 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x72c758 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x72c758 | 117 |
| expr_235 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x72c758 | 118 |
| expr_237 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0xc4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x72c758 | 119 |
| expr_239 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0xc4, 4) | — | — |
| stmt_240 | StmtNode | store | 0x72c760 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x72c760 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72c760 | 122 |
| expr_245 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x72c760 | 123 |
| expr_247 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0xc8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x72c760 | 124 |
| expr_249 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0xc8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x72c760 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_252 | StmtNode | load | 0x72c764 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72c764 | 127 |
| expr_255 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72c764 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a9, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72c768 | 129 |
| expr_259 | ExprNode | (unique, 0x10000f90, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x72c768 | 130 |
| expr_261 | ExprNode | None (ram, 0x72c838, 1), (unique, 0x10000f90, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x72c768 | 131 |
| expr_263 | ExprNode | (unique, 0x10000f91, 4) (register, 0x5080, 4), (register, 0x5080, 4), (regist... | — | — |
| stmt_264 | StmtNode | assignment | 0x72c768 | 132 |
| expr_265 | ExprNode | (unique, 0x10000f95, 4) (register, 0x50a0, 4), (register, 0x50a0, 4), (regist... | — | — |
| stmt_266 | StmtNode | assignment | 0x72c768 | 133 |
| expr_267 | ExprNode | (unique, 0x10000f99, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x72c768 | 134 |
| expr_269 | ExprNode | (unique, 0x10000f9d, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x72c768 | 135 |
| expr_271 | ExprNode | (unique, 0x10000fa1, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x72c768 | 136 |
| expr_273 | ExprNode | (unique, 0x10000fa5, 4) (unique, 0x1000102e, 4), (unique, 0x10001032, 4), (un... | — | — |
| stmt_274 | StmtNode | assignment | 0x72c768 | 137 |
| expr_275 | ExprNode | (unique, 0x10000fa9, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae... | — | — |
| stmt_276 | StmtNode | assignment | 0x72c768 | 138 |
| expr_277 | ExprNode | (unique, 0x10000faa, 1) (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd1837... | — | — |
| stmt_278 | StmtNode | assignment | 0x72c768 | 139 |
| expr_279 | ExprNode | (unique, 0x10000fab, 1) (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd1837... | — | — |
| stmt_280 | StmtNode | assignment | 0x72c768 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_282 | StmtNode | assignment | 0x72c768 | 141 |
| expr_283 | ExprNode | (unique, 0x10001022, 4) (unique, 0x10000fa5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x72c768 | 142 |
| expr_285 | ExprNode | (unique, 0x1000102e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | load | 0x72c76c | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x72c76c | 144 |
| expr_289 | ExprNode | (unique, 0x100004c1, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x72c76c | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c1, 8), (const, 0x9, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72c770 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x72c770 | 147 |
| expr_295 | ExprNode | None (ram, 0x72c7b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | store | 0x72c780 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x72c780 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10001022, 4), (const, 0xdc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x72c780 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x10000fa9, 1), (const, 0xdc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x72c780 | 151 |
| expr_303 | ExprNode | (ram, 0xd18377, 1) (unique, 0x10000faa, 1), (const, 0xdc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x72c780 | 152 |
| expr_305 | ExprNode | (ram, 0xd18378, 1) (unique, 0x10000fab, 1), (const, 0xdc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x72c780 | 153 |
| expr_307 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x72c780 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004d9, 8), (const, 0x9, 8) | — | — |
| stmt_310 | StmtNode | store | 0x72c788 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000fa5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x72c788 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x72c788 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x72c788 | 158 |
| expr_317 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0xdf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x72c788 | 159 |
| expr_319 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0xdf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x72c788 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x72c788 | 161 |
| expr_323 | ExprNode | (unique, 0x100004f9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x72c78c | 162 |
| expr_325 | ExprNode | None (ram, 0x72c7c0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x72c78c | 163 |
| expr_327 | ExprNode | (unique, 0x10000fce, 4) (unique, 0x10000fa5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x72c78c | 164 |
| expr_329 | ExprNode | (unique, 0x10001026, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_330 | StmtNode | call | 0x72c790 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x72c790 | 166 |
| expr_333 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x898, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x72c790 | 167 |
| expr_335 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x898, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x72c790 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x898, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x72c790 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x898, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x72c790 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x898, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x72c790 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x898, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x72c790 | 172 |
| expr_345 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x898, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x72c790 | 173 |
| expr_347 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x898, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x72c790 | 174 |
| expr_349 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0x898, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x72c794 | 175 |
| expr_351 | ExprNode | (unique, 0x56300, 1) (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x72c798 | 176 |
| expr_353 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x72c79c | 177 |
| expr_355 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x72c79c | 178 |
| expr_357 | ExprNode | None (ram, 0x72c72c, 1), (unique, 0x31500, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x72c7a0 | 179 |
| expr_359 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x72c7a0 | 180 |
| expr_361 | ExprNode | None (ram, 0x72c81c, 1), (unique, 0x31500, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x72c7a0 | 181 |
| expr_363 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x72c7a0 | 182 |
| expr_365 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x72c7a0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x72c7a0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x72c7a0 | 185 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72c6a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72c6a0 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72c6a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000461, 8), (const, 0x10, 8) | inferred |
| 3 | 0x72c6a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72c6a8 | if ((unique, 0x31600, 1)) goto (ram, 0x72c6c8, 1) |  | (ram, 0x72c6c8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x72c6ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000479, 8) | exact |
| 6 | 0x72c6ac | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72c6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x72c6b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x72c6b4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x72c6b4 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x32, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x32, 4) | inferred |
| 11 | 0x72c6b4 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x32, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x32, 4) | inferred |
| 12 | 0x72c6b4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x32, 4) | inferred |
| 13 | 0x72c6b4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x32, 4) | inferred |
| 14 | 0x72c6b4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x32, 4) | inferred |
| 15 | 0x72c6b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 16 | 0x72c6b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x32, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x32, 4) | inferred |
| 17 | 0x72c6b4 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x32, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x32, 4) | inferred |
| 18 | 0x72c6b4 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x32, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x32, 4) | inferred |
| 19 | 0x72c6b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 20 | 0x72c6bc | if ((register, 0x108, 1)) goto (ram, 0x72c6c8, 1) |  | (ram, 0x72c6c8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x72c6c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x72c6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x72c6c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72c6c4 | if ((unique, 0x31600, 1)) goto (ram, 0x72cb40, 1) |  | (ram, 0x72cb40, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x72c6c8 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 26 | 0x72c6c8 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 27 | 0x72c6c8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 28 | 0x72c6c8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 29 | 0x72c6c8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 30 | 0x72c6c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x72c6c8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 32 | 0x72c6c8 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 33 | 0x72c6c8 | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 34 | 0x72c6d4 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 35 | 0x72c6e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x72c6e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 37 | 0x72c6e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e1a, 8) | exact |
| 38 | 0x72c6e8 | (unique, 0x10000421, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000421, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 39 | 0x72c6e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000421, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000421, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 40 | 0x72c6e8 | (unique, 0x10000e1a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000e1a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72c6ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x72c6ec | (unique, 0x10000e8f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000e8f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 43 | 0x72c6ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e8f, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e8f, 8), (const, 0x708, 8) | inferred |
| 44 | 0x72c6f0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x72c6f0 | if ((unique, 0x31600, 1)) goto (ram, 0x72c790, 1) |  | (ram, 0x72c790, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x72c6f4 | (unique, 0x10000ea7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000ea7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72c6f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ea7, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ea7, 8), (const, 0x584, 8) | inferred |
| 48 | 0x72c6f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10001046, 8) | exact |
| 49 | 0x72c6f8 | (unique, 0x10001046, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001046, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x72c6fc | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 51 | 0x72c6fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 52 | 0x72c6fc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x72c6fc | if ((unique, 0x30c00, 1)) goto (ram, 0x72c790, 1) |  | (ram, 0x72c790, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x72c6fc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 55 | 0x72c700 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f7b, 8) | exact |
| 56 | 0x72c700 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x72c700 | (unique, 0x10000ebf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000ebf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x72c700 | (unique, 0x10000ecf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000ecf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x72c700 | (unique, 0x10000ed7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000ed7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x72c700 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000ebf, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ebf, 8), (const, 0x68, 8) | inferred |
| 61 | 0x72c700 | (unique, 0x10000eef, 8) = ptrsub((unique, 0x10000ed7, 8), (const, 0x68, 8)) | (unique, 0x10000eef, 8) | (unique, 0x10000ed7, 8), (const, 0x68, 8) | inferred |
| 62 | 0x72c700 | (unique, 0x10000eff, 8) = ptrsub((unique, 0x10000eef, 8), (const, 0x0, 8)) | (unique, 0x10000eff, 8) | (unique, 0x10000eef, 8), (const, 0x0, 8) | inferred |
| 63 | 0x72c700 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000eff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000eff, 8), (const, 0x4, 8) | inferred |
| 64 | 0x72c700 | (unique, 0x10000f7b, 8) = ptrsub((unique, 0x10000ecf, 8), (const, 0x0, 8)) | (unique, 0x10000f7b, 8) | (unique, 0x10000ecf, 8), (const, 0x0, 8) | inferred |
| 65 | 0x72c704 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x72c704 | (unique, 0x10000f17, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000f17, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x72c704 | (unique, 0x10000f27, 8) = ptrsub((unique, 0x10000f17, 8), (const, 0x68, 8)) | (unique, 0x10000f27, 8) | (unique, 0x10000f17, 8), (const, 0x68, 8) | inferred |
| 68 | 0x72c704 | (unique, 0x10000f37, 8) = ptrsub((unique, 0x10000f27, 8), (const, 0x0, 8)) | (unique, 0x10000f37, 8) | (unique, 0x10000f27, 8), (const, 0x0, 8) | inferred |
| 69 | 0x72c704 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f37, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f37, 8), (const, 0x8, 8) | inferred |
| 70 | 0x72c710 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x72c714 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x72c714 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x72c718 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x72c718 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x72c720 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 76 | 0x72c720 | if ((unique, 0x2b00, 1)) goto (ram, 0x72c790, 1) |  | (ram, 0x72c790, 1), (unique, 0x2b00, 1) | inferred |
| 77 | 0x72c724 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x72c728 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 79 | 0x72c728 | if ((unique, 0x31300, 1)) goto (ram, 0x72c7a0, 1) |  | (ram, 0x72c7a0, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x72c72c | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 81 | 0x72c72c | if ((unique, 0x31500, 1)) goto (ram, 0x72c7a4, 1) |  | (ram, 0x72c7a4, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x72c72c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x72c72c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 84 | 0x72c72c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 85 | 0x72c72c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 86 | 0x72c72c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 87 | 0x72c72c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 88 | 0x72c72c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 89 | 0x72c72c | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 90 | 0x72c72c | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 91 | 0x72c72c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x24300, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x24300, 1) | inferred |
| 92 | 0x72c738 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100003f1, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100003f1, 8) | inferred |
| 93 | 0x72c738 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0xa7, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xa7, 4) | inferred |
| 94 | 0x72c738 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0xa7, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0xa7, 4) | inferred |
| 95 | 0x72c738 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa7, 4) | inferred |
| 96 | 0x72c738 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xa7, 4) | inferred |
| 97 | 0x72c738 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa7, 4) | inferred |
| 98 | 0x72c738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 99 | 0x72c738 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa7, 4) | inferred |
| 100 | 0x72c738 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0xa7, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0xa7, 4) | inferred |
| 101 | 0x72c738 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0xa7, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0xa7, 4) | inferred |
| 102 | 0x72c738 | (unique, 0x100003f1, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x100003f1, 8) | (const, 0x8608c0, 8) | inferred |
| 103 | 0x72c744 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 104 | 0x72c74c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x72c74c | (unique, 0x10000411, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000411, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 106 | 0x72c74c | (unique, 0x10000db9, 8) = ptradd((unique, 0x10000411, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000db9, 8) | (unique, 0x10000411, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 107 | 0x72c74c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000db9, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000db9, 8), (const, 0x10, 8) | inferred |
| 108 | 0x72c750 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 109 | 0x72c754 | if ((register, 0x108, 1)) goto (ram, 0x72cb68, 1) |  | (ram, 0x72cb68, 1), (register, 0x108, 1) | inferred |
| 110 | 0x72c758 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 111 | 0x72c758 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0xc4, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xc4, 4) | inferred |
| 112 | 0x72c758 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0xc4, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0xc4, 4) | inferred |
| 113 | 0x72c758 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc4, 4) | inferred |
| 114 | 0x72c758 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xc4, 4) | inferred |
| 115 | 0x72c758 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc4, 4) | inferred |
| 116 | 0x72c758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 117 | 0x72c758 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc4, 4) | inferred |
| 118 | 0x72c758 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0xc4, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0xc4, 4) | inferred |
| 119 | 0x72c758 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0xc4, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0xc4, 4) | inferred |
| 120 | 0x72c760 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 121 | 0x72c760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 122 | 0x72c760 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc8, 4) | inferred |
| 123 | 0x72c760 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0xc8, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0xc8, 4) | inferred |
| 124 | 0x72c760 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0xc8, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0xc8, 4) | inferred |
| 125 | 0x72c760 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 126 | 0x72c764 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x72c764 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 128 | 0x72c764 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a9, 8), (const, 0x8, 8) | inferred |
| 129 | 0x72c768 | (unique, 0x10000f90, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000f90, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 130 | 0x72c768 | if ((unique, 0x10000f90, 1)) goto (ram, 0x72c838, 1) |  | (ram, 0x72c838, 1), (unique, 0x10000f90, 1) | inferred |
| 131 | 0x72c768 | (unique, 0x10000f91, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x10000f91, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 132 | 0x72c768 | (unique, 0x10000f95, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x10000f95, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 133 | 0x72c768 | (unique, 0x10000f99, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x10000f99, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 134 | 0x72c768 | (unique, 0x10000f9d, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x10000f9d, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 135 | 0x72c768 | (unique, 0x10000fa1, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x10000fa1, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 136 | 0x72c768 | (unique, 0x10000fa5, 4) = phi((unique, 0x1000102e, 4), (unique, 0x10001032, 4), (unique, 0x10001036, 4), (unique, 0x1000103a, 4)) | (unique, 0x10000fa5, 4) | (unique, 0x1000102e, 4), (unique, 0x10001032, 4), (unique, 0x100010... | inferred |
| 137 | 0x72c768 | (unique, 0x10000fa9, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000fa9, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 138 | 0x72c768 | (unique, 0x10000faa, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (unique, 0x10000faa, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0... | inferred |
| 139 | 0x72c768 | (unique, 0x10000fab, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (unique, 0x10000fab, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0... | inferred |
| 140 | 0x72c768 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 141 | 0x72c768 | (unique, 0x10001022, 4) = copy((unique, 0x10000fa5, 4)) | (unique, 0x10001022, 4) | (unique, 0x10000fa5, 4) | inferred |
| 142 | 0x72c768 | (unique, 0x1000102e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000102e, 4) | (ram, 0xcdc558, 4) | inferred |
| 143 | 0x72c76c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x72c76c | (unique, 0x100004c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100004c1, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 145 | 0x72c76c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c1, 8), (const, 0x9, 8) | inferred |
| 146 | 0x72c770 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 147 | 0x72c770 | if ((unique, 0x31500, 1)) goto (ram, 0x72c7b0, 1) |  | (ram, 0x72c7b0, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x72c780 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 149 | 0x72c780 | (ram, 0xcdc558, 4) = indirect((unique, 0x10001022, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10001022, 4), (const, 0xdc, 4) | inferred |
| 150 | 0x72c780 | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000fa9, 1), (const, 0xdc, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000fa9, 1), (const, 0xdc, 4) | inferred |
| 151 | 0x72c780 | (ram, 0xd18377, 1) = indirect((unique, 0x10000faa, 1), (const, 0xdc, 4)) | (ram, 0xd18377, 1) | (unique, 0x10000faa, 1), (const, 0xdc, 4) | inferred |
| 152 | 0x72c780 | (ram, 0xd18378, 1) = indirect((unique, 0x10000fab, 1), (const, 0xdc, 4)) | (ram, 0xd18378, 1) | (unique, 0x10000fab, 1), (const, 0xdc, 4) | inferred |
| 153 | 0x72c780 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100004d9, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 154 | 0x72c780 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d9, 8), (const, 0x9, 8) | inferred |
| 155 | 0x72c788 | *((unique, 0x100004f9, 8)) = (unique, 0x10000fa5, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000fa5, 4) | exact |
| 156 | 0x72c788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 157 | 0x72c788 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdf, 4) | inferred |
| 158 | 0x72c788 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0xdf, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0xdf, 4) | inferred |
| 159 | 0x72c788 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0xdf, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0xdf, 4) | inferred |
| 160 | 0x72c788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 161 | 0x72c788 | (unique, 0x100004f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x72c78c | branch((ram, 0x72c7c0, 1)) |  | (ram, 0x72c7c0, 1) | inferred |
| 163 | 0x72c78c | (unique, 0x10000fce, 4) = copy((unique, 0x10000fa5, 4)) | (unique, 0x10000fce, 4) | (unique, 0x10000fa5, 4) | inferred |
| 164 | 0x72c78c | (unique, 0x10001026, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10001026, 4) | (ram, 0xcdc558, 4) | inferred |
| 165 | 0x72c790 | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 166 | 0x72c790 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x898, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x898, 4) | inferred |
| 167 | 0x72c790 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x898, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x898, 4) | inferred |
| 168 | 0x72c790 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x898, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x898, 4) | inferred |
| 169 | 0x72c790 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x898, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x898, 4) | inferred |
| 170 | 0x72c790 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x898, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x898, 4) | inferred |
| 171 | 0x72c790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x898, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x898, 4) | inferred |
| 172 | 0x72c790 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x898, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x898, 4) | inferred |
| 173 | 0x72c790 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x898, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x898, 4) | inferred |
| 174 | 0x72c790 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x898, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x898, 4) | inferred |
| 175 | 0x72c794 | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 176 | 0x72c798 | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 177 | 0x72c79c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 178 | 0x72c79c | if ((unique, 0x31500, 1)) goto (ram, 0x72c72c, 1) |  | (ram, 0x72c72c, 1), (unique, 0x31500, 1) | inferred |
| 179 | 0x72c7a0 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 180 | 0x72c7a0 | if ((unique, 0x31500, 1)) goto (ram, 0x72c81c, 1) |  | (ram, 0x72c81c, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x72c7a0 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 182 | 0x72c7a0 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 183 | 0x72c7a0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 184 | 0x72c7a0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 185 | 0x72c7a0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 186 | 0x72c7a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 187 | 0x72c7a0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 188 | 0x72c7a0 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 189 | 0x72c7a0 | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 190 | 0x72c7a0 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x24300, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x24300, 1) | inferred |
| 191 | 0x72c7a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x72c7a4 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 193 | 0x72c7a4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 194 | 0x72c7a4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 195 | 0x72c7a4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 196 | 0x72c7a4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 197 | 0x72c7a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 198 | 0x72c7a4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 199 | 0x72c7a4 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 200 | 0x72c7a4 | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 201 | 0x72c7a4 | (unique, 0x10000501, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000501, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 202 | 0x72c7a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000501, 8), (const, 0x8, 8) | inferred |
| 203 | 0x72c7a8 | (unique, 0x1000103a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000103a, 4) | (ram, 0xcdc558, 4) | inferred |
| 204 | 0x72c7b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 205 | 0x72c7b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 206 | 0x72c7b4 | (unique, 0x10000521, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x72c7c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x72c7c0 | (unique, 0x100002db, 4) = phi((unique, 0x10000fce, 4), (unique, 0x48f00, 4)) | (unique, 0x100002db, 4) | (unique, 0x10000fce, 4), (unique, 0x48f00, 4) | inferred |
| 209 | 0x72c7c0 | (ram, 0xcdc558, 4) = phi((unique, 0x10001026, 4), (unique, 0x10001022, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10001026, 4), (unique, 0x10001022, 4) | inferred |
| 210 | 0x72c7c0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (unique, 0x10000fa9, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (unique, 0x10000fa9, 1) | inferred |
| 211 | 0x72c7c0 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (unique, 0x10000faa, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (unique, 0x10000faa, 1) | inferred |
| 212 | 0x72c7c0 | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (unique, 0x10000fab, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (unique, 0x10000fab, 1) | inferred |
| 213 | 0x72c7c0 | (unique, 0x10000529, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000529, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 214 | 0x72c7c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000529, 8), (const, 0x4, 8) | inferred |
| 215 | 0x72c7c4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100002db, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100002db, 4) | exact |
| 216 | 0x72c7cc | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000fa5, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000fa5, 4) | inferred |
| 217 | 0x72c7cc | if ((unique, 0x1d00, 1)) goto (ram, 0x72c838, 1) |  | (ram, 0x72c838, 1), (unique, 0x1d00, 1) | inferred |
| 218 | 0x72c7d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x72c7d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 220 | 0x72c7d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 221 | 0x72c7d4 | if ((unique, 0x31500, 1)) goto (ram, 0x72c838, 1) |  | (ram, 0x72c838, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x72c7d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x72c7d8 | (unique, 0x10000549, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x72c7d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000549, 8), (const, 0x10, 8) | inferred |
| 225 | 0x72c7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000561, 8) | exact |
| 226 | 0x72c7dc | (unique, 0x10000561, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x72c7e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x72c7e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 229 | 0x72c7e4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 230 | 0x72c7e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 231 | 0x72c7e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x104, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x104, 4) | inferred |
| 232 | 0x72c7e4 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x104, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x104, 4) | inferred |
| 233 | 0x72c7e4 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x104, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x104, 4) | inferred |
| 234 | 0x72c7e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 235 | 0x72c7ec | if ((register, 0x108, 1)) goto (ram, 0x72d13c, 1) |  | (ram, 0x72d13c, 1), (register, 0x108, 1) | inferred |
| 236 | 0x72c7f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 237 | 0x72c7f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 238 | 0x72c7f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x112, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x112, 4) | inferred |
| 239 | 0x72c7f4 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x112, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x112, 4) | inferred |
| 240 | 0x72c7f4 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x112, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x112, 4) | inferred |
| 241 | 0x72c7f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x72c7f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 243 | 0x72c814 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 244 | 0x72c814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 245 | 0x72c814 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11f, 4) | inferred |
| 246 | 0x72c814 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x11f, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x11f, 4) | inferred |
| 247 | 0x72c814 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x11f, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x11f, 4) | inferred |
| 248 | 0x72c824 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x100003f9, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x100003f9, 8) | inferred |
| 249 | 0x72c824 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x88b, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x88b, 4) | inferred |
| 250 | 0x72c824 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x88b, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x88b, 4) | inferred |
| 251 | 0x72c824 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x88b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x88b, 4) | inferred |
| 252 | 0x72c824 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x88b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x88b, 4) | inferred |
| 253 | 0x72c824 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x88b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x88b, 4) | inferred |
| 254 | 0x72c824 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88b, 4) | inferred |
| 255 | 0x72c824 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x88b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x88b, 4) | inferred |
| 256 | 0x72c824 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x88b, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x88b, 4) | inferred |
| 257 | 0x72c824 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x88b, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x88b, 4) | inferred |
| 258 | 0x72c824 | (unique, 0x100003f9, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x100003f9, 8) | (const, 0x8608c0, 8) | inferred |
| 259 | 0x72c828 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 260 | 0x72c828 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x88d, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x88d, 4) | inferred |
| 261 | 0x72c828 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x88d, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x88d, 4) | inferred |
| 262 | 0x72c828 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x88d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x88d, 4) | inferred |
| 263 | 0x72c828 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x88d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x88d, 4) | inferred |
| 264 | 0x72c828 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x88d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x88d, 4) | inferred |
| 265 | 0x72c828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88d, 4) | inferred |
| 266 | 0x72c828 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x88d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x88d, 4) | inferred |
| 267 | 0x72c828 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x88d, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x88d, 4) | inferred |
| 268 | 0x72c828 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x88d, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x88d, 4) | inferred |
| 269 | 0x72c82c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 270 | 0x72c82c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x891, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x891, 4) | inferred |
| 271 | 0x72c82c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x891, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x891, 4) | inferred |
| 272 | 0x72c82c | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x891, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x891, 4) | inferred |
| 273 | 0x72c82c | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x891, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x891, 4) | inferred |
| 274 | 0x72c82c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 275 | 0x72c830 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 276 | 0x72c830 | (unique, 0x10000579, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000579, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 277 | 0x72c830 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000579, 8), (const, 0x8, 8) | inferred |
| 278 | 0x72c834 | (unique, 0x10001036, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10001036, 4) | (ram, 0xcdc558, 4) | inferred |
| 279 | 0x72c838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x72c838 | (ram, 0xcdc558, 4) = phi((unique, 0x10001022, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10001022, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 281 | 0x72c838 | (ram, 0xcdcae8, 1) = phi((unique, 0x10000fa9, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x10000fa9, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 282 | 0x72c838 | (ram, 0xd18377, 1) = phi((unique, 0x10000faa, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (unique, 0x10000faa, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 283 | 0x72c838 | (ram, 0xd18378, 1) = phi((unique, 0x10000fab, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (unique, 0x10000fab, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 284 | 0x72c838 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 285 | 0x72c83c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 286 | 0x72c83c | if ((unique, 0x31600, 1)) goto (ram, 0x72c848, 1) |  | (ram, 0x72c848, 1), (unique, 0x31600, 1) | inferred |
| 287 | 0x72c840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x72c840 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 289 | 0x72c844 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 290 | 0x72c844 | if ((unique, 0x31600, 1)) goto (ram, 0x72cab4, 1) |  | (ram, 0x72cab4, 1), (unique, 0x31600, 1) | inferred |
| 291 | 0x72c848 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x72c848 | (register, 0x5080, 4) = phi((unique, 0x10000f91, 4), (unique, 0x10000f91, 4), (unique, 0x10000f91, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x10000f91, 4), (unique, 0x10000f91, 4), (unique, 0x10000f... | inferred |
| 293 | 0x72c848 | (register, 0x50a0, 4) = phi((unique, 0x10000f95, 4), (unique, 0x10000f95, 4), (unique, 0x10000f95, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x10000f95, 4), (unique, 0x10000f95, 4), (unique, 0x10000f... | inferred |
| 294 | 0x72c848 | (stack, 0xffffffffffffff40, 4) = phi((unique, 0x10000f99, 4), (unique, 0x10000f99, 4), (unique, 0x10000f99, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000f99, 4), (unique, 0x10000f99, 4), (unique, 0x10000f... | inferred |
| 295 | 0x72c848 | (stack, 0xffffffffffffff44, 4) = phi((unique, 0x10000f9d, 4), (unique, 0x10000f9d, 4), (unique, 0x10000f9d, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000f9d, 4), (unique, 0x10000f9d, 4), (unique, 0x10000f... | inferred |
| 296 | 0x72c848 | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x10000fa1, 4), (unique, 0x10000fa1, 4), (unique, 0x10000fa1, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000fa1, 4), (unique, 0x10000fa1, 4), (unique, 0x10000f... | inferred |
| 297 | 0x72c848 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 298 | 0x72c848 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 299 | 0x72c848 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0... | inferred |
| 300 | 0x72c848 | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0... | inferred |
| 301 | 0x72c848 | (unique, 0x100005a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x72c848 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a1, 8), (const, 0x10, 8) | inferred |
| 303 | 0x72c84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005b9, 8) | exact |
| 304 | 0x72c84c | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x72c850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x72c850 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 307 | 0x72c854 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 308 | 0x72c854 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x164, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x164, 4) | inferred |
| 309 | 0x72c854 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x164, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x164, 4) | inferred |
| 310 | 0x72c854 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x164, 4) | inferred |
| 311 | 0x72c854 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x164, 4) | inferred |
| 312 | 0x72c854 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x164, 4) | inferred |
| 313 | 0x72c854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 314 | 0x72c854 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x164, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x164, 4) | inferred |
| 315 | 0x72c854 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x164, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x164, 4) | inferred |
| 316 | 0x72c854 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x164, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x164, 4) | inferred |
| 317 | 0x72c858 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x39d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39d, 4) | inferred |
| 318 | 0x72c85c | if ((register, 0x108, 1)) goto (ram, 0x72c94c, 1) |  | (ram, 0x72c94c, 1), (register, 0x108, 1) | inferred |
| 319 | 0x72c860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x72c860 | (unique, 0x100005c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x72c860 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c1, 8), (const, 0x10, 8) | inferred |
| 322 | 0x72c868 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100010b6, 8) | exact |
| 323 | 0x72c868 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 324 | 0x72c868 | (unique, 0x100005e1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x72c868 | (unique, 0x100010b6, 8) = cast((unique, 0x100005e1, 8)) | (unique, 0x100010b6, 8) | (unique, 0x100005e1, 8) | inferred |
| 326 | 0x72c86c | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((unique, 0x100010be, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (unique, 0x100010be, 8) | inferred |
| 327 | 0x72c86c | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x17b, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x17b, 4) | inferred |
| 328 | 0x72c86c | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x17b, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x17b, 4) | inferred |
| 329 | 0x72c86c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x17b, 4) | inferred |
| 330 | 0x72c86c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x17b, 4) | inferred |
| 331 | 0x72c86c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x17b, 4) | inferred |
| 332 | 0x72c86c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 333 | 0x72c86c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17b, 4) | inferred |
| 334 | 0x72c86c | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x17b, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x17b, 4) | inferred |
| 335 | 0x72c86c | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x17b, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x17b, 4) | inferred |
| 336 | 0x72c86c | (unique, 0x100010be, 8) = cast((register, 0x4008, 8)) | (unique, 0x100010be, 8) | (register, 0x4008, 8) | inferred |
| 337 | 0x72c870 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 338 | 0x72c870 | if ((unique, 0x30c00, 1)) goto (ram, 0x72c95c, 1) |  | (ram, 0x72c95c, 1), (unique, 0x30c00, 1) | inferred |
| 339 | 0x72c878 | (register, 0x100, 1) = float_lessequal((const, 0x40800000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x40800000, 4), (register, 0x5140, 4) | inferred |
| 340 | 0x72c87c | if ((register, 0x100, 1)) goto (ram, 0x72c95c, 1) |  | (ram, 0x72c95c, 1), (register, 0x100, 1) | inferred |
| 341 | 0x72c88c | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000449, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000449, 8), (register, 0x4008, 8) | inferred |
| 342 | 0x72c88c | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x199, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x199, 4) | inferred |
| 343 | 0x72c88c | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x199, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x199, 4) | inferred |
| 344 | 0x72c88c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x199, 4) | inferred |
| 345 | 0x72c88c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x199, 4) | inferred |
| 346 | 0x72c88c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x199, 4) | inferred |
| 347 | 0x72c88c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 348 | 0x72c88c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x199, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x199, 4) | inferred |
| 349 | 0x72c88c | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x199, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x199, 4) | inferred |
| 350 | 0x72c88c | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x199, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x199, 4) | inferred |
| 351 | 0x72c88c | (unique, 0x10000449, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000449, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 352 | 0x72c894 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 353 | 0x72c894 | if ((unique, 0x31300, 1)) goto (ram, 0x72c95c, 1) |  | (ram, 0x72c95c, 1), (unique, 0x31300, 1) | inferred |
| 354 | 0x72c898 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 355 | 0x72c898 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x19f, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x19f, 4) | inferred |
| 356 | 0x72c898 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x19f, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x19f, 4) | inferred |
| 357 | 0x72c898 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x19f, 4) | inferred |
| 358 | 0x72c898 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x19f, 4) | inferred |
| 359 | 0x72c898 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x19f, 4) | inferred |
| 360 | 0x72c898 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 361 | 0x72c898 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19f, 4) | inferred |
| 362 | 0x72c898 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x19f, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x19f, 4) | inferred |
| 363 | 0x72c898 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x19f, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x19f, 4) | inferred |
| 364 | 0x72c8ac | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 365 | 0x72c8b0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 366 | 0x72c8b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 367 | 0x72c8b8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 368 | 0x72c8bc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 369 | 0x72c8c4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x3d, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x3d, 4) | inferred |
| 370 | 0x72c8c4 | if ((unique, 0x2400, 1)) goto (ram, 0x72c95c, 1) |  | (ram, 0x72c95c, 1), (unique, 0x2400, 1) | inferred |
| 371 | 0x72c8c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 372 | 0x72c8c8 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x1ce, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x1ce, 4) | inferred |
| 373 | 0x72c8c8 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x1ce, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x1ce, 4) | inferred |
| 374 | 0x72c8c8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4) | inferred |
| 375 | 0x72c8c8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1ce, 4) | inferred |
| 376 | 0x72c8c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4) | inferred |
| 377 | 0x72c8c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ce, 4) | inferred |
| 378 | 0x72c8c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ce, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ce, 4) | inferred |
| 379 | 0x72c8c8 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x1ce, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x1ce, 4) | inferred |
| 380 | 0x72c8c8 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x1ce, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x1ce, 4) | inferred |
| 381 | 0x72c8cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x72c8cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 383 | 0x72c8d0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x72c8d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 385 | 0x72c8d4 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 386 | 0x72c8d4 | if ((unique, 0x31600, 1)) goto (ram, 0x72c95c, 1) |  | (ram, 0x72c95c, 1), (unique, 0x31600, 1) | inferred |
| 387 | 0x72c8e0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 388 | 0x72c8e4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 389 | 0x72c8e8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 390 | 0x72c8ec | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x44fa0000, 4) | inferred |
| 391 | 0x72c8f0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 392 | 0x72c8f4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 393 | 0x72c8f8 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 394 | 0x72c908 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 395 | 0x72c93c | (ram, 0x31ff90, 8)((unique, 0x10000451, 8), (unique, 0x10000401, 8), (register, 0x4008, 8), (unique, 0x100010c6, 8), (register, 0x4020, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e19999a, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000451, 8), (unique, 0x10000401, 8... | inferred |
| 396 | 0x72c93c | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x220, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x220, 4) | inferred |
| 397 | 0x72c93c | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x220, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x220, 4) | inferred |
| 398 | 0x72c93c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x220, 4) | inferred |
| 399 | 0x72c93c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x220, 4) | inferred |
| 400 | 0x72c93c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x220, 4) | inferred |
| 401 | 0x72c93c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 402 | 0x72c93c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x220, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x220, 4) | inferred |
| 403 | 0x72c93c | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x220, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x220, 4) | inferred |
| 404 | 0x72c93c | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x220, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x220, 4) | inferred |
| 405 | 0x72c93c | (unique, 0x10000401, 8) = copy((const, 0x8608ed, 8)) | (unique, 0x10000401, 8) | (const, 0x8608ed, 8) | inferred |
| 406 | 0x72c93c | (unique, 0x10000451, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000451, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 407 | 0x72c93c | (unique, 0x100010c6, 8) = cast((register, 0x4018, 8)) | (unique, 0x100010c6, 8) | (register, 0x4018, 8) | inferred |
| 408 | 0x72c940 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x72c940 | (unique, 0x100005f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x72c940 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f9, 8), (const, 0x10, 8) | inferred |
| 411 | 0x72c950 | (ram, 0x32b8c0, 8)((unique, 0x100010ae, 8)) |  | (ram, 0x32b8c0, 8), (unique, 0x100010ae, 8) | inferred |
| 412 | 0x72c950 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x7f1, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x7f1, 4) | inferred |
| 413 | 0x72c950 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x7f1, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x7f1, 4) | inferred |
| 414 | 0x72c950 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x7f1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x7f1, 4) | inferred |
| 415 | 0x72c950 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x7f1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x7f1, 4) | inferred |
| 416 | 0x72c950 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7f1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7f1, 4) | inferred |
| 417 | 0x72c950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f1, 4) | inferred |
| 418 | 0x72c950 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7f1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7f1, 4) | inferred |
| 419 | 0x72c950 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x7f1, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x7f1, 4) | inferred |
| 420 | 0x72c950 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x7f1, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x7f1, 4) | inferred |
| 421 | 0x72c950 | (unique, 0x100010ae, 8) = cast((register, 0x4008, 8)) | (unique, 0x100010ae, 8) | (register, 0x4008, 8) | inferred |
| 422 | 0x72c958 | (register, 0x5140, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5140, 4) | (const, 0x42c80000, 4) | inferred |
| 423 | 0x72c95c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x72c95c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 425 | 0x72c95c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 426 | 0x72c95c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 427 | 0x72c95c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 428 | 0x72c95c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 429 | 0x72c95c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 430 | 0x72c95c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 431 | 0x72c95c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 432 | 0x72c95c | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0... | inferred |
| 433 | 0x72c95c | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0... | inferred |
| 434 | 0x72c95c | (unique, 0x10000611, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x72c95c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000611, 8), (const, 0x10, 8) | inferred |
| 436 | 0x72c960 | (unique, 0x10000ded, 1) = int_equal((unique, 0x10000de5, 8), (const, 0x0, 8)) | (unique, 0x10000ded, 1) | (unique, 0x10000de5, 8), (const, 0x0, 8) | inferred |
| 437 | 0x72c960 | if ((unique, 0x10000ded, 1)) goto (ram, 0x72d13c, 1) |  | (ram, 0x72d13c, 1), (unique, 0x10000ded, 1) | inferred |
| 438 | 0x72c960 | (unique, 0x10000de5, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000de5, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 439 | 0x72c960 | (unique, 0x10000dee, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x10000dee, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 440 | 0x72c960 | (unique, 0x10000df2, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x10000df2, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 441 | 0x72c960 | (unique, 0x10000df6, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x10000df6, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 442 | 0x72c960 | (unique, 0x10000dfa, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x10000dfa, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 443 | 0x72c960 | (unique, 0x10000dfe, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x10000dfe, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 444 | 0x72c960 | (unique, 0x10000e02, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x10000e02, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 445 | 0x72c960 | (unique, 0x10000e06, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000e06, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 446 | 0x72c960 | (unique, 0x10000e0a, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000e0a, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 447 | 0x72c960 | (unique, 0x10000e0b, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (unique, 0x10000e0b, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 448 | 0x72c960 | (unique, 0x10000e0c, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (unique, 0x10000e0c, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 449 | 0x72c964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000629, 8) | exact |
| 450 | 0x72c964 | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000de5, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000de5, 8), (const, 0x0, 8) | inferred |
| 451 | 0x72c968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 452 | 0x72c968 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 453 | 0x72c96c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 454 | 0x72c96c | (register, 0x5080, 4) = indirect((unique, 0x10000dee, 4), (const, 0x22c, 4)) | (register, 0x5080, 4) | (unique, 0x10000dee, 4), (const, 0x22c, 4) | inferred |
| 455 | 0x72c96c | (register, 0x50a0, 4) = indirect((unique, 0x10000df2, 4), (const, 0x22c, 4)) | (register, 0x50a0, 4) | (unique, 0x10000df2, 4), (const, 0x22c, 4) | inferred |
| 456 | 0x72c96c | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x10000dfa, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000dfa, 4), (const, 0x22c, 4) | inferred |
| 457 | 0x72c96c | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000dfe, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000dfe, 4), (const, 0x22c, 4) | inferred |
| 458 | 0x72c96c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000e02, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000e02, 4), (const, 0x22c, 4) | inferred |
| 459 | 0x72c96c | (ram, 0xcdc558, 4) = indirect((unique, 0x10000e06, 4), (const, 0x22c, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000e06, 4), (const, 0x22c, 4) | inferred |
| 460 | 0x72c96c | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000e0a, 1), (const, 0x22c, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000e0a, 1), (const, 0x22c, 4) | inferred |
| 461 | 0x72c96c | (ram, 0xd18377, 1) = indirect((unique, 0x10000e0b, 1), (const, 0x22c, 4)) | (ram, 0xd18377, 1) | (unique, 0x10000e0b, 1), (const, 0x22c, 4) | inferred |
| 462 | 0x72c96c | (ram, 0xd18378, 1) = indirect((unique, 0x10000e0c, 1), (const, 0x22c, 4)) | (ram, 0xd18378, 1) | (unique, 0x10000e0c, 1), (const, 0x22c, 4) | inferred |
| 463 | 0x72c970 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x39d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39d, 4) | inferred |
| 464 | 0x72c974 | if ((register, 0x108, 1)) goto (ram, 0x72c990, 1) |  | (ram, 0x72c990, 1), (register, 0x108, 1) | inferred |
| 465 | 0x72c978 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x72c978 | (unique, 0x10000631, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x72c978 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000631, 8), (const, 0x10, 8) | inferred |
| 468 | 0x72c97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000649, 8) | exact |
| 469 | 0x72c97c | (unique, 0x10000649, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x72c980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x72c980 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 472 | 0x72c984 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 473 | 0x72c984 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x240, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x240, 4) | inferred |
| 474 | 0x72c984 | (register, 0x50a0, 4) = indirect((register, 0x50a0, 4), (const, 0x240, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x240, 4) | inferred |
| 475 | 0x72c984 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x240, 4) | inferred |
| 476 | 0x72c984 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x240, 4) | inferred |
| 477 | 0x72c984 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x240, 4) | inferred |
| 478 | 0x72c984 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x240, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x240, 4) | inferred |
| 479 | 0x72c984 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x240, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x240, 4) | inferred |
| 480 | 0x72c984 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x240, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x240, 4) | inferred |
| 481 | 0x72c984 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x240, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x240, 4) | inferred |
| 482 | 0x72c988 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 483 | 0x72c98c | if ((register, 0x108, 1)) goto (ram, 0x72d13c, 1) |  | (ram, 0x72d13c, 1), (register, 0x108, 1) | inferred |
| 484 | 0x72c990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x72c990 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 486 | 0x72c990 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 487 | 0x72c990 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 488 | 0x72c990 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 489 | 0x72c990 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 490 | 0x72c990 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 491 | 0x72c990 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 492 | 0x72c990 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 493 | 0x72c990 | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 494 | 0x72c990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 495 | 0x72c99c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 496 | 0x72c99c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 497 | 0x72c9a0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 498 | 0x72c9a4 | if ((register, 0x100, 1)) goto (ram, 0x72c9f8, 1) |  | (ram, 0x72c9f8, 1), (register, 0x100, 1) | inferred |
| 499 | 0x72c9a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -101 | local_65 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 128 | **Edges:** 203

```mermaid
flowchart TD
    BB0["Block 0\n0x72c67c\n0x72c6a8"]
    BB1["Block 1\n0x72c6ac\n0x72c6bc"]
    BB2["Block 2\n0x72c6c0\n0x72c6c4"]
    BB3["Block 3\n0x72cb40\n0x72cb60"]
    BB4["Block 4\n0x72d140\n0x72d160"]
    BB5["Block 5\n0x72c6c8\n0x72c6f0"]
    BB6["Block 6\n0x72c6f4\n0x72c6fc"]
    BB7["Block 7\n0x72c700\n0x72c720"]
    BB8["Block 8\n0x72c790\n0x72c79c"]
    BB9["Block 9\n0x72c724\n0x72c728"]
    BB10["Block 10\n0x72c72c\n0x72c72c"]
    BB11["Block 11\n0x72c730\n0x72c754"]
    BB12["Block 12\n0x72cb68\n0x72cb7c"]
    BB13["Block 13\n0x72c758\n0x72c768"]
    BB14["Block 14\n0x72c7a0\n0x72c7a0"]
    BB15["Block 15\n0x72c7a4\n0x72c7a8"]
    BB16["Block 16\n0x72c81c\n0x72c834"]
    BB17["Block 17\n0x72c768\n0x72c768"]
    BB18["Block 18\n0x72c76c\n0x72c770"]
    BB19["Block 19\n0x72c7b0\n0x72c7bc"]
    BB20["Block 20\n0x72c774\n0x72c78c"]
    BB21["Block 21\n0x72c7c0\n0x72c7cc"]
    BB22["Block 22\n0x72c7d0\n0x72c7d4"]
    BB23["Block 23\n0x72c7d8\n0x72c7ec"]
    BB24["Block 24\n0x72c7f0\n0x72d160"]
    BB25["Block 25\n0x72c838\n0x72c83c"]
    BB26["Block 26\n0x72c840\n0x72c844"]
    BB27["Block 27\n0x72cab4\n0x72cab8"]
    BB28["Block 28\n0x72cabc\n0x72cad0"]
    BB29["Block 29\n0x72cad4\n0x72caf0"]
    BB30["Block 30\n0x72caf4\n0x72cb34"]
    BB31["Block 31\n0x72ce30\n0x72ce30"]
    BB32["Block 32\n0x72cb38\n0x72cb3c"]
    BB33["Block 33\n0x72ce34\n0x72ce48"]
    BB34["Block 34\n0x72ce4c\n0x72d160"]
    BB35["Block 35\n0x72d140\n0x72d160"]
    BB36["Block 36\n0x72c848\n0x72c85c"]
    BB37["Block 37\n0x72c94c\n0x72c958"]
    BB38["Block 38\n0x72c860\n0x72c870"]
    BB39["Block 39\n0x72c874\n0x72c87c"]
    BB40["Block 40\n0x72c880\n0x72c894"]
    BB41["Block 41\n0x72c898\n0x72c8c4"]
    BB42["Block 42\n0x72c8c8\n0x72c8d4"]
    BB43["Block 43\n0x72c95c\n0x72c960"]
    BB44["Block 44\n0x72c8d8\n0x72c944"]
    BB45["Block 45\n0x72c960\n0x72c960"]
    BB46["Block 46\n0x72c964\n0x72c974"]
    BB47["Block 47\n0x72c978\n0x72c98c"]
    BB48["Block 48\n0x72c990\n0x72c9a4"]
    BB49["Block 49\n0x72c9a8\n0x72c9c4"]
    BB50["Block 50\n0x72c9c8\n0x72c9f4"]
    BB51["Block 51\n0x72c9f8\n0x72ca00"]
    BB52["Block 52\n0x72ca04\n0x72ca08"]
    BB53["Block 53\n0x72cbf8\n0x72cc10"]
    BB54["Block 54\n0x72cc14\n0x72cc28"]
    BB55["Block 55\n0x72cd9c\n0x72cda0"]
    BB56["Block 56\n0x72cd90\n0x72cd98"]
    BB57["Block 57\n0x72cc2c\n0x72cc34"]
    BB58["Block 58\n0x72cda4\n0x72cdc0"]
    BB59["Block 59\n0x72cdd8\n0x72cdd8"]
    BB60["Block 60\n0x72cdc4\n0x72cdd4"]
    BB61["Block 61\n0x72cddc\n0x72cdf0"]
    BB62["Block 62\n0x72cdf4\n0x72ce00"]
    BB63["Block 63\n0x72ce0c\n0x72ce20"]
    BB64["Block 64\n0x72ce24\n0x72ce2c"]
    BB65["Block 65\n0x72ca0c\n0x72ca0c"]
    BB66["Block 66\n0x72ca10\n0x72ca20"]
    BB67["Block 67\n0x72ca24\n0x72ca50"]
    BB68["Block 68\n0x72ca54\n0x72ca74"]
    BB69["Block 69\n0x72ca78\n0x72ca84"]
    BB70["Block 70\n0x72ca88\n0x72ca8c"]
    BB71["Block 71\n0x72ca90\n0x72cab0"]
    BB72["Block 72\n0x72cb84\n0x72cb98"]
    BB73["Block 73\n0x72cb9c\n0x72cbb0"]
    BB74["Block 74\n0x72cbb4\n0x72cbb4"]
    BB75["Block 75\n0x72cbb8\n0x72cbd0"]
    BB76["Block 76\n0x72cbd4\n0x72cbe8"]
    BB77["Block 77\n0x72cc44\n0x72cc48"]
    BB78["Block 78\n0x72cc38\n0x72cc40"]
    BB79["Block 79\n0x72cbec\n0x72cbf4"]
    BB80["Block 80\n0x72cc4c\n0x72cc64"]
    BB81["Block 81\n0x72cc78\n0x72cc78"]
    BB82["Block 82\n0x72cc68\n0x72cc74"]
    BB83["Block 83\n0x72cc7c\n0x72cc90"]
    BB84["Block 84\n0x72cc94\n0x72cc98"]
    BB85["Block 85\n0x72cc9c\n0x72ccc4"]
    BB86["Block 86\n0x72cce0\n0x72cce8"]
    BB87["Block 87\n0x72ccc8\n0x72cccc"]
    BB88["Block 88\n0x72ccec\n0x72ccf0"]
    BB89["Block 89\n0x72ccd0\n0x72ccd0"]
    BB90["Block 90\n0x72ccd4\n0x72ccdc"]
    BB91["Block 91\n0x72ccf4\n0x72cd08"]
    BB92["Block 92\n0x72cd0c\n0x72cd10"]
    BB93["Block 93\n0x72cd14\n0x72cd1c"]
    BB94["Block 94\n0x72cd20\n0x72cd30"]
    BB95["Block 95\n0x72ce58\n0x72ce7c"]
    BB96["Block 96\n0x72cea0\n0x72cea4"]
    BB97["Block 97\n0x72cea8\n0x72cec4"]
    BB98["Block 98\n0x72cec8\n0x72cecc"]
    BB99["Block 99\n0x72ced0\n0x72ceec"]
    BB100["Block 100\n0x72cf60\n0x72cf64"]
    BB101["Block 101\n0x72cf68\n0x72cf94"]
    BB102["Block 102\n0x72cfc8\n0x72cfcc"]
    BB103["Block 103\n0x72d164\n0x72d168"]
    BB104["Block 104\n0x72ce04\n0x72ce08"]
    BB105["Block 105\n0x72cfd0\n0x72cfdc"]
    BB106["Block 106\n0x72cfe0\n0x72cffc"]
    BB107["Block 107\n0x72ce80\n0x72ce9c"]
    BB108["Block 108\n0x72cf98\n0x72cfa0"]
    BB109["Block 109\n0x72cfa4\n0x72cfb4"]
    BB110["Block 110\n0x72cd34\n0x72cd40"]
    BB111["Block 111\n0x72cd44\n0x72cd5c"]
    BB112["Block 112\n0x72cd60\n0x72cd70"]
    BB113["Block 113\n0x72cd74\n0x72cd80"]
    BB114["Block 114\n0x72cef0\n0x72cefc"]
    BB115["Block 115\n0x72cd84\n0x72cd8c"]
    BB116["Block 116\n0x72cf00\n0x72cf08"]
    BB117["Block 117\n0x72cf0c\n0x72cf18"]
    BB118["Block 118\n0x72cf1c\n0x72cf4c"]
    BB119["Block 119\n0x72d020\n0x72d028"]
    BB120["Block 120\n0x72d004\n0x72d00c"]
    BB121["Block 121\n0x72cfb8\n0x72cfc4"]
    BB122["Block 122\n0x72cf50\n0x72cf5c"]
    BB123["Block 123\n0x72d010\n0x72d01c"]
    BB124["Block 124\n0x72d02c\n0x72d0ec"]
    BB125["Block 125\n0x72d0f0\n0x72d10c"]
    BB126["Block 126\n0x72d110\n0x72d138"]
    BB127["Block 127\n0x72d13c\n0x72d160"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB127
    BB3 -->|"branch true"| BB35
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB127
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB43
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB127
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB127
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB51 -->|"branch false"| BB72
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB65
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"switch case"| BB57
    BB54 -->|"switch case"| BB58
    BB54 -->|"switch case"| BB56
    BB54 -->|"switch case"| BB55
    BB55 -->|"fallthrough"| BB58
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB127
    BB62 -->|"branch false"| BB104
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB127
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB127
    BB65 -->|"branch false"| BB127
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB127
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB76
    BB76 -->|"switch case"| BB79
    BB76 -->|"switch case"| BB80
    BB76 -->|"switch case"| BB78
    BB76 -->|"switch case"| BB77
    BB77 -->|"fallthrough"| BB80
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB91
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB91
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB127
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB127
    BB94 -->|"branch false"| BB110
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB107
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB108
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB108
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB108
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB127
    BB104 -->|"fallthrough"| BB127
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB127
    BB106 -->|"fallthrough"| BB109
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"fallthrough"| BB127
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB116
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB127
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB127
    BB117 -->|"branch false"| BB118
    BB117 -->|"branch true"| BB127
    BB118 -->|"switch case"| BB122
    BB118 -->|"switch case"| BB121
    BB118 -->|"switch case"| BB120
    BB118 -->|"switch case"| BB119
    BB118 -->|"switch case"| BB124
    BB119 -->|"fallthrough"| BB124
    BB120 -->|"fallthrough"| BB123
    BB121 -->|"fallthrough"| BB124
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB127
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c67c | 0x72c6a8 | 0 | 2 |
| 1 | 0x72c6ac | 0x72c6bc | 1 | 2 |
| 2 | 0x72c6c0 | 0x72c6c4 | 1 | 2 |
| 3 | 0x72cb40 | 0x72cb60 | 1 | 2 |
| 4 | 0x72d140 | 0x72d160 | 1 | 0 |
| 5 | 0x72c6c8 | 0x72c6f0 | 3 | 2 |
| 6 | 0x72c6f4 | 0x72c6fc | 1 | 2 |
| 7 | 0x72c700 | 0x72c720 | 1 | 2 |
| 8 | 0x72c790 | 0x72c79c | 3 | 2 |
| 9 | 0x72c724 | 0x72c728 | 1 | 2 |
| 10 | 0x72c72c | 0x72c72c | 2 | 2 |
| 11 | 0x72c730 | 0x72c754 | 1 | 2 |
| 12 | 0x72cb68 | 0x72cb7c | 1 | 1 |
| 13 | 0x72c758 | 0x72c768 | 1 | 1 |
| 14 | 0x72c7a0 | 0x72c7a0 | 2 | 2 |
| 15 | 0x72c7a4 | 0x72c7a8 | 2 | 1 |
| 16 | 0x72c81c | 0x72c834 | 1 | 1 |
| 17 | 0x72c768 | 0x72c768 | 4 | 2 |
| 18 | 0x72c76c | 0x72c770 | 1 | 2 |
| 19 | 0x72c7b0 | 0x72c7bc | 1 | 1 |
| 20 | 0x72c774 | 0x72c78c | 1 | 1 |
| 21 | 0x72c7c0 | 0x72c7cc | 2 | 2 |
| 22 | 0x72c7d0 | 0x72c7d4 | 1 | 2 |
| 23 | 0x72c7d8 | 0x72c7ec | 1 | 2 |
| 24 | 0x72c7f0 | 0x72d160 | 1 | 0 |
| 25 | 0x72c838 | 0x72c83c | 3 | 2 |
| 26 | 0x72c840 | 0x72c844 | 1 | 2 |
| 27 | 0x72cab4 | 0x72cab8 | 1 | 2 |
| 28 | 0x72cabc | 0x72cad0 | 1 | 2 |
| 29 | 0x72cad4 | 0x72caf0 | 1 | 2 |
| 30 | 0x72caf4 | 0x72cb34 | 1 | 2 |
| 31 | 0x72ce30 | 0x72ce30 | 1 | 1 |
| 32 | 0x72cb38 | 0x72cb3c | 1 | 1 |
| 33 | 0x72ce34 | 0x72ce48 | 2 | 2 |
| 34 | 0x72ce4c | 0x72d160 | 1 | 0 |
| 35 | 0x72d140 | 0x72d160 | 1 | 0 |
| 36 | 0x72c848 | 0x72c85c | 5 | 2 |
| 37 | 0x72c94c | 0x72c958 | 1 | 1 |
| 38 | 0x72c860 | 0x72c870 | 1 | 2 |
| 39 | 0x72c874 | 0x72c87c | 1 | 2 |
| 40 | 0x72c880 | 0x72c894 | 1 | 2 |
| 41 | 0x72c898 | 0x72c8c4 | 1 | 2 |
| 42 | 0x72c8c8 | 0x72c8d4 | 1 | 2 |
| 43 | 0x72c95c | 0x72c960 | 6 | 1 |
| 44 | 0x72c8d8 | 0x72c944 | 1 | 1 |
| 45 | 0x72c960 | 0x72c960 | 2 | 2 |
| 46 | 0x72c964 | 0x72c974 | 1 | 2 |
| 47 | 0x72c978 | 0x72c98c | 1 | 2 |
| 48 | 0x72c990 | 0x72c9a4 | 2 | 2 |
| 49 | 0x72c9a8 | 0x72c9c4 | 1 | 2 |
| 50 | 0x72c9c8 | 0x72c9f4 | 1 | 0 |
| 51 | 0x72c9f8 | 0x72ca00 | 2 | 2 |
| 52 | 0x72ca04 | 0x72ca08 | 1 | 2 |
| 53 | 0x72cbf8 | 0x72cc10 | 1 | 2 |
| 54 | 0x72cc14 | 0x72cc28 | 1 | 4 |
| 55 | 0x72cd9c | 0x72cda0 | 1 | 1 |
| 56 | 0x72cd90 | 0x72cd98 | 1 | 1 |
| 57 | 0x72cc2c | 0x72cc34 | 1 | 1 |
| 58 | 0x72cda4 | 0x72cdc0 | 5 | 2 |
| 59 | 0x72cdd8 | 0x72cdd8 | 1 | 1 |
| 60 | 0x72cdc4 | 0x72cdd4 | 1 | 1 |
| 61 | 0x72cddc | 0x72cdf0 | 2 | 2 |
| 62 | 0x72cdf4 | 0x72ce00 | 1 | 2 |
| 63 | 0x72ce0c | 0x72ce20 | 1 | 2 |
| 64 | 0x72ce24 | 0x72ce2c | 1 | 1 |
| 65 | 0x72ca0c | 0x72ca0c | 1 | 2 |
| 66 | 0x72ca10 | 0x72ca20 | 1 | 2 |
| 67 | 0x72ca24 | 0x72ca50 | 1 | 2 |
| 68 | 0x72ca54 | 0x72ca74 | 1 | 1 |
| 69 | 0x72ca78 | 0x72ca84 | 3 | 2 |
| 70 | 0x72ca88 | 0x72ca8c | 1 | 1 |
| 71 | 0x72ca90 | 0x72cab0 | 2 | 1 |
| 72 | 0x72cb84 | 0x72cb98 | 1 | 2 |
| 73 | 0x72cb9c | 0x72cbb0 | 1 | 2 |
| 74 | 0x72cbb4 | 0x72cbb4 | 1 | 1 |
| 75 | 0x72cbb8 | 0x72cbd0 | 3 | 2 |
| 76 | 0x72cbd4 | 0x72cbe8 | 1 | 4 |
| 77 | 0x72cc44 | 0x72cc48 | 1 | 1 |
| 78 | 0x72cc38 | 0x72cc40 | 1 | 1 |
| 79 | 0x72cbec | 0x72cbf4 | 1 | 1 |
| 80 | 0x72cc4c | 0x72cc64 | 5 | 2 |
| 81 | 0x72cc78 | 0x72cc78 | 1 | 1 |
| 82 | 0x72cc68 | 0x72cc74 | 1 | 1 |
| 83 | 0x72cc7c | 0x72cc90 | 2 | 2 |
| 84 | 0x72cc94 | 0x72cc98 | 1 | 1 |
| 85 | 0x72cc9c | 0x72ccc4 | 2 | 2 |
| 86 | 0x72cce0 | 0x72cce8 | 1 | 1 |
| 87 | 0x72ccc8 | 0x72cccc | 1 | 2 |
| 88 | 0x72ccec | 0x72ccf0 | 1 | 1 |
| 89 | 0x72ccd0 | 0x72ccd0 | 1 | 2 |
| 90 | 0x72ccd4 | 0x72ccdc | 1 | 1 |
| 91 | 0x72ccf4 | 0x72cd08 | 3 | 1 |
| 92 | 0x72cd0c | 0x72cd10 | 2 | 2 |
| 93 | 0x72cd14 | 0x72cd1c | 1 | 2 |
| 94 | 0x72cd20 | 0x72cd30 | 1 | 2 |
| 95 | 0x72ce58 | 0x72ce7c | 1 | 2 |
| 96 | 0x72cea0 | 0x72cea4 | 1 | 2 |
| 97 | 0x72cea8 | 0x72cec4 | 1 | 1 |
| 98 | 0x72cec8 | 0x72cecc | 1 | 2 |
| 99 | 0x72ced0 | 0x72ceec | 1 | 1 |
| 100 | 0x72cf60 | 0x72cf64 | 1 | 2 |
| 101 | 0x72cf68 | 0x72cf94 | 1 | 1 |
| 102 | 0x72cfc8 | 0x72cfcc | 1 | 2 |
| 103 | 0x72d164 | 0x72d168 | 1 | 2 |
| 104 | 0x72ce04 | 0x72ce08 | 2 | 1 |
| 105 | 0x72cfd0 | 0x72cfdc | 1 | 2 |
| 106 | 0x72cfe0 | 0x72cffc | 1 | 1 |
| 107 | 0x72ce80 | 0x72ce9c | 1 | 1 |
| 108 | 0x72cf98 | 0x72cfa0 | 4 | 1 |
| 109 | 0x72cfa4 | 0x72cfb4 | 2 | 1 |
| 110 | 0x72cd34 | 0x72cd40 | 1 | 2 |
| 111 | 0x72cd44 | 0x72cd5c | 1 | 1 |
| 112 | 0x72cd60 | 0x72cd70 | 2 | 2 |
| 113 | 0x72cd74 | 0x72cd80 | 1 | 2 |
| 114 | 0x72cef0 | 0x72cefc | 1 | 2 |
| 115 | 0x72cd84 | 0x72cd8c | 1 | 1 |
| 116 | 0x72cf00 | 0x72cf08 | 3 | 2 |
| 117 | 0x72cf0c | 0x72cf18 | 1 | 2 |
| 118 | 0x72cf1c | 0x72cf4c | 1 | 5 |
| 119 | 0x72d020 | 0x72d028 | 1 | 1 |
| 120 | 0x72d004 | 0x72d00c | 1 | 1 |
| 121 | 0x72cfb8 | 0x72cfc4 | 1 | 1 |
| 122 | 0x72cf50 | 0x72cf5c | 1 | 1 |
| 123 | 0x72d010 | 0x72d01c | 2 | 1 |
| 124 | 0x72d02c | 0x72d0ec | 4 | 2 |
| 125 | 0x72d0f0 | 0x72d10c | 1 | 1 |
| 126 | 0x72d110 | 0x72d138 | 2 | 1 |
| 127 | 0x72d13c | 0x72d160 | 19 | 0 |

## Assembly CFG

**Basic Blocks:** 135 | **Edges:** 218

```mermaid
flowchart TD
    BB0["Block 0\n0x72c67c\n0x72c6ab"]
    BB1["Block 1\n0x72c6ac\n0x72c6bf"]
    BB2["Block 2\n0x72c6c0\n0x72c6c7"]
    BB3["Block 3\n0x72c6c8\n0x72c6f3"]
    BB4["Block 4\n0x72c6f4\n0x72c6ff"]
    BB5["Block 5\n0x72c700\n0x72c723"]
    BB6["Block 6\n0x72c724\n0x72c72b"]
    BB7["Block 7\n0x72c72c\n0x72c72f"]
    BB8["Block 8\n0x72c730\n0x72c757"]
    BB9["Block 9\n0x72c758\n0x72c76b"]
    BB10["Block 10\n0x72c76c\n0x72c773"]
    BB11["Block 11\n0x72c774\n0x72c78f"]
    BB12["Block 12\n0x72c790\n0x72c79f"]
    BB13["Block 13\n0x72c7a0\n0x72c7a3"]
    BB14["Block 14\n0x72c7a4\n0x72c7ab"]
    BB15["Block 15\n0x72c7ac\n0x72c7af"]
    BB16["Block 16\n0x72c7b0\n0x72c7bf"]
    BB17["Block 17\n0x72c7c0\n0x72c7cf"]
    BB18["Block 18\n0x72c7d0\n0x72c7d7"]
    BB19["Block 19\n0x72c7d8\n0x72c7ef"]
    BB20["Block 20\n0x72c7f0\n0x72c81b"]
    BB21["Block 21\n0x72c81c\n0x72c837"]
    BB22["Block 22\n0x72c838\n0x72c83f"]
    BB23["Block 23\n0x72c840\n0x72c847"]
    BB24["Block 24\n0x72c848\n0x72c85f"]
    BB25["Block 25\n0x72c860\n0x72c873"]
    BB26["Block 26\n0x72c874\n0x72c87f"]
    BB27["Block 27\n0x72c880\n0x72c897"]
    BB28["Block 28\n0x72c898\n0x72c8c7"]
    BB29["Block 29\n0x72c8c8\n0x72c8d7"]
    BB30["Block 30\n0x72c8d8\n0x72c947"]
    BB31["Block 31\n0x72c948\n0x72c94b"]
    BB32["Block 32\n0x72c94c\n0x72c95b"]
    BB33["Block 33\n0x72c95c\n0x72c963"]
    BB34["Block 34\n0x72c964\n0x72c977"]
    BB35["Block 35\n0x72c978\n0x72c98f"]
    BB36["Block 36\n0x72c990\n0x72c9a7"]
    BB37["Block 37\n0x72c9a8\n0x72c9c7"]
    BB38["Block 38\n0x72c9c8\n0x72c9f7"]
    BB39["Block 39\n0x72c9f8\n0x72ca03"]
    BB40["Block 40\n0x72ca04\n0x72ca0b"]
    BB41["Block 41\n0x72ca0c\n0x72ca0f"]
    BB42["Block 42\n0x72ca10\n0x72ca23"]
    BB43["Block 43\n0x72ca24\n0x72ca53"]
    BB44["Block 44\n0x72ca54\n0x72ca77"]
    BB45["Block 45\n0x72ca78\n0x72ca87"]
    BB46["Block 46\n0x72ca88\n0x72ca8f"]
    BB47["Block 47\n0x72ca90\n0x72cab3"]
    BB48["Block 48\n0x72cab4\n0x72cabb"]
    BB49["Block 49\n0x72cabc\n0x72cad3"]
    BB50["Block 50\n0x72cad4\n0x72caf3"]
    BB51["Block 51\n0x72caf4\n0x72cb37"]
    BB52["Block 52\n0x72cb38\n0x72cb3f"]
    BB53["Block 53\n0x72cb40\n0x72cb63"]
    BB54["Block 54\n0x72cb64\n0x72cb67"]
    BB55["Block 55\n0x72cb68\n0x72cb7f"]
    BB56["Block 56\n0x72cb80\n0x72cb83"]
    BB57["Block 57\n0x72cb84\n0x72cb9b"]
    BB58["Block 58\n0x72cb9c\n0x72cbb3"]
    BB59["Block 59\n0x72cbb4\n0x72cbb7"]
    BB60["Block 60\n0x72cbb8\n0x72cbd3"]
    BB61["Block 61\n0x72cbd4\n0x72cbe7"]
    BB62["Block 62\n0x72cbe8\n0x72cbeb"]
    BB63["Block 63\n0x72cbec\n0x72cbf7"]
    BB64["Block 64\n0x72cbf8\n0x72cc13"]
    BB65["Block 65\n0x72cc14\n0x72cc27"]
    BB66["Block 66\n0x72cc28\n0x72cc2b"]
    BB67["Block 67\n0x72cc2c\n0x72cc37"]
    BB68["Block 68\n0x72cc38\n0x72cc43"]
    BB69["Block 69\n0x72cc44\n0x72cc4b"]
    BB70["Block 70\n0x72cc4c\n0x72cc67"]
    BB71["Block 71\n0x72cc68\n0x72cc77"]
    BB72["Block 72\n0x72cc78\n0x72cc7b"]
    BB73["Block 73\n0x72cc7c\n0x72cc93"]
    BB74["Block 74\n0x72cc94\n0x72cc9b"]
    BB75["Block 75\n0x72cc9c\n0x72ccc7"]
    BB76["Block 76\n0x72ccc8\n0x72cccf"]
    BB77["Block 77\n0x72ccd0\n0x72ccd3"]
    BB78["Block 78\n0x72ccd4\n0x72ccdf"]
    BB79["Block 79\n0x72cce0\n0x72cceb"]
    BB80["Block 80\n0x72ccec\n0x72ccf3"]
    BB81["Block 81\n0x72ccf4\n0x72cd0b"]
    BB82["Block 82\n0x72cd0c\n0x72cd13"]
    BB83["Block 83\n0x72cd14\n0x72cd1f"]
    BB84["Block 84\n0x72cd20\n0x72cd33"]
    BB85["Block 85\n0x72cd34\n0x72cd43"]
    BB86["Block 86\n0x72cd44\n0x72cd5f"]
    BB87["Block 87\n0x72cd60\n0x72cd73"]
    BB88["Block 88\n0x72cd74\n0x72cd83"]
    BB89["Block 89\n0x72cd84\n0x72cd8f"]
    BB90["Block 90\n0x72cd90\n0x72cd9b"]
    BB91["Block 91\n0x72cd9c\n0x72cda3"]
    BB92["Block 92\n0x72cda4\n0x72cdc3"]
    BB93["Block 93\n0x72cdc4\n0x72cdd7"]
    BB94["Block 94\n0x72cdd8\n0x72cddb"]
    BB95["Block 95\n0x72cddc\n0x72cdf3"]
    BB96["Block 96\n0x72cdf4\n0x72ce03"]
    BB97["Block 97\n0x72ce04\n0x72ce0b"]
    BB98["Block 98\n0x72ce0c\n0x72ce23"]
    BB99["Block 99\n0x72ce24\n0x72ce2f"]
    BB100["Block 100\n0x72ce30\n0x72ce33"]
    BB101["Block 101\n0x72ce34\n0x72ce4b"]
    BB102["Block 102\n0x72ce4c\n0x72ce57"]
    BB103["Block 103\n0x72ce58\n0x72ce7f"]
    BB104["Block 104\n0x72ce80\n0x72ce9f"]
    BB105["Block 105\n0x72cea0\n0x72cea7"]
    BB106["Block 106\n0x72cea8\n0x72cec7"]
    BB107["Block 107\n0x72cec8\n0x72cecf"]
    BB108["Block 108\n0x72ced0\n0x72ceef"]
    BB109["Block 109\n0x72cef0\n0x72ceff"]
    BB110["Block 110\n0x72cf00\n0x72cf0b"]
    BB111["Block 111\n0x72cf0c\n0x72cf1b"]
    BB112["Block 112\n0x72cf1c\n0x72cf3b"]
    BB113["Block 113\n0x72cf3c\n0x72cf4b"]
    BB114["Block 114\n0x72cf4c\n0x72cf4f"]
    BB115["Block 115\n0x72cf50\n0x72cf5f"]
    BB116["Block 116\n0x72cf60\n0x72cf67"]
    BB117["Block 117\n0x72cf68\n0x72cf97"]
    BB118["Block 118\n0x72cf98\n0x72cfa3"]
    BB119["Block 119\n0x72cfa4\n0x72cfb7"]
    BB120["Block 120\n0x72cfb8\n0x72cfc7"]
    BB121["Block 121\n0x72cfc8\n0x72cfcf"]
    BB122["Block 122\n0x72cfd0\n0x72cfdf"]
    BB123["Block 123\n0x72cfe0\n0x72cfff"]
    BB124["Block 124\n0x72d000\n0x72d003"]
    BB125["Block 125\n0x72d004\n0x72d00f"]
    BB126["Block 126\n0x72d010\n0x72d01f"]
    BB127["Block 127\n0x72d020\n0x72d02b"]
    BB128["Block 128\n0x72d02c\n0x72d0ef"]
    BB129["Block 129\n0x72d0f0\n0x72d10f"]
    BB130["Block 130\n0x72d110\n0x72d13b"]
    BB131["Block 131\n0x72d13c\n0x72d13f"]
    BB132["Block 132\n0x72d140\n0x72d163"]
    BB133["Block 133\n0x72d164\n0x72d16b"]
    BB134["Block 134\n0x72d16c\n0x72d16f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB53
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB55
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB131
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB132
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB48
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB131
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB131
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB131
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB57
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB64
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB131
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB131
    BB48 -->|"CONDITIONAL JUMP"| BB24
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB24
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB24
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB100
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB101
    BB53 -->|"CONDITIONAL JUMP"| BB131
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB132
    BB55 -->|"CONDITIONAL JUMP"| BB10
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB22
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB70
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"COMPUTED JUMP"| BB63
    BB62 -->|"COMPUTED JUMP"| BB70
    BB62 -->|"COMPUTED JUMP"| BB68
    BB62 -->|"COMPUTED JUMP"| BB69
    BB63 -->|"UNCONDITIONAL JUMP"| BB70
    BB64 -->|"CONDITIONAL JUMP"| BB92
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"COMPUTED JUMP"| BB67
    BB66 -->|"COMPUTED JUMP"| BB92
    BB66 -->|"COMPUTED JUMP"| BB90
    BB66 -->|"COMPUTED JUMP"| BB91
    BB67 -->|"UNCONDITIONAL JUMP"| BB92
    BB68 -->|"UNCONDITIONAL JUMP"| BB70
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB73
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB82
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB81
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB131
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB131
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB103
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB110
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB109
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB110
    BB90 -->|"UNCONDITIONAL JUMP"| BB92
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB95
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB131
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB131
    BB98 -->|"CONDITIONAL JUMP"| BB131
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB131
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB132
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB132
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB118
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB118
    BB107 -->|"CONDITIONAL JUMP"| BB116
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB118
    BB109 -->|"CONDITIONAL JUMP"| BB131
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB131
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB131
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB124
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"COMPUTED JUMP"| BB115
    BB114 -->|"COMPUTED JUMP"| BB120
    BB114 -->|"COMPUTED JUMP"| BB125
    BB114 -->|"COMPUTED JUMP"| BB127
    BB115 -->|"UNCONDITIONAL JUMP"| BB126
    BB116 -->|"CONDITIONAL JUMP"| BB121
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB131
    BB120 -->|"UNCONDITIONAL JUMP"| BB128
    BB121 -->|"CONDITIONAL JUMP"| BB133
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB131
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"UNCONDITIONAL JUMP"| BB119
    BB124 -->|"UNCONDITIONAL JUMP"| BB128
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB128
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB133 -->|"CONDITIONAL JUMP"| BB97
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB131
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72c67c | 0x72c6ab | 12 |
| 1 | 0x72c6ac | 0x72c6bf | 5 |
| 2 | 0x72c6c0 | 0x72c6c7 | 2 |
| 3 | 0x72c6c8 | 0x72c6f3 | 11 |
| 4 | 0x72c6f4 | 0x72c6ff | 3 |
| 5 | 0x72c700 | 0x72c723 | 9 |
| 6 | 0x72c724 | 0x72c72b | 2 |
| 7 | 0x72c72c | 0x72c72f | 1 |
| 8 | 0x72c730 | 0x72c757 | 10 |
| 9 | 0x72c758 | 0x72c76b | 5 |
| 10 | 0x72c76c | 0x72c773 | 2 |
| 11 | 0x72c774 | 0x72c78f | 7 |
| 12 | 0x72c790 | 0x72c79f | 4 |
| 13 | 0x72c7a0 | 0x72c7a3 | 1 |
| 14 | 0x72c7a4 | 0x72c7ab | 2 |
| 15 | 0x72c7ac | 0x72c7af | 1 |
| 16 | 0x72c7b0 | 0x72c7bf | 4 |
| 17 | 0x72c7c0 | 0x72c7cf | 4 |
| 18 | 0x72c7d0 | 0x72c7d7 | 2 |
| 19 | 0x72c7d8 | 0x72c7ef | 6 |
| 20 | 0x72c7f0 | 0x72c81b | 11 |
| 21 | 0x72c81c | 0x72c837 | 7 |
| 22 | 0x72c838 | 0x72c83f | 2 |
| 23 | 0x72c840 | 0x72c847 | 2 |
| 24 | 0x72c848 | 0x72c85f | 6 |
| 25 | 0x72c860 | 0x72c873 | 5 |
| 26 | 0x72c874 | 0x72c87f | 3 |
| 27 | 0x72c880 | 0x72c897 | 6 |
| 28 | 0x72c898 | 0x72c8c7 | 12 |
| 29 | 0x72c8c8 | 0x72c8d7 | 4 |
| 30 | 0x72c8d8 | 0x72c947 | 28 |
| 31 | 0x72c948 | 0x72c94b | 1 |
| 32 | 0x72c94c | 0x72c95b | 4 |
| 33 | 0x72c95c | 0x72c963 | 2 |
| 34 | 0x72c964 | 0x72c977 | 5 |
| 35 | 0x72c978 | 0x72c98f | 6 |
| 36 | 0x72c990 | 0x72c9a7 | 6 |
| 37 | 0x72c9a8 | 0x72c9c7 | 8 |
| 38 | 0x72c9c8 | 0x72c9f7 | 12 |
| 39 | 0x72c9f8 | 0x72ca03 | 3 |
| 40 | 0x72ca04 | 0x72ca0b | 2 |
| 41 | 0x72ca0c | 0x72ca0f | 1 |
| 42 | 0x72ca10 | 0x72ca23 | 5 |
| 43 | 0x72ca24 | 0x72ca53 | 12 |
| 44 | 0x72ca54 | 0x72ca77 | 9 |
| 45 | 0x72ca78 | 0x72ca87 | 4 |
| 46 | 0x72ca88 | 0x72ca8f | 2 |
| 47 | 0x72ca90 | 0x72cab3 | 9 |
| 48 | 0x72cab4 | 0x72cabb | 2 |
| 49 | 0x72cabc | 0x72cad3 | 6 |
| 50 | 0x72cad4 | 0x72caf3 | 8 |
| 51 | 0x72caf4 | 0x72cb37 | 17 |
| 52 | 0x72cb38 | 0x72cb3f | 2 |
| 53 | 0x72cb40 | 0x72cb63 | 9 |
| 54 | 0x72cb64 | 0x72cb67 | 1 |
| 55 | 0x72cb68 | 0x72cb7f | 6 |
| 56 | 0x72cb80 | 0x72cb83 | 1 |
| 57 | 0x72cb84 | 0x72cb9b | 6 |
| 58 | 0x72cb9c | 0x72cbb3 | 6 |
| 59 | 0x72cbb4 | 0x72cbb7 | 1 |
| 60 | 0x72cbb8 | 0x72cbd3 | 7 |
| 61 | 0x72cbd4 | 0x72cbe7 | 5 |
| 62 | 0x72cbe8 | 0x72cbeb | 1 |
| 63 | 0x72cbec | 0x72cbf7 | 3 |
| 64 | 0x72cbf8 | 0x72cc13 | 7 |
| 65 | 0x72cc14 | 0x72cc27 | 5 |
| 66 | 0x72cc28 | 0x72cc2b | 1 |
| 67 | 0x72cc2c | 0x72cc37 | 3 |
| 68 | 0x72cc38 | 0x72cc43 | 3 |
| 69 | 0x72cc44 | 0x72cc4b | 2 |
| 70 | 0x72cc4c | 0x72cc67 | 7 |
| 71 | 0x72cc68 | 0x72cc77 | 4 |
| 72 | 0x72cc78 | 0x72cc7b | 1 |
| 73 | 0x72cc7c | 0x72cc93 | 6 |
| 74 | 0x72cc94 | 0x72cc9b | 2 |
| 75 | 0x72cc9c | 0x72ccc7 | 11 |
| 76 | 0x72ccc8 | 0x72cccf | 2 |
| 77 | 0x72ccd0 | 0x72ccd3 | 1 |
| 78 | 0x72ccd4 | 0x72ccdf | 3 |
| 79 | 0x72cce0 | 0x72cceb | 3 |
| 80 | 0x72ccec | 0x72ccf3 | 2 |
| 81 | 0x72ccf4 | 0x72cd0b | 6 |
| 82 | 0x72cd0c | 0x72cd13 | 2 |
| 83 | 0x72cd14 | 0x72cd1f | 3 |
| 84 | 0x72cd20 | 0x72cd33 | 5 |
| 85 | 0x72cd34 | 0x72cd43 | 4 |
| 86 | 0x72cd44 | 0x72cd5f | 7 |
| 87 | 0x72cd60 | 0x72cd73 | 5 |
| 88 | 0x72cd74 | 0x72cd83 | 4 |
| 89 | 0x72cd84 | 0x72cd8f | 3 |
| 90 | 0x72cd90 | 0x72cd9b | 3 |
| 91 | 0x72cd9c | 0x72cda3 | 2 |
| 92 | 0x72cda4 | 0x72cdc3 | 8 |
| 93 | 0x72cdc4 | 0x72cdd7 | 5 |
| 94 | 0x72cdd8 | 0x72cddb | 1 |
| 95 | 0x72cddc | 0x72cdf3 | 6 |
| 96 | 0x72cdf4 | 0x72ce03 | 4 |
| 97 | 0x72ce04 | 0x72ce0b | 2 |
| 98 | 0x72ce0c | 0x72ce23 | 6 |
| 99 | 0x72ce24 | 0x72ce2f | 3 |
| 100 | 0x72ce30 | 0x72ce33 | 1 |
| 101 | 0x72ce34 | 0x72ce4b | 6 |
| 102 | 0x72ce4c | 0x72ce57 | 3 |
| 103 | 0x72ce58 | 0x72ce7f | 10 |
| 104 | 0x72ce80 | 0x72ce9f | 8 |
| 105 | 0x72cea0 | 0x72cea7 | 2 |
| 106 | 0x72cea8 | 0x72cec7 | 8 |
| 107 | 0x72cec8 | 0x72cecf | 2 |
| 108 | 0x72ced0 | 0x72ceef | 8 |
| 109 | 0x72cef0 | 0x72ceff | 4 |
| 110 | 0x72cf00 | 0x72cf0b | 3 |
| 111 | 0x72cf0c | 0x72cf1b | 4 |
| 112 | 0x72cf1c | 0x72cf3b | 8 |
| 113 | 0x72cf3c | 0x72cf4b | 4 |
| 114 | 0x72cf4c | 0x72cf4f | 1 |
| 115 | 0x72cf50 | 0x72cf5f | 4 |
| 116 | 0x72cf60 | 0x72cf67 | 2 |
| 117 | 0x72cf68 | 0x72cf97 | 12 |
| 118 | 0x72cf98 | 0x72cfa3 | 3 |
| 119 | 0x72cfa4 | 0x72cfb7 | 5 |
| 120 | 0x72cfb8 | 0x72cfc7 | 4 |
| 121 | 0x72cfc8 | 0x72cfcf | 2 |
| 122 | 0x72cfd0 | 0x72cfdf | 4 |
| 123 | 0x72cfe0 | 0x72cfff | 8 |
| 124 | 0x72d000 | 0x72d003 | 1 |
| 125 | 0x72d004 | 0x72d00f | 3 |
| 126 | 0x72d010 | 0x72d01f | 4 |
| 127 | 0x72d020 | 0x72d02b | 3 |
| 128 | 0x72d02c | 0x72d0ef | 49 |
| 129 | 0x72d0f0 | 0x72d10f | 8 |
| 130 | 0x72d110 | 0x72d13b | 11 |
| 131 | 0x72d13c | 0x72d13f | 1 |
| 132 | 0x72d140 | 0x72d163 | 9 |
| 133 | 0x72d164 | 0x72d16b | 2 |
| 134 | 0x72d16c | 0x72d16f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 5 | 14 |
| 5 | 15 |
| 14 | 16 |
| 5 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 17 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 0 | 35 |
| 25 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 36 | 43 |
| 42 | 44 |
| 36 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 54 | 57 |
| 53 | 58 |
| 58 | 59 |
| 58 | 60 |
| 58 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 52 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 66 | 69 |
| 69 | 70 |
| 69 | 71 |
| 51 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 76 | 79 |
| 75 | 80 |
| 80 | 81 |
| 80 | 82 |
| 80 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 85 | 91 |
| 85 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 51 | 104 |
| 102 | 105 |
| 105 | 106 |
| 95 | 107 |
| 95 | 108 |
| 95 | 109 |
| 94 | 110 |
| 110 | 111 |
| 110 | 112 |
| 112 | 113 |
| 113 | 114 |
| 113 | 115 |
| 112 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 118 | 120 |
| 118 | 121 |
| 118 | 122 |
| 118 | 123 |
| 118 | 124 |
| 124 | 125 |
| 124 | 126 |
| 0 | 127 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 54 | — | 4 | 0..3 | 57, 58, 56, 55 | out_edges=4 |
| cfg_multiway | 76 | — | 4 | 0..3 | 79, 80, 78, 77 | out_edges=4 |
| cfg_multiway | 118 | — | 5 | 0..4 | 122, 121, 120, 119, 124 | out_edges=5 |
| jump_table_candidate | 24 | 0x72cbe8 | None | unknown |  | LOAD |
| jump_table_candidate | 24 | 0x72cc28 | None | unknown |  | LOAD |
| jump_table_candidate | 24 | 0x72cf4c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHassleVehicle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004f9, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331820, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    IsVeryBusy_callee["IsVeryBusy"]
    ControlSubTask -->|"call"| IsVeryBusy_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ControlSubTask -->|"call"| CTaskComplexKillPedOnFoot_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    ControlSubTask -->|"call"| RemoveAnimBlockRef_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsVisible_callee["IsVisible"]
    ControlSubTask -->|"call"| IsVisible_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ControlSubTask -->|"call"| LookAt_callee
    IsVisible_callee["IsVisible"]
    ControlSubTask -->|"call"| IsVisible_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    ControlSubTask -->|"call"| CTaskSimpleShakeFist_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ControlSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ControlSubTask -->|"call"| LimitRadianAngle_callee
    atan2f_callee["atan2f"]
    ControlSubTask -->|"call"| atan2f_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ControlSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ControlSubTask -->|"call"| LimitRadianAngle_callee
    atan2f_callee["atan2f"]
    ControlSubTask -->|"call"| atan2f_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    IsPlayingHandSignal_callee["IsPlayingHandSignal"]
    ControlSubTask -->|"call"| IsPlayingHandSignal_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexPlayHandSignalAnim_callee["CTaskComplexPlayHandSignalAnim"]
    ControlSubTask -->|"call"| CTaskComplexPlayHandSignalAnim_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ControlSubTask -->|"call"| ApplyTurnForce_callee
    CTaskSimpleFight_callee["CTaskSimpleFight"]
    ControlSubTask -->|"call"| CTaskSimpleFight_callee
    CMatrix_callee["CMatrix"]
    ControlSubTask -->|"call"| CMatrix_callee
    FightSetUpCol_callee["FightSetUpCol"]
    ControlSubTask -->|"call"| FightSetUpCol_callee
    GetColModel_callee["GetColModel"]
    ControlSubTask -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    ControlSubTask -->|"call"| ProcessColModels_callee
    FightHitCar_callee["FightHitCar"]
    ControlSubTask -->|"call"| FightHitCar_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ControlSubTask -->|"call"| AddAudioEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72c6b4` | Yes | No |  |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72c738` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x72c758` | No | Yes | AddAnimBlockRef |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x72c790` | No | Yes | IsVeryBusy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72c7e4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72c7f4` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x72c814` | No | Yes | CTaskComplexKillPedOnFoot |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72c824` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72c828` | No | Yes | RemoveAnimBlockRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72c854` | Yes | No |  |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x72c86c` | No | Yes | IsVisible |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x72c88c` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72c898` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72c8c8` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x72c93c` | No | Yes | LookAt |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x72c950` | No | Yes | IsVisible |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72c96c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72c984` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72c9c0` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x72c9f4` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x72ca1c` | No | Yes | GetTaskSecondary |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72ca24` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x72ca5c` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x72ca64` | No | Yes | CTaskSimpleShakeFist |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x72ca74` | No | Yes | SetTaskSecondary |
| `Say` | `CPed` | `0x325d10` | `0x72caac` | No | Yes | Say |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72cac8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72caec` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72cb04` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72cb10` | No | Yes | CTaskComplex |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72cb58` | Yes | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x72cb74` | No | Yes | RequestModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72cb90` | Yes | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x72cc54` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x72cc58` | No | Yes | LimitRadianAngle |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x72cc70` | No | Yes | atan2f |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72cc9c` | No | Yes | rand |
| `Say` | `CPed` | `0x325d10` | `0x72cd08` | No | Yes | Say |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x72cd2c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72cd5c` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72cd68` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72cd7c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x72cdac` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x72cdb0` | No | Yes | LimitRadianAngle |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x72cdcc` | No | Yes | atan2f |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72cde8` | Yes | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72ce50` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72ce58` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x72ce88` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x72ceb0` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x72ced8` | No | Yes | operator_new |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72cef8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `operator_new` | `CTask` | `0x32c460` | `0x72cf70` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72cf78` | No | Yes | rand |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x72cfa0` | No | Yes | CTaskSimpleRunAnim |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x72cfb0` | No | Yes | SetTaskSecondary |
| `IsPlayingHandSignal` | `CPed` | `0x31d1e0` | `0x72cfd4` | No | Yes | IsPlayingHandSignal |
| `operator_new` | `CTask` | `0x32c460` | `0x72cfe8` | No | Yes | operator_new |
| `CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x31fce0` | `0x72cff8` | No | Yes | CTaskComplexPlayHandSignalAnim |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x72d034` | No | Yes | ApplyTurnForce |
| `CTaskSimpleFight` | `CTaskSimpleFight` | `0x3260b0` | `0x72d050` | No | Yes | CTaskSimpleFight |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x72d05c` | No | Yes | CMatrix |
| `FightSetUpCol` | `CTaskSimpleFight` | `0x32d700` | `0x72d09c` | No | Yes | FightSetUpCol |
| `GetColModel` | `CEntity` | `0x324040` | `0x72d0b4` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x72d0e4` | No | Yes | ProcessColModels |
| `FightHitCar` | `CTaskSimpleFight` | `0x330300` | `0x72d10c` | No | Yes | FightHitCar |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x72d128` | No | Yes | AddAudioEvent |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x72d130` | No | Yes | ~CMatrix |
| `~CTaskSimpleFight` | `CTaskSimpleFight` | `0x325920` | `0x72d138` | No | Yes | ~CTaskSimpleFight |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8824a8` | — | — | INDIRECTION | No | Yes |
| `0x8f8f78` | — | — | DATA | No | Yes |
| `0x9389b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
