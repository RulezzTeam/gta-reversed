# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootArmed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e769c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootArmed` |
| **Class** | `CTaskComplexKillPedOnFootArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 410 |
| **Body Range** | `0x6e769c` .. `0x6e7d03` |

## Function Metadata

**Comment:**

TaskAttack.cpp:7291
DWARF DIE: eb4f5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e769c
 * Qualified namespace: CTaskComplexKillPedOnFootArmed
 * Class / struct (namespace): CTaskComplexKillPedOnFootArmed
 * Signature: CTask * ControlSubTask(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetTaskDuckSecondary @ 0x3242f0 | CPedIntelligence
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: SetDuckTimer @ 0x32cf10 | CTaskSimpleDuck
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LineOfSightClearForAttack @ 0x6e5e84 | CTaskComplexKillPedOnFootArmed
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: IsPedInLeaderFiringLine @ 0x6e74c0 | CTaskComplexKillPedOnFootArmed
 * CALLEE: CreateSubTask @ 0x6e618c | CTaskComplexKillPedOnFootArmed
 * CALLEE: ControlDuckMove @ 0x31c560 | CTaskSimpleDuck
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: uint | uint
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexKillPedOnFootArmed * | CTaskComplexKillPedOnFootArmed
 * TYPE: long | long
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
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:7291
   DWARF DIE: eb4f5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillPedOnFootArmed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootArmed::ControlSubTask(CTaskComplexKillPedOnFootArmed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  eWeaponType WeaponType;
  uint32 uVar3;
  int8 nSkillLevel;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  CWeaponInfo *pCVar8;
  CTaskSimpleDuck *pCVar9;
  CTaskSimpleUseGun *pCVar10;
  CPedGroup *pCVar11;
  CPed *pCVar12;
  CTask *pCVar13;
  long lVar14;
  CMatrix *pCVar15;
  CMatrix *pCVar16;
  CTask *pCVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  float fVar26;
  undefined8 uVar27;
  CVector2D vecMove;
  CVector2D vecMove_00;
  
                    /* Unresolved local var: CTask * pNewSubtask@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  pCVar17 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(pPed);
  pCVar8 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
  if (this->m_bNewTarget != false) {
                    /* WARNING: Could not recover jumptable at 0x006e7710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
    return (CTask *)(ulong)uVar6;
  }
  pCVar12 = this->m_pTargetPed;
  if ((pCVar12 == (CPed *)0x0) || (pCVar12->m_nHealth <= 0.0)) {
    return (CTask *)0x0;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTaskSimpleDuck * pDuckTask@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((((this->m_nDuckingConditions >> 2 & 1) == 0) ||
      (CTimer::m_snTimeInMilliseconds <= this->m_nDuckTimer + this->m_nTimeToDuck + 2000)) ||
     (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) != 0)) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if ((((this->m_nDuckingConditions & 1) != 0) && (this->m_bShotFiredByPlayerFlag != false)) &&
       (uVar6 = rand(),
       (uint)(int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 100.0) < this->m_nPercentageDuckChance)
       ) {
      pCVar9 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
      if (pCVar9 == (CTaskSimpleDuck *)0x0) {
        CPedIntelligence::SetTaskDuckSecondary(pPed->m_pPedIntelligence,(uint16)this->m_nTimeToDuck)
        ;
      }
      else {
        pCVar9 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
        CTaskSimpleDuck::SetDuckTimer(pCVar9,(uint16)this->m_nTimeToDuck);
      }
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar15->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar16->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar24 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar27 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar18 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar19 = (float)uVar24 - (float)uVar27;
    fVar21 = (float)((ulong)uVar24 >> 0x20) - (float)((ulong)uVar27 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if ((fVar19 * fVar19 + fVar18 * fVar18 + fVar21 * fVar21 < 400.0) &&
       (uVar6 = rand(),
       (uint)(int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 100.0) < this->m_nPercentageDuckChance)
       ) {
      CPedIntelligence::SetTaskDuckSecondary(pPed->m_pPedIntelligence,(uint16)this->m_nTimeToDuck);
    }
    this->m_nDuckTimer = CTimer::m_snTimeInMilliseconds;
  }
  pCVar9 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
  if (pCVar9 != (CTaskSimpleDuck *)0x0) {
    pCVar9->m_bIsInControl = true;
  }
  if (pCVar17 != (this->super_CTaskComplex).m_pSubTask) {
    return pCVar17;
  }
  iVar7 = (*pCVar17->_vptr_CTask[5])(pCVar17);
  if (iVar7 == 0x3fc) {
                    /* Begin: lexical_block_2_14 - Disjoint
                       Unresolved local var: float fRange2Target@[???]
                       Unresolved local var: CTaskSimpleUseGun * pGunTask@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar15->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar16->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar24 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar27 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar18 = (float)uVar24 - (float)uVar27;
    fVar19 = (float)((ulong)uVar24 >> 0x20) - (float)((ulong)uVar27 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar21 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar18 = SQRT(fVar18 * fVar18 + fVar21 * fVar21 + fVar19 * fVar19);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void ChangeFiringTask(CTaskSimpleGunControl * this, int8
                       nFiringTask, CEntity * pTargetEntity, CVector * pTargetPos, CVector *
                       pMoveTarget) */
    if (((((pCVar8->m_fTargetRange < fVar18) ||
          (((pCVar8->m_fTargetRange * 0.5 < fVar18 &&
            (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0)) &&
           (this->m_nLastAttackTime + 0x9c4 < CTimer::m_snTimeInMilliseconds)))) ||
         (((4.0 < fVar18 && (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0)) &&
          (this->m_nShootTimer < CTimer::m_snTimeInMilliseconds)))) ||
        (bVar5 = LineOfSightClearForAttack(this,pPed), !bVar5)) &&
       (pCVar13 = (this->super_CTaskComplex).m_pSubTask,
       *(char *)((long)&pCVar13[3].m_pParent + 6) != '\x06')) {
      *(undefined1 *)((long)&pCVar13[3].m_pParent + 6) = 6;
      *(undefined4 *)((long)&pCVar13[4]._vptr_CTask + 4) = 0;
    }
    pCVar10 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
    if (pCVar10 == (CTaskSimpleUseGun *)0x0) {
      return pCVar17;
    }
                    /* Begin: lexical_block_2_14_9 - Disjoint
                       Unresolved local var: CVector2D MoveDir@[???] */
    pCVar11 = CPedGroups::GetPedsGroup(pPed);
    if (pCVar11 != (CPedGroup *)0x0) {
      CPed::Say(pPed,0xcf,0,1.0,'\0','\0','\0');
    }
    uVar3 = CTimer::m_snTimeInMilliseconds;
    fVar19 = 0.0;
    if (((this->m_pTargetPed->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if ((CTimer::m_snTimeInMilliseconds < this->m_nStrafeTimer) &&
         (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0)) {
        if ((ulong)(long)(char)this->m_StrafeDirection < 4) {
          lVar14 = (long)(char)this->m_StrafeDirection * 4;
          fVar19 = *(float *)(&DAT_0085ef20 + lVar14);
          fVar18 = *(float *)(&DAT_0085ef30 + lVar14);
          goto joined_r0x006e7bd8;
        }
      }
      else {
        if ((fVar18 < 4.0) && (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0)) {
          fVar18 = 1.0;
          goto joined_r0x006e7bd8;
        }
        if (this->m_bStrafeBack != false) {
          if (this->m_StrafeDirection < 4) {
            this->m_StrafeDirection =
                 (uint8)(0x2030001 >> (ulong)((this->m_StrafeDirection & 3) << 3));
          }
          this->m_bStrafeBack = false;
          this->m_nStrafeTimer = uVar3 + 0x9c4;
        }
      }
    }
    fVar18 = 0.0;
joined_r0x006e7bd8:
    if (pCVar9 == (CTaskSimpleDuck *)0x0) {
                    /* Begin: inline bool ControlGunMove(CTaskSimpleUseGun * this, CVector2D *
                       pMoveVec)
                       Unresolved local var: float maxAccel@[???]
                       Unresolved local var: float diff@[???]
                       Begin: inline float GetTimeStep(void) */
      fVar26 = (pCVar10->m_vecMoveCommand).y;
      fVar21 = CTimer::ms_fTimeStep * 0.07;
      if (fVar18 - fVar26 <= fVar21) {
        if (fVar18 - fVar26 < -fVar21) {
          fVar18 = fVar26 - fVar21;
        }
      }
      else {
        fVar18 = fVar21 + fVar26;
      }
      fVar26 = (pCVar10->m_vecMoveCommand).x;
      (pCVar10->m_vecMoveCommand).y = fVar18;
      if (fVar19 - fVar26 <= fVar21) {
        if (fVar19 - fVar26 < -fVar21) {
          fVar19 = fVar26 - fVar21;
        }
      }
      else {
        fVar19 = fVar21 + fVar26;
      }
      (pCVar10->m_vecMoveCommand).x = fVar19;
      pCVar10->m_bMoveControl = true;
      return pCVar17;
    }
    if (this->m_StrafeDirection < 2) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (this->m_nTimeOfLastRoll + 3000 < CTimer::m_snTimeInMilliseconds) {
        vecMove.y = fVar18;
        vecMove.x = fVar19;
        CTaskSimpleDuck::ControlDuckMove(pCVar9,vecMove);
        this->m_nTimeOfLastRoll = CTimer::m_snTimeInMilliseconds;
        return pCVar17;
      }
      fVar19 = 0.0;
      fVar18 = 0.0;
    }
    vecMove_00.y = fVar18;
    vecMove_00.x = fVar19;
    CTaskSimpleDuck::ControlDuckMove(pCVar9,vecMove_00);
    return pCVar17;
  }
  if (iVar7 != 0x38b) {
    return pCVar17;
  }
                    /* Begin: lexical_block_2_13 - Disjoint
                       Unresolved local var: bool bStopAndAttack@[???]
                       Unresolved local var: bool bInLeaderFiringLine@[???] */
  if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) {
    pCVar12 = this->m_pTargetPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar16->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar15->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar24 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar27 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar18 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar19 = (float)uVar24 - (float)uVar27;
    fVar21 = (float)((ulong)uVar24 >> 0x20) - (float)((ulong)uVar27 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if (SQRT(fVar19 * fVar19 + fVar18 * fVar18 + fVar21 * fVar21) < pCVar8->m_fTargetRange * 0.5) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar20 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      uVar22 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      uVar23 = pCVar15->yy;
      uVar25 = pCVar15->zy;
      if (0.0 <= (float)uVar20 * (float)uVar23 +
                 pCVar15->xy * (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
                 (float)uVar22 * (float)uVar25) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        bVar5 = 2000 < CTimer::m_snTimeInMilliseconds - this->m_nLastAttackTime;
      }
      else {
        bVar5 = true;
      }
      goto LAB_006e7b24;
    }
  }
  bVar5 = false;
LAB_006e7b24:
  bVar4 = IsPedInLeaderFiringLine((CTaskComplexKillPedOnFootArmed *)0x38b,pPed);
  if ((!bVar4) &&
     ((((!bVar5 && (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0)) ||
       (bVar5 = LineOfSightClearForAttack(this,pPed), !bVar5)) &&
      ((((this->m_pTargetPed->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0 ||
       (bVar5 = LineOfSightClearForAttack(this,pPed), !bVar5)))))) {
    pCVar11 = CPedGroups::GetPedsGroup(pPed);
    if (pCVar11 != (CPedGroup *)0x0) {
      CPed::Say(pPed,0x41,0,1.0,'\0','\0','\0');
    }
    return pCVar17;
  }
  pCVar17 = CreateSubTask(this,0x3fc,pPed);
  return pCVar17;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e76b8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e76b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6e76b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e76c0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6e76c0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e76c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e76cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6e76cc` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e76cc` | **PTRADD** | `(unique, 0x10000264, 8)` | `(unique, 0x10000254, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6e76cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e76d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x6e76d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6e76d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e76dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 14 | `0x6e76dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6e76dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e76e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6e76e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e76e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x6e76e8` | **CBRANCH** | `` | `(ram, 0x6e7714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6e76ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a2f, 8)` | Load value from memory address |
| 21 | `0x6e76ec` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e76ec` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e76ec` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e76fc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6e76fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6e7710` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x6e7710` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x6e7710` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x6e7710` | **INT_ZEXT** | `(unique, 0x10000b61, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x6e7710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6e7710` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 32 | `0x6e7710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6e7710` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 34 | `0x6e7710` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b61, 8)` | Type cast without changing bit representation |
| 35 | `0x6e7714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6e7714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e7718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x6e7718` | **CBRANCH** | `` | `(ram, 0x6e7808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6e771c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6e771c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e7724` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 42 | `0x6e7724` | **CBRANCH** | `` | `(ram, 0x6e7808, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6e7728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6e7728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e772c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x6e772c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 47 | `0x6e772c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x6e772c` | **CBRANCH** | `` | `(ram, 0x6e7810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6e7734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6e7734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e7738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x6e7738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e7740` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 54 | `0x6e7748` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x7d0, 4)` | Integer addition |
| 55 | `0x6e7750` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 56 | `0x6e7750` | **CBRANCH** | `` | `(ram, 0x6e7810, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6e7754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x6e7754` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e7754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ac, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e7758` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001af, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x6e7758` | **CBRANCH** | `` | `(ram, 0x6e7810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6e7758` | **INT_RIGHT** | `(unique, 0x100001ae, 1)` | `(unique, 0x10000b69, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x6e7758` | **INT_AND** | `(unique, 0x100001af, 1)` | `(unique, 0x100001ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x6e7758` | **CAST** | `(unique, 0x10000b69, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 65 | `0x6e775c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6e775c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e775c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e775c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e775c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e7760` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6e7760` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e7760` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6e7760` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e7760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e7764` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e7764` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e7764` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e7764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e7768` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e7768` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e7768` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e7768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000038c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e776c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x6e7770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e7774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6e7774` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b51, 8), (unique, 0x10000b59, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6e7774` | **COPY** | `(unique, 0x10000b51, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x6e7774` | **COPY** | `(unique, 0x10000b59, 8)` | `(unique, 0x10000b6e, 8)` | Direct copy/assignment of a value |
| 89 | `0x6e7774` | **CAST** | `(unique, 0x10000b6e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x6e7778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e777c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6e7780` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6e7780` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b41, 8), (unique, 0x10000b49, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6e7780` | **COPY** | `(unique, 0x10000b41, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x6e7780` | **COPY** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000b76, 8)` | Direct copy/assignment of a value |
| 96 | `0x6e7780` | **CAST** | `(unique, 0x10000b76, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x6e7784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a37, 8)` | Load value from memory address |
| 98 | `0x6e7784` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e7784` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e7784` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x100009ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e7788` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3f, 8)` | Load value from memory address |
| 102 | `0x6e7788` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e7788` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e7788` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e778c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b7e, 8)` | Load value from memory address |
| 106 | `0x6e778c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e778c` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e778c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6e778c` | **CAST** | `(unique, 0x10000b7e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 110 | `0x6e7790` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b86, 8)` | Load value from memory address |
| 111 | `0x6e7790` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e7790` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e7790` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e7790` | **CAST** | `(unique, 0x10000b86, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 115 | `0x6e7798` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 116 | `0x6e779c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 117 | `0x6e779c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 118 | `0x6e779c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x6e779c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000a7d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x6e779c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x6e779c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000a85, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x6e779c` | **INT_RIGHT** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000b8e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x6e779c` | **INT_RIGHT** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000b96, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x6e779c` | **CAST** | `(unique, 0x10000b8e, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 125 | `0x6e779c` | **CAST** | `(unique, 0x10000b96, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 126 | `0x6e77a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 127 | `0x6e77a4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 128 | `0x6e77a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 129 | `0x6e77a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x6e77b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 131 | `0x6e77b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| 132 | `0x6e77b8` | **CBRANCH** | `` | `(ram, 0x6e77fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6e77bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 134 | `0x6e77bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6e77bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6e77d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 137 | `0x6e77d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 138 | `0x6e77d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x6e77d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e77dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 141 | `0x6e77e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 142 | `0x6e77e4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 143 | `0x6e77ec` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000b9e, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 144 | `0x6e77ec` | **CBRANCH** | `` | `(ram, 0x6e77fc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6e77ec` | **CAST** | `(unique, 0x10000b9e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 146 | `0x6e77f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6e77f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6e77f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x6e77f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6e77f8` | **CALL** | `` | `(ram, 0x3242f0, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 151 | `0x6e77f8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x6e77f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6e77f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6e77fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6e77fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6e7800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 157 | `0x6e7800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6e7800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6e7800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e7804` | **BRANCH** | `` | `(ram, 0x6e7888, 1)` | Unconditional jump to target address |
| 161 | `0x6e7810` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 162 | `0x6e7810` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x6e7810` | **CBRANCH** | `` | `(ram, 0x6e7888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6e7814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x6e7814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e7818` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 167 | `0x6e7818` | **CBRANCH** | `` | `(ram, 0x6e7888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6e781c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 169 | `0x6e781c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6e781c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6e7830` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 172 | `0x6e7834` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 173 | `0x6e7838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x6e7838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6e783c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 176 | `0x6e7840` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 177 | `0x6e7844` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 178 | `0x6e784c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000b6a, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 179 | `0x6e784c` | **CBRANCH** | `` | `(ram, 0x6e7888, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6e784c` | **CAST** | `(unique, 0x10000b6a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 181 | `0x6e7850` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x6e7850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e7858` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 184 | `0x6e7858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6e7858` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6e785c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x6e785c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e7860` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x6e7860` | **CBRANCH** | `` | `(ram, 0x6e787c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6e786c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4040, 8), (const, 0x1, 1)` | Direct function call |
| 191 | `0x6e786c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6e786c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6e7870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x6e7870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6e7874` | **CALL** | `` | `(ram, 0x32cf10, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 196 | `0x6e7874` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x6e7874` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6e7874` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6e7878` | **BRANCH** | `` | `(ram, 0x6e7888, 1)` | Unconditional jump to target address |
| 200 | `0x6e787c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x6e787c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e7884` | **CALL** | `` | `(ram, 0x3242f0, 8), (register, 0x4040, 8), (register, 0x4008, 2)` | Direct function call |
| 203 | `0x6e7884` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x6e7884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6e7884` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6e7888` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x6e7888` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6e7888` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6e7888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6e7894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 211 | `0x6e7894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6e7894` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6e789c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x6e789c` | **CBRANCH** | `` | `(ram, 0x6e78a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6e78a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 216 | `0x6e78a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6e78a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6e78a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6e78a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x6e78a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6e78a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6e78a4` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6e78a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000474, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6e78a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 225 | `0x6e78ac` | **CBRANCH** | `` | `(ram, 0x6e78cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6e78b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 227 | `0x6e78b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6e78b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6e78b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x6e78b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 231 | `0x6e78b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 232 | `0x6e78b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 233 | `0x6e78b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 234 | `0x6e78b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 235 | `0x6e78b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 236 | `0x6e78c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 237 | `0x6e78c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 238 | `0x6e78c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 239 | `0x6e78c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 240 | `0x6e78c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 241 | `0x6e78c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 242 | `0x6e78c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 243 | `0x6e78c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 244 | `0x6e78c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 245 | `0x6e78c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 246 | `0x6e78c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 247 | `0x6e78c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 248 | `0x6e78c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 249 | `0x6e78c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 250 | `0x6e78c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 251 | `0x6e78c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 252 | `0x6e78c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 253 | `0x6e78c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 254 | `0x6e78c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 255 | `0x6e78c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 256 | `0x6e78c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 257 | `0x6e78c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 258 | `0x6e78c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 259 | `0x6e78c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 260 | `0x6e78cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048c, 8)` | Load value from memory address |
| 261 | `0x6e78cc` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6e78d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x6e78d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x6e78d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 265 | `0x6e78d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6e78d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6e78dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer equality comparison (==) |
| 268 | `0x6e78e0` | **CBRANCH** | `` | `(ram, 0x6e7990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6e78e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 270 | `0x6e78e8` | **CBRANCH** | `` | `(ram, 0x6e78b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6e78ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x6e78ec` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6e78ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000494, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6e78f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 275 | `0x6e78f0` | **CBRANCH** | `` | `(ram, 0x6e7b20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6e78f0` | **INT_RIGHT** | `(unique, 0x100001b0, 1)` | `(unique, 0x10000c1f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x6e78f0` | **INT_AND** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 278 | `0x6e78f0` | **CAST** | `(unique, 0x10000c1f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 279 | `0x6e78f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x6e78f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6e78f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x6e78f8` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6e78f8` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6e78f8` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6e78f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6e78fc` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6e78fc` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6e78fc` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6e78fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6e7900` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 291 | `0x6e7900` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6e7900` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6e7900` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6e7900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000544, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6e7904` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6e7904` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6e7904` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6e7904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000057c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6e7908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 300 | `0x6e790c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6e7910` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x6e7910` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b11, 8), (unique, 0x10000b19, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6e7910` | **COPY** | `(unique, 0x10000b11, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 304 | `0x6e7910` | **COPY** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000c20, 8)` | Direct copy/assignment of a value |
| 305 | `0x6e7910` | **CAST** | `(unique, 0x10000c20, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 306 | `0x6e7914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6e7918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x6e791c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6e791c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b01, 8), (unique, 0x10000b09, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6e791c` | **COPY** | `(unique, 0x10000b01, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 311 | `0x6e791c` | **COPY** | `(unique, 0x10000b09, 8)` | `(unique, 0x10000c28, 8)` | Direct copy/assignment of a value |
| 312 | `0x6e791c` | **CAST** | `(unique, 0x10000c28, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 313 | `0x6e7920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a47, 8)` | Load value from memory address |
| 314 | `0x6e7920` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6e7920` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6e7920` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6e7924` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c30, 8)` | Load value from memory address |
| 318 | `0x6e7924` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6e7924` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6e7924` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6e7924` | **CAST** | `(unique, 0x10000c30, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 322 | `0x6e7928` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a4f, 8)` | Load value from memory address |
| 323 | `0x6e7928` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6e7928` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6e7928` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x10000a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6e792c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c38, 8)` | Load value from memory address |
| 327 | `0x6e792c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6e792c` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6e792c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6e792c` | **CAST** | `(unique, 0x10000c38, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 331 | `0x6e7930` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 332 | `0x6e7934` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 333 | `0x6e7934` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 334 | `0x6e7934` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x6e7934` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000a8d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x6e7934` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x6e7934` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000a95, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x6e7934` | **INT_RIGHT** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000c40, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 339 | `0x6e7934` | **INT_RIGHT** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000c48, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 340 | `0x6e7934` | **CAST** | `(unique, 0x10000c40, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 341 | `0x6e7934` | **CAST** | `(unique, 0x10000c48, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 342 | `0x6e7938` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x6e7938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6e793c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 345 | `0x6e793c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 346 | `0x6e7940` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 347 | `0x6e7940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 348 | `0x6e7948` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 349 | `0x6e7950` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 350 | `0x6e7954` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 351 | `0x6e7958` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 352 | `0x6e795c` | **CBRANCH** | `` | `(ram, 0x6e7b20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 353 | `0x6e7960` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6e7960` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x10000a9d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6e7960` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6e7960` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000aad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6e7960` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6e7960` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000abd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6e7960` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000ac5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6e7960` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000acd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6e7960` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab5, 8)` | Load value from memory address |
| 362 | `0x6e7960` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad5, 8)` | Load value from memory address |
| 363 | `0x6e7964` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6e7964` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6e7964` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000add, 8)` | Load value from memory address |
| 366 | `0x6e7964` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae5, 8)` | Load value from memory address |
| 367 | `0x6e7968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a15, 8)` | Load value from memory address |
| 368 | `0x6e7968` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6e7968` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6e7968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6e7968` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0x1000065c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6e796c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x6e796c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6e7970` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000c50, 4), (unique, 0x10000c54, 4)` | Floating-point multiplication |
| 375 | `0x6e7970` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000c58, 4), (unique, 0x10000c5c, 4)` | Floating-point multiplication |
| 376 | `0x6e7970` | **CAST** | `(unique, 0x10000c50, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 377 | `0x6e7970` | **CAST** | `(unique, 0x10000c54, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 378 | `0x6e7970` | **CAST** | `(unique, 0x10000c58, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 379 | `0x6e7970` | **CAST** | `(unique, 0x10000c5c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 380 | `0x6e7974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 381 | `0x6e7974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x6e797c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 383 | `0x6e7980` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 384 | `0x6e7984` | **CBRANCH** | `` | `(ram, 0x6e7c84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 385 | `0x6e7988` | **COPY** | `(unique, 0x100001f3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 386 | `0x6e798c` | **BRANCH** | `` | `(ram, 0x6e7b24, 1)` | Unconditional jump to target address |
| 387 | `0x6e7990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x6e7990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6e7994` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x6e7994` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6e7994` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6e7994` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x1000068c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6e7994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000069c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6e7998` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6e7998` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6e7998` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6e7998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6e799c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x6e799c` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6e799c` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6e799c` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x100006fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6e799c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6e79a0` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6e79a0` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x10000724, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6e79a0` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x10000734, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6e79a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000744, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6e79a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 408 | `0x6e79a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6e79ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x6e79ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b31, 8), (unique, 0x10000b39, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6e79ac` | **COPY** | `(unique, 0x10000b31, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 412 | `0x6e79ac` | **COPY** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000ba2, 8)` | Direct copy/assignment of a value |
| 413 | `0x6e79ac` | **CAST** | `(unique, 0x10000ba2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 414 | `0x6e79b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6e79b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 416 | `0x6e79b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 417 | `0x6e79b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b21, 8), (unique, 0x10000b29, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6e79b8` | **COPY** | `(unique, 0x10000b21, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 419 | `0x6e79b8` | **COPY** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000baa, 8)` | Direct copy/assignment of a value |
| 420 | `0x6e79b8` | **CAST** | `(unique, 0x10000baa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 421 | `0x6e79bc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bb2, 8)` | Load value from memory address |
| 422 | `0x6e79bc` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6e79bc` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x1000076c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6e79bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000077c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6e79bc` | **CAST** | `(unique, 0x10000bb2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 426 | `0x6e79c0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bba, 8)` | Load value from memory address |
| 427 | `0x6e79c0` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6e79c0` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6e79c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100007a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6e79c0` | **CAST** | `(unique, 0x10000bba, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 431 | `0x6e79c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a57, 8)` | Load value from memory address |
| 432 | `0x6e79c4` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6e79c4` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6e79c4` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000a1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6e79c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a5f, 8)` | Load value from memory address |
| 436 | `0x6e79c8` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6e79c8` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x100007c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6e79c8` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x10000a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6e79cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 440 | `0x6e79cc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 441 | `0x6e79cc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x6e79cc` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000aed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x6e79cc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x6e79cc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000af5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x6e79cc` | **INT_RIGHT** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000bc2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x6e79cc` | **INT_RIGHT** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000bca, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 447 | `0x6e79cc` | **CAST** | `(unique, 0x10000bc2, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 448 | `0x6e79cc` | **CAST** | `(unique, 0x10000bca, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 449 | `0x6e79d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 450 | `0x6e79d0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 451 | `0x6e79d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 452 | `0x6e79d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x6e79d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6e79dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 455 | `0x6e79dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 456 | `0x6e79e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point addition |
| 457 | `0x6e79e8` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 458 | `0x6e79f0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 459 | `0x6e79f0` | **CBRANCH** | `` | `(ram, 0x6e7a64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 460 | `0x6e79f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 461 | `0x6e7a00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 462 | `0x6e7a00` | **CBRANCH** | `` | `(ram, 0x6e7a28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 463 | `0x6e7a04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 464 | `0x6e7a04` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6e7a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6e7a08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 467 | `0x6e7a08` | **CBRANCH** | `` | `(ram, 0x6e7a28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 468 | `0x6e7a08` | **INT_RIGHT** | `(unique, 0x100001b2, 1)` | `(unique, 0x10000bd2, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 469 | `0x6e7a08` | **INT_AND** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001b2, 1), (const, 0x1, 1)` | Bitwise AND |
| 470 | `0x6e7a08` | **CAST** | `(unique, 0x10000bd2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 471 | `0x6e7a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 472 | `0x6e7a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6e7a1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x9c4, 4)` | Integer addition |
| 474 | `0x6e7a24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 475 | `0x6e7a24` | **CBRANCH** | `` | `(ram, 0x6e7a64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x6e7a30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40800000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 477 | `0x6e7a30` | **CBRANCH** | `` | `(ram, 0x6e7a54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 478 | `0x6e7a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 479 | `0x6e7a34` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6e7a34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6e7a38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 482 | `0x6e7a38` | **CBRANCH** | `` | `(ram, 0x6e7a54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 483 | `0x6e7a38` | **INT_RIGHT** | `(unique, 0x100001b4, 1)` | `(unique, 0x10000bd3, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 484 | `0x6e7a38` | **INT_AND** | `(unique, 0x100001b5, 1)` | `(unique, 0x100001b4, 1), (const, 0x1, 1)` | Bitwise AND |
| 485 | `0x6e7a38` | **CAST** | `(unique, 0x10000bd3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 486 | `0x6e7a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 487 | `0x6e7a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6e7a50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 489 | `0x6e7a50` | **CBRANCH** | `` | `(ram, 0x6e7a64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 490 | `0x6e7a5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 491 | `0x6e7a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6e7a5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6e7a60` | **CBRANCH** | `` | `(ram, 0x6e7a80, 1), (unique, 0x100001ea, 1)` | Conditional branch based on boolean condition |
| 494 | `0x6e7a60` | **BOOL_NEGATE** | `(unique, 0x100001ea, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 495 | `0x6e7a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x6e7a64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6e7a64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6e7a64` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6e7a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000814, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6e7a68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 501 | `0x6e7a68` | **PTRADD** | `(unique, 0x1000082c, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x6e7a68` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x1000082c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x6e7a68` | **INT_ADD** | `(unique, 0x10000bdc, 8)` | `(unique, 0x10000bd4, 8), (const, 0x6, 8)` | Integer addition |
| 504 | `0x6e7a68` | **CAST** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000834, 8)` | Type cast without changing bit representation |
| 505 | `0x6e7a68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bdc, 8)` | Type cast without changing bit representation |
| 506 | `0x6e7a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 507 | `0x6e7a70` | **CBRANCH** | `` | `(ram, 0x6e7a80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 508 | `0x6e7a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 509 | `0x6e7a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6e7a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6e7a78` | **PTRADD** | `(unique, 0x10000844, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x6e7a78` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x10000844, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6e7a78` | **INT_ADD** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000be4, 8), (const, 0x6, 8)` | Integer addition |
| 514 | `0x6e7a78` | **CAST** | `(unique, 0x10000be4, 8)` | `(unique, 0x1000084c, 8)` | Type cast without changing bit representation |
| 515 | `0x6e7a78` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bec, 8)` | Type cast without changing bit representation |
| 516 | `0x6e7a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 517 | `0x6e7a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6e7a7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6e7a7c` | **PTRADD** | `(unique, 0x1000085c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x6e7a7c` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x1000085c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x6e7a7c` | **INT_ADD** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000bf4, 8), (const, 0x4, 8)` | Integer addition |
| 522 | `0x6e7a7c` | **CAST** | `(unique, 0x10000bf4, 8)` | `(unique, 0x10000864, 8)` | Type cast without changing bit representation |
| 523 | `0x6e7a7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bfc, 8)` | Type cast without changing bit representation |
| 524 | `0x6e7a80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x6e7a80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6e7a80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x6e7a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x6e7a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 529 | `0x6e7a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6e7a84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6e7a8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 532 | `0x6e7a8c` | **CBRANCH** | `` | `(ram, 0x6e78b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 533 | `0x6e7a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 534 | `0x6e7a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6e7a94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6e7a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 537 | `0x6e7a98` | **CBRANCH** | `` | `(ram, 0x6e7abc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 538 | `0x6e7ab8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xcf, 2), (const, ...` | Direct function call |
| 539 | `0x6e7ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6e7ab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6e7abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 542 | `0x6e7abc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6e7abc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6e7abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6e7abc` | **COPY** | `(unique, 0x10000afd, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 546 | `0x6e7ac0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 547 | `0x6e7ac4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 548 | `0x6e7ac4` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6e7ac4` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x10000884, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x6e7ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000894, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6e7ac8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 552 | `0x6e7ac8` | **CBRANCH** | `` | `(ram, 0x6e7c40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 553 | `0x6e7ac8` | **INT_AND** | `(unique, 0x100001b6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 554 | `0x6e7ad4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 555 | `0x6e7ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6e7adc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 557 | `0x6e7ae0` | **CBRANCH** | `` | `(ram, 0x6e7bc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 558 | `0x6e7ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 559 | `0x6e7ae4` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6e7ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008b4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6e7ae8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 562 | `0x6e7ae8` | **CBRANCH** | `` | `(ram, 0x6e7bc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 563 | `0x6e7ae8` | **INT_RIGHT** | `(unique, 0x100001b7, 1)` | `(unique, 0x10000c04, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 564 | `0x6e7ae8` | **INT_AND** | `(unique, 0x100001b8, 1)` | `(unique, 0x100001b7, 1), (const, 0x1, 1)` | Bitwise AND |
| 565 | `0x6e7ae8` | **CAST** | `(unique, 0x10000c04, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 566 | `0x6e7aec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 567 | `0x6e7aec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000c06, 1)` | Sign-extend integer to a larger bit-width |
| 568 | `0x6e7aec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6e7aec` | **CAST** | `(unique, 0x10000c06, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 570 | `0x6e7af4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000c07, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 571 | `0x6e7af4` | **CAST** | `(unique, 0x10000c07, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 572 | `0x6e7af8` | **CBRANCH** | `` | `(ram, 0x6e7c44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 573 | `0x6e7b04` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 574 | `0x6e7b10` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000214, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x6e7b10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c0f, 8)` | Load value from memory address |
| 576 | `0x6e7b10` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0x85ef20, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6e7b10` | **CAST** | `(unique, 0x10000c0f, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 578 | `0x6e7b14` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000021c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x6e7b14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c17, 8)` | Load value from memory address |
| 580 | `0x6e7b14` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0x85ef30, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x6e7b14` | **CAST** | `(unique, 0x10000c17, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 582 | `0x6e7b20` | **COPY** | `(unique, 0x100001f1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 583 | `0x6e7b24` | **MULTIEQUAL** | `(unique, 0x100001f0, 1)` | `(unique, 0x100001f3, 1), (unique, 0x4f00, 1), (unique, 0x100001f1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x6e7b28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e74c0, 8), (const, 0x38b, 8), (register, 0x4008, 8)` | Direct function call |
| 585 | `0x6e7b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6e7b28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6e7b2c` | **CBRANCH** | `` | `(ram, 0x6e7b6c, 1), (unique, 0x10000a74, 1)` | Conditional branch based on boolean condition |
| 588 | `0x6e7b2c` | **BOOL_NEGATE** | `(unique, 0x10000a74, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 589 | `0x6e7b30` | **CBRANCH** | `` | `(ram, 0x6e7b40, 1), (unique, 0x10000a75, 1)` | Conditional branch based on boolean condition |
| 590 | `0x6e7b30` | **BOOL_NEGATE** | `(unique, 0x10000a75, 1)` | `(unique, 0x100001f0, 1)` | Boolean NOT (logical negation) |
| 591 | `0x6e7b38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 592 | `0x6e7b38` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6e7b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x6e7b3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 595 | `0x6e7b3c` | **CBRANCH** | `` | `(ram, 0x6e7b50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 596 | `0x6e7b3c` | **INT_RIGHT** | `(unique, 0x100001b9, 1)` | `(unique, 0x10000c60, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 597 | `0x6e7b3c` | **INT_AND** | `(unique, 0x100001ba, 1)` | `(unique, 0x100001b9, 1), (const, 0x1, 1)` | Bitwise AND |
| 598 | `0x6e7b3c` | **CAST** | `(unique, 0x10000c60, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 599 | `0x6e7b48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 600 | `0x6e7b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6e7b48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6e7b4c` | **CBRANCH** | `` | `(ram, 0x6e7b6c, 1), (unique, 0x10000a77, 1)` | Conditional branch based on boolean condition |
| 603 | `0x6e7b4c` | **BOOL_NEGATE** | `(unique, 0x10000a77, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 604 | `0x6e7b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 605 | `0x6e7b50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6e7b50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6e7b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6e7b54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 609 | `0x6e7b54` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6e7b54` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x100008f4, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x6e7b54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000904, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x6e7b58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 613 | `0x6e7b58` | **CBRANCH** | `` | `(ram, 0x6e7b90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 614 | `0x6e7b58` | **INT_AND** | `(unique, 0x100001bb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 615 | `0x6e7b64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 616 | `0x6e7b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6e7b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6e7b68` | **CBRANCH** | `` | `(ram, 0x6e7b90, 1), (unique, 0x10000a79, 1)` | Conditional branch based on boolean condition |
| 619 | `0x6e7b68` | **BOOL_NEGATE** | `(unique, 0x10000a79, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 620 | `0x6e7b6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x6e7b6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6e7b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e618c, 8), (register, 0x4000, 8), (const, 0x3fc, 4), (regist...` | Direct function call |
| 623 | `0x6e7b8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 624 | `0x6e7b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6e7b8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 626 | `0x6e7b8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6e7b8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 628 | `0x6e7b90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6e7b90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x6e7b94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 631 | `0x6e7b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6e7b94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6e7b98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 634 | `0x6e7b98` | **CBRANCH** | `` | `(ram, 0x6e78b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 635 | `0x6e7bb8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x41, 2), (const, ...` | Direct function call |
| 636 | `0x6e7bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6e7bb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6e7bbc` | **BRANCH** | `` | `(ram, 0x6e78b0, 1)` | Unconditional jump to target address |
| 639 | `0x6e7bc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 640 | `0x6e7bc8` | **CBRANCH** | `` | `(ram, 0x6e7c0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 641 | `0x6e7bcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 642 | `0x6e7bcc` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6e7bcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6e7bd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 645 | `0x6e7bd0` | **CBRANCH** | `` | `(ram, 0x6e7c0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 646 | `0x6e7bd0` | **INT_RIGHT** | `(unique, 0x100001bc, 1)` | `(unique, 0x10000c05, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 647 | `0x6e7bd0` | **INT_AND** | `(unique, 0x100001bd, 1)` | `(unique, 0x100001bc, 1), (const, 0x1, 1)` | Bitwise AND |
| 648 | `0x6e7bd0` | **CAST** | `(unique, 0x10000c05, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 649 | `0x6e7bd4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 650 | `0x6e7bd8` | **INT_EQUAL** | `(unique, 0x100009d8, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 651 | `0x6e7bd8` | **CBRANCH** | `` | `(ram, 0x6e7c48, 1), (unique, 0x100009d8, 1)` | Conditional branch based on boolean condition |
| 652 | `0x6e7bd8` | **MULTIEQUAL** | `(unique, 0x100009d4, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6e7bd8` | **MULTIEQUAL** | `(unique, 0x100009d9, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6e7bd8` | **MULTIEQUAL** | `(unique, 0x100009dd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6e7bd8` | **MULTIEQUAL** | `(unique, 0x100009e1, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6e7bec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 657 | `0x6e7bec` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6e7bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000934, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6e7bf4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100009e1, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 660 | `0x6e7bf8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100009d9, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 661 | `0x6e7c00` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 662 | `0x6e7c00` | **CBRANCH** | `` | `(ram, 0x6e7ca4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 663 | `0x6e7c04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 664 | `0x6e7c08` | **BRANCH** | `` | `(ram, 0x6e7cb4, 1)` | Unconditional jump to target address |
| 665 | `0x6e7c0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 666 | `0x6e7c0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x6e7c10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 668 | `0x6e7c10` | **CBRANCH** | `` | `(ram, 0x6e7c40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 669 | `0x6e7c14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 670 | `0x6e7c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6e7c1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 672 | `0x6e7c1c` | **CBRANCH** | `` | `(ram, 0x6e7c34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 673 | `0x6e7c24` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 674 | `0x6e7c2c` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x100001c2, 4), (const, 0x3, 4)` | Left bit shift |
| 675 | `0x6e7c2c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 676 | `0x6e7c2c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x2030001, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 677 | `0x6e7c2c` | **INT_AND** | `(unique, 0x100001c2, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Bitwise AND |
| 678 | `0x6e7c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 679 | `0x6e7c30` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 680 | `0x6e7c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6e7c30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6e7c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6e7c34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000afd, 4), (const, 0x9c4, 4)` | Integer addition |
| 684 | `0x6e7c34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6e7c34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x6e7c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 687 | `0x6e7c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6e7c38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6e7c38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6e7c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 691 | `0x6e7c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6e7c3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6e7c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6e7c44` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 695 | `0x6e7c44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x6e7c44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x6e7c48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 698 | `0x6e7c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6e7c50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 700 | `0x6e7c50` | **CBRANCH** | `` | `(ram, 0x6e7cf8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 701 | `0x6e7c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 702 | `0x6e7c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x6e7c64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xbb8, 4)` | Integer addition |
| 704 | `0x6e7c6c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x100009dd, 4)` | Unsigned integer less-than (<) |
| 705 | `0x6e7c6c` | **CBRANCH** | `` | `(ram, 0x6e7cf0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 706 | `0x6e7c74` | **CALL** | `` | `(ram, 0x31c560, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 8)` | Direct function call |
| 707 | `0x6e7c74` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 708 | `0x6e7c74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100009dd, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6e7c74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100009e1, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6e7c74` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100009d9, 4)` | Direct copy/assignment of a value |
| 711 | `0x6e7c74` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100009d4, 4)` | Direct copy/assignment of a value |
| 712 | `0x6e7c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 713 | `0x6e7c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6e7c7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6e7c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x6e7c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 717 | `0x6e7c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x6e7c94` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 719 | `0x6e7c9c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x7d0, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 720 | `0x6e7ca0` | **BRANCH** | `` | `(ram, 0x6e7b24, 1)` | Unconditional jump to target address |
| 721 | `0x6e7ca4` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 722 | `0x6e7ca8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 723 | `0x6e7cac` | **CBRANCH** | `` | `(ram, 0x6e7cb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 724 | `0x6e7cb0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 725 | `0x6e7cb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8)` | Load value from memory address |
| 726 | `0x6e7cb4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100009d9, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x6e7cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x6e7cb4` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x6e7cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 730 | `0x6e7cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100009dd, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6e7cb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100009e1, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6e7cb8` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6e7cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6e7cbc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100009d4, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 735 | `0x6e7cc4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 736 | `0x6e7cc4` | **CBRANCH** | `` | `(ram, 0x6e7cd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 737 | `0x6e7cc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 738 | `0x6e7ccc` | **BRANCH** | `` | `(ram, 0x6e7ce0, 1)` | Unconditional jump to target address |
| 739 | `0x6e7cd0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 740 | `0x6e7cd4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 741 | `0x6e7cd8` | **CBRANCH** | `` | `(ram, 0x6e7ce0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 742 | `0x6e7cdc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 743 | `0x6e7ce0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100009d4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6e7ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 745 | `0x6e7ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6e7ce4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6e7ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x6e7ce4` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x6e7ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 750 | `0x6e7ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6e7ce8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6e7ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x6e7cf0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 754 | `0x6e7cf4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 755 | `0x6e7cf8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009d4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x6e7cf8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100009d9, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6e7cfc` | **CALL** | `` | `(ram, 0x31c560, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 8)` | Direct function call |
| 758 | `0x6e7cfc` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 759 | `0x6e7cfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100009dd, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6e7cfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100009e1, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6e7cfc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 762 | `0x6e7cfc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_SQRT | Floating-point square root |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2023 | 5308 | 3285 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2020 | 5435 | 3415 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2017 | 5369 | 3352 |
| pCVar1 | (unique, 0x10000b11, 8) | ? | — | 2017 | 5618 | 3601 |
| pCVar1 | (unique, 0x10000b19, 8) | ? | — | 2017 | 5619 | 3602 |
| pCVar1 | (unique, 0x10000b31, 8) | ? | — | 2020 | 5622 | 3602 |
| pCVar1 | (unique, 0x10000b39, 8) | ? | — | 2020 | 5623 | 3603 |
| pCVar1 | (unique, 0x10000b51, 8) | ? | — | 2023 | 5626 | 3603 |
| pCVar1 | (unique, 0x10000b59, 8) | ? | — | 2023 | 5627 | 3604 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2021 | 5313 | 3292 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2019 | 5436 | 3417 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2014 | 5375 | 3361 |
| pCVar2 | (unique, 0x10000b01, 8) | ? | — | 2014 | 5616 | 3602 |
| pCVar2 | (unique, 0x10000b09, 8) | ? | — | 2014 | 5617 | 3603 |
| pCVar2 | (unique, 0x10000b21, 8) | ? | — | 2019 | 5620 | 3601 |
| pCVar2 | (unique, 0x10000b29, 8) | ? | — | 2019 | 5621 | 3602 |
| pCVar2 | (unique, 0x10000b41, 8) | ? | — | 2021 | 5624 | 3603 |
| pCVar2 | (unique, 0x10000b49, 8) | ? | — | 2021 | 5625 | 3604 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 53 | 57 | 4 |
| bVar4 | (register, 0x4000, 1) | ? | — | 675 | 5580 | 4905 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 50 | 57 | 7 |
| uVar3 | (unique, 0x10000afd, 4) | ? | — | 1508 | 5615 | 4107 |
| iVar7 | (register, 0x4000, 4) | ? | — | 439 | 456 | 17 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 57 | 5437 | 5380 |
| bVar5 | (unique, 0x4f00, 1) | ? | — | 811 | 5113 | 4302 |
| bVar5 | (unique, 0x100001f0, 1) | ? | — | 5113 | 5581 | 468 |
| bVar5 | (unique, 0x100001f1, 1) | ? | — | 5113 | 5114 | 1 |
| bVar5 | (unique, 0x100001f3, 1) | ? | — | 5113 | 5116 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1067 | 5107 | 4040 |
| bVar5 | (register, 0x4000, 1) | ? | — | 704 | 5583 | 4879 |
| bVar5 | (register, 0x4000, 1) | ? | — | 723 | 5585 | 4862 |
| uVar6 | (register, 0x4000, 4) | ? | — | 101 | 2619 | 2518 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1535 | 1550 | 15 |
| uVar6 | (register, 0x4000, 4) | ? | — | 313 | 328 | 15 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1107 | 1108 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 768 | 769 | 1 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 103 | 5290 | 5187 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 472 | 5597 | 5125 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1588 | 1591 | 3 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1596 | 1601 | 5 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 380 | 5329 | 4949 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1101 | 5501 | 4400 |
| pPed | (register, 0x4008, 8) | ? | — | 53 | 5479 | 5426 |
| uVar27 | (register, 0x5060, 8) | ? | — | 260 | 5636 | 5376 |
| uVar27 | (register, 0x5060, 8) | ? | — | 884 | 5643 | 4759 |
| uVar27 | (register, 0x5060, 8) | ? | — | 551 | 5664 | 5113 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 183 | 5304 | 5121 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 828 | 5423 | 4595 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 474 | 5605 | 5131 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 185 | 5305 | 5120 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 819 | 5424 | 4605 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 483 | 5366 | 4883 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1074 | 5455 | 4381 |
| this | (register, 0x4000, 8) | ? | — | 101 | 5493 | 5392 |
| lVar14 | (register, 0x4040, 8) | ? | — | 1192 | 1215 | 23 |
| vecMove | (VARIABLE, 0x0, 8) | ? | — | 1412 | 1676 | 264 |
| vecMove_00 | (VARIABLE, 0x0, 8) | ? | — | 1433 | 1673 | 240 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 764 | 765 | 1 |
| pCVar17 | (register, 0x4098, 8) | ? | — | 39 | 5572 | 5533 |
| fVar18 | (unique, 0x100009d9, 4) | ? | — | 1251 | 5611 | 4360 |
| fVar18 | (register, 0x5000, 4) | ? | — | 265 | 286 | 21 |
| fVar18 | (register, 0x5000, 4) | ? | — | 555 | 576 | 21 |
| fVar18 | (register, 0x5020, 4) | ? | — | 900 | 905 | 5 |
| fVar18 | (register, 0x5020, 4) | ? | — | 4676 | 5613 | 937 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1284 | 4671 | 3387 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1271 | 4671 | 3400 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1361 | 4671 | 3310 |
| fVar18 | (register, 0x5020, 4) | ? | — | 3469 | 4676 | 1207 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1216 | 5504 | 4288 |
| fVar18 | (register, 0x5020, 4) | ? | — | 4674 | 5504 | 830 |
| fVar18 | (register, 0x5020, 4) | ? | — | 4718 | 5504 | 786 |
| fVar18 | (register, 0x5100, 4) | ? | — | 933 | 4693 | 3760 |
| fVar21 | (register, 0x5024, 4) | ? | — | 271 | 282 | 11 |
| fVar21 | (register, 0x5024, 4) | ? | — | 561 | 572 | 11 |
| fVar21 | (register, 0x5040, 4) | ? | — | 910 | 921 | 11 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1246 | 1361 | 115 |
| uVar22 | (register, 0x5024, 4) | ? | — | 5603 | 5667 | 64 |
| fVar19 | (unique, 0x100009d4, 4) | ? | — | 1285 | 5612 | 4327 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3190 | 5614 | 2424 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1313 | 3186 | 1873 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1305 | 3186 | 1881 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1337 | 3186 | 1849 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1420 | 3190 | 1770 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1209 | 5502 | 4293 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1130 | 5502 | 4372 |
| fVar19 | (register, 0x5020, 4) | ? | — | 270 | 281 | 11 |
| fVar19 | (register, 0x5020, 4) | ? | — | 560 | 571 | 11 |
| fVar19 | (register, 0x5024, 4) | ? | — | 901 | 906 | 5 |
| uVar20 | (register, 0x5020, 4) | ? | — | 5602 | 5665 | 63 |
| uVar25 | (register, 0x5044, 4) | ? | — | 5608 | 5668 | 60 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1235 | 1361 | 126 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1278 | 1337 | 59 |
| uVar23 | (register, 0x5040, 4) | ? | — | 5607 | 5666 | 59 |
| uVar24 | (register, 0x5020, 8) | ? | — | 879 | 5642 | 4763 |
| uVar24 | (register, 0x5020, 8) | ? | — | 540 | 5663 | 5123 |
| uVar24 | (register, 0x5040, 8) | ? | — | 255 | 5635 | 5380 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillPedOnFootArmed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar8 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar11 | CPedGroup * | (register, 0x4000, 8) |
| pCVar11 | CPedGroup * | (register, 0x4000, 8) |
| pCVar9 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| pCVar9 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| pCVar9 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| pCVar10 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedOnFootArmed * | (register, 0x4000, 8) |
| pCVar17 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e7774 | PTRSUB@0x6e7784, PTRSUB@0x6e778c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e79ac | PTRSUB@0x6e79bc, PTRSUB@0x6e79c4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e7910 | PTRSUB@0x6e7920, PTRSUB@0x6e7924 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e7780 | PTRSUB@0x6e7788, PTRSUB@0x6e7790 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e79b8 | PTRSUB@0x6e79c0, PTRSUB@0x6e79c8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e791c | PTRSUB@0x6e7928, PTRSUB@0x6e792c |
| bVar5 | (unique, 0x100001f0, 1) | 0x6e7b24 | BOOL_NEGATE@0x6e7b30 |
| fVar18 | (unique, 0x100009d9, 4) | 0x6e7bd8 | COPY@0x6e7c74, MULTIEQUAL@0x6e7cf8, FLOAT_SUB@0x6e7bf8, MULTIEQUAL@0x6e7cb4 |
| fVar18 | (register, 0x5020, 4) | 0x6e7cf8 | COPY@0x6e7cfc |
| fVar18 | (register, 0x5020, 4) | 0x6e7cb4 | STORE@0x6e7cb8 |
| fVar19 | (unique, 0x100009d4, 4) | 0x6e7bd8 | COPY@0x6e7c74, MULTIEQUAL@0x6e7cf8, FLOAT_SUB@0x6e7cbc, MULTIEQUAL@0x6e7ce0 |
| fVar19 | (register, 0x5000, 4) | 0x6e7cf8 | COPY@0x6e7cfc |
| fVar19 | (register, 0x5000, 4) | 0x6e7ce0 | STORE@0x6e7ce4 |

### SSA Def-Use Graph

Nodes: 96 | Edges: 338

## Decompiler AST

Nodes: 1622 | Edges: 1621

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e769c | — |
| block_1 | BlockNode | B1 | 0x6e76ec | — |
| block_2 | BlockNode | B2 | 0x6e7714 | — |
| block_3 | BlockNode | B3 | 0x6e771c | — |
| block_4 | BlockNode | B4 | 0x6e7808 | — |
| block_5 | BlockNode | B5 | 0x6e7728 | — |
| block_6 | BlockNode | B6 | 0x6e7730 | — |
| block_7 | BlockNode | B7 | 0x6e7754 | — |
| block_8 | BlockNode | B8 | 0x6e7810 | — |
| block_9 | BlockNode | B9 | 0x6e7814 | — |
| block_10 | BlockNode | B10 | 0x6e781c | — |
| block_11 | BlockNode | B11 | 0x6e7850 | — |
| block_12 | BlockNode | B12 | 0x6e787c | — |
| block_13 | BlockNode | B13 | 0x6e7864 | — |
| block_14 | BlockNode | B14 | 0x6e775c | — |
| block_15 | BlockNode | B15 | 0x6e7774 | — |
| block_16 | BlockNode | B16 | 0x6e7774 | — |
| block_17 | BlockNode | B17 | 0x6e7780 | — |
| block_18 | BlockNode | B18 | 0x6e7780 | — |
| block_19 | BlockNode | B19 | 0x6e77bc | — |
| block_20 | BlockNode | B20 | 0x6e77f0 | — |
| block_21 | BlockNode | B21 | 0x6e77fc | — |
| block_22 | BlockNode | B22 | 0x6e7888 | — |
| block_23 | BlockNode | B23 | 0x6e78a0 | — |
| block_24 | BlockNode | B24 | 0x6e78a4 | — |
| block_25 | BlockNode | B25 | 0x6e78b0 | — |
| block_26 | BlockNode | B26 | 0x6e78cc | — |
| block_27 | BlockNode | B27 | 0x6e7990 | — |
| block_28 | BlockNode | B28 | 0x6e79ac | — |
| block_29 | BlockNode | B29 | 0x6e79ac | — |
| block_30 | BlockNode | B30 | 0x6e79b8 | — |
| block_31 | BlockNode | B31 | 0x6e79b8 | — |
| block_32 | BlockNode | B32 | 0x6e79f4 | — |
| block_33 | BlockNode | B33 | 0x6e7a04 | — |
| block_34 | BlockNode | B34 | 0x6e7a0c | — |
| block_35 | BlockNode | B35 | 0x6e7a28 | — |
| block_36 | BlockNode | B36 | 0x6e7a34 | — |
| block_37 | BlockNode | B37 | 0x6e7a3c | — |
| block_38 | BlockNode | B38 | 0x6e7a54 | — |
| block_39 | BlockNode | B39 | 0x6e7a64 | — |
| block_40 | BlockNode | B40 | 0x6e7a74 | — |
| block_41 | BlockNode | B41 | 0x6e7a80 | — |
| block_42 | BlockNode | B42 | 0x6e78b0 | — |
| block_43 | BlockNode | B43 | 0x6e7a90 | — |
| block_44 | BlockNode | B44 | 0x6e7a9c | — |
| block_45 | BlockNode | B45 | 0x6e7abc | — |
| block_46 | BlockNode | B46 | 0x6e7acc | — |
| block_47 | BlockNode | B47 | 0x6e7ae4 | — |
| block_48 | BlockNode | B48 | 0x6e7bc0 | — |
| block_49 | BlockNode | B49 | 0x6e7bcc | — |
| block_50 | BlockNode | B50 | 0x6e7c0c | — |
| block_51 | BlockNode | B51 | 0x6e7c14 | — |
| block_52 | BlockNode | B52 | 0x6e7c20 | — |
| block_53 | BlockNode | B53 | 0x6e7c34 | — |
| block_54 | BlockNode | B54 | 0x6e7bd4 | — |
| block_55 | BlockNode | B55 | 0x6e7aec | — |
| block_56 | BlockNode | B56 | 0x6e7c44 | — |
| block_57 | BlockNode | B57 | 0x6e7afc | — |
| block_58 | BlockNode | B58 | 0x6e7bd8 | — |
| block_59 | BlockNode | B59 | 0x6e7c48 | — |
| block_60 | BlockNode | B60 | 0x6e7c54 | — |
| block_61 | BlockNode | B61 | 0x6e78b0 | — |
| block_62 | BlockNode | B62 | 0x6e7cf0 | — |
| block_63 | BlockNode | B63 | 0x6e78b0 | — |
| block_64 | BlockNode | B64 | 0x6e7bdc | — |
| block_65 | BlockNode | B65 | 0x6e7ca4 | — |
| block_66 | BlockNode | B66 | 0x6e7cb0 | — |
| block_67 | BlockNode | B67 | 0x6e7c04 | — |
| block_68 | BlockNode | B68 | 0x6e7cb4 | — |
| block_69 | BlockNode | B69 | 0x6e7cd0 | — |
| block_70 | BlockNode | B70 | 0x6e7cdc | — |
| block_71 | BlockNode | B71 | 0x6e7cc8 | — |
| block_72 | BlockNode | B72 | 0x6e78b0 | — |
| block_73 | BlockNode | B73 | 0x6e78e4 | — |
| block_74 | BlockNode | B74 | 0x6e78b0 | — |
| block_75 | BlockNode | B75 | 0x6e78ec | — |
| block_76 | BlockNode | B76 | 0x6e78f4 | — |
| block_77 | BlockNode | B77 | 0x6e7910 | — |
| block_78 | BlockNode | B78 | 0x6e7910 | — |
| block_79 | BlockNode | B79 | 0x6e791c | — |
| block_80 | BlockNode | B80 | 0x6e791c | — |
| block_81 | BlockNode | B81 | 0x6e7b20 | — |
| block_82 | BlockNode | B82 | 0x6e7960 | — |
| block_83 | BlockNode | B83 | 0x6e7c84 | — |
| block_84 | BlockNode | B84 | 0x6e7988 | — |
| block_85 | BlockNode | B85 | 0x6e7b24 | — |
| block_86 | BlockNode | B86 | 0x6e7b30 | — |
| block_87 | BlockNode | B87 | 0x6e7b34 | — |
| block_88 | BlockNode | B88 | 0x6e7b40 | — |
| block_89 | BlockNode | B89 | 0x6e7b50 | — |
| block_90 | BlockNode | B90 | 0x6e7b5c | — |
| block_91 | BlockNode | B91 | 0x6e7b6c | — |
| block_92 | BlockNode | B92 | 0x6e7b90 | — |
| block_93 | BlockNode | B93 | 0x6e7b9c | — |
| block_94 | BlockNode | B94 | 0x6e78b0 | — |
| stmt_0 | StmtNode | load | 0x6e76b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e76b8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e76b8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6e76c0 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e76c0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e76c0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022c, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6e76cc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e76cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000254, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e76cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000254, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x6e76cc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6e76d0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e76d0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e76d0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | call | 0x6e76dc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x6e76dc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e76dc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | load | 0x6e76e0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e76e0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e76e8 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6e76e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x6e7714, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6e76ec | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000a2f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e76ec | 21 |
| expr_43 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e76ec | 22 |
| expr_45 | ExprNode | (unique, 0x100009e5, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e76ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000a2f, 8) (unique, 0x100009e5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6e76fc | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e76fc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6e7710 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_54 | StmtNode | return | 0x6e7710 | 27 |
| expr_55 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e7710 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e7710 | 29 |
| expr_59 | ExprNode | (unique, 0x10000b61, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e7710 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e7710 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e7710 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x65, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e7710 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e7710 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b61, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6e7714 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e7714 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e7718 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6e7718 | 38 |
| expr_77 | ExprNode | None (ram, 0x6e7808, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6e771c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e771c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e7724 | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6e7724 | 42 |
| expr_85 | ExprNode | None (ram, 0x6e7808, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6e7728 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e7728 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e772c | 45 |
| expr_91 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e772c | 46 |
| expr_93 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e772c | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6e772c | 48 |
| expr_97 | ExprNode | None (ram, 0x6e7810, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6e7734 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e7734 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6e7738 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e7738 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e7740 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e7748 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x7d0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e7750 | 55 |
| expr_111 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6e7750 | 56 |
| expr_113 | ExprNode | None (ram, 0x6e7810, 1), (unique, 0x2000, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6e7754 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e7754 | 58 |
| expr_117 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e7754 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ac, 8), (const, 0x3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e7758 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001af, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6e7758 | 61 |
| expr_123 | ExprNode | None (ram, 0x6e7810, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e7758 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ae, 1) (unique, 0x10000b69, 1), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e7758 | 63 |
| expr_127 | ExprNode | (unique, 0x100001af, 1) (unique, 0x100001ae, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e7758 | 64 |
| expr_129 | ExprNode | (unique, 0x10000b69, 1) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6e775c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e775c | 66 |
| expr_133 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e775c | 67 |
| expr_135 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e775c | 68 |
| expr_137 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e775c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e4, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6e7760 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e7760 | 71 |
| expr_143 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e7760 | 72 |
| expr_145 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e7760 | 73 |
| expr_147 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e7760 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031c, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e7764 | 75 |
| expr_151 | ExprNode | (unique, 0x10000334, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e7764 | 76 |
| expr_153 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e7764 | 77 |
| expr_155 | ExprNode | (unique, 0x10000354, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e7764 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000354, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e7768 | 79 |
| expr_159 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e7768 | 80 |
| expr_161 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e7768 | 81 |
| expr_163 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e7768 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038c, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e776c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e7770 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6e7774 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e7774 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b51, 8), (unique, 0x10000b59, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e7774 | 87 |
| expr_175 | ExprNode | (unique, 0x10000b51, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e7774 | 88 |
| expr_177 | ExprNode | (unique, 0x10000b59, 8) (unique, 0x10000b6e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e7774 | 89 |
| expr_179 | ExprNode | (unique, 0x10000b6e, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e7778 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e777c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6e7780 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e7780 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b41, 8), (unique, 0x10000b49, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e7780 | 94 |
| expr_189 | ExprNode | (unique, 0x10000b41, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e7780 | 95 |
| expr_191 | ExprNode | (unique, 0x10000b49, 8) (unique, 0x10000b76, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e7780 | 96 |
| expr_193 | ExprNode | (unique, 0x10000b76, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6e7784 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000a37, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e7784 | 98 |
| expr_197 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e7784 | 99 |
| expr_199 | ExprNode | (unique, 0x100009ed, 8) (unique, 0x100003b4, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e7784 | 100 |
| expr_201 | ExprNode | (unique, 0x10000a37, 8) (unique, 0x100009ed, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6e7788 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000a3f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e7788 | 102 |
| expr_205 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e7788 | 103 |
| expr_207 | ExprNode | (unique, 0x100009f5, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e7788 | 104 |
| expr_209 | ExprNode | (unique, 0x10000a3f, 8) (unique, 0x100009f5, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6e778c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000b7e, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e778c | 106 |
| expr_213 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e778c | 107 |
| expr_215 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003c4, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e778c | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003d4, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e778c | 109 |
| expr_219 | ExprNode | (unique, 0x10000b7e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6e7790 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000b86, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e7790 | 111 |
| expr_223 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e7790 | 112 |
| expr_225 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e7790 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003fc, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e7790 | 114 |
| expr_229 | ExprNode | (unique, 0x10000b86, 8) (unique, 0xcb00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e7798 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e779c | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e779c | 117 |
| expr_235 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e779c | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e779c | 119 |
| expr_239 | ExprNode | (register, 0x5044, 4) (unique, 0x10000a7d, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e779c | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e779c | 121 |
| expr_243 | ExprNode | (register, 0x5064, 4) (unique, 0x10000a85, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e779c | 122 |
| expr_245 | ExprNode | (unique, 0x10000a7d, 8) (unique, 0x10000b8e, 8), (const, 0x20, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e779c | 123 |
| expr_247 | ExprNode | (unique, 0x10000a85, 8) (unique, 0x10000b96, 8), (const, 0x20, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e779c | 124 |
| expr_249 | ExprNode | (unique, 0x10000b8e, 8) (register, 0x5040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e779c | 125 |
| expr_251 | ExprNode | (unique, 0x10000b96, 8) (register, 0x5060, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e77a4 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e77a4 | 127 |
| expr_255 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e77a8 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e77a8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e77b0 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e77b4 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6e77b8 | 132 |
| expr_265 | ExprNode | None (ram, 0x6e77fc, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | call | 0x6e77bc | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e77bc | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e77bc | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x139, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e77d0 | 136 |
| expr_273 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e77d4 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_276 | StmtNode | load | 0x6e77d8 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e77d8 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e77dc | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e77e0 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e77e4 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e77ec | 143 |
| expr_287 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000b9e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x6e77ec | 144 |
| expr_289 | ExprNode | None (ram, 0x6e77fc, 1), (unique, 0x2000, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e77ec | 145 |
| expr_291 | ExprNode | (unique, 0x10000b9e, 4) (register, 0x4048, 4) | — | — |
| stmt_292 | StmtNode | load | 0x6e77f0 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e77f0 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6e77f4 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e77f4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | call | 0x6e77f8 | 150 |
| expr_301 | ExprNode | None (ram, 0x3242f0, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e77f8 | 151 |
| expr_303 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e77f8 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x170, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e77f8 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x170, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e77fc | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e77fc | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_312 | StmtNode | store | 0x6e7800 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e7800 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e7800 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x175, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e7800 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6e7804 | 160 |
| expr_321 | ExprNode | None (ram, 0x6e7888, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e7810 | 161 |
| expr_323 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e7810 | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x6e7810 | 163 |
| expr_327 | ExprNode | None (ram, 0x6e7888, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | load | 0x6e7814 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e7814 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e7818 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x6e7818 | 167 |
| expr_335 | ExprNode | None (ram, 0x6e7888, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | call | 0x6e781c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e781c | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5ff, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e781c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5ff, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e7830 | 171 |
| expr_343 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e7834 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_346 | StmtNode | load | 0x6e7838 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e7838 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e783c | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e7840 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e7844 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e784c | 178 |
| expr_357 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000b6a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6e784c | 179 |
| expr_359 | ExprNode | None (ram, 0x6e7888, 1), (unique, 0x2000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e784c | 180 |
| expr_361 | ExprNode | (unique, 0x10000b6a, 4) (register, 0x4048, 4) | — | — |
| stmt_362 | StmtNode | load | 0x6e7850 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e7850 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_366 | StmtNode | call | 0x6e7858 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e7858 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x634, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e7858 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x634, 4) | — | — |
| stmt_372 | StmtNode | load | 0x6e785c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e785c | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e7860 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x6e7860 | 189 |
| expr_379 | ExprNode | None (ram, 0x6e787c, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | call | 0x6e786c | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e786c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e786c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x63c, 4) | — | — |
| stmt_386 | StmtNode | load | 0x6e7870 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e7870 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | call | 0x6e7874 | 195 |
| expr_391 | ExprNode | None (ram, 0x32cf10, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e7874 | 196 |
| expr_393 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e7874 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x641, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e7874 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x641, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x6e7878 | 199 |
| expr_399 | ExprNode | None (ram, 0x6e7888, 1) | — | — |
| stmt_400 | StmtNode | load | 0x6e787c | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e787c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e76b8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e76b8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6e76b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x6e76c0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6e76c0 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e76c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6e76cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6e76cc | (unique, 0x10000254, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000254, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 8 | 0x6e76cc | (unique, 0x10000264, 8) = ptradd((unique, 0x10000254, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000254, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6e76cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6e76d0 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x6e76d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 12 | 0x6e76d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35, 4) | inferred |
| 13 | 0x6e76dc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 14 | 0x6e76dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 15 | 0x6e76dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x39, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x39, 4) | inferred |
| 16 | 0x6e76e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6e76e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 18 | 0x6e76e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x6e76e8 | if ((unique, 0x31500, 1)) goto (ram, 0x6e7714, 1) |  | (ram, 0x6e7714, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x6e76ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a2f, 8) | exact |
| 21 | 0x6e76ec | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6e76ec | (unique, 0x100009e5, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e76ec | (unique, 0x10000a2f, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x0, 8)) | (unique, 0x10000a2f, 8) | (unique, 0x100009e5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6e76fc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6e76fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6e7710 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x6e7710 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 28 | 0x6e7710 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x6e7710 | (unique, 0x10000b61, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000b61, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x6e7710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 31 | 0x6e7710 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 32 | 0x6e7710 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x65, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x65, 4) | inferred |
| 33 | 0x6e7710 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 34 | 0x6e7710 | (register, 0x4000, 8) = cast((unique, 0x10000b61, 8)) | (register, 0x4000, 8) | (unique, 0x10000b61, 8) | inferred |
| 35 | 0x6e7714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6e7714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6e7718 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e7718 | if ((unique, 0x31600, 1)) goto (ram, 0x6e7808, 1) |  | (ram, 0x6e7808, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6e771c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6e771c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 41 | 0x6e7724 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6e7724 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e7808, 1) |  | (ram, 0x6e7808, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x6e7728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6e7728 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x6e772c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 46 | 0x6e772c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 47 | 0x6e772c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x6e772c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e7810, 1) |  | (ram, 0x6e7810, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x6e7734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6e7734 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 51 | 0x6e7738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x6e7738 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x6e7740 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 54 | 0x6e7748 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x7d0, 4) | exact |
| 55 | 0x6e7750 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x6e7750 | if ((unique, 0x2000, 1)) goto (ram, 0x6e7810, 1) |  | (ram, 0x6e7810, 1), (unique, 0x2000, 1) | inferred |
| 57 | 0x6e7754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x6e7754 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002ac, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 59 | 0x6e7754 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ac, 8), (const, 0x3, 8) | inferred |
| 60 | 0x6e7758 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001af, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001af, 1), (const, 0x0, 1) | inferred |
| 61 | 0x6e7758 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e7810, 1) |  | (ram, 0x6e7810, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x6e7758 | (unique, 0x100001ae, 1) = int_right((unique, 0x10000b69, 1), (const, 0x2, 4)) | (unique, 0x100001ae, 1) | (unique, 0x10000b69, 1), (const, 0x2, 4) | inferred |
| 63 | 0x6e7758 | (unique, 0x100001af, 1) = int_and((unique, 0x100001ae, 1), (const, 0x1, 1)) | (unique, 0x100001af, 1) | (unique, 0x100001ae, 1), (const, 0x1, 1) | inferred |
| 64 | 0x6e7758 | (unique, 0x10000b69, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b69, 1) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x6e775c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6e775c | (unique, 0x100002c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e775c | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e775c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e775c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e4, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6e7760 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6e7760 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6e7760 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6e7760 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e7760 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031c, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6e7764 | (unique, 0x10000334, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6e7764 | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e7764 | (unique, 0x10000354, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e7764 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6e7768 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6e7768 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6e7768 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6e7768 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038c, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6e776c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6e7770 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 85 | 0x6e7774 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6e7774 | (unique, 0x3b500, 8) = phi((unique, 0x10000b51, 8), (unique, 0x10000b59, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b51, 8), (unique, 0x10000b59, 8) | inferred |
| 87 | 0x6e7774 | (unique, 0x10000b51, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b51, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6e7774 | (unique, 0x10000b59, 8) = copy((unique, 0x10000b6e, 8)) | (unique, 0x10000b59, 8) | (unique, 0x10000b6e, 8) | inferred |
| 89 | 0x6e7774 | (unique, 0x10000b6e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b6e, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x6e7778 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 91 | 0x6e777c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6e7780 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6e7780 | (unique, 0x3b500, 8) = phi((unique, 0x10000b41, 8), (unique, 0x10000b49, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b41, 8), (unique, 0x10000b49, 8) | inferred |
| 94 | 0x6e7780 | (unique, 0x10000b41, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b41, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x6e7780 | (unique, 0x10000b49, 8) = copy((unique, 0x10000b76, 8)) | (unique, 0x10000b49, 8) | (unique, 0x10000b76, 8) | inferred |
| 96 | 0x6e7780 | (unique, 0x10000b76, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b76, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x6e7784 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a37, 8) | exact |
| 98 | 0x6e7784 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6e7784 | (unique, 0x100009ed, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x0, 8)) | (unique, 0x100009ed, 8) | (unique, 0x100003b4, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6e7784 | (unique, 0x10000a37, 8) = ptrsub((unique, 0x100009ed, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x100009ed, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6e7788 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a3f, 8) | exact |
| 102 | 0x6e7788 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6e7788 | (unique, 0x100009f5, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100009f5, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6e7788 | (unique, 0x10000a3f, 8) = ptrsub((unique, 0x100009f5, 8), (const, 0x0, 8)) | (unique, 0x10000a3f, 8) | (unique, 0x100009f5, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6e778c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000b7e, 8) | exact |
| 106 | 0x6e778c | (unique, 0x100003c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6e778c | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6e778c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d4, 8), (const, 0x4, 8) | inferred |
| 109 | 0x6e778c | (unique, 0x10000b7e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b7e, 8) | (unique, 0xcb00, 8) | inferred |
| 110 | 0x6e7790 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000b86, 8) | exact |
| 111 | 0x6e7790 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6e7790 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6e7790 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003fc, 8), (const, 0x4, 8) | inferred |
| 114 | 0x6e7790 | (unique, 0x10000b86, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b86, 8) | (unique, 0xcb00, 8) | inferred |
| 115 | 0x6e7798 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x6e779c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 117 | 0x6e779c | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 118 | 0x6e779c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 119 | 0x6e779c | (register, 0x5044, 4) = subpiece((unique, 0x10000a7d, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000a7d, 8), (const, 0x0, 4) | inferred |
| 120 | 0x6e779c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 121 | 0x6e779c | (register, 0x5064, 4) = subpiece((unique, 0x10000a85, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000a85, 8), (const, 0x0, 4) | inferred |
| 122 | 0x6e779c | (unique, 0x10000a7d, 8) = int_right((unique, 0x10000b8e, 8), (const, 0x20, 4)) | (unique, 0x10000a7d, 8) | (unique, 0x10000b8e, 8), (const, 0x20, 4) | inferred |
| 123 | 0x6e779c | (unique, 0x10000a85, 8) = int_right((unique, 0x10000b96, 8), (const, 0x20, 4)) | (unique, 0x10000a85, 8) | (unique, 0x10000b96, 8), (const, 0x20, 4) | inferred |
| 124 | 0x6e779c | (unique, 0x10000b8e, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000b8e, 8) | (register, 0x5040, 8) | inferred |
| 125 | 0x6e779c | (unique, 0x10000b96, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000b96, 8) | (register, 0x5060, 8) | inferred |
| 126 | 0x6e77a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x6e77a4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 128 | 0x6e77a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x6e77a8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x6e77b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 131 | 0x6e77b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 132 | 0x6e77b8 | if ((register, 0x100, 1)) goto (ram, 0x6e77fc, 1) |  | (ram, 0x6e77fc, 1), (register, 0x100, 1) | inferred |
| 133 | 0x6e77bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 134 | 0x6e77bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 135 | 0x6e77bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x139, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x139, 4) | inferred |
| 136 | 0x6e77d0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 137 | 0x6e77d4 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 138 | 0x6e77d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x6e77d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 140 | 0x6e77dc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 141 | 0x6e77e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 142 | 0x6e77e4 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 143 | 0x6e77ec | (unique, 0x2000, 1) = int_less((unique, 0x10000b9e, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x10000b9e, 4), (unique, 0x48f00, 4) | inferred |
| 144 | 0x6e77ec | if ((unique, 0x2000, 1)) goto (ram, 0x6e77fc, 1) |  | (ram, 0x6e77fc, 1), (unique, 0x2000, 1) | inferred |
| 145 | 0x6e77ec | (unique, 0x10000b9e, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000b9e, 4) | (register, 0x4048, 4) | inferred |
| 146 | 0x6e77f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6e77f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 148 | 0x6e77f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x6e77f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 150 | 0x6e77f8 | (ram, 0x3242f0, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x3242f0, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 151 | 0x6e77f8 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 152 | 0x6e77f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x170, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x170, 4) | inferred |
| 153 | 0x6e77f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x170, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x170, 4) | inferred |
| 154 | 0x6e77fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 155 | 0x6e77fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 156 | 0x6e7800 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 157 | 0x6e7800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 158 | 0x6e7800 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x175, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x175, 4) | inferred |
| 159 | 0x6e7800 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 160 | 0x6e7804 | branch((ram, 0x6e7888, 1)) |  | (ram, 0x6e7888, 1) | inferred |
| 161 | 0x6e7810 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 162 | 0x6e7810 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 163 | 0x6e7810 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e7888, 1) |  | (ram, 0x6e7888, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x6e7814 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x6e7814 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 166 | 0x6e7818 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 167 | 0x6e7818 | if ((unique, 0x31500, 1)) goto (ram, 0x6e7888, 1) |  | (ram, 0x6e7888, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x6e781c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 169 | 0x6e781c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5ff, 4) | inferred |
| 170 | 0x6e781c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5ff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5ff, 4) | inferred |
| 171 | 0x6e7830 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 172 | 0x6e7834 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 173 | 0x6e7838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x6e7838 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 175 | 0x6e783c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 176 | 0x6e7840 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 177 | 0x6e7844 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 178 | 0x6e784c | (unique, 0x2000, 1) = int_less((unique, 0x10000b6a, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x10000b6a, 4), (unique, 0x48f00, 4) | inferred |
| 179 | 0x6e784c | if ((unique, 0x2000, 1)) goto (ram, 0x6e7888, 1) |  | (ram, 0x6e7888, 1), (unique, 0x2000, 1) | inferred |
| 180 | 0x6e784c | (unique, 0x10000b6a, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000b6a, 4) | (register, 0x4048, 4) | inferred |
| 181 | 0x6e7850 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x6e7850 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 183 | 0x6e7858 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 184 | 0x6e7858 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x634, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x634, 4) | inferred |
| 185 | 0x6e7858 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x634, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x634, 4) | inferred |
| 186 | 0x6e785c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x6e785c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 188 | 0x6e7860 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6e7860 | if ((unique, 0x31600, 1)) goto (ram, 0x6e787c, 1) |  | (ram, 0x6e787c, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x6e786c | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4040, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4040, 8), (const, 0x1, 1) | inferred |
| 191 | 0x6e786c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63c, 4) | inferred |
| 192 | 0x6e786c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x63c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x63c, 4) | inferred |
| 193 | 0x6e7870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x6e7870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 195 | 0x6e7874 | (ram, 0x32cf10, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x32cf10, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 196 | 0x6e7874 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 197 | 0x6e7874 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x641, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x641, 4) | inferred |
| 198 | 0x6e7874 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x641, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x641, 4) | inferred |
| 199 | 0x6e7878 | branch((ram, 0x6e7888, 1)) |  | (ram, 0x6e7888, 1) | inferred |
| 200 | 0x6e787c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x6e787c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 202 | 0x6e7884 | (ram, 0x3242f0, 8)((register, 0x4040, 8), (register, 0x4008, 2)) |  | (ram, 0x3242f0, 8), (register, 0x4040, 8), (register, 0x4008, 2) | inferred |
| 203 | 0x6e7884 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 204 | 0x6e7884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x648, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x648, 4) | inferred |
| 205 | 0x6e7884 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x648, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x648, 4) | inferred |
| 206 | 0x6e7888 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x6e7888 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 208 | 0x6e7888 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 209 | 0x6e7888 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 210 | 0x6e7894 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 211 | 0x6e7894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17c, 4) | inferred |
| 212 | 0x6e7894 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17c, 4) | inferred |
| 213 | 0x6e789c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6e789c | if ((unique, 0x31600, 1)) goto (ram, 0x6e78a4, 1) |  | (ram, 0x6e78a4, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x6e78a0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 216 | 0x6e78a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 217 | 0x6e78a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x182, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x182, 4) | inferred |
| 218 | 0x6e78a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 219 | 0x6e78a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x6e78a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 221 | 0x6e78a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 222 | 0x6e78a4 | (unique, 0x10000474, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6e78a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000474, 8), (const, 0x10, 8) | inferred |
| 224 | 0x6e78a8 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4040, 8) | inferred |
| 225 | 0x6e78ac | if ((register, 0x108, 1)) goto (ram, 0x6e78cc, 1) |  | (ram, 0x6e78cc, 1), (register, 0x108, 1) | inferred |
| 226 | 0x6e78b0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 227 | 0x6e78b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 228 | 0x6e78b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 229 | 0x6e78b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x6e78b0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 231 | 0x6e78b0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 232 | 0x6e78b0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 233 | 0x6e78b0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 234 | 0x6e78b0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 235 | 0x6e78b0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 236 | 0x6e78c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x6e78c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 238 | 0x6e78c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 239 | 0x6e78c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 240 | 0x6e78c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 241 | 0x6e78c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x6e78c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 243 | 0x6e78c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 244 | 0x6e78c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x6e78c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 246 | 0x6e78c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 247 | 0x6e78c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x6e78c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 249 | 0x6e78c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 250 | 0x6e78c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 251 | 0x6e78c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 252 | 0x6e78c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 253 | 0x6e78c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x6e78c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 255 | 0x6e78c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 256 | 0x6e78c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 257 | 0x6e78c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 258 | 0x6e78c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 259 | 0x6e78c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 260 | 0x6e78cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048c, 8) | exact |
| 261 | 0x6e78cc | (unique, 0x1000048c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6e78d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x6e78d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 264 | 0x6e78d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 265 | 0x6e78d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b7, 4) | inferred |
| 266 | 0x6e78d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b7, 4) | inferred |
| 267 | 0x6e78dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fc, 4) | inferred |
| 268 | 0x6e78e0 | if ((register, 0x108, 1)) goto (ram, 0x6e7990, 1) |  | (ram, 0x6e7990, 1), (register, 0x108, 1) | inferred |
| 269 | 0x6e78e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 270 | 0x6e78e8 | if ((register, 0x108, 1)) goto (ram, 0x6e78b0, 1) |  | (ram, 0x6e78b0, 1), (register, 0x108, 1) | inferred |
| 271 | 0x6e78ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x6e78ec | (unique, 0x10000494, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000494, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 273 | 0x6e78ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000494, 8), (const, 0x2, 8) | inferred |
| 274 | 0x6e78f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b1, 1), (const, 0x0, 1) | inferred |
| 275 | 0x6e78f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e7b20, 1) |  | (ram, 0x6e7b20, 1), (unique, 0x30c00, 1) | inferred |
| 276 | 0x6e78f0 | (unique, 0x100001b0, 1) = int_right((unique, 0x10000c1f, 1), (const, 0x5, 4)) | (unique, 0x100001b0, 1) | (unique, 0x10000c1f, 1), (const, 0x5, 4) | inferred |
| 277 | 0x6e78f0 | (unique, 0x100001b1, 1) = int_and((unique, 0x100001b0, 1), (const, 0x1, 1)) | (unique, 0x100001b1, 1) | (unique, 0x100001b0, 1), (const, 0x1, 1) | inferred |
| 278 | 0x6e78f0 | (unique, 0x10000c1f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c1f, 1) | (unique, 0x4a100, 1) | inferred |
| 279 | 0x6e78f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x6e78f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 281 | 0x6e78f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x6e78f8 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6e78f8 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6e78f8 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6e78f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d4, 8), (const, 0x18, 8) | inferred |
| 286 | 0x6e78fc | (unique, 0x100004ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6e78fc | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6e78fc | (unique, 0x1000050c, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x100004fc, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6e78fc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050c, 8), (const, 0x8, 8) | inferred |
| 290 | 0x6e7900 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 291 | 0x6e7900 | (unique, 0x10000524, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 292 | 0x6e7900 | (unique, 0x10000534, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 293 | 0x6e7900 | (unique, 0x10000544, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6e7900 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000544, 8), (const, 0x18, 8) | inferred |
| 295 | 0x6e7904 | (unique, 0x1000055c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6e7904 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x1000055c, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6e7904 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6e7904 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057c, 8), (const, 0x8, 8) | inferred |
| 299 | 0x6e7908 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 300 | 0x6e790c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 301 | 0x6e7910 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 302 | 0x6e7910 | (unique, 0x3b500, 8) = phi((unique, 0x10000b11, 8), (unique, 0x10000b19, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b11, 8), (unique, 0x10000b19, 8) | inferred |
| 303 | 0x6e7910 | (unique, 0x10000b11, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b11, 8) | (unique, 0x23700, 8) | inferred |
| 304 | 0x6e7910 | (unique, 0x10000b19, 8) = copy((unique, 0x10000c20, 8)) | (unique, 0x10000b19, 8) | (unique, 0x10000c20, 8) | inferred |
| 305 | 0x6e7910 | (unique, 0x10000c20, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c20, 8) | (unique, 0x23700, 8) | inferred |
| 306 | 0x6e7914 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 307 | 0x6e7918 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 308 | 0x6e791c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 309 | 0x6e791c | (unique, 0x3b500, 8) = phi((unique, 0x10000b01, 8), (unique, 0x10000b09, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b01, 8), (unique, 0x10000b09, 8) | inferred |
| 310 | 0x6e791c | (unique, 0x10000b01, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b01, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x6e791c | (unique, 0x10000b09, 8) = copy((unique, 0x10000c28, 8)) | (unique, 0x10000b09, 8) | (unique, 0x10000c28, 8) | inferred |
| 312 | 0x6e791c | (unique, 0x10000c28, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c28, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x6e7920 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a47, 8) | exact |
| 314 | 0x6e7920 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6e7920 | (unique, 0x10000a05, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x10000a05, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 316 | 0x6e7920 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x10000a05, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x10000a05, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6e7924 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000c30, 8) | exact |
| 318 | 0x6e7924 | (unique, 0x100005ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6e7924 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6e7924 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005bc, 8), (const, 0x4, 8) | inferred |
| 321 | 0x6e7924 | (unique, 0x10000c30, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000c30, 8) | (unique, 0xcb00, 8) | inferred |
| 322 | 0x6e7928 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000a4f, 8) | exact |
| 323 | 0x6e7928 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 324 | 0x6e7928 | (unique, 0x10000a0d, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 325 | 0x6e7928 | (unique, 0x10000a4f, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x0, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x10000a0d, 8), (const, 0x0, 8) | inferred |
| 326 | 0x6e792c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000c38, 8) | exact |
| 327 | 0x6e792c | (unique, 0x100005dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6e792c | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6e792c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005ec, 8), (const, 0x4, 8) | inferred |
| 330 | 0x6e792c | (unique, 0x10000c38, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000c38, 8) | (unique, 0xcb00, 8) | inferred |
| 331 | 0x6e7930 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 332 | 0x6e7934 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 333 | 0x6e7934 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 334 | 0x6e7934 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 335 | 0x6e7934 | (register, 0x5024, 4) = subpiece((unique, 0x10000a8d, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000a8d, 8), (const, 0x0, 4) | inferred |
| 336 | 0x6e7934 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 337 | 0x6e7934 | (register, 0x5064, 4) = subpiece((unique, 0x10000a95, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000a95, 8), (const, 0x0, 4) | inferred |
| 338 | 0x6e7934 | (unique, 0x10000a8d, 8) = int_right((unique, 0x10000c40, 8), (const, 0x20, 4)) | (unique, 0x10000a8d, 8) | (unique, 0x10000c40, 8), (const, 0x20, 4) | inferred |
| 339 | 0x6e7934 | (unique, 0x10000a95, 8) = int_right((unique, 0x10000c48, 8), (const, 0x20, 4)) | (unique, 0x10000a95, 8) | (unique, 0x10000c48, 8), (const, 0x20, 4) | inferred |
| 340 | 0x6e7934 | (unique, 0x10000c40, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000c40, 8) | (register, 0x5020, 8) | inferred |
| 341 | 0x6e7934 | (unique, 0x10000c48, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000c48, 8) | (register, 0x5060, 8) | inferred |
| 342 | 0x6e7938 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x6e7938 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 344 | 0x6e793c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 345 | 0x6e793c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 346 | 0x6e7940 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x6e7940 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 348 | 0x6e7948 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 349 | 0x6e7950 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 350 | 0x6e7954 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 351 | 0x6e7958 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 352 | 0x6e795c | if ((register, 0x100, 1)) goto (ram, 0x6e7b20, 1) |  | (ram, 0x6e7b20, 1), (register, 0x100, 1) | inferred |
| 353 | 0x6e7960 | (unique, 0x10000a9d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a9d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6e7960 | (unique, 0x10000aa5, 8) = ptrsub((unique, 0x10000a9d, 8), (const, 0x68, 8)) | (unique, 0x10000aa5, 8) | (unique, 0x10000a9d, 8), (const, 0x68, 8) | inferred |
| 355 | 0x6e7960 | (unique, 0x10000aad, 8) = ptrsub((unique, 0x10000aa5, 8), (const, 0x0, 8)) | (unique, 0x10000aad, 8) | (unique, 0x10000aa5, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6e7960 | (unique, 0x10000ab5, 8) = ptrsub((unique, 0x10000aad, 8), (const, 0x4, 8)) | (unique, 0x10000ab5, 8) | (unique, 0x10000aad, 8), (const, 0x4, 8) | inferred |
| 357 | 0x6e7960 | (unique, 0x10000abd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000abd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 358 | 0x6e7960 | (unique, 0x10000ac5, 8) = ptrsub((unique, 0x10000abd, 8), (const, 0x68, 8)) | (unique, 0x10000ac5, 8) | (unique, 0x10000abd, 8), (const, 0x68, 8) | inferred |
| 359 | 0x6e7960 | (unique, 0x10000acd, 8) = ptrsub((unique, 0x10000ac5, 8), (const, 0x0, 8)) | (unique, 0x10000acd, 8) | (unique, 0x10000ac5, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6e7960 | (unique, 0x10000ad5, 8) = ptrsub((unique, 0x10000acd, 8), (const, 0x8, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x10000acd, 8), (const, 0x8, 8) | inferred |
| 361 | 0x6e7960 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ab5, 8) | exact |
| 362 | 0x6e7960 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000ad5, 8) | exact |
| 363 | 0x6e7964 | (unique, 0x10000add, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000add, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 364 | 0x6e7964 | (unique, 0x10000ae5, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000ae5, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 365 | 0x6e7964 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000add, 8) | exact |
| 366 | 0x6e7964 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000ae5, 8) | exact |
| 367 | 0x6e7968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a15, 8) | exact |
| 368 | 0x6e7968 | (unique, 0x1000064c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 369 | 0x6e7968 | (unique, 0x1000065c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x6e7968 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064c, 8), (const, 0x68, 8) | inferred |
| 371 | 0x6e7968 | (unique, 0x10000a15, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x0, 8)) | (unique, 0x10000a15, 8) | (unique, 0x1000065c, 8), (const, 0x0, 8) | inferred |
| 372 | 0x6e796c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x6e796c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 374 | 0x6e7970 | (register, 0x5020, 4) = float_mult((unique, 0x10000c50, 4), (unique, 0x10000c54, 4)) | (register, 0x5020, 4) | (unique, 0x10000c50, 4), (unique, 0x10000c54, 4) | inferred |
| 375 | 0x6e7970 | (register, 0x5024, 4) = float_mult((unique, 0x10000c58, 4), (unique, 0x10000c5c, 4)) | (register, 0x5024, 4) | (unique, 0x10000c58, 4), (unique, 0x10000c5c, 4) | inferred |
| 376 | 0x6e7970 | (unique, 0x10000c50, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000c50, 4) | (register, 0x5020, 4) | inferred |
| 377 | 0x6e7970 | (unique, 0x10000c54, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000c54, 4) | (register, 0x5040, 4) | inferred |
| 378 | 0x6e7970 | (unique, 0x10000c58, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000c58, 4) | (register, 0x5024, 4) | inferred |
| 379 | 0x6e7970 | (unique, 0x10000c5c, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000c5c, 4) | (register, 0x5044, 4) | inferred |
| 380 | 0x6e7974 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x6e7974 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x6e797c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 383 | 0x6e7980 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 384 | 0x6e7984 | if ((register, 0x100, 1)) goto (ram, 0x6e7c84, 1) |  | (ram, 0x6e7c84, 1), (register, 0x100, 1) | inferred |
| 385 | 0x6e7988 | (unique, 0x100001f3, 1) = copy((const, 0x1, 1)) | (unique, 0x100001f3, 1) | (const, 0x1, 1) | inferred |
| 386 | 0x6e798c | branch((ram, 0x6e7b24, 1)) |  | (ram, 0x6e7b24, 1) | inferred |
| 387 | 0x6e7990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x6e7990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 389 | 0x6e7994 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x6e7994 | (unique, 0x1000067c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 391 | 0x6e7994 | (unique, 0x1000068c, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x0, 8)) | (unique, 0x1000068c, 8) | (unique, 0x1000067c, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6e7994 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (unique, 0x1000068c, 8), (const, 0x0, 8) | inferred |
| 393 | 0x6e7994 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000069c, 8), (const, 0x18, 8) | inferred |
| 394 | 0x6e7998 | (unique, 0x100006b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 395 | 0x6e7998 | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100006b4, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6e7998 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100006c4, 8), (const, 0x0, 8) | inferred |
| 397 | 0x6e7998 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d4, 8), (const, 0x8, 8) | inferred |
| 398 | 0x6e799c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x6e799c | (unique, 0x100006ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 400 | 0x6e799c | (unique, 0x100006fc, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (unique, 0x100006ec, 8), (const, 0x0, 8) | inferred |
| 401 | 0x6e799c | (unique, 0x1000070c, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x100006fc, 8), (const, 0x0, 8) | inferred |
| 402 | 0x6e799c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070c, 8), (const, 0x18, 8) | inferred |
| 403 | 0x6e79a0 | (unique, 0x10000724, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6e79a0 | (unique, 0x10000734, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (unique, 0x10000724, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6e79a0 | (unique, 0x10000744, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (unique, 0x10000734, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6e79a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000744, 8), (const, 0x8, 8) | inferred |
| 407 | 0x6e79a4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6e79a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 409 | 0x6e79ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 410 | 0x6e79ac | (unique, 0x3b500, 8) = phi((unique, 0x10000b31, 8), (unique, 0x10000b39, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b31, 8), (unique, 0x10000b39, 8) | inferred |
| 411 | 0x6e79ac | (unique, 0x10000b31, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b31, 8) | (unique, 0x23700, 8) | inferred |
| 412 | 0x6e79ac | (unique, 0x10000b39, 8) = copy((unique, 0x10000ba2, 8)) | (unique, 0x10000b39, 8) | (unique, 0x10000ba2, 8) | inferred |
| 413 | 0x6e79ac | (unique, 0x10000ba2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ba2, 8) | (unique, 0x23700, 8) | inferred |
| 414 | 0x6e79b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 415 | 0x6e79b4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 416 | 0x6e79b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 417 | 0x6e79b8 | (unique, 0x3b500, 8) = phi((unique, 0x10000b21, 8), (unique, 0x10000b29, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b21, 8), (unique, 0x10000b29, 8) | inferred |
| 418 | 0x6e79b8 | (unique, 0x10000b21, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b21, 8) | (unique, 0x23700, 8) | inferred |
| 419 | 0x6e79b8 | (unique, 0x10000b29, 8) = copy((unique, 0x10000baa, 8)) | (unique, 0x10000b29, 8) | (unique, 0x10000baa, 8) | inferred |
| 420 | 0x6e79b8 | (unique, 0x10000baa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000baa, 8) | (unique, 0x23700, 8) | inferred |
| 421 | 0x6e79bc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000bb2, 8) | exact |
| 422 | 0x6e79bc | (unique, 0x1000076c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 423 | 0x6e79bc | (unique, 0x1000077c, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x1000076c, 8), (const, 0x0, 8) | inferred |
| 424 | 0x6e79bc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000077c, 8), (const, 0x4, 8) | inferred |
| 425 | 0x6e79bc | (unique, 0x10000bb2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000bb2, 8) | (unique, 0xcb00, 8) | inferred |
| 426 | 0x6e79c0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000bba, 8) | exact |
| 427 | 0x6e79c0 | (unique, 0x10000794, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 428 | 0x6e79c0 | (unique, 0x100007a4, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (unique, 0x10000794, 8), (const, 0x0, 8) | inferred |
| 429 | 0x6e79c0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007a4, 8), (const, 0x4, 8) | inferred |
| 430 | 0x6e79c0 | (unique, 0x10000bba, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000bba, 8) | (unique, 0xcb00, 8) | inferred |
| 431 | 0x6e79c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a57, 8) | exact |
| 432 | 0x6e79c4 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 433 | 0x6e79c4 | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x100007bc, 8), (const, 0x0, 8) | inferred |
| 434 | 0x6e79c4 | (unique, 0x10000a57, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x0, 8)) | (unique, 0x10000a57, 8) | (unique, 0x10000a1d, 8), (const, 0x0, 8) | inferred |
| 435 | 0x6e79c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000a5f, 8) | exact |
| 436 | 0x6e79c8 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 437 | 0x6e79c8 | (unique, 0x10000a25, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x0, 8)) | (unique, 0x10000a25, 8) | (unique, 0x100007c4, 8), (const, 0x0, 8) | inferred |
| 438 | 0x6e79c8 | (unique, 0x10000a5f, 8) = ptrsub((unique, 0x10000a25, 8), (const, 0x0, 8)) | (unique, 0x10000a5f, 8) | (unique, 0x10000a25, 8), (const, 0x0, 8) | inferred |
| 439 | 0x6e79cc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 440 | 0x6e79cc | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 441 | 0x6e79cc | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 442 | 0x6e79cc | (register, 0x5024, 4) = subpiece((unique, 0x10000aed, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000aed, 8), (const, 0x0, 4) | inferred |
| 443 | 0x6e79cc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 444 | 0x6e79cc | (register, 0x5064, 4) = subpiece((unique, 0x10000af5, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000af5, 8), (const, 0x0, 4) | inferred |
| 445 | 0x6e79cc | (unique, 0x10000aed, 8) = int_right((unique, 0x10000bc2, 8), (const, 0x20, 4)) | (unique, 0x10000aed, 8) | (unique, 0x10000bc2, 8), (const, 0x20, 4) | inferred |
| 446 | 0x6e79cc | (unique, 0x10000af5, 8) = int_right((unique, 0x10000bca, 8), (const, 0x20, 4)) | (unique, 0x10000af5, 8) | (unique, 0x10000bca, 8), (const, 0x20, 4) | inferred |
| 447 | 0x6e79cc | (unique, 0x10000bc2, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000bc2, 8) | (register, 0x5020, 8) | inferred |
| 448 | 0x6e79cc | (unique, 0x10000bca, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000bca, 8) | (register, 0x5060, 8) | inferred |
| 449 | 0x6e79d0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 450 | 0x6e79d0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 451 | 0x6e79d4 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 452 | 0x6e79d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x6e79d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 454 | 0x6e79dc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 455 | 0x6e79dc | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 456 | 0x6e79e4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 457 | 0x6e79e8 | (register, 0x5100, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4) | inferred |
| 458 | 0x6e79f0 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 459 | 0x6e79f0 | if ((unique, 0x2800, 1)) goto (ram, 0x6e7a64, 1) |  | (ram, 0x6e7a64, 1), (unique, 0x2800, 1) | inferred |
| 460 | 0x6e79f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 461 | 0x6e7a00 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 462 | 0x6e7a00 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e7a28, 1) |  | (ram, 0x6e7a28, 1), (unique, 0x2b00, 1) | inferred |
| 463 | 0x6e7a04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 464 | 0x6e7a04 | (unique, 0x100007d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100007d4, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 465 | 0x6e7a04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007d4, 8), (const, 0x2, 8) | inferred |
| 466 | 0x6e7a08 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b3, 1), (const, 0x0, 1) | inferred |
| 467 | 0x6e7a08 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e7a28, 1) |  | (ram, 0x6e7a28, 1), (unique, 0x30c00, 1) | inferred |
| 468 | 0x6e7a08 | (unique, 0x100001b2, 1) = int_right((unique, 0x10000bd2, 1), (const, 0x5, 4)) | (unique, 0x100001b2, 1) | (unique, 0x10000bd2, 1), (const, 0x5, 4) | inferred |
| 469 | 0x6e7a08 | (unique, 0x100001b3, 1) = int_and((unique, 0x100001b2, 1), (const, 0x1, 1)) | (unique, 0x100001b3, 1) | (unique, 0x100001b2, 1), (const, 0x1, 1) | inferred |
| 470 | 0x6e7a08 | (unique, 0x10000bd2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bd2, 1) | (unique, 0x4a100, 1) | inferred |
| 471 | 0x6e7a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 472 | 0x6e7a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 473 | 0x6e7a1c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x9c4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x9c4, 4) | exact |
| 474 | 0x6e7a24 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 475 | 0x6e7a24 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e7a64, 1) |  | (ram, 0x6e7a64, 1), (unique, 0x1d00, 1) | inferred |
| 476 | 0x6e7a30 | (unique, 0x2b00, 1) = float_less((const, 0x40800000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x40800000, 4), (register, 0x5100, 4) | inferred |
| 477 | 0x6e7a30 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e7a54, 1) |  | (ram, 0x6e7a54, 1), (unique, 0x2b00, 1) | inferred |
| 478 | 0x6e7a34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 479 | 0x6e7a34 | (unique, 0x100007f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100007f4, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 480 | 0x6e7a34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007f4, 8), (const, 0x2, 8) | inferred |
| 481 | 0x6e7a38 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b5, 1), (const, 0x0, 1) | inferred |
| 482 | 0x6e7a38 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e7a54, 1) |  | (ram, 0x6e7a54, 1), (unique, 0x30c00, 1) | inferred |
| 483 | 0x6e7a38 | (unique, 0x100001b4, 1) = int_right((unique, 0x10000bd3, 1), (const, 0x5, 4)) | (unique, 0x100001b4, 1) | (unique, 0x10000bd3, 1), (const, 0x5, 4) | inferred |
| 484 | 0x6e7a38 | (unique, 0x100001b5, 1) = int_and((unique, 0x100001b4, 1), (const, 0x1, 1)) | (unique, 0x100001b5, 1) | (unique, 0x100001b4, 1), (const, 0x1, 1) | inferred |
| 485 | 0x6e7a38 | (unique, 0x10000bd3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bd3, 1) | (unique, 0x4a100, 1) | inferred |
| 486 | 0x6e7a44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 487 | 0x6e7a44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 488 | 0x6e7a50 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 489 | 0x6e7a50 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e7a64, 1) |  | (ram, 0x6e7a64, 1), (unique, 0x1d00, 1) | inferred |
| 490 | 0x6e7a5c | (register, 0x4000, 1) = (ram, 0x6e5e84, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 491 | 0x6e7a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42b, 4) | inferred |
| 492 | 0x6e7a5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42b, 4) | inferred |
| 493 | 0x6e7a60 | if ((unique, 0x100001ea, 1)) goto (ram, 0x6e7a80, 1) |  | (ram, 0x6e7a80, 1), (unique, 0x100001ea, 1) | inferred |
| 494 | 0x6e7a60 | (unique, 0x100001ea, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ea, 1) | (register, 0x4000, 1) | inferred |
| 495 | 0x6e7a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x6e7a64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 497 | 0x6e7a64 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 498 | 0x6e7a64 | (unique, 0x10000814, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x6e7a64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000814, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 95 | **Edges:** 143

```mermaid
flowchart TD
    BB0["Block 0\n0x6e769c\n0x6e76e8"]
    BB1["Block 1\n0x6e76ec\n0x6e7710"]
    BB2["Block 2\n0x6e7714\n0x6e7718"]
    BB3["Block 3\n0x6e771c\n0x6e7724"]
    BB4["Block 4\n0x6e7808\n0x6e78c8"]
    BB5["Block 5\n0x6e7728\n0x6e772c"]
    BB6["Block 6\n0x6e7730\n0x6e7750"]
    BB7["Block 7\n0x6e7754\n0x6e7758"]
    BB8["Block 8\n0x6e7810\n0x6e7810"]
    BB9["Block 9\n0x6e7814\n0x6e7818"]
    BB10["Block 10\n0x6e781c\n0x6e784c"]
    BB11["Block 11\n0x6e7850\n0x6e7860"]
    BB12["Block 12\n0x6e787c\n0x6e7884"]
    BB13["Block 13\n0x6e7864\n0x6e7878"]
    BB14["Block 14\n0x6e775c\n0x6e7774"]
    BB15["Block 15\n0x6e7774\n0x6e7774"]
    BB16["Block 16\n0x6e7774\n0x6e7780"]
    BB17["Block 17\n0x6e7780\n0x6e7780"]
    BB18["Block 18\n0x6e7780\n0x6e77b8"]
    BB19["Block 19\n0x6e77bc\n0x6e77ec"]
    BB20["Block 20\n0x6e77f0\n0x6e77f8"]
    BB21["Block 21\n0x6e77fc\n0x6e7804"]
    BB22["Block 22\n0x6e7888\n0x6e789c"]
    BB23["Block 23\n0x6e78a0\n0x6e78a0"]
    BB24["Block 24\n0x6e78a4\n0x6e78ac"]
    BB25["Block 25\n0x6e78b0\n0x6e78c8"]
    BB26["Block 26\n0x6e78cc\n0x6e78e0"]
    BB27["Block 27\n0x6e7990\n0x6e79ac"]
    BB28["Block 28\n0x6e79ac\n0x6e79ac"]
    BB29["Block 29\n0x6e79ac\n0x6e79b8"]
    BB30["Block 30\n0x6e79b8\n0x6e79b8"]
    BB31["Block 31\n0x6e79b8\n0x6e79f0"]
    BB32["Block 32\n0x6e79f4\n0x6e7a00"]
    BB33["Block 33\n0x6e7a04\n0x6e7a08"]
    BB34["Block 34\n0x6e7a0c\n0x6e7a24"]
    BB35["Block 35\n0x6e7a28\n0x6e7a30"]
    BB36["Block 36\n0x6e7a34\n0x6e7a38"]
    BB37["Block 37\n0x6e7a3c\n0x6e7a50"]
    BB38["Block 38\n0x6e7a54\n0x6e7a60"]
    BB39["Block 39\n0x6e7a64\n0x6e7a70"]
    BB40["Block 40\n0x6e7a74\n0x6e7a7c"]
    BB41["Block 41\n0x6e7a80\n0x6e7a8c"]
    BB42["Block 42\n0x6e78b0\n0x6e78c8"]
    BB43["Block 43\n0x6e7a90\n0x6e7a98"]
    BB44["Block 44\n0x6e7a9c\n0x6e7ab8"]
    BB45["Block 45\n0x6e7abc\n0x6e7ac8"]
    BB46["Block 46\n0x6e7acc\n0x6e7ae0"]
    BB47["Block 47\n0x6e7ae4\n0x6e7ae8"]
    BB48["Block 48\n0x6e7bc0\n0x6e7bc8"]
    BB49["Block 49\n0x6e7bcc\n0x6e7bd0"]
    BB50["Block 50\n0x6e7c0c\n0x6e7c10"]
    BB51["Block 51\n0x6e7c14\n0x6e7c1c"]
    BB52["Block 52\n0x6e7c20\n0x6e7c30"]
    BB53["Block 53\n0x6e7c34\n0x6e7c3c"]
    BB54["Block 54\n0x6e7bd4\n0x6e7bd8"]
    BB55["Block 55\n0x6e7aec\n0x6e7af8"]
    BB56["Block 56\n0x6e7c44\n0x6e7c44"]
    BB57["Block 57\n0x6e7afc\n0x6e7b18"]
    BB58["Block 58\n0x6e7bd8\n0x6e7bd8"]
    BB59["Block 59\n0x6e7c48\n0x6e7c50"]
    BB60["Block 60\n0x6e7c54\n0x6e7c6c"]
    BB61["Block 61\n0x6e78b0\n0x6e7c80"]
    BB62["Block 62\n0x6e7cf0\n0x6e7cf4"]
    BB63["Block 63\n0x6e78b0\n0x6e7d00"]
    BB64["Block 64\n0x6e7bdc\n0x6e7c00"]
    BB65["Block 65\n0x6e7ca4\n0x6e7cac"]
    BB66["Block 66\n0x6e7cb0\n0x6e7cb0"]
    BB67["Block 67\n0x6e7c04\n0x6e7c08"]
    BB68["Block 68\n0x6e7cb4\n0x6e7cc4"]
    BB69["Block 69\n0x6e7cd0\n0x6e7cd8"]
    BB70["Block 70\n0x6e7cdc\n0x6e7cdc"]
    BB71["Block 71\n0x6e7cc8\n0x6e7ccc"]
    BB72["Block 72\n0x6e78b0\n0x6e7cec"]
    BB73["Block 73\n0x6e78e4\n0x6e78e8"]
    BB74["Block 74\n0x6e78b0\n0x6e78c8"]
    BB75["Block 75\n0x6e78ec\n0x6e78f0"]
    BB76["Block 76\n0x6e78f4\n0x6e7910"]
    BB77["Block 77\n0x6e7910\n0x6e7910"]
    BB78["Block 78\n0x6e7910\n0x6e791c"]
    BB79["Block 79\n0x6e791c\n0x6e791c"]
    BB80["Block 80\n0x6e791c\n0x6e795c"]
    BB81["Block 81\n0x6e7b20\n0x6e7b20"]
    BB82["Block 82\n0x6e7960\n0x6e7984"]
    BB83["Block 83\n0x6e7c84\n0x6e7ca0"]
    BB84["Block 84\n0x6e7988\n0x6e798c"]
    BB85["Block 85\n0x6e7b24\n0x6e7b2c"]
    BB86["Block 86\n0x6e7b30\n0x6e7b30"]
    BB87["Block 87\n0x6e7b34\n0x6e7b3c"]
    BB88["Block 88\n0x6e7b40\n0x6e7b4c"]
    BB89["Block 89\n0x6e7b50\n0x6e7b58"]
    BB90["Block 90\n0x6e7b5c\n0x6e7b68"]
    BB91["Block 91\n0x6e7b6c\n0x6e7b8c"]
    BB92["Block 92\n0x6e7b90\n0x6e7b98"]
    BB93["Block 93\n0x6e7b9c\n0x6e7bbc"]
    BB94["Block 94\n0x6e78b0\n0x6e78c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB94
    BB26 -->|"branch false"| BB73
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB94
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB56
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB55
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB54
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB56
    BB54 -->|"fallthrough"| BB58
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB64
    BB59 -->|"branch false"| BB94
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB94
    BB62 -->|"fallthrough"| BB94
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB94
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB94
    BB71 -->|"fallthrough"| BB94
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB94
    BB75 -->|"branch false"| BB81
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB85
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB91
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB92
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e769c | 0x6e76e8 | 0 | 2 |
| 1 | 0x6e76ec | 0x6e7710 | 1 | 0 |
| 2 | 0x6e7714 | 0x6e7718 | 1 | 2 |
| 3 | 0x6e771c | 0x6e7724 | 1 | 2 |
| 4 | 0x6e7808 | 0x6e78c8 | 2 | 0 |
| 5 | 0x6e7728 | 0x6e772c | 1 | 2 |
| 6 | 0x6e7730 | 0x6e7750 | 1 | 2 |
| 7 | 0x6e7754 | 0x6e7758 | 1 | 2 |
| 8 | 0x6e7810 | 0x6e7810 | 3 | 2 |
| 9 | 0x6e7814 | 0x6e7818 | 1 | 2 |
| 10 | 0x6e781c | 0x6e784c | 1 | 2 |
| 11 | 0x6e7850 | 0x6e7860 | 1 | 2 |
| 12 | 0x6e787c | 0x6e7884 | 1 | 1 |
| 13 | 0x6e7864 | 0x6e7878 | 1 | 1 |
| 14 | 0x6e775c | 0x6e7774 | 1 | 2 |
| 15 | 0x6e7774 | 0x6e7774 | 1 | 1 |
| 16 | 0x6e7774 | 0x6e7780 | 2 | 2 |
| 17 | 0x6e7780 | 0x6e7780 | 1 | 1 |
| 18 | 0x6e7780 | 0x6e77b8 | 2 | 2 |
| 19 | 0x6e77bc | 0x6e77ec | 1 | 2 |
| 20 | 0x6e77f0 | 0x6e77f8 | 1 | 1 |
| 21 | 0x6e77fc | 0x6e7804 | 3 | 1 |
| 22 | 0x6e7888 | 0x6e789c | 6 | 2 |
| 23 | 0x6e78a0 | 0x6e78a0 | 1 | 1 |
| 24 | 0x6e78a4 | 0x6e78ac | 2 | 2 |
| 25 | 0x6e78b0 | 0x6e78c8 | 1 | 0 |
| 26 | 0x6e78cc | 0x6e78e0 | 1 | 2 |
| 27 | 0x6e7990 | 0x6e79ac | 1 | 2 |
| 28 | 0x6e79ac | 0x6e79ac | 1 | 1 |
| 29 | 0x6e79ac | 0x6e79b8 | 2 | 2 |
| 30 | 0x6e79b8 | 0x6e79b8 | 1 | 1 |
| 31 | 0x6e79b8 | 0x6e79f0 | 2 | 2 |
| 32 | 0x6e79f4 | 0x6e7a00 | 1 | 2 |
| 33 | 0x6e7a04 | 0x6e7a08 | 1 | 2 |
| 34 | 0x6e7a0c | 0x6e7a24 | 1 | 2 |
| 35 | 0x6e7a28 | 0x6e7a30 | 3 | 2 |
| 36 | 0x6e7a34 | 0x6e7a38 | 1 | 2 |
| 37 | 0x6e7a3c | 0x6e7a50 | 1 | 2 |
| 38 | 0x6e7a54 | 0x6e7a60 | 3 | 2 |
| 39 | 0x6e7a64 | 0x6e7a70 | 4 | 2 |
| 40 | 0x6e7a74 | 0x6e7a7c | 1 | 1 |
| 41 | 0x6e7a80 | 0x6e7a8c | 3 | 2 |
| 42 | 0x6e78b0 | 0x6e78c8 | 1 | 0 |
| 43 | 0x6e7a90 | 0x6e7a98 | 1 | 2 |
| 44 | 0x6e7a9c | 0x6e7ab8 | 1 | 1 |
| 45 | 0x6e7abc | 0x6e7ac8 | 2 | 2 |
| 46 | 0x6e7acc | 0x6e7ae0 | 1 | 2 |
| 47 | 0x6e7ae4 | 0x6e7ae8 | 1 | 2 |
| 48 | 0x6e7bc0 | 0x6e7bc8 | 2 | 2 |
| 49 | 0x6e7bcc | 0x6e7bd0 | 1 | 2 |
| 50 | 0x6e7c0c | 0x6e7c10 | 2 | 2 |
| 51 | 0x6e7c14 | 0x6e7c1c | 1 | 2 |
| 52 | 0x6e7c20 | 0x6e7c30 | 1 | 1 |
| 53 | 0x6e7c34 | 0x6e7c3c | 2 | 1 |
| 54 | 0x6e7bd4 | 0x6e7bd8 | 1 | 1 |
| 55 | 0x6e7aec | 0x6e7af8 | 1 | 2 |
| 56 | 0x6e7c44 | 0x6e7c44 | 4 | 1 |
| 57 | 0x6e7afc | 0x6e7b18 | 1 | 1 |
| 58 | 0x6e7bd8 | 0x6e7bd8 | 3 | 2 |
| 59 | 0x6e7c48 | 0x6e7c50 | 1 | 2 |
| 60 | 0x6e7c54 | 0x6e7c6c | 1 | 2 |
| 61 | 0x6e78b0 | 0x6e7c80 | 1 | 0 |
| 62 | 0x6e7cf0 | 0x6e7cf4 | 1 | 1 |
| 63 | 0x6e78b0 | 0x6e7d00 | 2 | 0 |
| 64 | 0x6e7bdc | 0x6e7c00 | 1 | 2 |
| 65 | 0x6e7ca4 | 0x6e7cac | 1 | 2 |
| 66 | 0x6e7cb0 | 0x6e7cb0 | 1 | 1 |
| 67 | 0x6e7c04 | 0x6e7c08 | 1 | 1 |
| 68 | 0x6e7cb4 | 0x6e7cc4 | 3 | 2 |
| 69 | 0x6e7cd0 | 0x6e7cd8 | 1 | 2 |
| 70 | 0x6e7cdc | 0x6e7cdc | 1 | 1 |
| 71 | 0x6e7cc8 | 0x6e7ccc | 1 | 1 |
| 72 | 0x6e78b0 | 0x6e7cec | 3 | 0 |
| 73 | 0x6e78e4 | 0x6e78e8 | 1 | 2 |
| 74 | 0x6e78b0 | 0x6e78c8 | 1 | 0 |
| 75 | 0x6e78ec | 0x6e78f0 | 1 | 2 |
| 76 | 0x6e78f4 | 0x6e7910 | 1 | 2 |
| 77 | 0x6e7910 | 0x6e7910 | 1 | 1 |
| 78 | 0x6e7910 | 0x6e791c | 2 | 2 |
| 79 | 0x6e791c | 0x6e791c | 1 | 1 |
| 80 | 0x6e791c | 0x6e795c | 2 | 2 |
| 81 | 0x6e7b20 | 0x6e7b20 | 2 | 1 |
| 82 | 0x6e7960 | 0x6e7984 | 1 | 2 |
| 83 | 0x6e7c84 | 0x6e7ca0 | 1 | 1 |
| 84 | 0x6e7988 | 0x6e798c | 1 | 1 |
| 85 | 0x6e7b24 | 0x6e7b2c | 3 | 2 |
| 86 | 0x6e7b30 | 0x6e7b30 | 1 | 2 |
| 87 | 0x6e7b34 | 0x6e7b3c | 1 | 2 |
| 88 | 0x6e7b40 | 0x6e7b4c | 2 | 2 |
| 89 | 0x6e7b50 | 0x6e7b58 | 2 | 2 |
| 90 | 0x6e7b5c | 0x6e7b68 | 1 | 2 |
| 91 | 0x6e7b6c | 0x6e7b8c | 3 | 0 |
| 92 | 0x6e7b90 | 0x6e7b98 | 2 | 2 |
| 93 | 0x6e7b9c | 0x6e7bbc | 1 | 1 |
| 94 | 0x6e78b0 | 0x6e78c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 81 | **Edges:** 132

```mermaid
flowchart TD
    BB0["Block 0\n0x6e769c\n0x6e76eb"]
    BB1["Block 1\n0x6e76ec\n0x6e7713"]
    BB2["Block 2\n0x6e7714\n0x6e771b"]
    BB3["Block 3\n0x6e771c\n0x6e7727"]
    BB4["Block 4\n0x6e7728\n0x6e772f"]
    BB5["Block 5\n0x6e7730\n0x6e7753"]
    BB6["Block 6\n0x6e7754\n0x6e775b"]
    BB7["Block 7\n0x6e775c\n0x6e77bb"]
    BB8["Block 8\n0x6e77bc\n0x6e77ef"]
    BB9["Block 9\n0x6e77f0\n0x6e77fb"]
    BB10["Block 10\n0x6e77fc\n0x6e7807"]
    BB11["Block 11\n0x6e7808\n0x6e780f"]
    BB12["Block 12\n0x6e7810\n0x6e7813"]
    BB13["Block 13\n0x6e7814\n0x6e781b"]
    BB14["Block 14\n0x6e781c\n0x6e784f"]
    BB15["Block 15\n0x6e7850\n0x6e7863"]
    BB16["Block 16\n0x6e7864\n0x6e787b"]
    BB17["Block 17\n0x6e787c\n0x6e7887"]
    BB18["Block 18\n0x6e7888\n0x6e789f"]
    BB19["Block 19\n0x6e78a0\n0x6e78a3"]
    BB20["Block 20\n0x6e78a4\n0x6e78af"]
    BB21["Block 21\n0x6e78b0\n0x6e78cb"]
    BB22["Block 22\n0x6e78cc\n0x6e78e3"]
    BB23["Block 23\n0x6e78e4\n0x6e78eb"]
    BB24["Block 24\n0x6e78ec\n0x6e78f3"]
    BB25["Block 25\n0x6e78f4\n0x6e795f"]
    BB26["Block 26\n0x6e7960\n0x6e7987"]
    BB27["Block 27\n0x6e7988\n0x6e798f"]
    BB28["Block 28\n0x6e7990\n0x6e79f3"]
    BB29["Block 29\n0x6e79f4\n0x6e7a03"]
    BB30["Block 30\n0x6e7a04\n0x6e7a0b"]
    BB31["Block 31\n0x6e7a0c\n0x6e7a27"]
    BB32["Block 32\n0x6e7a28\n0x6e7a33"]
    BB33["Block 33\n0x6e7a34\n0x6e7a3b"]
    BB34["Block 34\n0x6e7a3c\n0x6e7a53"]
    BB35["Block 35\n0x6e7a54\n0x6e7a63"]
    BB36["Block 36\n0x6e7a64\n0x6e7a73"]
    BB37["Block 37\n0x6e7a74\n0x6e7a7f"]
    BB38["Block 38\n0x6e7a80\n0x6e7a8f"]
    BB39["Block 39\n0x6e7a90\n0x6e7a9b"]
    BB40["Block 40\n0x6e7a9c\n0x6e7abb"]
    BB41["Block 41\n0x6e7abc\n0x6e7acb"]
    BB42["Block 42\n0x6e7acc\n0x6e7ae3"]
    BB43["Block 43\n0x6e7ae4\n0x6e7aeb"]
    BB44["Block 44\n0x6e7aec\n0x6e7afb"]
    BB45["Block 45\n0x6e7afc\n0x6e7b1b"]
    BB46["Block 46\n0x6e7b1c\n0x6e7b1f"]
    BB47["Block 47\n0x6e7b20\n0x6e7b23"]
    BB48["Block 48\n0x6e7b24\n0x6e7b2f"]
    BB49["Block 49\n0x6e7b30\n0x6e7b33"]
    BB50["Block 50\n0x6e7b34\n0x6e7b3f"]
    BB51["Block 51\n0x6e7b40\n0x6e7b4f"]
    BB52["Block 52\n0x6e7b50\n0x6e7b5b"]
    BB53["Block 53\n0x6e7b5c\n0x6e7b6b"]
    BB54["Block 54\n0x6e7b6c\n0x6e7b8f"]
    BB55["Block 55\n0x6e7b90\n0x6e7b9b"]
    BB56["Block 56\n0x6e7b9c\n0x6e7bbf"]
    BB57["Block 57\n0x6e7bc0\n0x6e7bcb"]
    BB58["Block 58\n0x6e7bcc\n0x6e7bd3"]
    BB59["Block 59\n0x6e7bd4\n0x6e7bdb"]
    BB60["Block 60\n0x6e7bdc\n0x6e7c03"]
    BB61["Block 61\n0x6e7c04\n0x6e7c0b"]
    BB62["Block 62\n0x6e7c0c\n0x6e7c13"]
    BB63["Block 63\n0x6e7c14\n0x6e7c1f"]
    BB64["Block 64\n0x6e7c20\n0x6e7c33"]
    BB65["Block 65\n0x6e7c34\n0x6e7c3f"]
    BB66["Block 66\n0x6e7c40\n0x6e7c43"]
    BB67["Block 67\n0x6e7c44\n0x6e7c47"]
    BB68["Block 68\n0x6e7c48\n0x6e7c53"]
    BB69["Block 69\n0x6e7c54\n0x6e7c6f"]
    BB70["Block 70\n0x6e7c70\n0x6e7c83"]
    BB71["Block 71\n0x6e7c84\n0x6e7ca3"]
    BB72["Block 72\n0x6e7ca4\n0x6e7caf"]
    BB73["Block 73\n0x6e7cb0\n0x6e7cb3"]
    BB74["Block 74\n0x6e7cb4\n0x6e7cc7"]
    BB75["Block 75\n0x6e7cc8\n0x6e7ccf"]
    BB76["Block 76\n0x6e7cd0\n0x6e7cdb"]
    BB77["Block 77\n0x6e7cdc\n0x6e7cdf"]
    BB78["Block 78\n0x6e7ce0\n0x6e7cef"]
    BB79["Block 79\n0x6e7cf0\n0x6e7cf7"]
    BB80["Block 80\n0x6e7cf8\n0x6e7d03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB47
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB47
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB71
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB48
    BB28 -->|"CONDITIONAL JUMP"| BB36
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB21
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB66
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB57
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB67
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB68
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB60
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB55 -->|"CONDITIONAL JUMP"| BB21
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB21
    BB57 -->|"CONDITIONAL JUMP"| BB62
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB68
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB72
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB74
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB60
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB80
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB79
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB21
    BB71 -->|"UNCONDITIONAL JUMP"| BB48
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB78
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB21
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e769c | 0x6e76eb | 20 |
| 1 | 0x6e76ec | 0x6e7713 | 10 |
| 2 | 0x6e7714 | 0x6e771b | 2 |
| 3 | 0x6e771c | 0x6e7727 | 3 |
| 4 | 0x6e7728 | 0x6e772f | 2 |
| 5 | 0x6e7730 | 0x6e7753 | 9 |
| 6 | 0x6e7754 | 0x6e775b | 2 |
| 7 | 0x6e775c | 0x6e77bb | 24 |
| 8 | 0x6e77bc | 0x6e77ef | 13 |
| 9 | 0x6e77f0 | 0x6e77fb | 3 |
| 10 | 0x6e77fc | 0x6e7807 | 3 |
| 11 | 0x6e7808 | 0x6e780f | 2 |
| 12 | 0x6e7810 | 0x6e7813 | 1 |
| 13 | 0x6e7814 | 0x6e781b | 2 |
| 14 | 0x6e781c | 0x6e784f | 13 |
| 15 | 0x6e7850 | 0x6e7863 | 5 |
| 16 | 0x6e7864 | 0x6e787b | 6 |
| 17 | 0x6e787c | 0x6e7887 | 3 |
| 18 | 0x6e7888 | 0x6e789f | 6 |
| 19 | 0x6e78a0 | 0x6e78a3 | 1 |
| 20 | 0x6e78a4 | 0x6e78af | 3 |
| 21 | 0x6e78b0 | 0x6e78cb | 7 |
| 22 | 0x6e78cc | 0x6e78e3 | 6 |
| 23 | 0x6e78e4 | 0x6e78eb | 2 |
| 24 | 0x6e78ec | 0x6e78f3 | 2 |
| 25 | 0x6e78f4 | 0x6e795f | 27 |
| 26 | 0x6e7960 | 0x6e7987 | 10 |
| 27 | 0x6e7988 | 0x6e798f | 2 |
| 28 | 0x6e7990 | 0x6e79f3 | 25 |
| 29 | 0x6e79f4 | 0x6e7a03 | 4 |
| 30 | 0x6e7a04 | 0x6e7a0b | 2 |
| 31 | 0x6e7a0c | 0x6e7a27 | 7 |
| 32 | 0x6e7a28 | 0x6e7a33 | 3 |
| 33 | 0x6e7a34 | 0x6e7a3b | 2 |
| 34 | 0x6e7a3c | 0x6e7a53 | 6 |
| 35 | 0x6e7a54 | 0x6e7a63 | 4 |
| 36 | 0x6e7a64 | 0x6e7a73 | 4 |
| 37 | 0x6e7a74 | 0x6e7a7f | 3 |
| 38 | 0x6e7a80 | 0x6e7a8f | 4 |
| 39 | 0x6e7a90 | 0x6e7a9b | 3 |
| 40 | 0x6e7a9c | 0x6e7abb | 8 |
| 41 | 0x6e7abc | 0x6e7acb | 4 |
| 42 | 0x6e7acc | 0x6e7ae3 | 6 |
| 43 | 0x6e7ae4 | 0x6e7aeb | 2 |
| 44 | 0x6e7aec | 0x6e7afb | 4 |
| 45 | 0x6e7afc | 0x6e7b1b | 8 |
| 46 | 0x6e7b1c | 0x6e7b1f | 1 |
| 47 | 0x6e7b20 | 0x6e7b23 | 1 |
| 48 | 0x6e7b24 | 0x6e7b2f | 3 |
| 49 | 0x6e7b30 | 0x6e7b33 | 1 |
| 50 | 0x6e7b34 | 0x6e7b3f | 3 |
| 51 | 0x6e7b40 | 0x6e7b4f | 4 |
| 52 | 0x6e7b50 | 0x6e7b5b | 3 |
| 53 | 0x6e7b5c | 0x6e7b6b | 4 |
| 54 | 0x6e7b6c | 0x6e7b8f | 9 |
| 55 | 0x6e7b90 | 0x6e7b9b | 3 |
| 56 | 0x6e7b9c | 0x6e7bbf | 9 |
| 57 | 0x6e7bc0 | 0x6e7bcb | 3 |
| 58 | 0x6e7bcc | 0x6e7bd3 | 2 |
| 59 | 0x6e7bd4 | 0x6e7bdb | 2 |
| 60 | 0x6e7bdc | 0x6e7c03 | 10 |
| 61 | 0x6e7c04 | 0x6e7c0b | 2 |
| 62 | 0x6e7c0c | 0x6e7c13 | 2 |
| 63 | 0x6e7c14 | 0x6e7c1f | 3 |
| 64 | 0x6e7c20 | 0x6e7c33 | 5 |
| 65 | 0x6e7c34 | 0x6e7c3f | 3 |
| 66 | 0x6e7c40 | 0x6e7c43 | 1 |
| 67 | 0x6e7c44 | 0x6e7c47 | 1 |
| 68 | 0x6e7c48 | 0x6e7c53 | 3 |
| 69 | 0x6e7c54 | 0x6e7c6f | 7 |
| 70 | 0x6e7c70 | 0x6e7c83 | 5 |
| 71 | 0x6e7c84 | 0x6e7ca3 | 8 |
| 72 | 0x6e7ca4 | 0x6e7caf | 3 |
| 73 | 0x6e7cb0 | 0x6e7cb3 | 1 |
| 74 | 0x6e7cb4 | 0x6e7cc7 | 5 |
| 75 | 0x6e7cc8 | 0x6e7ccf | 2 |
| 76 | 0x6e7cd0 | 0x6e7cdb | 3 |
| 77 | 0x6e7cdc | 0x6e7cdf | 1 |
| 78 | 0x6e7ce0 | 0x6e7cef | 4 |
| 79 | 0x6e7cf0 | 0x6e7cf7 | 2 |
| 80 | 0x6e7cf8 | 0x6e7d03 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 7 | 14 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 22 | 23 |
| 22 | 24 |
| 24 | 26 |
| 26 | 27 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 31 | 39 |
| 39 | 40 |
| 31 | 41 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 49 | 54 |
| 47 | 55 |
| 45 | 56 |
| 55 | 57 |
| 45 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 62 |
| 58 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 64 | 68 |
| 68 | 69 |
| 69 | 70 |
| 68 | 71 |
| 26 | 73 |
| 73 | 75 |
| 75 | 76 |
| 80 | 82 |
| 82 | 83 |
| 82 | 84 |
| 85 | 86 |
| 86 | 87 |
| 86 | 88 |
| 86 | 89 |
| 89 | 90 |
| 85 | 91 |
| 89 | 92 |
| 92 | 93 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedOnFootArmed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3242f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x32cf10, 8) |
| call_arg | callee: (ram, 0x3242f0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6e5e84, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x6e74c0, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    GetWeaponSkill_callee["GetWeaponSkill"]
    ControlSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ControlSubTask -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    SetTaskDuckSecondary_callee["SetTaskDuckSecondary"]
    ControlSubTask -->|"call"| SetTaskDuckSecondary_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ControlSubTask -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ControlSubTask -->|"call"| GetTaskDuck_callee
    SetDuckTimer_callee["SetDuckTimer"]
    ControlSubTask -->|"call"| SetDuckTimer_callee
    SetTaskDuckSecondary_callee["SetTaskDuckSecondary"]
    ControlSubTask -->|"call"| SetTaskDuckSecondary_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ControlSubTask -->|"call"| GetTaskDuck_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    ControlSubTask -->|"call"| LineOfSightClearForAttack_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ControlSubTask -->|"call"| GetTaskUseGun_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ControlSubTask -->|"call"| GetPedsGroup_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    IsPedInLeaderFiringLine_callee["IsPedInLeaderFiringLine"]
    ControlSubTask -->|"call"| IsPedInLeaderFiringLine_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    ControlSubTask -->|"call"| LineOfSightClearForAttack_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    ControlSubTask -->|"call"| LineOfSightClearForAttack_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ControlSubTask -->|"call"| GetPedsGroup_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    ControlDuckMove_callee["ControlDuckMove"]
    ControlSubTask -->|"call"| ControlDuckMove_callee
    ControlDuckMove_callee["ControlDuckMove"]
    ControlSubTask -->|"call"| ControlDuckMove_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e76d0` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e76dc` | No | Yes | GetWeaponInfo |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6e7710` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e77bc` | No | Yes | rand |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` | `0x6e77f8` | No | Yes | SetTaskDuckSecondary |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e781c` | No | Yes | rand |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6e7858` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6e786c` | No | Yes | GetTaskDuck |
| `SetDuckTimer` | `CTaskSimpleDuck` | `0x32cf10` | `0x6e7874` | No | Yes | SetDuckTimer |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` | `0x6e7884` | No | Yes | SetTaskDuckSecondary |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6e7894` | No | Yes | GetTaskDuck |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e78d8` | Yes | No |  |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e7a5c` | No | No |  |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6e7a84` | No | Yes | GetTaskUseGun |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6e7a94` | No | Yes | GetPedsGroup |
| `Say` | `CPed` | `0x325d10` | `0x6e7ab8` | No | Yes | Say |
| `IsPedInLeaderFiringLine` | `CTaskComplexKillPedOnFootArmed` | `0x6e74c0` | `0x6e7b28` | No | No |  |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e7b48` | No | No |  |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e7b64` | No | No |  |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` | `0x6e7b8c` | No | No |  |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6e7b94` | No | Yes | GetPedsGroup |
| `Say` | `CPed` | `0x325d10` | `0x6e7bb8` | No | Yes | Say |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x31c560` | `0x6e7c74` | No | Yes | ControlDuckMove |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x31c560` | `0x6e7cfc` | No | Yes | ControlDuckMove |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f060` | — | — | INDIRECTION | No | Yes |
| `0x8ebc90` | — | — | DATA | No | Yes |
| `0x933e58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootArmed`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootArmed {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_nShootTimer
        uint32 m_nLastAttackTime
        uint32 m_nTimeOfLastRoll
        CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933de8`
