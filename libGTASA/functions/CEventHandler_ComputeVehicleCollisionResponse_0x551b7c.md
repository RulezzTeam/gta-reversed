# Function: `ComputeVehicleCollisionResponse`

> **Qualified Name:** `CEventHandler::ComputeVehicleCollisionResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x551b7c` |
| **Signature** | `void ComputeVehicleCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 301 |
| **Body Range** | `0x551b7c` .. `0x55202f` |

## Function Metadata

**Comment:**

EventHandler.cpp:1404
DWARF DIE: 7e3921
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeVehicleCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x551b7c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeVehicleCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: ComputeEvasiveStepMoveDir @ 0x32c830 | CTaskComplexHitPedWithCar
 * CALLEE: CTaskComplexEvasiveStep @ 0x32c690 | CTaskComplexEvasiveStep
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsPedGoingForCarDoor @ 0x322da0 | CPedIntelligence
 * CALLEE: CTaskComplexWalkRoundCar @ 0x32daa0 | CTaskComplexWalkRoundCar
 * CALLEE: AnnoyPlayerPed @ 0x32ddc0 | CPlayerPed
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: GetWeaponSlot @ 0x31b020 | CPed
 * CALLEE: CTaskSimpleShakeFist @ 0x331820 | CTaskSimpleShakeFist
 * CALLEE: CTaskComplexHitPedWithCar @ 0x32f330 | CTaskComplexHitPedWithCar
 * CALLEE: CanPedJumpObstacle @ 0x31e250 | CPedGeometryAnalyser
 * CALLEE: CTaskComplexJump @ 0x326860 | CTaskComplexJump
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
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
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: CTaskComplexHitPedWithCar * | CTaskComplexHitPedWithCar
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 * TYPE: CPed * | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:1404
   DWARF DIE: 7e3921
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeVehicleCollisionResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeVehicleCollisionResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CPedFlags *pCVar1;
  eWeaponType weaponType;
  uint32 uVar2;
  uint8 uVar3;
  uint32 uVar4;
  bool8 bVar5;
  bool bVar6;
  int32 iVar7;
  int iVar8;
  CTaskComplexWalkRoundCar *this_00;
  CTask *pCVar9;
  CTaskComplexHitPedWithCar *this_01;
  CPedGroup *pCVar10;
  CTaskSimpleShakeFist *this_02;
  CPed *pCVar11;
  CPedIntelligence *pCVar12;
  CMatrix *pCVar13;
  CVehicle *pVehicle;
  CPlayerPed *this_03;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  float fVar20;
  CVector CVar21;
  CVector local_70;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: float fImpMag@[???]
                       Unresolved local var: float fVehicleSpeed@[???]
                       Unresolved local var: CEventVehicleCollision * pEventVehicleCollision@[???]
                       Unresolved local var: bool bWasHitByCarLastFrame@[???] */
                    /* Begin: inline CVehicle * GetVehicle(CEventVehicleCollision * this) */
  pVehicle = *(CVehicle **)&pEvent[1].m_iAccumulatedTime;
  if (pVehicle == (CVehicle *)0x0) {
    return;
  }
  pCVar1 = &this->m_pPed->m_nPedFlags;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xf7ffffffffffffff;
  if (*(short *)&pEvent[1]._vptr_CEvent == 1) {
    this_00 = CTask::operator_new(0x30);
    CVar21 = CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir(this->m_pPed,pVehicle);
    local_70.super_RwV3d.z = CVar21.super_RwV3d.z;
    local_70.super_RwV3d.y = CVar21.super_RwV3d.y;
    local_70.super_RwV3d.x = CVar21.super_RwV3d.x;
    CTaskComplexEvasiveStep::CTaskComplexEvasiveStep
              ((CTaskComplexEvasiveStep *)this_00,(CEntity *)pVehicle,&local_70);
LAB_00551c04:
    this->m_pTaskEventResponse = (CTask *)this_00;
    pCVar9 = this->m_pTaskEventResponse;
  }
  else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar15 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar16 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar20 = *(float *)((long)&pEvent[1]._vptr_CEvent + 4);
    fVar14 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16);
    bVar6 = CPed::IsPlayer(this->m_pPed);
    pCVar11 = this->m_pPed;
    if (fVar14 <= 0.05) {
      if ((bVar6) && ((pCVar11->m_pPedIntelligence->m_taskManager).m_tasks[3] != (CTask *)0x0)) {
        if (pTaskActiveSimplest != (CTask *)0x0) {
LAB_00551d00:
          bVar5 = CTask::IsGoToTask(pTaskActiveSimplest);
          if (bVar5 != '\0') {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???] */
            pCVar11 = this->m_pPed;
            if (pVehicle == (CVehicle *)pCVar11->m_pGroundPhysical) {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: CEntity * pEntity@[???] */
              if ((0.01 <= ABS(pCVar11->m_fCurrentHeading - pCVar11->m_fDesiredHeading)) ||
                 (bVar6 = CPedGeometryAnalyser::CanPedJumpObstacle(pCVar11,(CEntity *)pVehicle),
                 !bVar6)) goto LAB_00551f70;
              this_00 = CTask::operator_new(0x20);
              CTaskComplexJump::CTaskComplexJump((CTaskComplexJump *)this_00,0);
            }
            else {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: CVector * vTargetPos@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: bool bGoForDoor@[???] */
              iVar8 = (int)(char)pEvent[3].m_iAccumulatedTime;
              if (iVar8 == 1) {
                return;
              }
              pCVar10 = CPedGroups::GetPedsGroup(pCVar11);
              if (pCVar10 != (CPedGroup *)0x0) {
                iVar8 = 6;
              }
              bVar6 = CPedIntelligence::IsPedGoingForCarDoor(this->m_pPed->m_pPedIntelligence);
              this_00 = CTask::operator_new(0x70);
              CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar
                        (this_00,iVar8,(CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),
                         pVehicle,bVar6,(int)*(char *)((long)&pEvent[3].m_iAccumulatedTime + 1));
            }
            goto LAB_00551c04;
          }
        }
      }
      else {
        bVar6 = CPed::IsPlayer(pCVar11);
        if ((pTaskActiveSimplest != (CTask *)0x0) && (!bVar6)) goto LAB_00551d00;
      }
      bVar6 = CPed::IsPlayer(this->m_pPed);
      if ((bVar6) &&
         (this_03 = (CPlayerPed *)this->m_pPed,
         ((byte)(this_03->super_CPed).m_nPedFlags.field_0x1 >> 1 & 1) == 0)) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
        if ((((this_03->super_CPed).m_pPlayerData)->m_moveBlendRatio == 0.0) &&
           (pVehicle->pDriver != (CPed *)0x0)) {
          CPlayerPed::AnnoyPlayerPed(this_03,false);
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"CompVehicleCollResp",this->m_pPed,(CEntity *)pVehicle,0x514,-1,
                     (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          weaponType = (this_03->super_CPed).m_WeaponSlots[(this_03->super_CPed).m_nCurrentWeapon].
                       m_eWeaponType;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          if ((((weaponType == WEAPONTYPE_UNARMED) ||
               (iVar7 = CPed::GetWeaponSlot((CPed *)this_03,weaponType), iVar7 == 2)) ||
              (iVar7 = CPed::GetWeaponSlot((CPed *)this_03,
                                           (this_03->super_CPed).m_WeaponSlots
                                           [(this_03->super_CPed).m_nCurrentWeapon].m_eWeaponType),
              iVar7 == 4)) ||
             (iVar7 = CPed::GetWeaponSlot((CPed *)this_03,
                                          (this_03->super_CPed).m_WeaponSlots
                                          [(this_03->super_CPed).m_nCurrentWeapon].m_eWeaponType),
             iVar7 == 1)) {
            this_02 = CTask::operator_new(0x20);
            CTaskSimpleShakeFist::CTaskSimpleShakeFist(this_02);
            this->m_pTaskSecondaryPartialAnim = &this_02->super_CTaskSimple;
            pCVar9 = this->m_pTaskEventResponse;
            goto joined_r0x00551eb4;
          }
        }
        else {
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"CompVehicleCollResp",(CPed *)this_03,(CEntity *)pVehicle,800,-1,
                     (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        }
      }
      else if (0.001 < fVar14) {
        this_00 = CTask::operator_new(0x38);
        CTaskComplexHitPedWithCar::CTaskComplexHitPedWithCar
                  ((CTaskComplexHitPedWithCar *)this_00,pVehicle,
                   *(float *)((long)&pEvent[1]._vptr_CEvent + 4));
        goto LAB_00551c04;
      }
    }
    else {
      if ((bVar6) &&
         ((undefined1  [16])((undefined1  [16])pCVar11->m_nPedFlags & (undefined1  [16])0x1) !=
          (undefined1  [16])0x0)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fPedVelAlongCol@[???] */
        pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar14 = (pCVar11->m_extractedVelocity).y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar19 = *(undefined8 *)((long)&pEvent[2]._vptr_CEvent + 4);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        uVar17 = pCVar13->yy;
        uVar18 = pCVar13->zy;
        fVar14 = (float)uVar17 * fVar14 * (float)uVar19 +
                 *(float *)&pEvent[2]._vptr_CEvent * fVar14 * pCVar13->xy +
                 (float)uVar18 * fVar14 * (float)((ulong)uVar19 >> 0x20);
        if ((fVar14 < 0.0) &&
           (fVar20 = fVar20 + (pCVar11->super_CPhysical).m_fMass * fVar14, fVar20 <= 0.0)) {
          fVar20 = 0.0;
        }
      }
      bVar6 = CPed::IsPlayer(pCVar11);
      if (bVar6) {
        fVar14 = (float)NEON_fminnm(fVar20,20.0);
        this_01 = CTask::operator_new(0x38);
      }
      else {
        this_01 = CTask::operator_new(0x38);
        fVar14 = *(float *)((long)&pEvent[1]._vptr_CEvent + 4);
      }
      CTaskComplexHitPedWithCar::CTaskComplexHitPedWithCar(this_01,pVehicle,fVar14);
      this->m_pTaskEventResponse = (CTask *)this_01;
      if ((CVehicle *)(this->m_pPed->super_CPhysical).m_pNOCollisionVehicle != pVehicle) {
        pCVar1 = &this->m_pPed->m_nPedFlags;
        *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x800000000000000;
        pCVar9 = this->m_pTaskEventResponse;
        goto joined_r0x00551eb4;
      }
    }
LAB_00551f70:
    pCVar9 = this->m_pTaskEventResponse;
  }
joined_r0x00551eb4:
                    /* Begin: inline void IncrementAngerAtPlayer(CPedIntelligence * this, int
                       iAnger)
                       Begin: inline void IncrementAnger(CMentalState * this, int iAnger)
                       Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if (((pCVar9 != (CTask *)0x0) && (iVar8 = (*pCVar9->_vptr_CTask[5])(), iVar8 == 0x1f9)) &&
     ((pVehicle->pDriver != (CPed *)0x0 &&
      ((bVar6 = CPed::IsPlayer(pVehicle->pDriver), uVar4 = CTimer::m_snTimeInMilliseconds, bVar6 &&
       (pCVar12 = this->m_pPed->m_pPedIntelligence,
       (pCVar12->m_mentalState).m_angerTimer.m_bIsActive != '\0')))))) {
    if ((pCVar12->m_mentalState).m_angerTimer.m_bIsStopped == '\0') {
      uVar2 = (pCVar12->m_mentalState).m_angerTimer.m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (pCVar12->m_mentalState).m_angerTimer.m_bIsStopped = '\0';
      (pCVar12->m_mentalState).m_angerTimer.m_iStartTime = uVar4;
      uVar2 = uVar4;
    }
    if ((pCVar12->m_mentalState).m_angerTimer.m_iDuration + uVar2 <= uVar4) {
      uVar3 = (pCVar12->m_mentalState).m_iAngerAtPlayer;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (pCVar12->m_mentalState).m_angerTimer.m_iStartTime = uVar4;
      (pCVar12->m_mentalState).m_angerTimer.m_iDuration = 3000;
      (pCVar12->m_mentalState).m_angerTimer.m_bIsActive = '\x01';
      (pCVar12->m_mentalState).m_iAngerAtPlayer = uVar3 + '\x02';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x551ba0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8)` | Load value from memory address |
| 1 | `0x551ba0` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x551ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x551ba0` | **CAST** | `(unique, 0x1000085a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x551bac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x551bac` | **CBRANCH** | `` | `(ram, 0x552010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x551bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 7 | `0x551bb0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x551bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x551bb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000862, 8)` | Load value from memory address |
| 10 | `0x551bb8` | **CAST** | `(unique, 0x10000862, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x551bbc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xf7ffffffffffffff, 8)` | Bitwise AND |
| 12 | `0x551bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 13 | `0x551bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x551bc0` | **CAST** | `(unique, 0x1000086a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x551bc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000872, 8)` | Load value from memory address |
| 16 | `0x551bc4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x551bc4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x551bc4` | **CAST** | `(unique, 0x10000872, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 19 | `0x551bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 20 | `0x551bcc` | **CBRANCH** | `` | `(ram, 0x551c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x551bd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 22 | `0x551bd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x551bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 24 | `0x551bd8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x551be8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32c830, 8), (register, 0x4040, 8), (register, 0x40a0, 8)` | Direct function call |
| 26 | `0x551be8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x551be8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x551be8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x551be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x551bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x551c00` | **CALL** | `` | `(ram, 0x32c690, 8), (unique, 0x10000988, 8), (unique, 0x10000990, 8),...` | Direct function call |
| 32 | `0x551c00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x551c00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x551c00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x551c00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x551c00` | **CAST** | `(unique, 0x10000988, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x551c00` | **CAST** | `(unique, 0x10000990, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 38 | `0x551c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000998, 8)` | Store value to memory address |
| 39 | `0x551c04` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x551c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x551c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x551c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x551c04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x551c04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x551c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x551c04` | **CAST** | `(unique, 0x10000998, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 47 | `0x551c08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x551c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x551c18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000502, 8)` | Load value from memory address |
| 50 | `0x551c18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x551c18` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x551c18` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x551c18` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x551c18` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x551c18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000240, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x551c18` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x10000258, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x551c18` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x551c18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x551c1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x551c1c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x551c1c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000268, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x551c1c` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x551c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x551c20` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x551c20` | **PTRADD** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x551c20` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x551c20` | **INT_ADD** | `(unique, 0x10000882, 8)` | `(unique, 0x1000087a, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x551c20` | **CAST** | `(unique, 0x1000087a, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 69 | `0x551c20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000882, 8)` | Type cast without changing bit representation |
| 70 | `0x551c28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 71 | `0x551c28` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x551c2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x551c30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x551c30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x551c38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 76 | `0x551c38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x551c3c` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 78 | `0x551c40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x551c40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x551c40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x551c40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x551c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x551c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 84 | `0x551c44` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x551c4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 86 | `0x551c4c` | **CBRANCH** | `` | `(ram, 0x551cd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x551c50` | **CBRANCH** | `` | `(ram, 0x551ca4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 88 | `0x551c54` | **LOAD** | `(unique, 0x10000826, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x551c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x551c58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000092b, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 91 | `0x551c58` | **CBRANCH** | `` | `(ram, 0x551ca4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x551c58` | **INT_AND** | `(unique, 0x100001af, 1)` | `(unique, 0x1000091b, 16), (const, 0x1, 16)` | Bitwise AND |
| 93 | `0x551c58` | **CAST** | `(unique, 0x1000091b, 16)` | `(unique, 0x10000826, 16)` | Type cast without changing bit representation |
| 94 | `0x551c58` | **CAST** | `(unique, 0x1000092b, 1)` | `(unique, 0x100001af, 1)` | Type cast without changing bit representation |
| 95 | `0x551c5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x551c5c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x551c5c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x551c5c` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x551c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x551c60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x551c60` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x551c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x551c64` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 104 | `0x551c64` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x551c64` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x551c64` | **INT_ADD** | `(unique, 0x10000934, 8)` | `(unique, 0x1000092c, 8), (const, 0x4, 8)` | Integer addition |
| 107 | `0x551c64` | **CAST** | `(unique, 0x1000092c, 8)` | `(unique, 0x100002d0, 8)` | Type cast without changing bit representation |
| 108 | `0x551c64` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000934, 8)` | Type cast without changing bit representation |
| 109 | `0x551c68` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093c, 8)` | Load value from memory address |
| 110 | `0x551c68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x551c68` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x551c68` | **CAST** | `(unique, 0x1000093c, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 113 | `0x551c6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x551c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x551c70` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x551c70` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x551c70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000836, 8)` | Load value from memory address |
| 118 | `0x551c70` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8)` | Load value from memory address |
| 119 | `0x551c74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 120 | `0x551c78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000944, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 121 | `0x551c78` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000948, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x551c78` | **CAST** | `(unique, 0x10000944, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 123 | `0x551c78` | **CAST** | `(unique, 0x10000948, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 124 | `0x551c7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 125 | `0x551c7c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 126 | `0x551c7c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x551c7c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000846, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x551c7c` | **INT_RIGHT** | `(unique, 0x10000846, 8)` | `(unique, 0x1000094c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x551c7c` | **CAST** | `(unique, 0x1000094c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 130 | `0x551c80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 131 | `0x551c80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x551c88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 133 | `0x551c8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 134 | `0x551c90` | **CBRANCH** | `` | `(ram, 0x551ca4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x551c94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x551c94` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x551c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x551c98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 139 | `0x551c98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x551ca0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 141 | `0x551ca0` | **CBRANCH** | `` | `(ram, 0x551ca4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x551ca0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x551ca4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x551ca8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4040, 8)` | Direct function call |
| 145 | `0x551ca8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x551ca8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x551ca8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x551ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x551cac` | **CBRANCH** | `` | `(ram, 0x551e74, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 150 | `0x551cc0` | **CALLOTHER** | `(unique, 0x10000964, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 151 | `0x551cc0` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000964, 4)` | Type cast without changing bit representation |
| 152 | `0x551cc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 153 | `0x551cc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x551cc4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x551cc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x551cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x551cd4` | **BRANCH** | `` | `(ram, 0x551e88, 1)` | Unconditional jump to target address |
| 158 | `0x551cd8` | **CBRANCH** | `` | `(ram, 0x551cf0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 159 | `0x551cdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x551cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x551ce0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x551ce0` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x551ce0` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x551ce0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000552, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x551ce4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x551ce4` | **CBRANCH** | `` | `(ram, 0x551cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x551ce8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x551ce8` | **CBRANCH** | `` | `(ram, 0x551d00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x551cf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4040, 8)` | Direct function call |
| 170 | `0x551cf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x551cf4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x551cf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x551cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x551cf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x551cf8` | **CBRANCH** | `` | `(ram, 0x551d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x551cfc` | **CBRANCH** | `` | `(ram, 0x551d7c, 1), (unique, 0x100001c4, 1)` | Conditional branch based on boolean condition |
| 177 | `0x551cfc` | **BOOL_NEGATE** | `(unique, 0x100001c4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 178 | `0x551d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x551d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x551d00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x551d00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x551d04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 183 | `0x551d04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x551d04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x551d04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x551d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x551d0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 188 | `0x551d0c` | **CBRANCH** | `` | `(ram, 0x551d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x551d10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 190 | `0x551d10` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x551d14` | **LOAD** | `(unique, 0x1000088a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x551d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x551d14` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000088a, 8)` | Type cast without changing bit representation |
| 194 | `0x551d18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 195 | `0x551d1c` | **CBRANCH** | `` | `(ram, 0x551ee8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x551d20` | **LOAD** | `(unique, 0x1000084e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x551d20` | **PTRADD** | `(unique, 0x10000338, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x551d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000338, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x551d20` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x1000084e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x551d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 201 | `0x551d24` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 202 | `0x551d28` | **CBRANCH** | `` | `(ram, 0x552010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x551d2c` | **PTRADD** | `(unique, 0x10000348, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x551d2c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x551d2c` | **INT_ADD** | `(unique, 0x100008aa, 8)` | `(unique, 0x100008a2, 8), (const, 0x4, 8)` | Integer addition |
| 206 | `0x551d2c` | **CAST** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 207 | `0x551d2c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008aa, 8)` | Type cast without changing bit representation |
| 208 | `0x551d30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x551d30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x551d30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x551d30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x551d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x551d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 214 | `0x551d34` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x551d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x551d40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x551d40` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 218 | `0x551d40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40b8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x551d44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x551d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x551d4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322da0, 8), (register, 0x4040, 8)` | Direct function call |
| 222 | `0x551d4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x551d4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x551d4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x551d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x551d58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 227 | `0x551d58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x551d58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x551d58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x551d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x551d5c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x551d5c` | **PTRADD** | `(unique, 0x10000368, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x551d5c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x551d5c` | **INT_ADD** | `(unique, 0x100008ba, 8)` | `(unique, 0x100008b2, 8), (const, 0x1, 8)` | Integer addition |
| 235 | `0x551d5c` | **CAST** | `(unique, 0x100008b2, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 236 | `0x551d5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ba, 8)` | Type cast without changing bit representation |
| 237 | `0x551d74` | **CALL** | `` | `(ram, 0x32daa0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (uni...` | Direct function call |
| 238 | `0x551d74` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 239 | `0x551d74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x551d74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x551d74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x551d74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x551d78` | **BRANCH** | `` | `(ram, 0x551c04, 1)` | Unconditional jump to target address |
| 244 | `0x551d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 245 | `0x551d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x551d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x551d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x551d7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x551d7c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x551d80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 251 | `0x551d80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x551d80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x551d80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x551d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x551d84` | **CBRANCH** | `` | `(ram, 0x551ebc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 256 | `0x551d88` | **LOAD** | `(unique, 0x100008c2, 8)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 257 | `0x551d88` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x551d88` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100008c2, 8)` | Type cast without changing bit representation |
| 259 | `0x551d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x551d8c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x551d8c` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000390, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x551d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x551d90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 264 | `0x551d90` | **CBRANCH** | `` | `(ram, 0x551ebc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x551d90` | **INT_RIGHT** | `(unique, 0x100001b0, 1)` | `(unique, 0x100008ca, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x551d90` | **INT_AND** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 267 | `0x551d90` | **CAST** | `(unique, 0x100008ca, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 268 | `0x551d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x551d94` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x551d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x551d98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x551d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x551d9c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 274 | `0x551da0` | **CBRANCH** | `` | `(ram, 0x551f2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 275 | `0x551da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x551da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x551da8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x551da8` | **CBRANCH** | `` | `(ram, 0x551f2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x551db4` | **CALL** | `` | `(ram, 0x32ddc0, 8), (register, 0x40b0, 8), (const, 0x0, 1)` | Direct function call |
| 280 | `0x551db4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x551db4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x551db4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x551db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x551db8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 285 | `0x551db8` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x551df8` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100001e8, 8), (unique, 0x100001d8, 8),...` | Direct function call |
| 287 | `0x551df8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x551df8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x551df8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x551df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x551df8` | **COPY** | `(unique, 0x100001d8, 8)` | `(const, 0x8456f8, 8)` | Direct copy/assignment of a value |
| 292 | `0x551df8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x551df8` | **CAST** | `(unique, 0x100008f3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 294 | `0x551dfc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x551dfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 296 | `0x551dfc` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x551dfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x551e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007dd, 8)` | Load value from memory address |
| 299 | `0x551e04` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x551e04` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x100003e0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x551e04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x551e04` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x551e08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 304 | `0x551e08` | **CBRANCH** | `` | `(ram, 0x551e54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 305 | `0x551e10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b020, 8), (unique, 0x100008fb, 8), (unique, 0x48f00, 4)` | Direct function call |
| 306 | `0x551e10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x551e10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x551e10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x551e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x551e10` | **CAST** | `(unique, 0x100008fb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 311 | `0x551e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 312 | `0x551e18` | **CBRANCH** | `` | `(ram, 0x551e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x551e1c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x551e1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 315 | `0x551e1c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x551e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x551e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8)` | Load value from memory address |
| 318 | `0x551e28` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x551e28` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x10000408, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x551e28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005b2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x551e28` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x551e2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b020, 8), (unique, 0x10000903, 8), (unique, 0x48f00, 4)` | Direct function call |
| 323 | `0x551e2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x551e2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x551e2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x551e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x551e2c` | **CAST** | `(unique, 0x10000903, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 328 | `0x551e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 329 | `0x551e34` | **CBRANCH** | `` | `(ram, 0x551e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x551e38` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x551e38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 332 | `0x551e38` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x551e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000418, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x551e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ed, 8)` | Load value from memory address |
| 335 | `0x551e44` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x551e44` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x10000430, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x551e44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005d2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x551e44` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x551e48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b020, 8), (unique, 0x1000090b, 8), (unique, 0x48f00, 4)` | Direct function call |
| 340 | `0x551e48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x551e48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x551e48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x551e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x551e48` | **CAST** | `(unique, 0x1000090b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 345 | `0x551e4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 346 | `0x551e50` | **CBRANCH** | `` | `(ram, 0x551f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x551e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x551e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x551e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x551e54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x551e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 352 | `0x551e58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x551e58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x551e58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x551e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x551e60` | **CALL** | `` | `(ram, 0x331820, 8), (register, 0x4000, 8)` | Direct function call |
| 357 | `0x551e60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x551e60` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x551e60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x551e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x551e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000913, 8)` | Store value to memory address |
| 362 | `0x551e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x551e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x551e64` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 365 | `0x551e68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x551e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x551e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 368 | `0x551e78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x551e78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x551e78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x551e78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x551e7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x551e7c` | **PTRADD** | `(unique, 0x10000450, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x551e7c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x551e7c` | **INT_ADD** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x4, 8)` | Integer addition |
| 376 | `0x551e7c` | **CAST** | `(unique, 0x10000954, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 377 | `0x551e7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000095c, 8)` | Type cast without changing bit representation |
| 378 | `0x551e88` | **CALL** | `` | `(ram, 0x32f330, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 379 | `0x551e88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x551e88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x551e88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x551e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x551e88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x551e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x551e88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x551e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x551e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x551e88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x551e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000468, 8)` | Load value from memory address |
| 390 | `0x551e8c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x551e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000968, 8)` | Store value to memory address |
| 392 | `0x551e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x551e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x551e90` | **CAST** | `(unique, 0x10000968, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 395 | `0x551e94` | **LOAD** | `(unique, 0x10000970, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x551e94` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x551e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e2, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x551e94` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000970, 8)` | Type cast without changing bit representation |
| 399 | `0x551e98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 400 | `0x551e9c` | **CBRANCH** | `` | `(ram, 0x551f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 401 | `0x551ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x551ea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000978, 8)` | Load value from memory address |
| 403 | `0x551ea4` | **CAST** | `(unique, 0x10000978, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 404 | `0x551ea8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x800000000000000, 8)` | Bitwise OR |
| 405 | `0x551eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000980, 8), (register, 0x4048, 8)` | Store value to memory address |
| 406 | `0x551eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x551eac` | **CAST** | `(unique, 0x10000980, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 408 | `0x551eb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x551eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x551eb4` | **INT_NOTEQUAL** | `(unique, 0x100006da, 1)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 411 | `0x551eb4` | **CBRANCH** | `` | `(ram, 0x551f78, 1), (unique, 0x100006da, 1)` | Conditional branch based on boolean condition |
| 412 | `0x551eb4` | **MULTIEQUAL** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x551eb4` | **MULTIEQUAL** | `(unique, 0x100006db, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x551eb4` | **MULTIEQUAL** | `(unique, 0x100006df, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x551eb4` | **MULTIEQUAL** | `(unique, 0x100006e3, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x551eb4` | **MULTIEQUAL** | `(unique, 0x100006e7, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x551ec8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3a83126f, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 418 | `0x551ec8` | **CBRANCH** | `` | `(ram, 0x551f70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x551ed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 420 | `0x551ed0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x551ed0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x551ed0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x551ed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x551ed4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x551ed4` | **PTRADD** | `(unique, 0x10000480, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x551ed4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x551ed4` | **INT_ADD** | `(unique, 0x100008d3, 8)` | `(unique, 0x100008cb, 8), (const, 0x4, 8)` | Integer addition |
| 428 | `0x551ed4` | **CAST** | `(unique, 0x100008cb, 8)` | `(unique, 0x10000488, 8)` | Type cast without changing bit representation |
| 429 | `0x551ed4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008d3, 8)` | Type cast without changing bit representation |
| 430 | `0x551ee0` | **CALL** | `` | `(ram, 0x32f330, 8), (unique, 0x100008db, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 431 | `0x551ee0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x551ee0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x551ee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x551ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x551ee0` | **CAST** | `(unique, 0x100008db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 436 | `0x551ee4` | **BRANCH** | `` | `(ram, 0x551c04, 1)` | Unconditional jump to target address |
| 437 | `0x551ee8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 438 | `0x551ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x551eec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x551eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x551ef8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 442 | `0x551efc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 443 | `0x551f00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 444 | `0x551f04` | **CBRANCH** | `` | `(ram, 0x551f70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 445 | `0x551f0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e250, 8), (register, 0x4000, 8), (unique, 0x10000892, 8)` | Direct function call |
| 446 | `0x551f0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x551f0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x551f0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x551f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x551f0c` | **CAST** | `(unique, 0x10000892, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 451 | `0x551f10` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 452 | `0x551f10` | **CBRANCH** | `` | `(ram, 0x551f70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x551f18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 454 | `0x551f18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x551f18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x551f18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x551f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x551f24` | **CALL** | `` | `(ram, 0x326860, 8), (unique, 0x1000089a, 8), (const, 0x0, 4)` | Direct function call |
| 459 | `0x551f24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x551f24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x551f24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x551f24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x551f24` | **CAST** | `(unique, 0x1000089a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 464 | `0x551f28` | **BRANCH** | `` | `(ram, 0x551c04, 1)` | Unconditional jump to target address |
| 465 | `0x551f6c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100001f0, 8), (unique, 0x100001e0, 8),...` | Direct function call |
| 466 | `0x551f6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x551f6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x551f6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x551f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x551f6c` | **COPY** | `(unique, 0x100001e0, 8)` | `(const, 0x8456f8, 8)` | Direct copy/assignment of a value |
| 471 | `0x551f6c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x551f6c` | **CAST** | `(unique, 0x100008e3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 473 | `0x551f6c` | **CAST** | `(unique, 0x100008eb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 474 | `0x551f70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x551f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x551f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x551f70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x551f70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x551f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x551f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8)` | Load value from memory address |
| 481 | `0x551f78` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x551f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x551f7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x551f80` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 485 | `0x551f80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100006db, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x551f80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100006df, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x551f80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100006e3, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x551f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100006e7, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x551f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f9, 4)` | Integer equality comparison (==) |
| 490 | `0x551f88` | **CBRANCH** | `` | `(ram, 0x552010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 491 | `0x551f8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x551f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x551f90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 494 | `0x551f90` | **CBRANCH** | `` | `(ram, 0x552010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 495 | `0x551f94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 496 | `0x551f94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x551f94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x551f94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x551f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x551f94` | **COPY** | `(unique, 0x10000852, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 501 | `0x551f98` | **CBRANCH** | `` | `(ram, 0x552010, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 502 | `0x551f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8)` | Load value from memory address |
| 503 | `0x551f9c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x551fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x551fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x551fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 507 | `0x551fa4` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x551fa4` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x551fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000074c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x551fa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 511 | `0x551fa8` | **CBRANCH** | `` | `(ram, 0x552010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 512 | `0x551fac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 513 | `0x551fac` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x551fac` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x551fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000075c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x551fb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 517 | `0x551fb0` | **CBRANCH** | `` | `(ram, 0x551fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 518 | `0x551fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 519 | `0x551fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x551fc0` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x551fc0` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x1000062a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x551fc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000076c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x551fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8), (unique, 0x10000852, 4)` | Store value to memory address |
| 524 | `0x551fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x551fc8` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x551fc8` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x551fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x551fcc` | **BRANCH** | `` | `(ram, 0x551fe0, 1)` | Unconditional jump to target address |
| 529 | `0x551fcc` | **COPY** | `(unique, 0x10000856, 4)` | `(unique, 0x10000852, 4)` | Direct copy/assignment of a value |
| 530 | `0x551fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000662, 8)` | Load value from memory address |
| 531 | `0x551fd4` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x551fd4` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x551fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000652, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x551fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 535 | `0x551fe0` | **MULTIEQUAL** | `(unique, 0x100001a7, 4)` | `(unique, 0x10000856, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x551fe0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x551fe0` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x551fe0` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x1000066a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x551fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x551fe4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001a7, 4)` | Integer addition |
| 541 | `0x551fec` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000852, 4)` | Unsigned integer less-than-or-equal (<=) |
| 542 | `0x551fec` | **CBRANCH** | `` | `(ram, 0x552010, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 543 | `0x551ff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000682, 8)` | Load value from memory address |
| 544 | `0x551ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x551ff0` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x551ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8), (unique, 0x10000852, 4)` | Store value to memory address |
| 547 | `0x551ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x551ff4` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x551ff4` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x551ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x551ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 552 | `0x551ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x551ffc` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x551ffc` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x100006a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x551ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x552004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 557 | `0x552004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x552004` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x552004` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100006b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x552004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x552008` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer addition |
| 562 | `0x55200c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 563 | `0x55200c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x55200c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x55200c` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x552010` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x55202c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 568 | `0x55202c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 569 | `0x55202c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 570 | `0x55202c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 571 | `0x55202c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 572 | `0x55202c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4522 | 4609 | 87 |
| uVar17 | (register, 0x5040, 4) | ? | — | 4738 | 4774 | 36 |
| uVar18 | (register, 0x5044, 4) | ? | — | 4739 | 4775 | 36 |
| uVar19 | (register, 0x5060, 8) | ? | — | 359 | 4776 | 4417 |
| fVar20 | (register, 0x5000, 4) | ? | — | 430 | 3649 | 3219 |
| fVar20 | (register, 0x5100, 4) | ? | — | 469 | 3649 | 3180 |
| fVar20 | (register, 0x5100, 4) | ? | — | 289 | 3649 | 3360 |
| fVar20 | (register, 0x5100, 4) | ? | — | 3649 | 3650 | 1 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 85 | 1045 | 960 |
| local_70 | (unique, 0x100006db, 4) | ? | — | 3930 | 4683 | 753 |
| local_70 | (register, 0x5000, 4) | ? | — | 1045 | 3929 | 2884 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3902 | 3902 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3929 | 3936 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3936 | 4683 | 747 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3902 | 3939 | 37 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3923 | 3925 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3925 | 3937 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3903 | 3939 | 36 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3904 | 3939 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3904 | 3938 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3908 | 3909 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3909 | 3910 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3910 | 3911 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3911 | 3936 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3912 | 3938 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3912 | 3932 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3916 | 3917 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3917 | 3933 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3918 | 3933 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3919 | 3933 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3920 | 3933 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3921 | 3933 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3921 | 3922 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3922 | 4683 | 761 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3924 | 3937 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3926 | 4683 | 757 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3926 | 3937 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3913 | 3914 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3914 | 3936 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3905 | 3932 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3906 | 3907 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3907 | 3936 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3915 | 3932 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3932 | 4683 | 751 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3930 | 3931 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3931 | 3931 | 0 |
| pEvent | (register, 0x4008, 8) | ? | — | 4520 | 4601 | 81 |
| bVar6 | (register, 0x4000, 1) | ? | — | 319 | 534 | 215 |
| bVar6 | (register, 0x4000, 1) | ? | — | 954 | 4444 | 3490 |
| bVar6 | (register, 0x4000, 1) | ? | — | 937 | 940 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 873 | 890 | 17 |
| bVar6 | (register, 0x4000, 1) | ? | — | 547 | 552 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 451 | 456 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 182 | 187 | 5 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 541 | 4562 | 4021 |
| iVar7 | (register, 0x4000, 4) | ? | — | 650 | 656 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 678 | 684 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 706 | 712 | 6 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 890 | 1239 | 349 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 867 | 1239 | 372 |
| iVar8 | (register, 0x4000, 4) | ? | — | 164 | 170 | 6 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 835 | 2239 | 1404 |
| this_00 | (register, 0x4000, 8) | ? | — | 78 | 4784 | 4706 |
| this_00 | (register, 0x4000, 8) | ? | — | 794 | 4761 | 3967 |
| this_00 | (register, 0x4000, 8) | ? | — | 879 | 2229 | 1350 |
| this_00 | (register, 0x4000, 8) | ? | — | 945 | 4752 | 3807 |
| this_00 | (register, 0x40a8, 8) | ? | — | 2229 | 4786 | 2557 |
| pCVar9 | (unique, 0x100006d2, 8) | ? | — | 510 | 4681 | 4171 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 509 | 4681 | 4172 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 514 | 4681 | 4167 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 728 | 4681 | 3953 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 106 | 4681 | 4575 |
| this_01 | (register, 0x4000, 8) | ? | — | 479 | 4780 | 4301 |
| this_01 | (register, 0x4000, 8) | ? | — | 471 | 1753 | 1282 |
| this_01 | (register, 0x4000, 8) | ? | — | 521 | 1753 | 1232 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 849 | 857 | 8 |
| this_02 | (register, 0x4000, 8) | ? | — | 721 | 4768 | 4047 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 814 | 4605 | 3791 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 321 | 4555 | 4234 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 191 | 4679 | 4488 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 351 | 4736 | 4385 |
| pVehicle | (register, 0x40a0, 8) | ? | — | 40 | 4785 | 4745 |
| this_03 | (register, 0x40b0, 8) | ? | — | 594 | 4767 | 4173 |
| fVar14 | (register, 0x5000, 4) | ? | — | 271 | 303 | 32 |
| fVar14 | (register, 0x5000, 4) | ? | — | 353 | 387 | 34 |
| fVar14 | (register, 0x5000, 4) | ? | — | 403 | 3678 | 3275 |
| fVar14 | (register, 0x5000, 4) | ? | — | 479 | 3689 | 3210 |
| fVar14 | (register, 0x5000, 4) | ? | — | 523 | 3689 | 3166 |
| fVar14 | (register, 0x5100, 4) | ? | — | 3689 | 4779 | 1090 |
| fVar14 | (register, 0x5120, 4) | ? | — | 313 | 788 | 475 |
| fVar15 | (register, 0x5020, 4) | ? | — | 277 | 298 | 21 |
| fVar16 | (register, 0x5040, 4) | ? | — | 283 | 311 | 28 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 4622 | 4746 | 124 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 4653 | 4783 | 130 |
| weaponType | (unique, 0x48f00, 4) | ? | — | 644 | 650 | 6 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 262 | 3763 | 3501 |
| uVar2 | (unique, 0x100001a7, 4) | ? | — | 222 | 3763 | 3541 |
| uVar2 | (unique, 0x10000856, 4) | ? | — | 3763 | 4743 | 980 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 239 | 3768 | 3529 |
| uVar4 | (unique, 0x10000852, 4) | ? | — | 214 | 4743 | 4529 |
| bVar5 | (register, 0x4000, 1) | ? | — | 808 | 811 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar20 | (register, 0x5100, 4) | 0x551ca4 | CALLOTHER@0x551cc0 |
| local_70 | (unique, 0x100006db, 4) | 0x551eb4 | INDIRECT@0x551f80 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x551c04 | MULTIEQUAL@0x551eb4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x551d00 | INDIRECT@0x551d04 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x551d7c | INDIRECT@0x551d80 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x551e54 | INDIRECT@0x551e58 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x551e88 | INDIRECT@0x551e88 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x551f70 | MULTIEQUAL@0x551eb4 |
| iVar8 | (unique, 0x3b200, 4) | 0x551d40 | CALL@0x551d74 |
| this_00 | (register, 0x40a8, 8) | 0x551c04 | CAST@0x551c04 |
| pCVar9 | (unique, 0x100006d2, 8) | 0x551eb4 | INT_NOTEQUAL@0x551eb4, PTRSUB@0x551f78 |
| this_01 | (register, 0x4000, 8) | 0x551e88 | CALL@0x551e88, CAST@0x551e90 |
| fVar14 | (register, 0x5000, 4) | 0x551e88 | CALL@0x551e88 |
| uVar2 | (unique, 0x100001a7, 4) | 0x551fe0 | INT_ADD@0x551fe4 |

### SSA Def-Use Graph

Nodes: 102 | Edges: 321

## Decompiler AST

Nodes: 1202 | Edges: 1201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x551b7c | — |
| block_1 | BlockNode | B1 | 0x552010 | — |
| block_2 | BlockNode | B2 | 0x551bb0 | — |
| block_3 | BlockNode | B3 | 0x551c14 | — |
| block_4 | BlockNode | B4 | 0x551cd8 | — |
| block_5 | BlockNode | B5 | 0x551cdc | — |
| block_6 | BlockNode | B6 | 0x551cf0 | — |
| block_7 | BlockNode | B7 | 0x551cfc | — |
| block_8 | BlockNode | B8 | 0x551ce8 | — |
| block_9 | BlockNode | B9 | 0x551d00 | — |
| block_10 | BlockNode | B10 | 0x551d10 | — |
| block_11 | BlockNode | B11 | 0x551ee8 | — |
| block_12 | BlockNode | B12 | 0x551f08 | — |
| block_13 | BlockNode | B13 | 0x551f14 | — |
| block_14 | BlockNode | B14 | 0x551d20 | — |
| block_15 | BlockNode | B15 | 0x552010 | — |
| block_16 | BlockNode | B16 | 0x551d2c | — |
| block_17 | BlockNode | B17 | 0x551d40 | — |
| block_18 | BlockNode | B18 | 0x551d40 | — |
| block_19 | BlockNode | B19 | 0x551d7c | — |
| block_20 | BlockNode | B20 | 0x551d88 | — |
| block_21 | BlockNode | B21 | 0x551ebc | — |
| block_22 | BlockNode | B22 | 0x551ecc | — |
| block_23 | BlockNode | B23 | 0x551d94 | — |
| block_24 | BlockNode | B24 | 0x551da4 | — |
| block_25 | BlockNode | B25 | 0x551f2c | — |
| block_26 | BlockNode | B26 | 0x551dac | — |
| block_27 | BlockNode | B27 | 0x551e0c | — |
| block_28 | BlockNode | B28 | 0x551e1c | — |
| block_29 | BlockNode | B29 | 0x551e38 | — |
| block_30 | BlockNode | B30 | 0x551e54 | — |
| block_31 | BlockNode | B31 | 0x551c50 | — |
| block_32 | BlockNode | B32 | 0x551c54 | — |
| block_33 | BlockNode | B33 | 0x551c5c | — |
| block_34 | BlockNode | B34 | 0x551c94 | — |
| block_35 | BlockNode | B35 | 0x551ca0 | — |
| block_36 | BlockNode | B36 | 0x551ca4 | — |
| block_37 | BlockNode | B37 | 0x551e74 | — |
| block_38 | BlockNode | B38 | 0x551cb0 | — |
| block_39 | BlockNode | B39 | 0x551e88 | — |
| block_40 | BlockNode | B40 | 0x551ea0 | — |
| block_41 | BlockNode | B41 | 0x551f70 | — |
| block_42 | BlockNode | B42 | 0x551bd0 | — |
| block_43 | BlockNode | B43 | 0x551c04 | — |
| block_44 | BlockNode | B44 | 0x551eb4 | — |
| block_45 | BlockNode | B45 | 0x551f78 | — |
| block_46 | BlockNode | B46 | 0x551f8c | — |
| block_47 | BlockNode | B47 | 0x551f94 | — |
| block_48 | BlockNode | B48 | 0x551f9c | — |
| block_49 | BlockNode | B49 | 0x551fac | — |
| block_50 | BlockNode | B50 | 0x551fd0 | — |
| block_51 | BlockNode | B51 | 0x551fb4 | — |
| block_52 | BlockNode | B52 | 0x551fe0 | — |
| block_53 | BlockNode | B53 | 0x551ff0 | — |
| block_54 | BlockNode | B54 | 0x552010 | — |
| stmt_0 | StmtNode | load | 0x551ba0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000085a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x551ba0 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x551ba0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x551ba0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000085a, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x551bac | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x551bac | 5 |
| expr_11 | ExprNode | None (ram, 0x552010, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x551bb0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x551bb0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x551bb4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | load | 0x551bb8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000862, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x551bb8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000862, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x551bbc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xf7ffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | store | 0x551bc0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000086a, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x551bc0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x551bc0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000086a, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | load | 0x551bc4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000872, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x551bc4 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x551bc4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000218, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x551bc4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000872, 8) (unique, 0x10000218, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x551bc8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x551bcc | 20 |
| expr_41 | ExprNode | None (ram, 0x551c14, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x551bd4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x551bd4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | load | 0x551bd8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000220, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x551bd8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x551be8 | 25 |
| expr_51 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32c830, 8), (register, 0x4040, 8), (register, 0x4... | — | — |
| stmt_52 | StmtNode | assignment | 0x551be8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x551be8 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x551be8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x551be8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x551bec | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_62 | StmtNode | call | 0x551c00 | 31 |
| expr_63 | ExprNode | None (ram, 0x32c690, 8), (unique, 0x10000988, 8), (unique, 0x10000990, 8), (u... | — | — |
| stmt_64 | StmtNode | assignment | 0x551c00 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x551c00 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x551c00 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x551c00 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x551c00 | 36 |
| expr_73 | ExprNode | (unique, 0x10000988, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x551c00 | 37 |
| expr_75 | ExprNode | (unique, 0x10000990, 8) (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x551c04 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000998, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x551c04 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x551c04 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x551c04 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x551c04 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x551c04 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x551c04 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x551c04 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x551c04 | 46 |
| expr_93 | ExprNode | (unique, 0x10000998, 8) (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x551c08 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x551c08 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_98 | StmtNode | load | 0x551c18 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000502, 8) | — | — |
| stmt_100 | StmtNode | load | 0x551c18 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x551c18 | 51 |
| expr_103 | ExprNode | (unique, 0x10000240, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x551c18 | 52 |
| expr_105 | ExprNode | (unique, 0x10000250, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x551c18 | 53 |
| expr_107 | ExprNode | (unique, 0x10000258, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x551c18 | 54 |
| expr_109 | ExprNode | (unique, 0x10000502, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x551c18 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000240, 8), (const, 0x68, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x551c18 | 56 |
| expr_113 | ExprNode | (unique, 0x10000512, 8) (unique, 0x10000258, 8), (const, 0x68, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x551c18 | 57 |
| expr_115 | ExprNode | (unique, 0x100006ec, 8) (unique, 0x10000512, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x551c18 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006ec, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x551c1c | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x551c1c | 60 |
| expr_121 | ExprNode | (unique, 0x10000268, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x551c1c | 61 |
| expr_123 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000268, 8), (const, 0x68, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x551c1c | 62 |
| expr_125 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x10000522, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x551c1c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006fc, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x551c20 | 64 |
| expr_129 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x551c20 | 65 |
| expr_131 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x551c20 | 66 |
| expr_133 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x551c20 | 67 |
| expr_135 | ExprNode | (unique, 0x10000882, 8) (unique, 0x1000087a, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x551c20 | 68 |
| expr_137 | ExprNode | (unique, 0x1000087a, 8) (unique, 0x10000280, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x551c20 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000882, 8) | — | — |
| stmt_140 | StmtNode | load | 0x551c28 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x551c28 | 71 |
| expr_143 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x551c2c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x551c30 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x551c30 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x551c38 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x551c38 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x551c3c | 77 |
| expr_155 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | call | 0x551c40 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x551c40 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x13f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x551c40 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x13f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x551c40 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x13f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x551c40 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13f, 4) | — | — |
| stmt_166 | StmtNode | load | 0x551c44 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x551c44 | 84 |
| expr_169 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x551c4c | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x551c4c | 86 |
| expr_173 | ExprNode | None (ram, 0x551cd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x551c50 | 87 |
| expr_175 | ExprNode | None (ram, 0x551ca4, 1), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | load | 0x551c54 | 88 |
| expr_177 | ExprNode | (unique, 0x10000826, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x551c54 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x551c58 | 90 |
| expr_181 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000092b, 1), (const, 0x0, 16) | — | — |
| stmt_182 | StmtNode | branch | 0x551c58 | 91 |
| expr_183 | ExprNode | None (ram, 0x551ca4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x551c58 | 92 |
| expr_185 | ExprNode | (unique, 0x100001af, 1) (unique, 0x1000091b, 16), (const, 0x1, 16) | — | — |
| stmt_186 | StmtNode | assignment | 0x551c58 | 93 |
| expr_187 | ExprNode | (unique, 0x1000091b, 16) (unique, 0x10000826, 16) | — | — |
| stmt_188 | StmtNode | assignment | 0x551c58 | 94 |
| expr_189 | ExprNode | (unique, 0x1000092b, 1) (unique, 0x100001af, 1) | — | — |
| stmt_190 | StmtNode | load | 0x551c5c | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x551c5c | 96 |
| expr_193 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x551c5c | 97 |
| expr_195 | ExprNode | (unique, 0x10000532, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x551c5c | 98 |
| expr_197 | ExprNode | (unique, 0x1000070c, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x551c5c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000070c, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | load | 0x551c60 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x551c60 | 101 |
| expr_203 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4040, 8), (const, 0x634, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x551c60 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b8, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x551c64 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x551c64 | 104 |
| expr_209 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x551c64 | 105 |
| expr_211 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x551c64 | 106 |
| expr_213 | ExprNode | (unique, 0x10000934, 8) (unique, 0x1000092c, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x551c64 | 107 |
| expr_215 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x100002d0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x551c64 | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000934, 8) | — | — |
| stmt_218 | StmtNode | load | 0x551c68 | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000093c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x551c68 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x551c68 | 111 |
| expr_223 | ExprNode | (unique, 0x100002e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x551c68 | 112 |
| expr_225 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x551c6c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x551c6c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x551c70 | 115 |
| expr_231 | ExprNode | (unique, 0x10000836, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x551c70 | 116 |
| expr_233 | ExprNode | (unique, 0x1000083e, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | load | 0x551c70 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000836, 8) | — | — |
| stmt_236 | StmtNode | load | 0x551c70 | 118 |
| expr_237 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000083e, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x551c74 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x551c78 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (unique, 0x10000944, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x551c78 | 121 |
| expr_243 | ExprNode | (register, 0x5004, 4) (unique, 0x10000948, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x551c78 | 122 |
| expr_245 | ExprNode | (unique, 0x10000944, 4) (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x551c78 | 123 |
| expr_247 | ExprNode | (unique, 0x10000948, 4) (register, 0x5044, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x551c7c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x551c7c | 125 |
| expr_251 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5064, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x551c7c | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x551c7c | 127 |
| expr_255 | ExprNode | (register, 0x5064, 4) (unique, 0x10000846, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x551c7c | 128 |
| expr_257 | ExprNode | (unique, 0x10000846, 8) (unique, 0x1000094c, 8), (const, 0x20, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x551c7c | 129 |
| expr_259 | ExprNode | (unique, 0x1000094c, 8) (register, 0x5060, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x551c80 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x551c80 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x551c88 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5004, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x551c8c | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x551c90 | 134 |
| expr_269 | ExprNode | None (ram, 0x551ca4, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | load | 0x551c94 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x551c94 | 136 |
| expr_273 | ExprNode | (unique, 0x10000300, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x551c94 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000300, 8), (const, 0xb0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x551c98 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x551c98 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x551ca0 | 140 |
| expr_281 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x551ca0 | 141 |
| expr_283 | ExprNode | None (ram, 0x551ca4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x551ca0 | 142 |
| expr_285 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x551ca4 | 143 |
| expr_287 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_288 | StmtNode | call | 0x551ca8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x551ca8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x551ca8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1c3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x551ca8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x551ca8 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c3, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x551cac | 149 |
| expr_299 | ExprNode | None (ram, 0x551e74, 1), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | call | 0x551cc0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000964, 4) (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x41... | — | — |
| stmt_302 | StmtNode | assignment | 0x551cc0 | 151 |
| expr_303 | ExprNode | (register, 0x5100, 4) (unique, 0x10000964, 4) | — | — |
| stmt_304 | StmtNode | call | 0x551cc4 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x551cc4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1d7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x551cc4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1d7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x551cc4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1d7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x551cc4 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d7, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x551cd4 | 157 |
| expr_315 | ExprNode | None (ram, 0x551e88, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x551cd8 | 158 |
| expr_317 | ExprNode | None (ram, 0x551cf0, 1), (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | load | 0x551cdc | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x551cdc | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_322 | StmtNode | load | 0x551ce0 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x551ce0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000318, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x551ce0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000552, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x551ce0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000552, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x551ce4 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x551ce4 | 166 |
| expr_333 | ExprNode | None (ram, 0x551cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x551ce8 | 167 |
| expr_335 | ExprNode | (unique, 0x31400, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x551ce8 | 168 |
| expr_337 | ExprNode | None (ram, 0x551d00, 1), (unique, 0x31400, 1) | — | — |
| stmt_338 | StmtNode | call | 0x551cf4 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4040, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x551cf4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3ba, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x551cf4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3ba, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x551cf4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3ba, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x551cf4 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3ba, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x551cf8 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x551cf8 | 175 |
| expr_351 | ExprNode | None (ram, 0x551d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x551cfc | 176 |
| expr_353 | ExprNode | None (ram, 0x551d7c, 1), (unique, 0x100001c4, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x551cfc | 177 |
| expr_355 | ExprNode | (unique, 0x100001c4, 1) (register, 0x4000, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x551d00 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x551d00 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x551d00 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x551d00 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | call | 0x551d04 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4018, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x551d04 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x328, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x551d04 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x328, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x551d04 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x328, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x551d04 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x328, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x551d0c | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x551d0c | 188 |
| expr_377 | ExprNode | None (ram, 0x551d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | load | 0x551d10 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x551d10 | 190 |
| expr_381 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x551d14 | 191 |
| expr_383 | ExprNode | (unique, 0x1000088a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x551d14 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6d8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x551d14 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (unique, 0x1000088a, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x551d18 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4040, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x551d1c | 195 |
| expr_391 | ExprNode | None (ram, 0x551ee8, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | load | 0x551d20 | 196 |
| expr_393 | ExprNode | (unique, 0x1000084e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x551d20 | 197 |
| expr_395 | ExprNode | (unique, 0x10000338, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x551d20 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000338, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x551d20 | 199 |
| expr_399 | ExprNode | (unique, 0x4ab00, 1) (unique, 0x1000084e, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x551d24 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x551d24 | 201 |
| expr_403 | ExprNode | (register, 0x40b8, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x551d28 | 202 |
| expr_405 | ExprNode | None (ram, 0x552010, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x551d2c | 203 |
| expr_407 | ExprNode | (unique, 0x10000348, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x551d2c | 204 |
| expr_409 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x551d2c | 205 |
| expr_411 | ExprNode | (unique, 0x100008aa, 8) (unique, 0x100008a2, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x551d2c | 206 |
| expr_413 | ExprNode | (unique, 0x100008a2, 8) (unique, 0x10000350, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x551d2c | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008aa, 8) | — | — |
| stmt_416 | StmtNode | call | 0x551d30 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x551d30 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x351, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x551d30 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x351, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x551d30 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x351, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x551d30 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x351, 4) | — | — |
| stmt_426 | StmtNode | load | 0x551d34 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x551d34 | 214 |
| expr_429 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x551d38 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x551d40 | 216 |
| expr_433 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x551d40 | 217 |
| expr_435 | ExprNode | (unique, 0x3b200, 4) (const, 0x6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x551d40 | 218 |
| expr_437 | ExprNode | (unique, 0x3b200, 4) (register, 0x40b8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_438 | StmtNode | load | 0x551d44 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x551d44 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_442 | StmtNode | call | 0x551d4c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 1) (ram, 0x322da0, 8), (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x551ba0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000085a, 8) | exact |
| 1 | 0x551ba0 | (unique, 0x100001f8, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001f8, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x551ba0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | inferred |
| 3 | 0x551ba0 | (unique, 0x1000085a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000085a, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x551bac | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x551bac | if ((unique, 0x31600, 1)) goto (ram, 0x552010, 1) |  | (ram, 0x552010, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x551bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 7 | 0x551bb0 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x551bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 9 | 0x551bb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000862, 8) | exact |
| 10 | 0x551bb8 | (unique, 0x10000862, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000862, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x551bbc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xf7ffffffffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xf7ffffffffffffff, 8) | inferred |
| 12 | 0x551bc0 | *((unique, 0x1000086a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000086a, 8), (register, 0x4048, 8) | exact |
| 13 | 0x551bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x551bc0 | (unique, 0x1000086a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000086a, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x551bc4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000872, 8) | exact |
| 16 | 0x551bc4 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x551bc4 | (unique, 0x10000218, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x551bc4 | (unique, 0x10000872, 8) = cast((unique, 0x10000218, 8)) | (unique, 0x10000872, 8) | (unique, 0x10000218, 8) | inferred |
| 19 | 0x551bc8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 20 | 0x551bcc | if ((register, 0x108, 1)) goto (ram, 0x551c14, 1) |  | (ram, 0x551c14, 1), (register, 0x108, 1) | inferred |
| 21 | 0x551bd4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 22 | 0x551bd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x551bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 24 | 0x551bd8 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x551be8 | (VARIABLE, 0x0, 12) = (ram, 0x32c830, 8)((register, 0x4040, 8), (register, 0x40a0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32c830, 8), (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 26 | 0x551be8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 27 | 0x551be8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 28 | 0x551be8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 29 | 0x551be8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 30 | 0x551bec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 31 | 0x551c00 | (ram, 0x32c690, 8)((unique, 0x10000988, 8), (unique, 0x10000990, 8), (unique, 0x23700, 8)) |  | (ram, 0x32c690, 8), (unique, 0x10000988, 8), (unique, 0x10000990, 8... | inferred |
| 32 | 0x551c00 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x66, 4) | inferred |
| 33 | 0x551c00 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x66, 4) | inferred |
| 34 | 0x551c00 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x66, 4) | inferred |
| 35 | 0x551c00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 36 | 0x551c00 | (unique, 0x10000988, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000988, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x551c00 | (unique, 0x10000990, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000990, 8) | (register, 0x40a0, 8) | inferred |
| 38 | 0x551c04 | *((unique, 0xc200, 8)) = (unique, 0x10000998, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000998, 8) | exact |
| 39 | 0x551c04 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 40 | 0x551c04 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 41 | 0x551c04 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 42 | 0x551c04 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 43 | 0x551c04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 44 | 0x551c04 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 45 | 0x551c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 46 | 0x551c04 | (unique, 0x10000998, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000998, 8) | (register, 0x40a8, 8) | inferred |
| 47 | 0x551c08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x551c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 49 | 0x551c18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000502, 8) | exact |
| 50 | 0x551c18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x551c18 | (unique, 0x10000240, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x551c18 | (unique, 0x10000250, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x551c18 | (unique, 0x10000258, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x551c18 | (unique, 0x10000502, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 55 | 0x551c18 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000240, 8), (const, 0x68, 8) | inferred |
| 56 | 0x551c18 | (unique, 0x10000512, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x68, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000258, 8), (const, 0x68, 8) | inferred |
| 57 | 0x551c18 | (unique, 0x100006ec, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 58 | 0x551c18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006ec, 8), (const, 0x4, 8) | inferred |
| 59 | 0x551c1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x551c1c | (unique, 0x10000268, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x551c1c | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x68, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000268, 8), (const, 0x68, 8) | inferred |
| 62 | 0x551c1c | (unique, 0x100006fc, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 63 | 0x551c1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fc, 8), (const, 0x8, 8) | inferred |
| 64 | 0x551c20 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x551c20 | (unique, 0x10000278, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 66 | 0x551c20 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 67 | 0x551c20 | (unique, 0x10000882, 8) = (unique, 0x1000087a, 8) + (const, 0x4, 8) | (unique, 0x10000882, 8) | (unique, 0x1000087a, 8), (const, 0x4, 8) | exact |
| 68 | 0x551c20 | (unique, 0x1000087a, 8) = cast((unique, 0x10000280, 8)) | (unique, 0x1000087a, 8) | (unique, 0x10000280, 8) | inferred |
| 69 | 0x551c20 | (unique, 0xc000, 8) = cast((unique, 0x10000882, 8)) | (unique, 0xc000, 8) | (unique, 0x10000882, 8) | inferred |
| 70 | 0x551c28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 71 | 0x551c28 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x551c2c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x551c30 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x551c30 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x551c38 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x551c38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x551c3c | (register, 0x5120, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x551c40 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x551c40 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13f, 4) | inferred |
| 80 | 0x551c40 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x13f, 4) | inferred |
| 81 | 0x551c40 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13f, 4) | inferred |
| 82 | 0x551c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 83 | 0x551c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 84 | 0x551c44 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x551c4c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x3d4ccccd, 4) | inferred |
| 86 | 0x551c4c | if ((unique, 0x2b00, 1)) goto (ram, 0x551cd8, 1) |  | (ram, 0x551cd8, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x551c50 | if ((register, 0x4000, 1)) goto (ram, 0x551ca4, 1) |  | (ram, 0x551ca4, 1), (register, 0x4000, 1) | inferred |
| 88 | 0x551c54 | (unique, 0x10000826, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000826, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x551c54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 90 | 0x551c58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000092b, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x1000092b, 1), (const, 0x0, 16) | inferred |
| 91 | 0x551c58 | if ((unique, 0x30c00, 1)) goto (ram, 0x551ca4, 1) |  | (ram, 0x551ca4, 1), (unique, 0x30c00, 1) | inferred |
| 92 | 0x551c58 | (unique, 0x100001af, 1) = int_and((unique, 0x1000091b, 16), (const, 0x1, 16)) | (unique, 0x100001af, 1) | (unique, 0x1000091b, 16), (const, 0x1, 16) | inferred |
| 93 | 0x551c58 | (unique, 0x1000091b, 16) = cast((unique, 0x10000826, 16)) | (unique, 0x1000091b, 16) | (unique, 0x10000826, 16) | inferred |
| 94 | 0x551c58 | (unique, 0x1000092b, 1) = cast((unique, 0x100001af, 1)) | (unique, 0x1000092b, 1) | (unique, 0x100001af, 1) | inferred |
| 95 | 0x551c5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x551c5c | (unique, 0x100002a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x551c5c | (unique, 0x10000532, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x551c5c | (unique, 0x1000070c, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 99 | 0x551c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070c, 8), (const, 0x18, 8) | inferred |
| 100 | 0x551c60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x551c60 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0x100002b8, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 102 | 0x551c60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8) | inferred |
| 103 | 0x551c64 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 104 | 0x551c64 | (unique, 0x100002c8, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002c8, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 105 | 0x551c64 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x551c64 | (unique, 0x10000934, 8) = (unique, 0x1000092c, 8) + (const, 0x4, 8) | (unique, 0x10000934, 8) | (unique, 0x1000092c, 8), (const, 0x4, 8) | exact |
| 107 | 0x551c64 | (unique, 0x1000092c, 8) = cast((unique, 0x100002d0, 8)) | (unique, 0x1000092c, 8) | (unique, 0x100002d0, 8) | inferred |
| 108 | 0x551c64 | (unique, 0xcb00, 8) = cast((unique, 0x10000934, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000934, 8) | inferred |
| 109 | 0x551c68 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000093c, 8) | exact |
| 110 | 0x551c68 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 111 | 0x551c68 | (unique, 0x100002e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x551c68 | (unique, 0x1000093c, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0x1000093c, 8) | (unique, 0x100002e8, 8) | inferred |
| 113 | 0x551c6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x551c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 115 | 0x551c70 | (unique, 0x10000836, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000836, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 116 | 0x551c70 | (unique, 0x1000083e, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x1000083e, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 117 | 0x551c70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000836, 8) | exact |
| 118 | 0x551c70 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000083e, 8) | exact |
| 119 | 0x551c74 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x551c78 | (register, 0x5000, 4) = float_mult((unique, 0x10000944, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000944, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x551c78 | (register, 0x5004, 4) = float_mult((unique, 0x10000948, 4), (register, 0x5000, 4)) | (register, 0x5004, 4) | (unique, 0x10000948, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x551c78 | (unique, 0x10000944, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000944, 4) | (register, 0x5040, 4) | inferred |
| 123 | 0x551c78 | (unique, 0x10000948, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000948, 4) | (register, 0x5044, 4) | inferred |
| 124 | 0x551c7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 125 | 0x551c7c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5064, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5064, 4) | inferred |
| 126 | 0x551c7c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 127 | 0x551c7c | (register, 0x5064, 4) = subpiece((unique, 0x10000846, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000846, 8), (const, 0x0, 4) | inferred |
| 128 | 0x551c7c | (unique, 0x10000846, 8) = int_right((unique, 0x1000094c, 8), (const, 0x20, 4)) | (unique, 0x10000846, 8) | (unique, 0x1000094c, 8), (const, 0x20, 4) | inferred |
| 129 | 0x551c7c | (unique, 0x1000094c, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000094c, 8) | (register, 0x5060, 8) | inferred |
| 130 | 0x551c80 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x551c80 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x551c88 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 133 | 0x551c8c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 134 | 0x551c90 | if ((register, 0x100, 1)) goto (ram, 0x551ca4, 1) |  | (ram, 0x551ca4, 1), (register, 0x100, 1) | inferred |
| 135 | 0x551c94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x551c94 | (unique, 0x10000300, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x551c94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000300, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8), (const, 0xb0, 8) | inferred |
| 138 | 0x551c98 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x551c98 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x551ca0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 141 | 0x551ca0 | if ((unique, 0x177b00, 1)) goto (ram, 0x551ca4, 1) |  | (ram, 0x551ca4, 1), (unique, 0x177b00, 1) | inferred |
| 142 | 0x551ca0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x551ca4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 144 | 0x551ca8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4040, 8) | inferred |
| 145 | 0x551ca8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c3, 4) | inferred |
| 146 | 0x551ca8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c3, 4) | inferred |
| 147 | 0x551ca8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4) | inferred |
| 148 | 0x551ca8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 149 | 0x551cac | if ((register, 0x4000, 1)) goto (ram, 0x551e74, 1) |  | (ram, 0x551e74, 1), (register, 0x4000, 1) | inferred |
| 150 | 0x551cc0 | (unique, 0x10000964, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (const, 0x41a00000, 4)) | (unique, 0x10000964, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x41a00000, 4) | inferred |
| 151 | 0x551cc0 | (register, 0x5100, 4) = cast((unique, 0x10000964, 4)) | (register, 0x5100, 4) | (unique, 0x10000964, 4) | inferred |
| 152 | 0x551cc4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 153 | 0x551cc4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d7, 4) | inferred |
| 154 | 0x551cc4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d7, 4) | inferred |
| 155 | 0x551cc4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d7, 4) | inferred |
| 156 | 0x551cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 157 | 0x551cd4 | branch((ram, 0x551e88, 1)) |  | (ram, 0x551e88, 1) | inferred |
| 158 | 0x551cd8 | if ((register, 0x4000, 1)) goto (ram, 0x551cf0, 1) |  | (ram, 0x551cf0, 1), (register, 0x4000, 1) | inferred |
| 159 | 0x551cdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x551cdc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 161 | 0x551ce0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x551ce0 | (unique, 0x10000318, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000318, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 163 | 0x551ce0 | (unique, 0x10000552, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 164 | 0x551ce0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000552, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000552, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 165 | 0x551ce4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 166 | 0x551ce4 | if ((unique, 0x31600, 1)) goto (ram, 0x551cf0, 1) |  | (ram, 0x551cf0, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x551ce8 | (unique, 0x31400, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 168 | 0x551ce8 | if ((unique, 0x31400, 1)) goto (ram, 0x551d00, 1) |  | (ram, 0x551d00, 1), (unique, 0x31400, 1) | inferred |
| 169 | 0x551cf4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4040, 8) | inferred |
| 170 | 0x551cf4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3ba, 4) | inferred |
| 171 | 0x551cf4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3ba, 4) | inferred |
| 172 | 0x551cf4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3ba, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3ba, 4) | inferred |
| 173 | 0x551cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ba, 4) | inferred |
| 174 | 0x551cf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 175 | 0x551cf8 | if ((unique, 0x31600, 1)) goto (ram, 0x551d7c, 1) |  | (ram, 0x551d7c, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x551cfc | if ((unique, 0x100001c4, 1)) goto (ram, 0x551d7c, 1) |  | (ram, 0x551d7c, 1), (unique, 0x100001c4, 1) | inferred |
| 177 | 0x551cfc | (unique, 0x100001c4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001c4, 1) | (register, 0x4000, 1) | inferred |
| 178 | 0x551d00 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 179 | 0x551d00 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 180 | 0x551d00 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 181 | 0x551d00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 182 | 0x551d04 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 183 | 0x551d04 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x328, 4) | inferred |
| 184 | 0x551d04 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x328, 4) | inferred |
| 185 | 0x551d04 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x328, 4) | inferred |
| 186 | 0x551d04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x328, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x328, 4) | inferred |
| 187 | 0x551d0c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 188 | 0x551d0c | if ((unique, 0x31500, 1)) goto (ram, 0x551d7c, 1) |  | (ram, 0x551d7c, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x551d10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 190 | 0x551d10 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x551d14 | (unique, 0x1000088a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000088a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x551d14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 193 | 0x551d14 | (register, 0x4040, 8) = cast((unique, 0x1000088a, 8)) | (register, 0x4040, 8) | (unique, 0x1000088a, 8) | inferred |
| 194 | 0x551d18 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4040, 8) | inferred |
| 195 | 0x551d1c | if ((register, 0x108, 1)) goto (ram, 0x551ee8, 1) |  | (ram, 0x551ee8, 1), (register, 0x108, 1) | inferred |
| 196 | 0x551d20 | (unique, 0x1000084e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000084e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x551d20 | (unique, 0x10000338, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000338, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 198 | 0x551d20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000338, 8), (const, 0x8, 8) | inferred |
| 199 | 0x551d20 | (unique, 0x4ab00, 1) = subpiece((unique, 0x1000084e, 4), (const, 0x0, 4)) | (unique, 0x4ab00, 1) | (unique, 0x1000084e, 4), (const, 0x0, 4) | inferred |
| 200 | 0x551d24 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 201 | 0x551d24 | (register, 0x40b8, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40b8, 4) | (unique, 0x4ab00, 1) | inferred |
| 202 | 0x551d28 | if ((register, 0x108, 1)) goto (ram, 0x552010, 1) |  | (ram, 0x552010, 1), (register, 0x108, 1) | inferred |
| 203 | 0x551d2c | (unique, 0x10000348, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000348, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 204 | 0x551d2c | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 205 | 0x551d2c | (unique, 0x100008aa, 8) = (unique, 0x100008a2, 8) + (const, 0x4, 8) | (unique, 0x100008aa, 8) | (unique, 0x100008a2, 8), (const, 0x4, 8) | exact |
| 206 | 0x551d2c | (unique, 0x100008a2, 8) = cast((unique, 0x10000350, 8)) | (unique, 0x100008a2, 8) | (unique, 0x10000350, 8) | inferred |
| 207 | 0x551d2c | (unique, 0x23700, 8) = cast((unique, 0x100008aa, 8)) | (unique, 0x23700, 8) | (unique, 0x100008aa, 8) | inferred |
| 208 | 0x551d30 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x551d30 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x351, 4) | inferred |
| 210 | 0x551d30 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x351, 4) | inferred |
| 211 | 0x551d30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x351, 4) | inferred |
| 212 | 0x551d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x351, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x351, 4) | inferred |
| 213 | 0x551d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 214 | 0x551d34 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x551d38 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x551d40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 217 | 0x551d40 | (unique, 0x3b200, 4) = copy((const, 0x6, 4)) | (unique, 0x3b200, 4) | (const, 0x6, 4) | inferred |
| 218 | 0x551d40 | (unique, 0x3b200, 4) = phi((register, 0x40b8, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x40b8, 4), (unique, 0x3b200, 4) | inferred |
| 219 | 0x551d44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x551d44 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 221 | 0x551d4c | (register, 0x4000, 1) = (ram, 0x322da0, 8)((register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x322da0, 8), (register, 0x4040, 8) | inferred |
| 222 | 0x551d4c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x369, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x369, 4) | inferred |
| 223 | 0x551d4c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x369, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x369, 4) | inferred |
| 224 | 0x551d4c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x369, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x369, 4) | inferred |
| 225 | 0x551d4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x369, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x369, 4) | inferred |
| 226 | 0x551d58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 227 | 0x551d58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x36f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x36f, 4) | inferred |
| 228 | 0x551d58 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x36f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x36f, 4) | inferred |
| 229 | 0x551d58 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x36f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x36f, 4) | inferred |
| 230 | 0x551d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36f, 4) | inferred |
| 231 | 0x551d5c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x551d5c | (unique, 0x10000368, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000368, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 233 | 0x551d5c | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 234 | 0x551d5c | (unique, 0x100008ba, 8) = (unique, 0x100008b2, 8) + (const, 0x1, 8) | (unique, 0x100008ba, 8) | (unique, 0x100008b2, 8), (const, 0x1, 8) | exact |
| 235 | 0x551d5c | (unique, 0x100008b2, 8) = cast((unique, 0x10000370, 8)) | (unique, 0x100008b2, 8) | (unique, 0x10000370, 8) | inferred |
| 236 | 0x551d5c | (unique, 0xbc00, 8) = cast((unique, 0x100008ba, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008ba, 8) | inferred |
| 237 | 0x551d74 | (ram, 0x32daa0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x4000, 1), (register, 0x4028, 4)) |  | (ram, 0x32daa0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (u... | inferred |
| 238 | 0x551d74 | (register, 0x4028, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4028, 4) | (unique, 0x4ab00, 1) | inferred |
| 239 | 0x551d74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x37a, 4) | inferred |
| 240 | 0x551d74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x37a, 4) | inferred |
| 241 | 0x551d74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x37a, 4) | inferred |
| 242 | 0x551d74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37a, 4) | inferred |
| 243 | 0x551d78 | branch((ram, 0x551c04, 1)) |  | (ram, 0x551c04, 1) | inferred |
| 244 | 0x551d7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000380, 8) | exact |
| 245 | 0x551d7c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 246 | 0x551d7c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 247 | 0x551d7c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 248 | 0x551d7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 249 | 0x551d7c | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x551d80 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 251 | 0x551d80 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x223, 4) | inferred |
| 252 | 0x551d80 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x223, 4) | inferred |
| 253 | 0x551d80 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x223, 4) | inferred |
| 254 | 0x551d80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 255 | 0x551d84 | if ((register, 0x4000, 1)) goto (ram, 0x551ebc, 1) |  | (ram, 0x551ebc, 1), (register, 0x4000, 1) | inferred |
| 256 | 0x551d88 | (unique, 0x100008c2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008c2, 8) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 257 | 0x551d88 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x551d88 | (register, 0x40b0, 8) = cast((unique, 0x100008c2, 8)) | (register, 0x40b0, 8) | (unique, 0x100008c2, 8) | inferred |
| 259 | 0x551d8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x551d8c | (unique, 0x10000390, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 261 | 0x551d8c | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x584, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000390, 8), (const, 0x584, 8) | inferred |
| 262 | 0x551d8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056a, 8), (const, 0x1, 8) | inferred |
| 263 | 0x551d90 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b1, 1), (const, 0x0, 1) | inferred |
| 264 | 0x551d90 | if ((unique, 0x30c00, 1)) goto (ram, 0x551ebc, 1) |  | (ram, 0x551ebc, 1), (unique, 0x30c00, 1) | inferred |
| 265 | 0x551d90 | (unique, 0x100001b0, 1) = int_right((unique, 0x100008ca, 1), (const, 0x1, 4)) | (unique, 0x100001b0, 1) | (unique, 0x100008ca, 1), (const, 0x1, 4) | inferred |
| 266 | 0x551d90 | (unique, 0x100001b1, 1) = int_and((unique, 0x100001b0, 1), (const, 0x1, 1)) | (unique, 0x100001b1, 1) | (unique, 0x100001b0, 1), (const, 0x1, 1) | inferred |
| 267 | 0x551d90 | (unique, 0x100008ca, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008ca, 1) | (unique, 0x4a100, 1) | inferred |
| 268 | 0x551d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x551d94 | (unique, 0x100003a0, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 270 | 0x551d94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a0, 8), (const, 0x540, 8) | inferred |
| 271 | 0x551d98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x551d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 273 | 0x551d9c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 274 | 0x551da0 | if ((register, 0x101, 1)) goto (ram, 0x551f2c, 1) |  | (ram, 0x551f2c, 1), (register, 0x101, 1) | inferred |
| 275 | 0x551da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x551da4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x5a0, 8) | inferred |
| 277 | 0x551da8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 278 | 0x551da8 | if ((unique, 0x31600, 1)) goto (ram, 0x551f2c, 1) |  | (ram, 0x551f2c, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x551db4 | (ram, 0x32ddc0, 8)((register, 0x40b0, 8), (const, 0x0, 1)) |  | (ram, 0x32ddc0, 8), (register, 0x40b0, 8), (const, 0x0, 1) | inferred |
| 280 | 0x551db4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x252, 4) | inferred |
| 281 | 0x551db4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x252, 4) | inferred |
| 282 | 0x551db4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x252, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x252, 4) | inferred |
| 283 | 0x551db4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x252, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x252, 4) | inferred |
| 284 | 0x551db8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100003c0, 8) | exact |
| 285 | 0x551db8 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x551df8 | (ram, 0x31ff90, 8)((unique, 0x100001e8, 8), (unique, 0x100001d8, 8), (register, 0x4010, 8), (unique, 0x100008f3, 8), (const, 0x514, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100001e8, 8), (unique, 0x100001d8, 8... | inferred |
| 287 | 0x551df8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x277, 4) | inferred |
| 288 | 0x551df8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x277, 4) | inferred |
| 289 | 0x551df8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x277, 4) | inferred |
| 290 | 0x551df8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x277, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x277, 4) | inferred |
| 291 | 0x551df8 | (unique, 0x100001d8, 8) = copy((const, 0x8456f8, 8)) | (unique, 0x100001d8, 8) | (const, 0x8456f8, 8) | inferred |
| 292 | 0x551df8 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 293 | 0x551df8 | (unique, 0x100008f3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100008f3, 8) | (register, 0x40a0, 8) | inferred |
| 294 | 0x551dfc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 295 | 0x551dfc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 296 | 0x551dfc | (unique, 0x100003c8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 297 | 0x551dfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c8, 8), (const, 0x8dc, 8) | inferred |
| 298 | 0x551e04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007dd, 8) | exact |
| 299 | 0x551e04 | (unique, 0x100003e0, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 300 | 0x551e04 | (unique, 0x10000592, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x730, 8)) | (unique, 0x10000592, 8) | (unique, 0x100003e0, 8), (const, 0x730, 8) | inferred |
| 301 | 0x551e04 | (unique, 0xc000, 8) = ptradd((unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000592, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 302 | 0x551e04 | (unique, 0x100007dd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007dd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x551e08 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 304 | 0x551e08 | if ((unique, 0x31500, 1)) goto (ram, 0x551e54, 1) |  | (ram, 0x551e54, 1), (unique, 0x31500, 1) | inferred |
| 305 | 0x551e10 | (register, 0x4000, 4) = (ram, 0x31b020, 8)((unique, 0x100008fb, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31b020, 8), (unique, 0x100008fb, 8), (unique, 0x48f00, 4) | inferred |
| 306 | 0x551e10 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x28a, 4) | inferred |
| 307 | 0x551e10 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x28a, 4) | inferred |
| 308 | 0x551e10 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x28a, 4) | inferred |
| 309 | 0x551e10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28a, 4) | inferred |
| 310 | 0x551e10 | (unique, 0x100008fb, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100008fb, 8) | (register, 0x40b0, 8) | inferred |
| 311 | 0x551e14 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 312 | 0x551e18 | if ((register, 0x108, 1)) goto (ram, 0x551e54, 1) |  | (ram, 0x551e54, 1), (register, 0x108, 1) | inferred |
| 313 | 0x551e1c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x551e1c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 315 | 0x551e1c | (unique, 0x100003f0, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 316 | 0x551e1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f0, 8), (const, 0x8dc, 8) | inferred |
| 317 | 0x551e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007e5, 8) | exact |
| 318 | 0x551e28 | (unique, 0x10000408, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 319 | 0x551e28 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x730, 8)) | (unique, 0x100005b2, 8) | (unique, 0x10000408, 8), (const, 0x730, 8) | inferred |
| 320 | 0x551e28 | (unique, 0xc000, 8) = ptradd((unique, 0x100005b2, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b2, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 321 | 0x551e28 | (unique, 0x100007e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x551e2c | (register, 0x4000, 4) = (ram, 0x31b020, 8)((unique, 0x10000903, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31b020, 8), (unique, 0x10000903, 8), (unique, 0x48f00, 4) | inferred |
| 323 | 0x551e2c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a6, 4) | inferred |
| 324 | 0x551e2c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a6, 4) | inferred |
| 325 | 0x551e2c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a6, 4) | inferred |
| 326 | 0x551e2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a6, 4) | inferred |
| 327 | 0x551e2c | (unique, 0x10000903, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000903, 8) | (register, 0x40b0, 8) | inferred |
| 328 | 0x551e30 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 329 | 0x551e34 | if ((register, 0x108, 1)) goto (ram, 0x551e54, 1) |  | (ram, 0x551e54, 1), (register, 0x108, 1) | inferred |
| 330 | 0x551e38 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x551e38 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 332 | 0x551e38 | (unique, 0x10000418, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 333 | 0x551e38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000418, 8), (const, 0x8dc, 8) | inferred |
| 334 | 0x551e44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007ed, 8) | exact |
| 335 | 0x551e44 | (unique, 0x10000430, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 336 | 0x551e44 | (unique, 0x100005d2, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x730, 8)) | (unique, 0x100005d2, 8) | (unique, 0x10000430, 8), (const, 0x730, 8) | inferred |
| 337 | 0x551e44 | (unique, 0xc000, 8) = ptradd((unique, 0x100005d2, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d2, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 338 | 0x551e44 | (unique, 0x100007ed, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x551e48 | (register, 0x4000, 4) = (ram, 0x31b020, 8)((unique, 0x1000090b, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31b020, 8), (unique, 0x1000090b, 8), (unique, 0x48f00, 4) | inferred |
| 340 | 0x551e48 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4) | inferred |
| 341 | 0x551e48 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4) | inferred |
| 342 | 0x551e48 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4) | inferred |
| 343 | 0x551e48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c2, 4) | inferred |
| 344 | 0x551e48 | (unique, 0x1000090b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000090b, 8) | (register, 0x40b0, 8) | inferred |
| 345 | 0x551e4c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 346 | 0x551e50 | if ((register, 0x108, 1)) goto (ram, 0x551f70, 1) |  | (ram, 0x551f70, 1), (register, 0x108, 1) | inferred |
| 347 | 0x551e54 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 348 | 0x551e54 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 349 | 0x551e54 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 350 | 0x551e54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 351 | 0x551e58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 352 | 0x551e58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2d1, 4) | inferred |
| 353 | 0x551e58 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2d1, 4) | inferred |
| 354 | 0x551e58 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2d1, 4) | inferred |
| 355 | 0x551e58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d1, 4) | inferred |
| 356 | 0x551e60 | (ram, 0x331820, 8)((register, 0x4000, 8)) |  | (ram, 0x331820, 8), (register, 0x4000, 8) | inferred |
| 357 | 0x551e60 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2d4, 4) | inferred |
| 358 | 0x551e60 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2d4, 4) | inferred |
| 359 | 0x551e60 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2d4, 4) | inferred |
| 360 | 0x551e60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d4, 4) | inferred |
| 361 | 0x551e64 | *((unique, 0xc200, 8)) = (unique, 0x10000913, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000913, 8) | exact |
| 362 | 0x551e64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d6, 4) | inferred |
| 363 | 0x551e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 364 | 0x551e64 | (unique, 0x10000913, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000913, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 365 | 0x551e68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x551e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 367 | 0x551e78 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 368 | 0x551e78 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x209, 4) | inferred |
| 369 | 0x551e78 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x209, 4) | inferred |
| 370 | 0x551e78 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x209, 4) | inferred |
| 371 | 0x551e78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x209, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x209, 4) | inferred |
| 372 | 0x551e7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x551e7c | (unique, 0x10000450, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000450, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 374 | 0x551e7c | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 375 | 0x551e7c | (unique, 0x1000095c, 8) = (unique, 0x10000954, 8) + (const, 0x4, 8) | (unique, 0x1000095c, 8) | (unique, 0x10000954, 8), (const, 0x4, 8) | exact |
| 376 | 0x551e7c | (unique, 0x10000954, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x10000954, 8) | (unique, 0x10000458, 8) | inferred |
| 377 | 0x551e7c | (unique, 0xc000, 8) = cast((unique, 0x1000095c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000095c, 8) | inferred |
| 378 | 0x551e88 | (ram, 0x32f330, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x5000, 4)) |  | (ram, 0x32f330, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 379 | 0x551e88 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 380 | 0x551e88 | (register, 0x5000, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x551e88 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1df, 4) | inferred |
| 382 | 0x551e88 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 383 | 0x551e88 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1df, 4) | inferred |
| 384 | 0x551e88 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 385 | 0x551e88 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1df, 4) | inferred |
| 386 | 0x551e88 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 387 | 0x551e88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 388 | 0x551e88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 389 | 0x551e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000468, 8) | exact |
| 390 | 0x551e8c | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x551e90 | *((unique, 0xc200, 8)) = (unique, 0x10000968, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000968, 8) | exact |
| 392 | 0x551e90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 393 | 0x551e90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 394 | 0x551e90 | (unique, 0x10000968, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000968, 8) | (register, 0x4000, 8) | inferred |
| 395 | 0x551e94 | (unique, 0x10000970, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000970, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x551e94 | (unique, 0x100005e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 397 | 0x551e94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e2, 8), (const, 0x180, 8) | inferred |
| 398 | 0x551e94 | (register, 0x4048, 8) = cast((unique, 0x10000970, 8)) | (register, 0x4048, 8) | (unique, 0x10000970, 8) | inferred |
| 399 | 0x551e98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40a0, 8) | inferred |
| 400 | 0x551e9c | if ((register, 0x108, 1)) goto (ram, 0x551f70, 1) |  | (ram, 0x551f70, 1), (register, 0x108, 1) | inferred |
| 401 | 0x551ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 402 | 0x551ea4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000978, 8) | exact |
| 403 | 0x551ea4 | (unique, 0x10000978, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000978, 8) | (unique, 0x23700, 8) | inferred |
| 404 | 0x551ea8 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x800000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x800000000000000, 8) | inferred |
| 405 | 0x551eac | *((unique, 0x10000980, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000980, 8), (register, 0x4048, 8) | exact |
| 406 | 0x551eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fb, 4) | inferred |
| 407 | 0x551eac | (unique, 0x10000980, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000980, 8) | (unique, 0x23700, 8) | inferred |
| 408 | 0x551eb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x551eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 410 | 0x551eb4 | (unique, 0x100006da, 1) = int_notequal((unique, 0x100006d2, 8), (const, 0x0, 8)) | (unique, 0x100006da, 1) | (unique, 0x100006d2, 8), (const, 0x0, 8) | inferred |
| 411 | 0x551eb4 | if ((unique, 0x100006da, 1)) goto (ram, 0x551f78, 1) |  | (ram, 0x551f78, 1), (unique, 0x100006da, 1) | inferred |
| 412 | 0x551eb4 | (unique, 0x100006d2, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 413 | 0x551eb4 | (unique, 0x100006db, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x100006db, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 414 | 0x551eb4 | (unique, 0x100006df, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x100006df, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 415 | 0x551eb4 | (unique, 0x100006e3, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x100006e3, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 416 | 0x551eb4 | (unique, 0x100006e7, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100006e7, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 417 | 0x551ec8 | (unique, 0x2b00, 1) = float_less((const, 0x3a83126f, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x3a83126f, 4), (register, 0x5120, 4) | inferred |
| 418 | 0x551ec8 | if ((unique, 0x2b00, 1)) goto (ram, 0x551f70, 1) |  | (ram, 0x551f70, 1), (unique, 0x2b00, 1) | inferred |
| 419 | 0x551ed0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 420 | 0x551ed0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x31a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x31a, 4) | inferred |
| 421 | 0x551ed0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x31a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x31a, 4) | inferred |
| 422 | 0x551ed0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x31a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x31a, 4) | inferred |
| 423 | 0x551ed0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31a, 4) | inferred |
| 424 | 0x551ed4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x551ed4 | (unique, 0x10000480, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000480, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 426 | 0x551ed4 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 427 | 0x551ed4 | (unique, 0x100008d3, 8) = (unique, 0x100008cb, 8) + (const, 0x4, 8) | (unique, 0x100008d3, 8) | (unique, 0x100008cb, 8), (const, 0x4, 8) | exact |
| 428 | 0x551ed4 | (unique, 0x100008cb, 8) = cast((unique, 0x10000488, 8)) | (unique, 0x100008cb, 8) | (unique, 0x10000488, 8) | inferred |
| 429 | 0x551ed4 | (unique, 0xc000, 8) = cast((unique, 0x100008d3, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d3, 8) | inferred |
| 430 | 0x551ee0 | (ram, 0x32f330, 8)((unique, 0x100008db, 8), (register, 0x40a0, 8), (register, 0x5000, 4)) |  | (ram, 0x32f330, 8), (unique, 0x100008db, 8), (register, 0x40a0, 8),... | inferred |
| 431 | 0x551ee0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x324, 4) | inferred |
| 432 | 0x551ee0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x324, 4) | inferred |
| 433 | 0x551ee0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x324, 4) | inferred |
| 434 | 0x551ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x324, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x324, 4) | inferred |
| 435 | 0x551ee0 | (unique, 0x100008db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008db, 8) | (register, 0x4000, 8) | inferred |
| 436 | 0x551ee4 | branch((ram, 0x551c04, 1)) |  | (ram, 0x551c04, 1) | inferred |
| 437 | 0x551ee8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 438 | 0x551ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 439 | 0x551eec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x551eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c8, 8) | inferred |
| 441 | 0x551ef8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 442 | 0x551efc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 443 | 0x551f00 | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 444 | 0x551f04 | if ((register, 0x100, 1)) goto (ram, 0x551f70, 1) |  | (ram, 0x551f70, 1), (register, 0x100, 1) | inferred |
| 445 | 0x551f0c | (register, 0x4000, 1) = (ram, 0x31e250, 8)((register, 0x4000, 8), (unique, 0x10000892, 8)) | (register, 0x4000, 1) | (ram, 0x31e250, 8), (register, 0x4000, 8), (unique, 0x10000892, 8) | inferred |
| 446 | 0x551f0c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3a9, 4) | inferred |
| 447 | 0x551f0c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3a9, 4) | inferred |
| 448 | 0x551f0c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3a9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3a9, 4) | inferred |
| 449 | 0x551f0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a9, 4) | inferred |
| 450 | 0x551f0c | (unique, 0x10000892, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000892, 8) | (register, 0x40a0, 8) | inferred |
| 451 | 0x551f10 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 452 | 0x551f10 | if ((unique, 0x30c00, 1)) goto (ram, 0x551f70, 1) |  | (ram, 0x551f70, 1), (unique, 0x30c00, 1) | inferred |
| 453 | 0x551f18 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 454 | 0x551f18 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3b1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3b1, 4) | inferred |
| 455 | 0x551f18 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3b1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3b1, 4) | inferred |
| 456 | 0x551f18 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3b1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3b1, 4) | inferred |
| 457 | 0x551f18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b1, 4) | inferred |
| 458 | 0x551f24 | (ram, 0x326860, 8)((unique, 0x1000089a, 8), (const, 0x0, 4)) |  | (ram, 0x326860, 8), (unique, 0x1000089a, 8), (const, 0x0, 4) | inferred |
| 459 | 0x551f24 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3b6, 4) | inferred |
| 460 | 0x551f24 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3b6, 4) | inferred |
| 461 | 0x551f24 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3b6, 4) | inferred |
| 462 | 0x551f24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b6, 4) | inferred |
| 463 | 0x551f24 | (unique, 0x1000089a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000089a, 8) | (register, 0x4000, 8) | inferred |
| 464 | 0x551f28 | branch((ram, 0x551c04, 1)) |  | (ram, 0x551c04, 1) | inferred |
| 465 | 0x551f6c | (ram, 0x31ff90, 8)((unique, 0x100001f0, 8), (unique, 0x100001e0, 8), (unique, 0x100008e3, 8), (unique, 0x100008eb, 8), (const, 0x320, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100001f0, 8), (unique, 0x100001e0, 8... | inferred |
| 466 | 0x551f6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2ff, 4) | inferred |
| 467 | 0x551f6c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2ff, 4) | inferred |
| 468 | 0x551f6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2ff, 4) | inferred |
| 469 | 0x551f6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ff, 4) | inferred |
| 470 | 0x551f6c | (unique, 0x100001e0, 8) = copy((const, 0x8456f8, 8)) | (unique, 0x100001e0, 8) | (const, 0x8456f8, 8) | inferred |
| 471 | 0x551f6c | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 472 | 0x551f6c | (unique, 0x100008e3, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100008e3, 8) | (register, 0x40b0, 8) | inferred |
| 473 | 0x551f6c | (unique, 0x100008eb, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100008eb, 8) | (register, 0x40a0, 8) | inferred |
| 474 | 0x551f70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x551f70 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 476 | 0x551f70 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 477 | 0x551f70 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 478 | 0x551f70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 479 | 0x551f70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 480 | 0x551f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004b0, 8) | exact |
| 481 | 0x551f78 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100006d2, 8), (const, 0x0, 8) | inferred |
| 482 | 0x551f7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x551f7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 484 | 0x551f80 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 485 | 0x551f80 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100006db, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100006db, 4), (const, 0xa4, 4) | inferred |
| 486 | 0x551f80 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100006df, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100006df, 4), (const, 0xa4, 4) | inferred |
| 487 | 0x551f80 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100006e3, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100006e3, 4), (const, 0xa4, 4) | inferred |
| 488 | 0x551f80 | (ram, 0xcdc558, 4) = indirect((unique, 0x100006e7, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100006e7, 4), (const, 0xa4, 4) | inferred |
| 489 | 0x551f84 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f9, 4) | inferred |
| 490 | 0x551f88 | if ((register, 0x108, 1)) goto (ram, 0x552010, 1) |  | (ram, 0x552010, 1), (register, 0x108, 1) | inferred |
| 491 | 0x551f8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x551f8c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x5a0, 8) | inferred |
| 493 | 0x551f90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x551f90 | if ((unique, 0x31600, 1)) goto (ram, 0x552010, 1) |  | (ram, 0x552010, 1), (unique, 0x31600, 1) | inferred |
| 495 | 0x551f94 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 496 | 0x551f94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb6, 4) | inferred |
| 497 | 0x551f94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb6, 4) | inferred |
| 498 | 0x551f94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb6, 4) | inferred |
| 499 | 0x551f94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x551b7c\n0x551bac"]
    BB1["Block 1\n0x552010\n0x55202c"]
    BB2["Block 2\n0x551bb0\n0x551bcc"]
    BB3["Block 3\n0x551c14\n0x551c4c"]
    BB4["Block 4\n0x551cd8\n0x551cd8"]
    BB5["Block 5\n0x551cdc\n0x551ce4"]
    BB6["Block 6\n0x551cf0\n0x551cf8"]
    BB7["Block 7\n0x551cfc\n0x551cfc"]
    BB8["Block 8\n0x551ce8\n0x551ce8"]
    BB9["Block 9\n0x551d00\n0x551d0c"]
    BB10["Block 10\n0x551d10\n0x551d1c"]
    BB11["Block 11\n0x551ee8\n0x551f04"]
    BB12["Block 12\n0x551f08\n0x551f10"]
    BB13["Block 13\n0x551f14\n0x551f28"]
    BB14["Block 14\n0x551d20\n0x551d28"]
    BB15["Block 15\n0x552010\n0x55202c"]
    BB16["Block 16\n0x551d2c\n0x551d40"]
    BB17["Block 17\n0x551d40\n0x551d40"]
    BB18["Block 18\n0x551d40\n0x551d78"]
    BB19["Block 19\n0x551d7c\n0x551d84"]
    BB20["Block 20\n0x551d88\n0x551d90"]
    BB21["Block 21\n0x551ebc\n0x551ec8"]
    BB22["Block 22\n0x551ecc\n0x551ee4"]
    BB23["Block 23\n0x551d94\n0x551da0"]
    BB24["Block 24\n0x551da4\n0x551da8"]
    BB25["Block 25\n0x551f2c\n0x551f6c"]
    BB26["Block 26\n0x551dac\n0x551e08"]
    BB27["Block 27\n0x551e0c\n0x551e18"]
    BB28["Block 28\n0x551e1c\n0x551e34"]
    BB29["Block 29\n0x551e38\n0x551e50"]
    BB30["Block 30\n0x551e54\n0x551e6c"]
    BB31["Block 31\n0x551c50\n0x551c50"]
    BB32["Block 32\n0x551c54\n0x551c58"]
    BB33["Block 33\n0x551c5c\n0x551c90"]
    BB34["Block 34\n0x551c94\n0x551ca0"]
    BB35["Block 35\n0x551ca0\n0x551ca0"]
    BB36["Block 36\n0x551ca4\n0x551cac"]
    BB37["Block 37\n0x551e74\n0x551e84"]
    BB38["Block 38\n0x551cb0\n0x551cd4"]
    BB39["Block 39\n0x551e88\n0x551e9c"]
    BB40["Block 40\n0x551ea0\n0x551eb4"]
    BB41["Block 41\n0x551f70\n0x551f74"]
    BB42["Block 42\n0x551bd0\n0x551c00"]
    BB43["Block 43\n0x551c04\n0x551c0c"]
    BB44["Block 44\n0x551eb4\n0x551eb4"]
    BB45["Block 45\n0x551f78\n0x551f88"]
    BB46["Block 46\n0x551f8c\n0x551f90"]
    BB47["Block 47\n0x551f94\n0x551f98"]
    BB48["Block 48\n0x551f9c\n0x551fa8"]
    BB49["Block 49\n0x551fac\n0x551fb0"]
    BB50["Block 50\n0x551fd0\n0x551fdc"]
    BB51["Block 51\n0x551fb4\n0x551fcc"]
    BB52["Block 52\n0x551fe0\n0x551fec"]
    BB53["Block 53\n0x551ff0\n0x55200c"]
    BB54["Block 54\n0x552010\n0x55202c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB54
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB42
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB41
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB41
    BB13 -->|"fallthrough"| BB43
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB54
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB43
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB41
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB43
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB41
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB44
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB54
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB54
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x551b7c | 0x551bac | 0 | 2 |
| 1 | 0x552010 | 0x55202c | 1 | 0 |
| 2 | 0x551bb0 | 0x551bcc | 1 | 2 |
| 3 | 0x551c14 | 0x551c4c | 1 | 2 |
| 4 | 0x551cd8 | 0x551cd8 | 1 | 2 |
| 5 | 0x551cdc | 0x551ce4 | 1 | 2 |
| 6 | 0x551cf0 | 0x551cf8 | 2 | 2 |
| 7 | 0x551cfc | 0x551cfc | 1 | 2 |
| 8 | 0x551ce8 | 0x551ce8 | 1 | 2 |
| 9 | 0x551d00 | 0x551d0c | 2 | 2 |
| 10 | 0x551d10 | 0x551d1c | 1 | 2 |
| 11 | 0x551ee8 | 0x551f04 | 1 | 2 |
| 12 | 0x551f08 | 0x551f10 | 1 | 2 |
| 13 | 0x551f14 | 0x551f28 | 1 | 1 |
| 14 | 0x551d20 | 0x551d28 | 1 | 2 |
| 15 | 0x552010 | 0x55202c | 1 | 0 |
| 16 | 0x551d2c | 0x551d40 | 1 | 2 |
| 17 | 0x551d40 | 0x551d40 | 1 | 1 |
| 18 | 0x551d40 | 0x551d78 | 2 | 1 |
| 19 | 0x551d7c | 0x551d84 | 4 | 2 |
| 20 | 0x551d88 | 0x551d90 | 1 | 2 |
| 21 | 0x551ebc | 0x551ec8 | 2 | 2 |
| 22 | 0x551ecc | 0x551ee4 | 1 | 1 |
| 23 | 0x551d94 | 0x551da0 | 1 | 2 |
| 24 | 0x551da4 | 0x551da8 | 1 | 2 |
| 25 | 0x551f2c | 0x551f6c | 2 | 1 |
| 26 | 0x551dac | 0x551e08 | 1 | 2 |
| 27 | 0x551e0c | 0x551e18 | 1 | 2 |
| 28 | 0x551e1c | 0x551e34 | 1 | 2 |
| 29 | 0x551e38 | 0x551e50 | 1 | 2 |
| 30 | 0x551e54 | 0x551e6c | 4 | 1 |
| 31 | 0x551c50 | 0x551c50 | 1 | 2 |
| 32 | 0x551c54 | 0x551c58 | 1 | 2 |
| 33 | 0x551c5c | 0x551c90 | 1 | 2 |
| 34 | 0x551c94 | 0x551ca0 | 1 | 2 |
| 35 | 0x551ca0 | 0x551ca0 | 1 | 1 |
| 36 | 0x551ca4 | 0x551cac | 5 | 2 |
| 37 | 0x551e74 | 0x551e84 | 1 | 1 |
| 38 | 0x551cb0 | 0x551cd4 | 1 | 1 |
| 39 | 0x551e88 | 0x551e9c | 2 | 2 |
| 40 | 0x551ea0 | 0x551eb4 | 1 | 1 |
| 41 | 0x551f70 | 0x551f74 | 6 | 1 |
| 42 | 0x551bd0 | 0x551c00 | 1 | 1 |
| 43 | 0x551c04 | 0x551c0c | 4 | 1 |
| 44 | 0x551eb4 | 0x551eb4 | 4 | 2 |
| 45 | 0x551f78 | 0x551f88 | 1 | 2 |
| 46 | 0x551f8c | 0x551f90 | 1 | 2 |
| 47 | 0x551f94 | 0x551f98 | 1 | 2 |
| 48 | 0x551f9c | 0x551fa8 | 1 | 2 |
| 49 | 0x551fac | 0x551fb0 | 1 | 2 |
| 50 | 0x551fd0 | 0x551fdc | 1 | 1 |
| 51 | 0x551fb4 | 0x551fcc | 1 | 1 |
| 52 | 0x551fe0 | 0x551fec | 2 | 2 |
| 53 | 0x551ff0 | 0x55200c | 1 | 1 |
| 54 | 0x552010 | 0x55202c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x551b7c\n0x551baf"]
    BB1["Block 1\n0x551bb0\n0x551bcf"]
    BB2["Block 2\n0x551bd0\n0x551c03"]
    BB3["Block 3\n0x551c04\n0x551c0f"]
    BB4["Block 4\n0x551c10\n0x551c13"]
    BB5["Block 5\n0x551c14\n0x551c4f"]
    BB6["Block 6\n0x551c50\n0x551c53"]
    BB7["Block 7\n0x551c54\n0x551c5b"]
    BB8["Block 8\n0x551c5c\n0x551c93"]
    BB9["Block 9\n0x551c94\n0x551ca3"]
    BB10["Block 10\n0x551ca4\n0x551caf"]
    BB11["Block 11\n0x551cb0\n0x551cd7"]
    BB12["Block 12\n0x551cd8\n0x551cdb"]
    BB13["Block 13\n0x551cdc\n0x551ce7"]
    BB14["Block 14\n0x551ce8\n0x551ceb"]
    BB15["Block 15\n0x551cec\n0x551cef"]
    BB16["Block 16\n0x551cf0\n0x551cfb"]
    BB17["Block 17\n0x551cfc\n0x551cff"]
    BB18["Block 18\n0x551d00\n0x551d0f"]
    BB19["Block 19\n0x551d10\n0x551d1f"]
    BB20["Block 20\n0x551d20\n0x551d2b"]
    BB21["Block 21\n0x551d2c\n0x551d7b"]
    BB22["Block 22\n0x551d7c\n0x551d87"]
    BB23["Block 23\n0x551d88\n0x551d93"]
    BB24["Block 24\n0x551d94\n0x551da3"]
    BB25["Block 25\n0x551da4\n0x551dab"]
    BB26["Block 26\n0x551dac\n0x551e0b"]
    BB27["Block 27\n0x551e0c\n0x551e1b"]
    BB28["Block 28\n0x551e1c\n0x551e37"]
    BB29["Block 29\n0x551e38\n0x551e53"]
    BB30["Block 30\n0x551e54\n0x551e6f"]
    BB31["Block 31\n0x551e70\n0x551e73"]
    BB32["Block 32\n0x551e74\n0x551e87"]
    BB33["Block 33\n0x551e88\n0x551e9f"]
    BB34["Block 34\n0x551ea0\n0x551eb7"]
    BB35["Block 35\n0x551eb8\n0x551ebb"]
    BB36["Block 36\n0x551ebc\n0x551ecb"]
    BB37["Block 37\n0x551ecc\n0x551ee7"]
    BB38["Block 38\n0x551ee8\n0x551f07"]
    BB39["Block 39\n0x551f08\n0x551f13"]
    BB40["Block 40\n0x551f14\n0x551f2b"]
    BB41["Block 41\n0x551f2c\n0x551f6f"]
    BB42["Block 42\n0x551f70\n0x551f77"]
    BB43["Block 43\n0x551f78\n0x551f8b"]
    BB44["Block 44\n0x551f8c\n0x551f93"]
    BB45["Block 45\n0x551f94\n0x551f9b"]
    BB46["Block 46\n0x551f9c\n0x551fab"]
    BB47["Block 47\n0x551fac\n0x551fb3"]
    BB48["Block 48\n0x551fb4\n0x551fcf"]
    BB49["Block 49\n0x551fd0\n0x551fdf"]
    BB50["Block 50\n0x551fe0\n0x551fef"]
    BB51["Block 51\n0x551ff0\n0x55200f"]
    BB52["Block 52\n0x552010\n0x55202f"]
    BB0 -->|"CONDITIONAL JUMP"| BB52
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB43
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB52
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB33
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB38
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB52
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB3
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB41
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB41
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB42
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB52
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB52
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB3
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB3
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB52
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB52
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x551b7c | 0x551baf | 13 |
| 1 | 0x551bb0 | 0x551bcf | 8 |
| 2 | 0x551bd0 | 0x551c03 | 13 |
| 3 | 0x551c04 | 0x551c0f | 3 |
| 4 | 0x551c10 | 0x551c13 | 1 |
| 5 | 0x551c14 | 0x551c4f | 15 |
| 6 | 0x551c50 | 0x551c53 | 1 |
| 7 | 0x551c54 | 0x551c5b | 2 |
| 8 | 0x551c5c | 0x551c93 | 14 |
| 9 | 0x551c94 | 0x551ca3 | 4 |
| 10 | 0x551ca4 | 0x551caf | 3 |
| 11 | 0x551cb0 | 0x551cd7 | 10 |
| 12 | 0x551cd8 | 0x551cdb | 1 |
| 13 | 0x551cdc | 0x551ce7 | 3 |
| 14 | 0x551ce8 | 0x551ceb | 1 |
| 15 | 0x551cec | 0x551cef | 1 |
| 16 | 0x551cf0 | 0x551cfb | 3 |
| 17 | 0x551cfc | 0x551cff | 1 |
| 18 | 0x551d00 | 0x551d0f | 4 |
| 19 | 0x551d10 | 0x551d1f | 4 |
| 20 | 0x551d20 | 0x551d2b | 3 |
| 21 | 0x551d2c | 0x551d7b | 20 |
| 22 | 0x551d7c | 0x551d87 | 3 |
| 23 | 0x551d88 | 0x551d93 | 3 |
| 24 | 0x551d94 | 0x551da3 | 4 |
| 25 | 0x551da4 | 0x551dab | 2 |
| 26 | 0x551dac | 0x551e0b | 24 |
| 27 | 0x551e0c | 0x551e1b | 4 |
| 28 | 0x551e1c | 0x551e37 | 7 |
| 29 | 0x551e38 | 0x551e53 | 7 |
| 30 | 0x551e54 | 0x551e6f | 7 |
| 31 | 0x551e70 | 0x551e73 | 1 |
| 32 | 0x551e74 | 0x551e87 | 5 |
| 33 | 0x551e88 | 0x551e9f | 6 |
| 34 | 0x551ea0 | 0x551eb7 | 6 |
| 35 | 0x551eb8 | 0x551ebb | 1 |
| 36 | 0x551ebc | 0x551ecb | 4 |
| 37 | 0x551ecc | 0x551ee7 | 7 |
| 38 | 0x551ee8 | 0x551f07 | 8 |
| 39 | 0x551f08 | 0x551f13 | 3 |
| 40 | 0x551f14 | 0x551f2b | 6 |
| 41 | 0x551f2c | 0x551f6f | 17 |
| 42 | 0x551f70 | 0x551f77 | 2 |
| 43 | 0x551f78 | 0x551f8b | 5 |
| 44 | 0x551f8c | 0x551f93 | 2 |
| 45 | 0x551f94 | 0x551f9b | 2 |
| 46 | 0x551f9c | 0x551fab | 4 |
| 47 | 0x551fac | 0x551fb3 | 2 |
| 48 | 0x551fb4 | 0x551fcf | 7 |
| 49 | 0x551fd0 | 0x551fdf | 4 |
| 50 | 0x551fe0 | 0x551fef | 4 |
| 51 | 0x551ff0 | 0x55200f | 8 |
| 52 | 0x552010 | 0x55202f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 16 |
| 4 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 3 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 31 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 39 | 40 |
| 3 | 41 |
| 2 | 42 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 49 | 52 |
| 52 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000086a, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c830, 8) |
| call_arg | callee: (ram, 0x32c690, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x322da0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32daa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32ddc0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x31b020, 8) |
| call_arg | callee: (ram, 0x31b020, 8) |
| call_arg | callee: (ram, 0x31b020, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331820, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f330, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000980, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f330, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeVehicleCollisionResponse["ComputeVehicleCollisionResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeVehicleCollisionResponse
    operator_new_callee["operator_new"]
    ComputeVehicleCollisionResponse -->|"call"| operator_new_callee
    ComputeEvasiveStepMoveDir_callee["ComputeEvasiveStepMoveDir"]
    ComputeVehicleCollisionResponse -->|"call"| ComputeEvasiveStepMoveDir_callee
    CTaskComplexEvasiveStep_callee["CTaskComplexEvasiveStep"]
    ComputeVehicleCollisionResponse -->|"call"| CTaskComplexEvasiveStep_callee
    IsPlayer_callee["IsPlayer"]
    ComputeVehicleCollisionResponse -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ComputeVehicleCollisionResponse -->|"call"| IsPlayer_callee
    None_callee[""]
    ComputeVehicleCollisionResponse -->|"call"| None_callee
    operator_new_callee["operator_new"]
    ComputeVehicleCollisionResponse -->|"call"| operator_new_callee
    IsPlayer_callee["IsPlayer"]
    ComputeVehicleCollisionResponse -->|"call"| IsPlayer_callee
    IsGoToTask_callee["IsGoToTask"]
    ComputeVehicleCollisionResponse -->|"call"| IsGoToTask_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ComputeVehicleCollisionResponse -->|"call"| GetPedsGroup_callee
    IsPedGoingForCarDoor_callee["IsPedGoingForCarDoor"]
    ComputeVehicleCollisionResponse -->|"call"| IsPedGoingForCarDoor_callee
    operator_new_callee["operator_new"]
    ComputeVehicleCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexWalkRoundCar_callee["CTaskComplexWalkRoundCar"]
    ComputeVehicleCollisionResponse -->|"call"| CTaskComplexWalkRoundCar_callee
    IsPlayer_callee["IsPlayer"]
    ComputeVehicleCollisionResponse -->|"call"| IsPlayer_callee
    AnnoyPlayerPed_callee["AnnoyPlayerPed"]
    ComputeVehicleCollisionResponse -->|"call"| AnnoyPlayerPed_callee
    LookAt_callee["LookAt"]
    ComputeVehicleCollisionResponse -->|"call"| LookAt_callee
    GetWeaponSlot_callee["GetWeaponSlot"]
    ComputeVehicleCollisionResponse -->|"call"| GetWeaponSlot_callee
    GetWeaponSlot_callee["GetWeaponSlot"]
    ComputeVehicleCollisionResponse -->|"call"| GetWeaponSlot_callee
    GetWeaponSlot_callee["GetWeaponSlot"]
    ComputeVehicleCollisionResponse -->|"call"| GetWeaponSlot_callee
    operator_new_callee["operator_new"]
    ComputeVehicleCollisionResponse -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    ComputeVehicleCollisionResponse -->|"call"| CTaskSimpleShakeFist_callee
    operator_new_callee["operator_new"]
    ComputeVehicleCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexHitPedWithCar_callee["CTaskComplexHitPedWithCar"]
    ComputeVehicleCollisionResponse -->|"call"| CTaskComplexHitPedWithCar_callee
    operator_new_callee["operator_new"]
    ComputeVehicleCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexHitPedWithCar_callee["CTaskComplexHitPedWithCar"]
    ComputeVehicleCollisionResponse -->|"call"| CTaskComplexHitPedWithCar_callee
    CanPedJumpObstacle_callee["CanPedJumpObstacle"]
    ComputeVehicleCollisionResponse -->|"call"| CanPedJumpObstacle_callee
    operator_new_callee["operator_new"]
    ComputeVehicleCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexJump_callee["CTaskComplexJump"]
    ComputeVehicleCollisionResponse -->|"call"| CTaskComplexJump_callee
    LookAt_callee["LookAt"]
    ComputeVehicleCollisionResponse -->|"call"| LookAt_callee
    None_callee[""]
    ComputeVehicleCollisionResponse --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    ComputeVehicleCollisionResponse -->|"call"| IsPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x551bd4` | No | Yes | operator_new |
| `ComputeEvasiveStepMoveDir` | `CTaskComplexHitPedWithCar` | `0x32c830` | `0x551be8` | No | Yes | ComputeEvasiveStepMoveDir |
| `CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x32c690` | `0x551c00` | No | Yes | CTaskComplexEvasiveStep |
| `IsPlayer` | `CPed` | `0x328750` | `0x551c40` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x551ca8` | No | Yes | IsPlayer |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x551cc0` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x551cc4` | No | Yes | operator_new |
| `IsPlayer` | `CPed` | `0x328750` | `0x551cf4` | No | Yes | IsPlayer |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x551d04` | No | Yes | IsGoToTask |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x551d30` | No | Yes | GetPedsGroup |
| `IsPedGoingForCarDoor` | `CPedIntelligence` | `0x322da0` | `0x551d4c` | No | Yes | IsPedGoingForCarDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x551d58` | No | Yes | operator_new |
| `CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x32daa0` | `0x551d74` | No | Yes | CTaskComplexWalkRoundCar |
| `IsPlayer` | `CPed` | `0x328750` | `0x551d80` | No | Yes | IsPlayer |
| `AnnoyPlayerPed` | `CPlayerPed` | `0x32ddc0` | `0x551db4` | No | Yes | AnnoyPlayerPed |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x551df8` | No | Yes | LookAt |
| `GetWeaponSlot` | `CPed` | `0x31b020` | `0x551e10` | No | Yes | GetWeaponSlot |
| `GetWeaponSlot` | `CPed` | `0x31b020` | `0x551e2c` | No | Yes | GetWeaponSlot |
| `GetWeaponSlot` | `CPed` | `0x31b020` | `0x551e48` | No | Yes | GetWeaponSlot |
| `operator_new` | `CTask` | `0x32c460` | `0x551e58` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x551e60` | No | Yes | CTaskSimpleShakeFist |
| `operator_new` | `CTask` | `0x32c460` | `0x551e78` | No | Yes | operator_new |
| `CTaskComplexHitPedWithCar` | `CTaskComplexHitPedWithCar` | `0x32f330` | `0x551e88` | No | Yes | CTaskComplexHitPedWithCar |
| `operator_new` | `CTask` | `0x32c460` | `0x551ed0` | No | Yes | operator_new |
| `CTaskComplexHitPedWithCar` | `CTaskComplexHitPedWithCar` | `0x32f330` | `0x551ee0` | No | Yes | CTaskComplexHitPedWithCar |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x31e250` | `0x551f0c` | No | Yes | CanPedJumpObstacle |
| `operator_new` | `CTask` | `0x32c460` | `0x551f18` | No | Yes | operator_new |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x326860` | `0x551f24` | No | Yes | CTaskComplexJump |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x551f6c` | No | Yes | LookAt |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551f80` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x551f94` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875198` | — | — | INDIRECTION | No | Yes |
| `0x8c24a8` | — | — | DATA | No | Yes |
| `0x550dc4` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

