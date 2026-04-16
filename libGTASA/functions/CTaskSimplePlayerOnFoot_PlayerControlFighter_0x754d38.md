# Function: `PlayerControlFighter`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::PlayerControlFighter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x754d38` |
| **Signature** | `void PlayerControlFighter(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 363 |
| **Body Range** | `0x754d38` .. `0x7552e3` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1020
DWARF DIE: 103961d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayerControlFighter(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x754d38
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void PlayerControlFighter(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: IsPlayerUse2PlayerControls @ 0x31f380 | CGameLogic
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: IsPlayerAllowedToGoInThisDirection @ 0x3201c0 | CGameLogic
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * CALLEE: GetSprint @ 0x321010 | CPad
 * CALLEE: CanPedDuck @ 0x324f00 | CTaskSimpleDuck
 * CALLEE: DuckJustDown @ 0x3267b0 | CPad
 * CALLEE: SetTaskDuckSecondary @ 0x3242f0 | CPedIntelligence
 * CALLEE: GetDuck @ 0x31bdd0 | CPad
 * CALLEE: GetBlock @ 0x31d5b0 | CPad
 * CALLEE: ControlFight @ 0x325890 | CTaskSimpleFight
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPad * | CPad
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: HIDInputType | HIDInputType
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: eFireType | eFireType
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1020
   DWARF DIE: 103961d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayerControlFighter(CTaskSimplePlayerOnFoot * this, CPlayerPed *
   pPlayerPed) */

void __thiscall
CTaskSimplePlayerOnFoot::PlayerControlFighter(CTaskSimplePlayerOnFoot *this,CPlayerPed *pPlayerPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  eFireType eVar3;
  bool bVar4;
  int16 iVar5;
  int16 iVar6;
  HIDInputType HVar7;
  CTaskSimpleFight *this_00;
  CWeaponInfo *pCVar8;
  CPad *this_01;
  int8 nCommand;
  CMatrix *pCVar9;
  CPlayerPedData *pCVar10;
  CEntity *pCVar11;
  CMatrix *pCVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CVector Dir;
  
                    /* Unresolved local var: CTaskSimpleFight * pFightTask@[???]
                       Unresolved local var: bool bForceEndFight@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: uint32 nBreakOutCommand@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float moveBlendRatio@[???]
                       Unresolved local var: float maxAccel@[???]
                       Unresolved local var: float diff@[???]
                       Unresolved local var: float fStickAngle@[???]
                       Unresolved local var: CVector2D vec2dStickVector@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  this_00 = CPedIntelligence::GetTaskFighting((pPlayerPed->super_CPed).m_pPedIntelligence);
  if (this_00 == (CTaskSimpleFight *)0x0) {
    return;
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar8 = CWeaponInfo::GetWeaponInfo
                     ((pPlayerPed->super_CPed).m_WeaponSlots
                      [(pPlayerPed->super_CPed).m_nCurrentWeapon].m_eWeaponType,'\x01');
  eVar3 = pCVar8->m_eFireType;
  this_01 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
  iVar5 = CPad::GetPedWalkLeftRight(this_01);
  iVar6 = CPad::GetPedWalkUpDown(this_01);
  fVar19 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar21 = (float)(int)iVar5 * 0.0078125;
  fVar18 = (float)(int)iVar6 * 0.0078125;
  bVar4 = CGameLogic::IsPlayerUse2PlayerControls(pPlayerPed);
  if (bVar4) {
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar20 = SQRT(fVar18 * fVar18 + fVar21 * fVar21);
    if (0.0 < fVar20) {
                    /* Begin: lexical_block_7
                       Unresolved local var: float fStickAngle@[???]
                       Unresolved local var: CVector vecDesiredDirection@[???] */
      fVar15 = -fVar21;
      fVar21 = 0.0;
      fVar18 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,fVar15,fVar18);
      fVar18 = CGeneral::LimitRadianAngle(fVar18 - TheCamera.Orientation);
      fVar15 = sinf(fVar18);
      fVar15 = -fVar15;
                    /* Begin: inline float Cos(float f) */
      fVar13 = cosf(fVar18);
      Dir.super_RwV3d.y = fVar13;
      Dir.super_RwV3d.x = fVar15;
      Dir.super_RwV3d.z = 0.0;
      bVar4 = CGameLogic::IsPlayerAllowedToGoInThisDirection(pPlayerPed,Dir,0.0);
      fVar18 = 0.0;
      if (bVar4) {
        pCVar9 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar21 = fVar20 * (fVar13 * pCVar9->yx + fVar15 * pCVar9->xx + pCVar9->zx * 0.0);
        fVar18 = -(fVar20 * (fVar13 * pCVar9->yy + fVar15 * pCVar9->xy + pCVar9->zy * 0.0));
      }
    }
  }
  else {
                    /* Begin: inline float Magnitude(CVector2D * this) */
    if ((((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) ||
        ((HVar7 = CHID::GetInputType(), HVar7 == HID_INPUT_TYPE_KEYBOARD &&
         (bVar4 = CPad::GetTarget(this_01,false), bVar4)))) &&
       (fVar20 = SQRT(fVar18 * fVar18 + fVar21 * fVar21), 0.0 < fVar20)) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float fStickAngle@[???]
                       Unresolved local var: CVector vecDesiredDirection@[???] */
      fVar15 = (float)NEON_fminnm(fVar20,0x3f800000);
      fVar18 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-fVar21,fVar18);
      fVar18 = CGeneral::LimitRadianAngle(fVar18 - TheCamera.Orientation);
                    /* Begin: inline float Sin(float f) */
      fVar20 = sinf(fVar18);
                    /* Begin: inline float Cos(float f) */
      fVar18 = cosf(fVar18);
      pCVar9 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar21 = fVar15 * ((fVar18 * pCVar9->yx - pCVar9->xx * fVar20) + pCVar9->zx * 0.0);
      fVar18 = -(fVar15 * ((fVar18 * pCVar9->yy - pCVar9->xy * fVar20) + pCVar9->zy * 0.0));
    }
  }
  fVar19 = fVar19 * 0.07;
  if (((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) ||
     ((HVar7 = CHID::GetInputType(), HVar7 == HID_INPUT_TYPE_KEYBOARD &&
      (bVar4 = CPad::GetTarget(this_01,false), bVar4)))) {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar10 = (pPlayerPed->super_CPed).m_pPlayerData;
    fVar15 = (pCVar10->m_vecFightMovement).y;
    fVar13 = fVar18 - fVar15;
    fVar20 = fVar18;
    if (fVar19 < ABS(fVar13)) {
      fVar20 = fVar19;
      if (fVar13 <= 0.0) {
        fVar20 = -fVar19;
      }
      fVar20 = fVar15 + fVar20;
    }
    (pCVar10->m_vecFightMovement).y = fVar20;
    pCVar10 = (pPlayerPed->super_CPed).m_pPlayerData;
    fVar20 = (pCVar10->m_vecFightMovement).x;
    fVar15 = fVar21 - fVar20;
    if (fVar19 < ABS(fVar15)) {
      if (fVar15 <= 0.0) {
        fVar19 = -fVar19;
      }
      fVar21 = fVar20 + fVar19;
    }
    (pCVar10->m_vecFightMovement).x = fVar21;
    pCVar11 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
    if (pCVar11 == (CEntity *)0x0) {
LAB_00755038:
      bVar4 = CPad::GetSprint(this_01,0);
      if ((eVar3 != FIRETYPE_MELEE) || (bVar4)) goto LAB_00755080;
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar11->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar11->super_CPlaceable).m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      pCVar2 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar12->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar14 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar17 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar21 = (float)uVar14 - (float)uVar17;
      fVar20 = (float)((ulong)uVar14 >> 0x20) - (float)((ulong)uVar17 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar19 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      if ((fVar21 * fVar21 + fVar19 * fVar19 + fVar20 * fVar20 <= 16.0) ||
         ('\n' < this_00->m_nLastCommand)) goto LAB_00755038;
LAB_00755080:
      bVar4 = CPad::GetSprint(this_01,0);
      if (bVar4) {
        nCommand = '\x11';
        goto LAB_007552bc;
      }
      if (fVar18 < -0.5) {
        nCommand = '\x10';
        goto LAB_007552bc;
      }
      bVar4 = CPad::GetBlock(this_01);
      if (!bVar4) {
        nCommand = '\x0f';
        goto LAB_007552bc;
      }
    }
  }
  else {
    fVar20 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-(float)(int)iVar5,(float)(int)iVar6);
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar21 = (float)NEON_fminnm(SQRT(fVar18 * fVar18 + fVar21 * fVar21),0x3f800000);
    if (fVar21 == 0.0) {
      (((pPlayerPed->super_CPed).m_pPlayerData)->m_vecFightMovement).x = 0.0;
      (((pPlayerPed->super_CPed).m_pPlayerData)->m_vecFightMovement).y = 0.0;
      if (0.0 < fVar18) goto LAB_007551f8;
LAB_00755100:
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
      if (((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) ||
         ('\n' < this_00->m_nLastCommand)) goto LAB_007551f8;
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      this->m_nFightIdleMoveCount =
           this->m_nFightIdleMoveCount + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    }
    else {
      if (fVar18 <= 0.0) {
        pCVar10 = (pPlayerPed->super_CPed).m_pPlayerData;
        fVar13 = -fVar21;
        fVar15 = (pCVar10->m_vecFightMovement).y;
        fVar16 = fVar13 - fVar15;
        if (fVar19 < ABS(fVar16)) {
          if (fVar16 <= 0.0) {
            fVar19 = -fVar19;
          }
          fVar13 = fVar15 + fVar19;
        }
        (pCVar10->m_vecFightMovement).y = fVar13;
        (((pPlayerPed->super_CPed).m_pPlayerData)->m_vecFightMovement).x = 0.0;
        fVar19 = CGeneral::LimitRadianAngle(fVar20 - TheCamera.Orientation);
        (pPlayerPed->super_CPed).m_fDesiredHeading = fVar19;
      }
      if (fVar18 <= 0.0) goto LAB_00755100;
LAB_007551f8:
      this->m_nFightIdleMoveCount = 0;
    }
    bVar4 = CPad::GetSprint(this_01,0);
    if ((((bVar4) || (bVar4 = CPad::GetDuck(this_01), 0.0 < fVar18)) || (eVar3 != FIRETYPE_MELEE))
       || ((bVar4 || (1999 < this->m_nFightIdleMoveCount)))) {
      CPad::GetSprint(this_01,0);
      nCommand = '\x10';
      if (fVar21 <= 0.5) {
        nCommand = '\x0f';
      }
      bVar4 = CTaskSimpleDuck::CanPedDuck(&pPlayerPed->super_CPed);
      if ((bVar4) && (bVar4 = CPad::DuckJustDown(this_01,&pPlayerPed->super_CPed), bVar4)) {
        CPedIntelligence::SetTaskDuckSecondary((pPlayerPed->super_CPed).m_pPedIntelligence,0);
        nCommand = '\x12';
      }
      goto LAB_007552bc;
    }
  }
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  pCVar10 = (pPlayerPed->super_CPed).m_pPlayerData;
  fVar19 = (pCVar10->m_vecFightMovement).y;
  if (fVar19 == 0.0) {
    fVar18 = (pCVar10->m_vecFightMovement).x;
  }
  else {
    fVar18 = (pCVar10->m_vecFightMovement).x;
    if (ABS(fVar18) < ABS(fVar19)) {
      if (0.0 <= fVar19) {
        nCommand = '\x05';
      }
      else {
        nCommand = '\x03';
      }
      goto LAB_007552bc;
    }
  }
  if (fVar18 == 0.0) {
    return;
  }
  if (fVar18 <= 0.0) {
    nCommand = '\x04';
  }
  else {
    nCommand = '\x06';
  }
LAB_007552bc:
  CTaskSimpleFight::ControlFight(this_00,(CEntity *)0x0,nCommand);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x754d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x754d64` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x754d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x754d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4040, 8)` | Direct function call |
| 4 | `0x754d70` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x754d70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x754d78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x754d78` | **CBRANCH** | `` | `(ram, 0x755170, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x754d7c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x754d7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x754d7c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x754d7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x754d88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075f, 8)` | Load value from memory address |
| 13 | `0x754d88` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x754d88` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100002d0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x754d88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005ca, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x754d88` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x754d8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 18 | `0x754d8c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x754d8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x754d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 21 | `0x754d90` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x754d98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x754d98` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x754d98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x754da0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x754da0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x754da0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x754da4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x754dac` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 30 | `0x754db0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x754db0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x754db0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x754db0` | **COPY** | `(unique, 0x100007d7, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 34 | `0x754dd0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x754dd4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 36 | `0x754ddc` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 37 | `0x754de0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 38 | `0x754de4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f380, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x754de4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x754de4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x754dec` | **CBRANCH** | `` | `(ram, 0x754ea4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x754df0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 43 | `0x754df4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 44 | `0x754df4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x754df8` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 46 | `0x754e00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 47 | `0x754e00` | **CBRANCH** | `` | `(ram, 0x754f5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x754e04` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4)` | Floating-point negation (unary minus) |
| 49 | `0x754e14` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x754e18` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 51 | `0x754e18` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x754e18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x754e28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 54 | `0x754e2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 55 | `0x754e2c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x754e2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x754e34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 58 | `0x754e34` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x754e34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x754e38` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 61 | `0x754e40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 62 | `0x754e40` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x754e40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x754e5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 65 | `0x754e5c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 66 | `0x754e5c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 67 | `0x754e5c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x754e5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x754e5c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x754e5c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 71 | `0x754e5c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 72 | `0x754e60` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x754e64` | **CBRANCH** | `` | `(ram, 0x754f5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 74 | `0x754e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x754e68` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x754e68` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x754e68` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x100005da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x754e68` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x754e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000767, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x754e6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 81 | `0x754e6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x754e6c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x754e6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x754e70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 85 | `0x754e70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x754e70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x754e70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x754e74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x754e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x754e78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x754e7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 92 | `0x754e7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x754e80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x754e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x754e84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 96 | `0x754e88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 97 | `0x754e88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x754e90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 99 | `0x754e90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x754e94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 101 | `0x754e94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x754e98` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 103 | `0x754e9c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x754e9c` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 105 | `0x754ea0` | **BRANCH** | `` | `(ram, 0x754f5c, 1)` | Unconditional jump to target address |
| 106 | `0x754ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x754ea4` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x754ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000328, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x754ea8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x754ea8` | **CBRANCH** | `` | `(ram, 0x754f40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x754eac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 112 | `0x754eac` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x754eac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x754eb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 115 | `0x754eb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x754eb4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 117 | `0x754ebc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 118 | `0x754ebc` | **CBRANCH** | `` | `(ram, 0x754f5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x754ec4` | **CALLOTHER** | `(unique, 0x10000817, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x754ec4` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| 121 | `0x754ec8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4)` | Floating-point negation (unary minus) |
| 122 | `0x754edc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 123 | `0x754edc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x754edc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x754eec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 126 | `0x754ef0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 127 | `0x754ef0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x754ef0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x754ef8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 130 | `0x754ef8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x754ef8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x754f04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 133 | `0x754f04` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x754f04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x754f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x754f08` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x754f08` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x754f08` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x754f08` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x754f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000777, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x754f0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000348, 8)` | Load value from memory address |
| 142 | `0x754f0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 143 | `0x754f0c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x754f0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x754f10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 146 | `0x754f10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 147 | `0x754f10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x754f10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x754f14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x754f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x754f18` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x754f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x754f1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 154 | `0x754f20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x754f24` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 156 | `0x754f24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 157 | `0x754f28` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 158 | `0x754f28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 159 | `0x754f2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 160 | `0x754f2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x754f30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 162 | `0x754f30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x754f34` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 164 | `0x754f38` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 165 | `0x754f38` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 166 | `0x754f3c` | **BRANCH** | `` | `(ram, 0x754f5c, 1)` | Unconditional jump to target address |
| 167 | `0x754f40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 168 | `0x754f40` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x754f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x754f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 171 | `0x754f48` | **CBRANCH** | `` | `(ram, 0x754f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x754f54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 173 | `0x754f54` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x754f54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x754f58` | **CBRANCH** | `` | `(ram, 0x754eac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 176 | `0x754f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x754f5c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x754f5c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x754f5c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x754f5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x754f5c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x754f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x754f60` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(unique, 0x100007d7, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 184 | `0x754f64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x754f64` | **CBRANCH** | `` | `(ram, 0x755098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x754f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x754f68` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x754f68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x754f68` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x754f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x754f6c` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x754f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000398, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x754f70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x754f70` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x754f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x754f74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 197 | `0x754f78` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 198 | `0x754f84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 199 | `0x754f84` | **CBRANCH** | `` | `(ram, 0x754f98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 200 | `0x754f84` | **COPY** | `(unique, 0x100007fb, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 201 | `0x754f88` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 202 | `0x754f90` | **CBRANCH** | `` | `(ram, 0x754f94, 1), (unique, 0x10000273, 1)` | Conditional branch based on boolean condition |
| 203 | `0x754f90` | **FLOAT_LESSEQUAL** | `(unique, 0x10000273, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 204 | `0x754f90` | **COPY** | `(unique, 0x100007ff, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 205 | `0x754f90` | **COPY** | `(unique, 0x10000803, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 206 | `0x754f94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 207 | `0x754f94` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100007ff, 4), (unique, 0x10000803, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x754f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 209 | `0x754f98` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100007fb, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x754f98` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x754f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x754f98` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x754f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x754f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 215 | `0x754fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8)` | Load value from memory address |
| 216 | `0x754fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x754fa0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x754fa4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 219 | `0x754fa8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 220 | `0x754fb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 221 | `0x754fb0` | **CBRANCH** | `` | `(ram, 0x754fc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x754fb4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 223 | `0x754fbc` | **CBRANCH** | `` | `(ram, 0x754fc0, 1), (unique, 0x10000274, 1)` | Conditional branch based on boolean condition |
| 224 | `0x754fbc` | **FLOAT_LESSEQUAL** | `(unique, 0x10000274, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 225 | `0x754fbc` | **COPY** | `(unique, 0x10000807, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 226 | `0x754fbc` | **COPY** | `(unique, 0x1000080b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 227 | `0x754fc0` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 228 | `0x754fc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000807, 4), (unique, 0x1000080b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x754fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 230 | `0x754fc4` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x754fc4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x754fc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x754fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x754fc4` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x754fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x754fc8` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x754fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x754fcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 239 | `0x754fcc` | **CBRANCH** | `` | `(ram, 0x755038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x754fd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x754fd0` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x754fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x754fd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x754fd4` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x754fd4` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x754fd4` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x754fd4` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x754fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000787, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x754fd8` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x754fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000418, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x754fdc` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x754fdc` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x754fdc` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x754fdc` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x754fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000797, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x754fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 257 | `0x754fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x754fe8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x754fe8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007eb, 8), (unique, 0x100007f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x754fe8` | **COPY** | `(unique, 0x100007eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 261 | `0x754fe8` | **COPY** | `(unique, 0x100007f3, 8)` | `(unique, 0x1000081b, 8)` | Direct copy/assignment of a value |
| 262 | `0x754fe8` | **CAST** | `(unique, 0x1000081b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 263 | `0x754fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x754ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 265 | `0x754ff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x754ff4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007db, 8), (unique, 0x100007e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x754ff4` | **COPY** | `(unique, 0x100007db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 268 | `0x754ff4` | **COPY** | `(unique, 0x100007e3, 8)` | `(unique, 0x10000823, 8)` | Direct copy/assignment of a value |
| 269 | `0x754ff4` | **CAST** | `(unique, 0x10000823, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 270 | `0x754ff8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082b, 8)` | Load value from memory address |
| 271 | `0x754ff8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x754ff8` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x754ff8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000662, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x754ff8` | **CAST** | `(unique, 0x1000082b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 275 | `0x754ffc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000833, 8)` | Load value from memory address |
| 276 | `0x754ffc` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x754ffc` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x754ffc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000672, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x754ffc` | **CAST** | `(unique, 0x10000833, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 280 | `0x755000` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8)` | Load value from memory address |
| 281 | `0x755000` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x755000` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x755000` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x755004` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000757, 8)` | Load value from memory address |
| 285 | `0x755004` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x755004` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x755004` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x1000068a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x755008` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 289 | `0x755008` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 290 | `0x755008` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x755008` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100007c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x755008` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x755008` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100007cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x755008` | **INT_RIGHT** | `(unique, 0x100007c7, 8)` | `(unique, 0x1000083b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x755008` | **INT_RIGHT** | `(unique, 0x100007cf, 8)` | `(unique, 0x10000843, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 296 | `0x755008` | **CAST** | `(unique, 0x1000083b, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 297 | `0x755008` | **CAST** | `(unique, 0x10000843, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 298 | `0x75500c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 299 | `0x75500c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 300 | `0x755010` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 301 | `0x755014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 302 | `0x755014` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 303 | `0x75501c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 304 | `0x755028` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point less-than-or-equal |
| 305 | `0x755028` | **CBRANCH** | `` | `(ram, 0x755038, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x75502c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 307 | `0x75502c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x755034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 309 | `0x755034` | **CBRANCH** | `` | `(ram, 0x755080, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x755040` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 311 | `0x755040` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x755040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x755044` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 314 | `0x755044` | **CBRANCH** | `` | `(ram, 0x755080, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 315 | `0x755048` | **CBRANCH** | `` | `(ram, 0x755080, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 316 | `0x75504c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 317 | `0x75504c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x75504c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x75504c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x75504c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000480, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x755050` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x755050` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x755050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000490, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x755054` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 325 | `0x755058` | **CBRANCH** | `` | `(ram, 0x755158, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 326 | `0x75505c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8)` | Load value from memory address |
| 327 | `0x75505c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x75505c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x755060` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 330 | `0x755064` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 331 | `0x75506c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 332 | `0x75506c` | **CBRANCH** | `` | `(ram, 0x75515c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x755070` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 334 | `0x755074` | **CBRANCH** | `` | `(ram, 0x7552b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 335 | `0x755078` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 336 | `0x75507c` | **BRANCH** | `` | `(ram, 0x7552b4, 1)` | Unconditional jump to target address |
| 337 | `0x755080` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x755080` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x755088` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 340 | `0x755088` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x755088` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x75508c` | **CBRANCH** | `` | `(ram, 0x755144, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 343 | `0x755090` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| 344 | `0x755094` | **BRANCH** | `` | `(ram, 0x755298, 1)` | Unconditional jump to target address |
| 345 | `0x755098` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 346 | `0x755098` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x755098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x75509c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 349 | `0x7550a0` | **CBRANCH** | `` | `(ram, 0x7550b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x7550ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 351 | `0x7550ac` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7550ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7550b0` | **CBRANCH** | `` | `(ram, 0x754f68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 354 | `0x7550b4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7550b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7550c0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 357 | `0x7550c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 358 | `0x7550c8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7550c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7550cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 361 | `0x7550d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 362 | `0x7550d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 363 | `0x7550d4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 364 | `0x7550dc` | **CALLOTHER** | `(unique, 0x1000084b, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 365 | `0x7550dc` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| 366 | `0x7550e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 367 | `0x7550e4` | **CBRANCH** | `` | `(ram, 0x755198, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 368 | `0x7550e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x7550e8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7550e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7550ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 372 | `0x7550ec` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7550ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7550ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7550ec` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7550f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x7550f0` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7550f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7550f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 380 | `0x7550f4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7550f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7550f4` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7550f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7550fc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 385 | `0x7550fc` | **CBRANCH** | `` | `(ram, 0x7551f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 386 | `0x755100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x755100` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x755100` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x755100` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x755100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f0, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x755104` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 392 | `0x755104` | **CBRANCH** | `` | `(ram, 0x7551f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 393 | `0x755108` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 394 | `0x755108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x755110` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xa, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 396 | `0x755110` | **CBRANCH** | `` | `(ram, 0x7551f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 397 | `0x755128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x755128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x75512c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 400 | `0x755130` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 401 | `0x755134` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 402 | `0x755138` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 403 | `0x75513c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 404 | `0x75513c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x75513c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x75513c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x755140` | **BRANCH** | `` | `(ram, 0x7551fc, 1)` | Unconditional jump to target address |
| 408 | `0x755148` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 409 | `0x75514c` | **CBRANCH** | `` | `(ram, 0x755288, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 410 | `0x755150` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 411 | `0x755154` | **BRANCH** | `` | `(ram, 0x755298, 1)` | Unconditional jump to target address |
| 412 | `0x755158` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000520, 8)` | Load value from memory address |
| 413 | `0x755158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x755158` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x75515c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x75515c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 417 | `0x755160` | **CBRANCH** | `` | `(ram, 0x755170, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 418 | `0x755164` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 419 | `0x755164` | **CBRANCH** | `` | `(ram, 0x7552a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x755168` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 421 | `0x75516c` | **BRANCH** | `` | `(ram, 0x7552b4, 1)` | Unconditional jump to target address |
| 422 | `0x755170` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 423 | `0x755170` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 424 | `0x755194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 425 | `0x755194` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 426 | `0x755194` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 427 | `0x755194` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 428 | `0x755194` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 429 | `0x755194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 430 | `0x75519c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 431 | `0x75519c` | **CBRANCH** | `` | `(ram, 0x7551f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 432 | `0x7551a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x7551a0` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7551a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000528, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7551a4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 436 | `0x7551a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x7551a8` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7551a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000538, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7551ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 440 | `0x7551b0` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 441 | `0x7551b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 442 | `0x7551b8` | **CBRANCH** | `` | `(ram, 0x7551cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7551bc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 444 | `0x7551c4` | **CBRANCH** | `` | `(ram, 0x7551c8, 1), (unique, 0x10000275, 1)` | Conditional branch based on boolean condition |
| 445 | `0x7551c4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000275, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 446 | `0x7551c4` | **COPY** | `(unique, 0x1000080f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 447 | `0x7551c4` | **COPY** | `(unique, 0x10000813, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 448 | `0x7551c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 449 | `0x7551c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000080f, 4), (unique, 0x10000813, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7551cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 451 | `0x7551cc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7551cc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7551cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7551cc` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7551cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000548, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7551d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x7551d0` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7551d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000558, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7551d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 4)` | Store value to memory address |
| 460 | `0x7551d4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7551d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7551d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7551d4` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7551e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 465 | `0x7551e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 466 | `0x7551e8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7551e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7551ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 469 | `0x7551ec` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7551ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7551ec` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7551ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000578, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7551f0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7551f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7551f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 476 | `0x7551f4` | **CBRANCH** | `` | `(ram, 0x755100, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 477 | `0x7551f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 478 | `0x7551f8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7551f8` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7551f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7551f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7551f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7551fc` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7551fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x755204` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 486 | `0x755204` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x755204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x755208` | **CBRANCH** | `` | `(ram, 0x75525c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 489 | `0x75520c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x75520c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x755214` | **CALL** | `` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 492 | `0x755214` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x755214` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x75522c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 495 | `0x75522c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 496 | `0x75522c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x75522c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 498 | `0x75522c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 499 | `0x755230` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f00, 8), (unique, 0x1000084f, 8)` | Direct function call |
| 500 | `0x755230` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x755230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x755230` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 503 | `0x755234` | **CBRANCH** | `` | `(ram, 0x755298, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 504 | `0x755240` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3267b0, 8), (register, 0x4000, 8), (unique, 0x10000857, 8)` | Direct function call |
| 505 | `0x755240` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x755240` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x755240` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 508 | `0x755244` | **CBRANCH** | `` | `(ram, 0x755298, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 509 | `0x755248` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 510 | `0x755248` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x755248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000590, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x755250` | **CALL** | `` | `(ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x0, 2)` | Direct function call |
| 513 | `0x755250` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x755250` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x755254` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| 516 | `0x755258` | **BRANCH** | `` | `(ram, 0x755298, 1)` | Unconditional jump to target address |
| 517 | `0x755260` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bdd0, 8), (register, 0x4000, 8)` | Direct function call |
| 518 | `0x755260` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x755260` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x755268` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 521 | `0x755268` | **CBRANCH** | `` | `(ram, 0x75520c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 522 | `0x75526c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 523 | `0x75526c` | **CBRANCH** | `` | `(ram, 0x75520c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 524 | `0x755270` | **CBRANCH** | `` | `(ram, 0x75520c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 525 | `0x755274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 526 | `0x755274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x75527c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7cf, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 528 | `0x75527c` | **CBRANCH** | `` | `(ram, 0x75520c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 529 | `0x75528c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5b0, 8), (register, 0x4000, 8)` | Direct function call |
| 530 | `0x75528c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x75528c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x755290` | **CBRANCH** | `` | `(ram, 0x75504c, 1), (unique, 0x100005b1, 1)` | Conditional branch based on boolean condition |
| 533 | `0x755290` | **BOOL_NEGATE** | `(unique, 0x100005b1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 534 | `0x755294` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 535 | `0x7552a8` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 536 | `0x7552ac` | **BRANCH** | `` | `(ram, 0x7552b4, 1)` | Unconditional jump to target address |
| 537 | `0x7552b0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 538 | `0x7552bc` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7552bc` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7552bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x7552e0` | **CALL** | `` | `(ram, 0x325890, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 542 | `0x7552e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 543 | `0x7552e0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7552e0` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 545 | `0x7552e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7552e0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar21 | (register, 0x5020, 4) | ? | — | 593 | 598 | 5 |
| fVar21 | (register, 0x5120, 4) | ? | — | 1182 | 7989 | 6807 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 506 | 6378 | 5872 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 442 | 6378 | 5936 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 127 | 6377 | 6250 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 6377 | 6382 | 5 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 330 | 6377 | 6047 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 1558 | 6377 | 4819 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 500 | 6378 | 5878 |
| fVar20 | (unique, 0x100007fb, 4) | ? | — | 6389 | 7975 | 1586 |
| fVar20 | (unique, 0x100007ff, 4) | ? | — | 6549 | 7976 | 1427 |
| fVar20 | (unique, 0x10000803, 4) | ? | — | 6549 | 7977 | 1428 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1410 | 1436 | 26 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1485 | 1537 | 52 |
| fVar20 | (register, 0x5000, 4) | ? | — | 437 | 500 | 63 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1016 | 1374 | 358 |
| fVar20 | (register, 0x5020, 4) | ? | — | 427 | 6549 | 6122 |
| fVar20 | (register, 0x5024, 4) | ? | — | 594 | 599 | 5 |
| fVar20 | (register, 0x5040, 4) | ? | — | 433 | 6389 | 5956 |
| fVar20 | (register, 0x5040, 4) | ? | — | 427 | 6389 | 5962 |
| fVar20 | (register, 0x5180, 4) | ? | — | 153 | 335 | 182 |
| fVar19 | (unique, 0x100007d7, 4) | ? | — | 344 | 7970 | 7626 |
| fVar19 | (unique, 0x10000807, 4) | ? | — | 6581 | 7978 | 1397 |
| fVar19 | (unique, 0x1000080b, 4) | ? | — | 6581 | 7979 | 1398 |
| fVar19 | (unique, 0x1000080f, 4) | ? | — | 6747 | 7980 | 1233 |
| fVar19 | (unique, 0x10000813, 4) | ? | — | 6747 | 7981 | 1234 |
| fVar19 | (register, 0x5000, 4) | ? | — | 603 | 608 | 5 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1380 | 1382 | 2 |
| fVar19 | (register, 0x5000, 4) | ? | — | 670 | 6639 | 5969 |
| fVar19 | (register, 0x5020, 4) | ? | — | 500 | 6581 | 6081 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1353 | 6747 | 5394 |
| fVar19 | (register, 0x5140, 4) | ? | — | 344 | 7980 | 7636 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1464 | 1474 | 10 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1480 | 1493 | 13 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1493 | 1548 | 55 |
| fVar18 | (register, 0x5000, 4) | ? | — | 201 | 211 | 10 |
| fVar18 | (register, 0x5000, 4) | ? | — | 217 | 232 | 15 |
| fVar18 | (register, 0x5020, 4) | ? | — | 830 | 6709 | 5879 |
| fVar18 | (register, 0x5020, 4) | ? | — | 690 | 6622 | 5932 |
| fVar18 | (register, 0x5020, 4) | ? | — | 912 | 6622 | 5710 |
| fVar18 | (register, 0x5100, 4) | ? | — | 366 | 7975 | 7609 |
| fVar18 | (register, 0x5100, 4) | ? | — | 132 | 6385 | 6253 |
| fVar18 | (register, 0x5100, 4) | ? | — | 6385 | 6393 | 8 |
| fVar18 | (register, 0x5100, 4) | ? | — | 336 | 6385 | 6049 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1564 | 6385 | 4821 |
| uVar17 | (register, 0x5060, 8) | ? | — | 577 | 7988 | 7411 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1295 | 6838 | 5543 |
| fVar15 | (register, 0x5000, 4) | ? | — | 222 | 223 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 361 | 427 | 66 |
| fVar15 | (register, 0x5020, 4) | ? | — | 442 | 6837 | 6395 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1290 | 1353 | 63 |
| fVar15 | (register, 0x5040, 4) | ? | — | 174 | 201 | 27 |
| fVar15 | (register, 0x5140, 4) | ? | — | 223 | 7967 | 7744 |
| fVar15 | (register, 0x5160, 4) | ? | — | 1558 | 7982 | 6424 |
| uVar14 | (register, 0x5020, 8) | ? | — | 572 | 7987 | 7415 |
| Dir | (VARIABLE, 0x0, 12) | ? | — | 256 | 1673 | 1417 |
| fVar13 | (register, 0x5000, 4) | ? | — | 232 | 7966 | 7734 |
| fVar13 | (register, 0x5020, 4) | ? | — | 366 | 6836 | 6470 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1359 | 6724 | 5365 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1284 | 6724 | 5440 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1353 | 6724 | 5371 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 514 | 7834 | 7320 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 508 | 7829 | 7321 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 352 | 7817 | 7465 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 435 | 7821 | 7386 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1283 | 7867 | 6584 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 668 | 7861 | 7193 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1495 | 7808 | 6313 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 269 | 7798 | 7529 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 512 | 7833 | 7321 |
| nCommand | (unique, 0x3b200, 1) | ? | — | 7658 | 7665 | 7 |
| nCommand | (unique, 0x3b200, 1) | ? | — | 7665 | 7666 | 1 |
| nCommand | (register, 0x4010, 1) | ? | — | 812 | 7658 | 6846 |
| nCommand | (register, 0x4010, 1) | ? | — | 7658 | 7663 | 5 |
| nCommand | (register, 0x4010, 1) | ? | — | 7658 | 7662 | 4 |
| nCommand | (register, 0x4010, 1) | ? | — | 7658 | 7661 | 3 |
| nCommand | (register, 0x4010, 1) | ? | — | 7658 | 7660 | 2 |
| nCommand | (register, 0x4048, 1) | ? | — | 7665 | 7667 | 2 |
| nCommand | (register, 0x40b0, 1) | ? | — | 7658 | 7670 | 12 |
| nCommand | (register, 0x40b0, 1) | ? | — | 7658 | 7669 | 11 |
| nCommand | (register, 0x40b0, 1) | ? | — | 7658 | 7668 | 10 |
| nCommand | (register, 0x40b0, 1) | ? | — | 7658 | 7664 | 6 |
| this_01 | (register, 0x4000, 8) | ? | — | 80 | 1588 | 1508 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 74 | 7790 | 7716 |
| this_00 | (register, 0x4000, 8) | ? | — | 54 | 7858 | 7804 |
| HVar7 | (register, 0x4000, 4) | ? | — | 1571 | 1577 | 6 |
| HVar7 | (register, 0x4000, 4) | ? | — | 966 | 972 | 6 |
| iVar6 | (register, 0x4000, 2) | ? | — | 94 | 119 | 25 |
| iVar5 | (register, 0x4000, 2) | ? | — | 83 | 85 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 138 | 145 | 7 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1588 | 1593 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 256 | 267 | 11 |
| bVar4 | (register, 0x4000, 1) | ? | — | 983 | 988 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 659 | 666 | 7 |
| bVar4 | (register, 0x4000, 1) | ? | — | 921 | 926 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 956 | 7888 | 6932 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1147 | 1152 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1213 | 1237 | 24 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1188 | 1193 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1197 | 1202 | 5 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 76 | 1231 | 1155 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2065 | 7840 | 5775 |
| pCVar2 | (unique, 0x100007db, 8) | ? | — | 2065 | 7971 | 5906 |
| pCVar2 | (unique, 0x100007e3, 8) | ? | — | 2065 | 7972 | 5907 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2068 | 7839 | 5771 |
| pCVar1 | (unique, 0x100007eb, 8) | ? | — | 2068 | 7973 | 5905 |
| pCVar1 | (unique, 0x100007f3, 8) | ? | — | 2068 | 7974 | 5906 |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 80 | 7991 | 7911 |
| this | (register, 0x4000, 8) | ? | — | 7859 | 7878 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| this | CTaskSimplePlayerOnFoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar21 | (register, 0x51e0, 4) | 0x754fc4 | STORE@0x754fc4 |
| fVar21 | (register, 0x51e0, 4) | 0x754f5c | FLOAT_SUB@0x754fa4, MULTIEQUAL@0x754fc4, FLOAT_MULT@0x7550d0, FLOAT_MULT@0x7550d0 |
| fVar20 | (register, 0x5020, 4) | 0x754f94 | FLOAT_ADD@0x754f94 |
| fVar20 | (register, 0x5040, 4) | 0x754f98 | STORE@0x754f98 |
| fVar19 | (register, 0x5020, 4) | 0x754fc0 | FLOAT_ADD@0x754fc0 |
| fVar19 | (register, 0x5040, 4) | 0x7551c8 | FLOAT_ADD@0x7551c8 |
| fVar18 | (register, 0x5020, 4) | 0x75515c | FLOAT_EQUAL@0x75515c, FLOAT_LESSEQUAL@0x755164 |
| fVar18 | (register, 0x5100, 4) | 0x754f5c | FLOAT_SUB@0x754f74, COPY@0x754f84, FLOAT_LESS@0x755148, FLOAT_MULT@0x7550cc, FLOAT_MULT... |
| fVar13 | (register, 0x5040, 4) | 0x7551cc | STORE@0x7551cc |
| nCommand | (unique, 0x3b200, 1) | 0x75522c | MULTIEQUAL@0x7552bc, MULTIEQUAL@0x7552bc |
| nCommand | (register, 0x4010, 1) | 0x7552bc | CALL@0x7552e0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x754ff4 | PTRSUB@0x754ffc, PTRSUB@0x755004 |
| pCVar1 | (unique, 0x3b500, 8) | 0x754fe8 | PTRSUB@0x754ff8, PTRSUB@0x755000 |

### SSA Def-Use Graph

Nodes: 109 | Edges: 346

## Decompiler AST

Nodes: 1167 | Edges: 1166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x754d38 | — |
| block_1 | BlockNode | B1 | 0x755170 | — |
| block_2 | BlockNode | B2 | 0x754d7c | — |
| block_3 | BlockNode | B3 | 0x754ea4 | — |
| block_4 | BlockNode | B4 | 0x754f40 | — |
| block_5 | BlockNode | B5 | 0x754f4c | — |
| block_6 | BlockNode | B6 | 0x754eac | — |
| block_7 | BlockNode | B7 | 0x754ec0 | — |
| block_8 | BlockNode | B8 | 0x754df0 | — |
| block_9 | BlockNode | B9 | 0x754e04 | — |
| block_10 | BlockNode | B10 | 0x754e68 | — |
| block_11 | BlockNode | B11 | 0x754f5c | — |
| block_12 | BlockNode | B12 | 0x755098 | — |
| block_13 | BlockNode | B13 | 0x7550a4 | — |
| block_14 | BlockNode | B14 | 0x754f68 | — |
| block_15 | BlockNode | B15 | 0x754f88 | — |
| block_16 | BlockNode | B16 | 0x754f90 | — |
| block_17 | BlockNode | B17 | 0x754f94 | — |
| block_18 | BlockNode | B18 | 0x754f98 | — |
| block_19 | BlockNode | B19 | 0x754fb4 | — |
| block_20 | BlockNode | B20 | 0x754fbc | — |
| block_21 | BlockNode | B21 | 0x754fc0 | — |
| block_22 | BlockNode | B22 | 0x754fc4 | — |
| block_23 | BlockNode | B23 | 0x754fd0 | — |
| block_24 | BlockNode | B24 | 0x754fe8 | — |
| block_25 | BlockNode | B25 | 0x754fe8 | — |
| block_26 | BlockNode | B26 | 0x754ff4 | — |
| block_27 | BlockNode | B27 | 0x754ff4 | — |
| block_28 | BlockNode | B28 | 0x75502c | — |
| block_29 | BlockNode | B29 | 0x755038 | — |
| block_30 | BlockNode | B30 | 0x755048 | — |
| block_31 | BlockNode | B31 | 0x755080 | — |
| block_32 | BlockNode | B32 | 0x755090 | — |
| block_33 | BlockNode | B33 | 0x755144 | — |
| block_34 | BlockNode | B34 | 0x755150 | — |
| block_35 | BlockNode | B35 | 0x755288 | — |
| block_36 | BlockNode | B36 | 0x755294 | — |
| block_37 | BlockNode | B37 | 0x7550b4 | — |
| block_38 | BlockNode | B38 | 0x755198 | — |
| block_39 | BlockNode | B39 | 0x7551a0 | — |
| block_40 | BlockNode | B40 | 0x7551bc | — |
| block_41 | BlockNode | B41 | 0x7551c4 | — |
| block_42 | BlockNode | B42 | 0x7551c8 | — |
| block_43 | BlockNode | B43 | 0x7551cc | — |
| block_44 | BlockNode | B44 | 0x7551f0 | — |
| block_45 | BlockNode | B45 | 0x7550e8 | — |
| block_46 | BlockNode | B46 | 0x755100 | — |
| block_47 | BlockNode | B47 | 0x755108 | — |
| block_48 | BlockNode | B48 | 0x7551f8 | — |
| block_49 | BlockNode | B49 | 0x755114 | — |
| block_50 | BlockNode | B50 | 0x7551fc | — |
| block_51 | BlockNode | B51 | 0x75525c | — |
| block_52 | BlockNode | B52 | 0x75526c | — |
| block_53 | BlockNode | B53 | 0x755270 | — |
| block_54 | BlockNode | B54 | 0x755274 | — |
| block_55 | BlockNode | B55 | 0x75520c | — |
| block_56 | BlockNode | B56 | 0x75522c | — |
| block_57 | BlockNode | B57 | 0x75522c | — |
| block_58 | BlockNode | B58 | 0x755238 | — |
| block_59 | BlockNode | B59 | 0x755248 | — |
| block_60 | BlockNode | B60 | 0x75504c | — |
| block_61 | BlockNode | B61 | 0x755158 | — |
| block_62 | BlockNode | B62 | 0x75505c | — |
| block_63 | BlockNode | B63 | 0x755070 | — |
| block_64 | BlockNode | B64 | 0x7552b0 | — |
| block_65 | BlockNode | B65 | 0x755078 | — |
| block_66 | BlockNode | B66 | 0x75515c | — |
| block_67 | BlockNode | B67 | 0x755170 | — |
| block_68 | BlockNode | B68 | 0x755164 | — |
| block_69 | BlockNode | B69 | 0x7552a8 | — |
| block_70 | BlockNode | B70 | 0x755168 | — |
| block_71 | BlockNode | B71 | 0x7552bc | — |
| stmt_0 | StmtNode | load | 0x754d64 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x754d64 | 1 |
| expr_3 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x754d64 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (const, 0x538, 8) | — | — |
| stmt_6 | StmtNode | call | 0x754d70 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x754d70 | 4 |
| expr_9 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x754d70 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x754d78 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x754d78 | 7 |
| expr_15 | ExprNode | None (ram, 0x755170, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x754d7c | 8 |
| expr_17 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x754d7c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x754d7c | 10 |
| expr_21 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x754d7c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b8, 8), (const, 0x8dc, 8) | — | — |
| stmt_24 | StmtNode | load | 0x754d88 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000075f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x754d88 | 13 |
| expr_27 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x754d88 | 14 |
| expr_29 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x100002d0, 8), (const, 0x730, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x754d88 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ca, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x754d88 | 16 |
| expr_33 | ExprNode | (unique, 0x1000075f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x754d8c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x754d8c | 18 |
| expr_37 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x4a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x754d8c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | load | 0x754d90 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x754d90 | 21 |
| expr_43 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x754d98 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x754d98 | 23 |
| expr_47 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x754d98 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | call | 0x754da0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x754da0 | 26 |
| expr_53 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x754da0 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x754da4 | 28 |
| expr_57 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x754dac | 29 |
| expr_59 | ExprNode | (register, 0x5140, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x754db0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x754db0 | 31 |
| expr_63 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x754db0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x754db0 | 33 |
| expr_67 | ExprNode | (unique, 0x100007d7, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x754dd0 | 34 |
| expr_69 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x754dd4 | 35 |
| expr_71 | ExprNode | (register, 0x5120, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x754ddc | 36 |
| expr_73 | ExprNode | (register, 0x51e0, 4) (register, 0x5140, 4), (const, 0x3c000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x754de0 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (register, 0x5120, 4), (const, 0x3c000000, 4) | — | — |
| stmt_76 | StmtNode | call | 0x754de4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x31f380, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x754de4 | 39 |
| expr_79 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x8a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x754de4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8a, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x754dec | 41 |
| expr_83 | ExprNode | None (ram, 0x754ea4, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x754df0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x754df4 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x754df4 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x754df8 | 45 |
| expr_91 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x754e00 | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5180, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x754e00 | 47 |
| expr_95 | ExprNode | None (ram, 0x754f5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x754e04 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x51e0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x754e14 | 49 |
| expr_99 | ExprNode | (register, 0x51e0, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x754e18 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_102 | StmtNode | assignment | 0x754e18 | 51 |
| expr_103 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xc9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x754e18 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x754e28 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_108 | StmtNode | call | 0x754e2c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x754e2c | 55 |
| expr_111 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xd9, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x754e2c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd9, 4) | — | — |
| stmt_114 | StmtNode | call | 0x754e34 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x754e34 | 58 |
| expr_117 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xde, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x754e34 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xde, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x754e38 | 60 |
| expr_121 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | call | 0x754e40 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x754e40 | 62 |
| expr_125 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xe8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x754e40 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe8, 4) | — | — |
| stmt_128 | StmtNode | call | 0x754e5c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x754e5c | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x754e5c | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x754e5c | 67 |
| expr_135 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x100, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x754e5c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x100, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x754e5c | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x754e5c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x754e5c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x754e60 | 72 |
| expr_145 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x754e64 | 73 |
| expr_147 | ExprNode | None (ram, 0x754f5c, 1), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | load | 0x754e68 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x754e68 | 75 |
| expr_151 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x754e68 | 76 |
| expr_153 | ExprNode | (unique, 0x100005da, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x754e68 | 77 |
| expr_155 | ExprNode | (unique, 0x100006ff, 8) (unique, 0x100005da, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x754e68 | 78 |
| expr_157 | ExprNode | (unique, 0x10000767, 8) (unique, 0x100006ff, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x754e68 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000767, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | load | 0x754e6c | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x754e6c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x754e6c | 82 |
| expr_165 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x754e6c | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x754e70 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_170 | StmtNode | load | 0x754e70 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x754e70 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x754e70 | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_176 | StmtNode | load | 0x754e74 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x754e74 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x754e78 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x754e7c | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x754e7c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | load | 0x754e80 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x754e80 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x754e84 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x754e88 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5060, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x754e88 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x754e90 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x754e90 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x754e94 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x754e94 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x754e98 | 102 |
| expr_205 | ExprNode | (register, 0x51e0, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x754e9c | 103 |
| expr_207 | ExprNode | (unique, 0x19a400, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x754e9c | 104 |
| expr_209 | ExprNode | (register, 0x5100, 4) (unique, 0x19a400, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x754ea0 | 105 |
| expr_211 | ExprNode | None (ram, 0x754f5c, 1) | — | — |
| stmt_212 | StmtNode | load | 0x754ea4 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x754ea4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000328, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x754ea4 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000328, 8), (const, 0x8e0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x754ea8 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x754ea8 | 110 |
| expr_221 | ExprNode | None (ram, 0x754f40, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x754eac | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x754eac | 112 |
| expr_225 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x754eac | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x754eb0 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x754eb0 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x754eb4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x754ebc | 117 |
| expr_235 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x754ebc | 118 |
| expr_237 | ExprNode | None (ram, 0x754f5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_238 | StmtNode | call | 0x754ec4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000817, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_240 | StmtNode | assignment | 0x754ec4 | 120 |
| expr_241 | ExprNode | (register, 0x5160, 4) (unique, 0x10000817, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x754ec8 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x51e0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x754edc | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_246 | StmtNode | assignment | 0x754edc | 123 |
| expr_247 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x5b8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x754edc | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5b8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x754eec | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_252 | StmtNode | call | 0x754ef0 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x754ef0 | 127 |
| expr_255 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x5c8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x754ef0 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5c8, 4) | — | — |
| stmt_258 | StmtNode | call | 0x754ef8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x754ef8 | 130 |
| expr_261 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x5cd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x754ef8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5cd, 4) | — | — |
| stmt_264 | StmtNode | call | 0x754f04 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x754f04 | 133 |
| expr_267 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x5d5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x754f04 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5d5, 4) | — | — |
| stmt_270 | StmtNode | load | 0x754f08 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x754f08 | 136 |
| expr_273 | ExprNode | (unique, 0x10000338, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x754f08 | 137 |
| expr_275 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x754f08 | 138 |
| expr_277 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x100005f2, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x754f08 | 139 |
| expr_279 | ExprNode | (unique, 0x10000777, 8) (unique, 0x1000070f, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x754f08 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000777, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | load | 0x754f0c | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000348, 8) | — | — |
| stmt_284 | StmtNode | load | 0x754f0c | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x754f0c | 143 |
| expr_287 | ExprNode | (unique, 0x10000348, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x754f0c | 144 |
| expr_289 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | load | 0x754f10 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_292 | StmtNode | load | 0x754f10 | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x754f10 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x754f10 | 148 |
| expr_297 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_298 | StmtNode | load | 0x754f14 | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x754f14 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x754f18 | 151 |
| expr_303 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x754f18 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x754f1c | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x754f20 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x754f24 | 155 |
| expr_311 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x754f24 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x754f28 | 157 |
| expr_315 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x754f28 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x754f2c | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x754f2c | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x754f30 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x754f30 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x754f34 | 163 |
| expr_327 | ExprNode | (register, 0x51e0, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x754f38 | 164 |
| expr_329 | ExprNode | (unique, 0x19a400, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x754f38 | 165 |
| expr_331 | ExprNode | (register, 0x5100, 4) (unique, 0x19a400, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x754f3c | 166 |
| expr_333 | ExprNode | None (ram, 0x754f5c, 1) | — | — |
| stmt_334 | StmtNode | call | 0x754f40 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x754f40 | 168 |
| expr_337 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x623, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x754f40 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x623, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x754f44 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x754f48 | 171 |
| expr_343 | ExprNode | None (ram, 0x754f5c, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | call | 0x754f54 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x754f54 | 173 |
| expr_347 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x634, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x754f54 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x634, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x754f58 | 175 |
| expr_351 | ExprNode | None (ram, 0x754eac, 1), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | load | 0x754f5c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x754f5c | 177 |
| expr_355 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4), (register... | — | — |
| stmt_356 | StmtNode | assignment | 0x754f5c | 178 |
| expr_357 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_358 | StmtNode | assignment | 0x754f5c | 179 |
| expr_359 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_360 | StmtNode | assignment | 0x754f5c | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_362 | StmtNode | assignment | 0x754f5c | 181 |
| expr_363 | ExprNode | (unique, 0x10000378, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x754f5c | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000378, 8), (const, 0x8e0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x754f60 | 183 |
| expr_367 | ExprNode | (register, 0x5140, 4) (unique, 0x100007d7, 4), (const, 0x3d8f5c29, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x754f64 | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x754f64 | 185 |
| expr_371 | ExprNode | None (ram, 0x755098, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | load | 0x754f68 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x754f68 | 187 |
| expr_375 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x754f68 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x754f68 | 189 |
| expr_379 | ExprNode | (unique, 0x10000388, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x754f68 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x540, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x754f6c | 191 |
| expr_383 | ExprNode | (unique, 0x10000398, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x754f6c | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000398, 8), (const, 0x540, 8) | — | — |
| stmt_386 | StmtNode | load | 0x754f70 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x754f70 | 194 |
| expr_389 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x754f70 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a8, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x754f74 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x754f78 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x754f84 | 198 |
| expr_397 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x754f84 | 199 |
| expr_399 | ExprNode | None (ram, 0x754f98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x754f84 | 200 |
| expr_401 | ExprNode | (unique, 0x100007fb, 4) (register, 0x5100, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x754f88 | 201 |
| expr_403 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x754f90 | 202 |
| expr_405 | ExprNode | None (ram, 0x754f94, 1), (unique, 0x10000273, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x754f90 | 203 |
| expr_407 | ExprNode | (unique, 0x10000273, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x754f90 | 204 |
| expr_409 | ExprNode | (unique, 0x100007ff, 4) (register, 0x5140, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x754f90 | 205 |
| expr_411 | ExprNode | (unique, 0x10000803, 4) (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x754f94 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x754f94 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (unique, 0x100007ff, 4), (unique, 0x10000803, 4) | — | — |
| stmt_416 | StmtNode | store | 0x754f98 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x754f98 | 209 |
| expr_419 | ExprNode | (register, 0x5040, 4) (unique, 0x100007fb, 4), (register, 0x5040, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x754f98 | 210 |
| expr_421 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x1b1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x754f98 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x754f98 | 212 |
| expr_425 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x754f98 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x754d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x754d64 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x754d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (const, 0x538, 8) | inferred |
| 3 | 0x754d70 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4040, 8) | inferred |
| 4 | 0x754d70 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x36, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x36, 4) | inferred |
| 5 | 0x754d70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36, 4) | inferred |
| 6 | 0x754d78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x754d78 | if ((unique, 0x31600, 1)) goto (ram, 0x755170, 1) |  | (ram, 0x755170, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x754d7c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x754d7c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 10 | 0x754d7c | (unique, 0x100002b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x754d7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b8, 8), (const, 0x8dc, 8) | inferred |
| 12 | 0x754d88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000075f, 8) | exact |
| 13 | 0x754d88 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x754d88 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x730, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100002d0, 8), (const, 0x730, 8) | inferred |
| 15 | 0x754d88 | (unique, 0xc000, 8) = ptradd((unique, 0x100005ca, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ca, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 16 | 0x754d88 | (unique, 0x1000075f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x754d8c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 18 | 0x754d8c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x4a, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x4a, 4) | inferred |
| 19 | 0x754d8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a, 4) | inferred |
| 20 | 0x754d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 21 | 0x754d90 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x754d98 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x754d98 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x50, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x50, 4) | inferred |
| 24 | 0x754d98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 25 | 0x754da0 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x754da0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x53, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x53, 4) | inferred |
| 27 | 0x754da0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x53, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x53, 4) | inferred |
| 28 | 0x754da4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 29 | 0x754dac | (register, 0x5140, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5140, 4) | (unique, 0x7cb00, 4) | inferred |
| 30 | 0x754db0 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x754db0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x5e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x754db0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x754db0 | (unique, 0x100007d7, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100007d7, 4) | (ram, 0xcdc580, 4) | inferred |
| 34 | 0x754dd0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 35 | 0x754dd4 | (register, 0x5120, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5120, 4) | (unique, 0x7cb00, 4) | inferred |
| 36 | 0x754ddc | (register, 0x51e0, 4) = float_mult((register, 0x5140, 4), (const, 0x3c000000, 4)) | (register, 0x51e0, 4) | (register, 0x5140, 4), (const, 0x3c000000, 4) | inferred |
| 37 | 0x754de0 | (register, 0x5100, 4) = float_mult((register, 0x5120, 4), (const, 0x3c000000, 4)) | (register, 0x5100, 4) | (register, 0x5120, 4), (const, 0x3c000000, 4) | inferred |
| 38 | 0x754de4 | (register, 0x4000, 1) = (ram, 0x31f380, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31f380, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x754de4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x8a, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x8a, 4) | inferred |
| 40 | 0x754de4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8a, 4) | inferred |
| 41 | 0x754dec | if ((register, 0x4000, 1)) goto (ram, 0x754ea4, 1) |  | (ram, 0x754ea4, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x754df0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 43 | 0x754df4 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 44 | 0x754df4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x754df8 | (register, 0x5180, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x754e00 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5180, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5180, 4) | inferred |
| 47 | 0x754e00 | if ((unique, 0x2b00, 1)) goto (ram, 0x754f5c, 1) |  | (ram, 0x754f5c, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x754e04 | (register, 0x5040, 4) = float_neg((register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4) | inferred |
| 49 | 0x754e14 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x754e18 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 51 | 0x754e18 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xc9, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xc9, 4) | inferred |
| 52 | 0x754e18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc9, 4) | inferred |
| 53 | 0x754e28 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 54 | 0x754e2c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 55 | 0x754e2c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xd9, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xd9, 4) | inferred |
| 56 | 0x754e2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd9, 4) | inferred |
| 57 | 0x754e34 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 58 | 0x754e34 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xde, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xde, 4) | inferred |
| 59 | 0x754e34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xde, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xde, 4) | inferred |
| 60 | 0x754e38 | (register, 0x5140, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x754e40 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 62 | 0x754e40 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xe8, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xe8, 4) | inferred |
| 63 | 0x754e40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe8, 4) | inferred |
| 64 | 0x754e5c | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 65 | 0x754e5c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 66 | 0x754e5c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x754e5c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x100, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x100, 4) | inferred |
| 68 | 0x754e5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x100, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x100, 4) | inferred |
| 69 | 0x754e5c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x754e5c | (register, 0x5020, 4) = copy((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x754e5c | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 72 | 0x754e60 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x754e64 | if ((register, 0x4000, 1)) goto (ram, 0x754f5c, 1) |  | (ram, 0x754f5c, 1), (register, 0x4000, 1) | inferred |
| 74 | 0x754e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x754e68 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x754e68 | (unique, 0x100005da, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x754e68 | (unique, 0x100006ff, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (unique, 0x100005da, 8), (const, 0x0, 8) | inferred |
| 78 | 0x754e68 | (unique, 0x10000767, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x100006ff, 8), (const, 0x0, 8) | inferred |
| 79 | 0x754e68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000767, 8), (const, 0x18, 8) | inferred |
| 80 | 0x754e6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 81 | 0x754e6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x754e6c | (unique, 0x100002f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x754e6c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 84 | 0x754e70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 85 | 0x754e70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x754e70 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 87 | 0x754e70 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 88 | 0x754e74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x754e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 90 | 0x754e78 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x754e7c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 92 | 0x754e7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x754e80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x754e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 95 | 0x754e84 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x754e88 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5060, 4) | inferred |
| 97 | 0x754e88 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x754e90 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 99 | 0x754e90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x754e94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 101 | 0x754e94 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x754e98 | (register, 0x51e0, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x754e9c | (unique, 0x19a400, 4) = float_mult((register, 0x5180, 4), (register, 0x5020, 4)) | (unique, 0x19a400, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x754e9c | (register, 0x5100, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5100, 4) | (unique, 0x19a400, 4) | inferred |
| 105 | 0x754ea0 | branch((ram, 0x754f5c, 1)) |  | (ram, 0x754f5c, 1) | inferred |
| 106 | 0x754ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x754ea4 | (unique, 0x10000328, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x754ea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000328, 8), (const, 0x8e0, 8) | inferred |
| 109 | 0x754ea8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x754ea8 | if ((unique, 0x31600, 1)) goto (ram, 0x754f40, 1) |  | (ram, 0x754f40, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x754eac | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 112 | 0x754eac | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 113 | 0x754eac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 114 | 0x754eb0 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 115 | 0x754eb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x754eb4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 117 | 0x754ebc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x754ebc | if ((unique, 0x2b00, 1)) goto (ram, 0x754f5c, 1) |  | (ram, 0x754f5c, 1), (unique, 0x2b00, 1) | inferred |
| 119 | 0x754ec4 | (unique, 0x10000817, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000817, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 120 | 0x754ec4 | (register, 0x5160, 4) = cast((unique, 0x10000817, 4)) | (register, 0x5160, 4) | (unique, 0x10000817, 4) | inferred |
| 121 | 0x754ec8 | (register, 0x5040, 4) = float_neg((register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4) | inferred |
| 122 | 0x754edc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 123 | 0x754edc | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x5b8, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x5b8, 4) | inferred |
| 124 | 0x754edc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b8, 4) | inferred |
| 125 | 0x754eec | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 126 | 0x754ef0 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 127 | 0x754ef0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x5c8, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x5c8, 4) | inferred |
| 128 | 0x754ef0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c8, 4) | inferred |
| 129 | 0x754ef8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 130 | 0x754ef8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x5cd, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x5cd, 4) | inferred |
| 131 | 0x754ef8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5cd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5cd, 4) | inferred |
| 132 | 0x754f04 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 133 | 0x754f04 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x5d5, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x5d5, 4) | inferred |
| 134 | 0x754f04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5d5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5d5, 4) | inferred |
| 135 | 0x754f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x754f08 | (unique, 0x10000338, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x754f08 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 138 | 0x754f08 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0x100005f2, 8), (const, 0x0, 8) | inferred |
| 139 | 0x754f08 | (unique, 0x10000777, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 140 | 0x754f08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000777, 8), (const, 0x18, 8) | inferred |
| 141 | 0x754f0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000348, 8) | exact |
| 142 | 0x754f0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 143 | 0x754f0c | (unique, 0x10000348, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x754f0c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 145 | 0x754f10 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 146 | 0x754f10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 147 | 0x754f10 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 148 | 0x754f10 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 149 | 0x754f14 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x754f14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 151 | 0x754f18 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x754f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 153 | 0x754f1c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x754f20 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x754f24 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 156 | 0x754f24 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 157 | 0x754f28 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 158 | 0x754f28 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 159 | 0x754f2c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 160 | 0x754f2c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x754f30 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 162 | 0x754f30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x754f34 | (register, 0x51e0, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x754f38 | (unique, 0x19a400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x754f38 | (register, 0x5100, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5100, 4) | (unique, 0x19a400, 4) | inferred |
| 166 | 0x754f3c | branch((ram, 0x754f5c, 1)) |  | (ram, 0x754f5c, 1) | inferred |
| 167 | 0x754f40 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 168 | 0x754f40 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x623, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x623, 4) | inferred |
| 169 | 0x754f40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x623, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x623, 4) | inferred |
| 170 | 0x754f44 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 171 | 0x754f48 | if ((register, 0x108, 1)) goto (ram, 0x754f5c, 1) |  | (ram, 0x754f5c, 1), (register, 0x108, 1) | inferred |
| 172 | 0x754f54 | (register, 0x4000, 1) = (ram, 0x3199e0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 173 | 0x754f54 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x634, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x634, 4) | inferred |
| 174 | 0x754f54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x634, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x634, 4) | inferred |
| 175 | 0x754f58 | if ((register, 0x4000, 1)) goto (ram, 0x754eac, 1) |  | (ram, 0x754eac, 1), (register, 0x4000, 1) | inferred |
| 176 | 0x754f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x754f5c | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 178 | 0x754f5c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 179 | 0x754f5c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 180 | 0x754f5c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 181 | 0x754f5c | (unique, 0x10000378, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 182 | 0x754f5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8), (const, 0x8e0, 8) | inferred |
| 183 | 0x754f60 | (register, 0x5140, 4) = float_mult((unique, 0x100007d7, 4), (const, 0x3d8f5c29, 4)) | (register, 0x5140, 4) | (unique, 0x100007d7, 4), (const, 0x3d8f5c29, 4) | inferred |
| 184 | 0x754f64 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x754f64 | if ((unique, 0x31600, 1)) goto (ram, 0x755098, 1) |  | (ram, 0x755098, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x754f68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x754f68 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 188 | 0x754f68 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 189 | 0x754f68 | (unique, 0x10000388, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 190 | 0x754f68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x540, 8) | inferred |
| 191 | 0x754f6c | (unique, 0x10000398, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 192 | 0x754f6c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x540, 8)) | (unique, 0x23700, 8) | (unique, 0x10000398, 8), (const, 0x540, 8) | inferred |
| 193 | 0x754f70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x754f70 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 195 | 0x754f70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a8, 8), (const, 0x4, 8) | inferred |
| 196 | 0x754f74 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x754f78 | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 198 | 0x754f84 | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 199 | 0x754f84 | if ((unique, 0x2b00, 1)) goto (ram, 0x754f98, 1) |  | (ram, 0x754f98, 1), (unique, 0x2b00, 1) | inferred |
| 200 | 0x754f84 | (unique, 0x100007fb, 4) = copy((register, 0x5100, 4)) | (unique, 0x100007fb, 4) | (register, 0x5100, 4) | inferred |
| 201 | 0x754f88 | (register, 0x5040, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 202 | 0x754f90 | if ((unique, 0x10000273, 1)) goto (ram, 0x754f94, 1) |  | (ram, 0x754f94, 1), (unique, 0x10000273, 1) | inferred |
| 203 | 0x754f90 | (unique, 0x10000273, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x10000273, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 204 | 0x754f90 | (unique, 0x100007ff, 4) = copy((register, 0x5140, 4)) | (unique, 0x100007ff, 4) | (register, 0x5140, 4) | inferred |
| 205 | 0x754f90 | (unique, 0x10000803, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000803, 4) | (register, 0x5040, 4) | inferred |
| 206 | 0x754f94 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x754f94 | (register, 0x5020, 4) = phi((unique, 0x100007ff, 4), (unique, 0x10000803, 4)) | (register, 0x5020, 4) | (unique, 0x100007ff, 4), (unique, 0x10000803, 4) | inferred |
| 208 | 0x754f98 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 209 | 0x754f98 | (register, 0x5040, 4) = phi((unique, 0x100007fb, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100007fb, 4), (register, 0x5040, 4) | inferred |
| 210 | 0x754f98 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1b1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1b1, 4) | inferred |
| 211 | 0x754f98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b1, 4) | inferred |
| 212 | 0x754f98 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003b8, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 213 | 0x754f98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x4, 8) | inferred |
| 214 | 0x754f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 215 | 0x754fa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003d0, 8) | exact |
| 216 | 0x754fa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 217 | 0x754fa0 | (unique, 0x100003d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x754fa4 | (register, 0x5020, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x754fa8 | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 220 | 0x754fb0 | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 221 | 0x754fb0 | if ((unique, 0x2b00, 1)) goto (ram, 0x754fc4, 1) |  | (ram, 0x754fc4, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x754fb4 | (register, 0x5040, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 223 | 0x754fbc | if ((unique, 0x10000274, 1)) goto (ram, 0x754fc0, 1) |  | (ram, 0x754fc0, 1), (unique, 0x10000274, 1) | inferred |
| 224 | 0x754fbc | (unique, 0x10000274, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x10000274, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 225 | 0x754fbc | (unique, 0x10000807, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000807, 4) | (register, 0x5140, 4) | inferred |
| 226 | 0x754fbc | (unique, 0x1000080b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000080b, 4) | (register, 0x5040, 4) | inferred |
| 227 | 0x754fc0 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x754fc0 | (register, 0x5020, 4) = phi((unique, 0x10000807, 4), (unique, 0x1000080b, 4)) | (register, 0x5020, 4) | (unique, 0x10000807, 4), (unique, 0x1000080b, 4) | inferred |
| 229 | 0x754fc4 | *((unique, 0x100003e0, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e0, 8), (register, 0x51e0, 4) | exact |
| 230 | 0x754fc4 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 231 | 0x754fc4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1fa, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1fa, 4) | inferred |
| 232 | 0x754fc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fa, 4) | inferred |
| 233 | 0x754fc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 234 | 0x754fc4 | (unique, 0x100003e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x754fc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x754fc8 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 237 | 0x754fc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x8e0, 8) | inferred |
| 238 | 0x754fcc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 239 | 0x754fcc | if ((unique, 0x31600, 1)) goto (ram, 0x755038, 1) |  | (ram, 0x755038, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x754fd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x754fd0 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 242 | 0x754fd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f8, 8), (const, 0x18, 8) | inferred |
| 243 | 0x754fd4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x754fd4 | (unique, 0x10000408, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 245 | 0x754fd4 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 246 | 0x754fd4 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 247 | 0x754fd4 | (unique, 0x10000787, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x10000787, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 248 | 0x754fd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000787, 8), (const, 0x18, 8) | inferred |
| 249 | 0x754fd8 | (unique, 0x10000418, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 250 | 0x754fd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000418, 8), (const, 0x8, 8) | inferred |
| 251 | 0x754fdc | (unique, 0x10000428, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 252 | 0x754fdc | (unique, 0x10000652, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 253 | 0x754fdc | (unique, 0x1000072f, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x10000652, 8), (const, 0x0, 8) | inferred |
| 254 | 0x754fdc | (unique, 0x10000797, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 255 | 0x754fdc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000797, 8), (const, 0x8, 8) | inferred |
| 256 | 0x754fe0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 257 | 0x754fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 258 | 0x754fe8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 259 | 0x754fe8 | (unique, 0x3b500, 8) = phi((unique, 0x100007eb, 8), (unique, 0x100007f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007eb, 8), (unique, 0x100007f3, 8) | inferred |
| 260 | 0x754fe8 | (unique, 0x100007eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007eb, 8) | (unique, 0x23700, 8) | inferred |
| 261 | 0x754fe8 | (unique, 0x100007f3, 8) = copy((unique, 0x1000081b, 8)) | (unique, 0x100007f3, 8) | (unique, 0x1000081b, 8) | inferred |
| 262 | 0x754fe8 | (unique, 0x1000081b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000081b, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x754fec | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 264 | 0x754ff0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 265 | 0x754ff4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 266 | 0x754ff4 | (unique, 0x3b500, 8) = phi((unique, 0x100007db, 8), (unique, 0x100007e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007db, 8), (unique, 0x100007e3, 8) | inferred |
| 267 | 0x754ff4 | (unique, 0x100007db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007db, 8) | (unique, 0x23700, 8) | inferred |
| 268 | 0x754ff4 | (unique, 0x100007e3, 8) = copy((unique, 0x10000823, 8)) | (unique, 0x100007e3, 8) | (unique, 0x10000823, 8) | inferred |
| 269 | 0x754ff4 | (unique, 0x10000823, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000823, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x754ff8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000082b, 8) | exact |
| 271 | 0x754ff8 | (unique, 0x10000448, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 272 | 0x754ff8 | (unique, 0x10000662, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 273 | 0x754ff8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000662, 8), (const, 0x4, 8) | inferred |
| 274 | 0x754ff8 | (unique, 0x1000082b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000082b, 8) | (unique, 0xcb00, 8) | inferred |
| 275 | 0x754ffc | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000833, 8) | exact |
| 276 | 0x754ffc | (unique, 0x10000458, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 277 | 0x754ffc | (unique, 0x10000672, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 278 | 0x754ffc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000672, 8), (const, 0x4, 8) | inferred |
| 279 | 0x754ffc | (unique, 0x10000833, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000833, 8) | (unique, 0xcb00, 8) | inferred |
| 280 | 0x755000 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000074f, 8) | exact |
| 281 | 0x755000 | (unique, 0x10000468, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 282 | 0x755000 | (unique, 0x10000682, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 283 | 0x755000 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 284 | 0x755004 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000757, 8) | exact |
| 285 | 0x755004 | (unique, 0x10000470, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 286 | 0x755004 | (unique, 0x1000068a, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 287 | 0x755004 | (unique, 0x10000757, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x0, 8)) | (unique, 0x10000757, 8) | (unique, 0x1000068a, 8), (const, 0x0, 8) | inferred |
| 288 | 0x755008 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 289 | 0x755008 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 290 | 0x755008 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 291 | 0x755008 | (register, 0x5024, 4) = subpiece((unique, 0x100007c7, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100007c7, 8), (const, 0x0, 4) | inferred |
| 292 | 0x755008 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 293 | 0x755008 | (register, 0x5064, 4) = subpiece((unique, 0x100007cf, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100007cf, 8), (const, 0x0, 4) | inferred |
| 294 | 0x755008 | (unique, 0x100007c7, 8) = int_right((unique, 0x1000083b, 8), (const, 0x20, 4)) | (unique, 0x100007c7, 8) | (unique, 0x1000083b, 8), (const, 0x20, 4) | inferred |
| 295 | 0x755008 | (unique, 0x100007cf, 8) = int_right((unique, 0x10000843, 8), (const, 0x20, 4)) | (unique, 0x100007cf, 8) | (unique, 0x10000843, 8), (const, 0x20, 4) | inferred |
| 296 | 0x755008 | (unique, 0x1000083b, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000083b, 8) | (register, 0x5020, 8) | inferred |
| 297 | 0x755008 | (unique, 0x10000843, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000843, 8) | (register, 0x5060, 8) | inferred |
| 298 | 0x75500c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 299 | 0x75500c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 300 | 0x755010 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 301 | 0x755014 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x755014 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 303 | 0x75501c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 304 | 0x755028 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41800000, 4) | inferred |
| 305 | 0x755028 | if ((unique, 0x2b00, 1)) goto (ram, 0x755038, 1) |  | (ram, 0x755038, 1), (unique, 0x2b00, 1) | inferred |
| 306 | 0x75502c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 307 | 0x75502c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 308 | 0x755034 | (unique, 0x2400, 1) = int_sless((const, 0xa, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0xa, 1), (unique, 0x4ab00, 1) | inferred |
| 309 | 0x755034 | if ((unique, 0x2400, 1)) goto (ram, 0x755080, 1) |  | (ram, 0x755080, 1), (unique, 0x2400, 1) | inferred |
| 310 | 0x755040 | (register, 0x4000, 1) = (ram, 0x321010, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 311 | 0x755040 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x293, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x293, 4) | inferred |
| 312 | 0x755040 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x293, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x293, 4) | inferred |
| 313 | 0x755044 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 314 | 0x755044 | if ((unique, 0x31300, 1)) goto (ram, 0x755080, 1) |  | (ram, 0x755080, 1), (unique, 0x31300, 1) | inferred |
| 315 | 0x755048 | if ((register, 0x4000, 1)) goto (ram, 0x755080, 1) |  | (ram, 0x755080, 1), (register, 0x4000, 1) | inferred |
| 316 | 0x75504c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 317 | 0x75504c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 318 | 0x75504c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 319 | 0x75504c | (unique, 0x10000480, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 320 | 0x75504c | (register, 0x40b0, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x540, 8)) | (register, 0x40b0, 8) | (unique, 0x10000480, 8), (const, 0x540, 8) | inferred |
| 321 | 0x755050 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x755050 | (unique, 0x10000490, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000490, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 323 | 0x755050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000490, 8), (const, 0x4, 8) | inferred |
| 324 | 0x755054 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 325 | 0x755058 | if ((register, 0x101, 1)) goto (ram, 0x755158, 1) |  | (ram, 0x755158, 1), (register, 0x101, 1) | inferred |
| 326 | 0x75505c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004a8, 8) | exact |
| 327 | 0x75505c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 328 | 0x75505c | (unique, 0x100004a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x755060 | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 330 | 0x755064 | (register, 0x5060, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 331 | 0x75506c | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 332 | 0x75506c | if ((unique, 0x2b00, 1)) goto (ram, 0x75515c, 1) |  | (ram, 0x75515c, 1), (unique, 0x2b00, 1) | inferred |
| 333 | 0x755070 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x755074 | if ((register, 0x100, 1)) goto (ram, 0x7552b0, 1) |  | (ram, 0x7552b0, 1), (register, 0x100, 1) | inferred |
| 335 | 0x755078 | (register, 0x4010, 1) = copy((const, 0x3, 1)) | (register, 0x4010, 1) | (const, 0x3, 1) | inferred |
| 336 | 0x75507c | branch((ram, 0x7552b4, 1)) |  | (ram, 0x7552b4, 1) | inferred |
| 337 | 0x755080 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 338 | 0x755080 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 339 | 0x755088 | (register, 0x4000, 1) = (ram, 0x321010, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 340 | 0x755088 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x399, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x399, 4) | inferred |
| 341 | 0x755088 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x399, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x399, 4) | inferred |
| 342 | 0x75508c | if ((register, 0x4000, 1)) goto (ram, 0x755144, 1) |  | (ram, 0x755144, 1), (register, 0x4000, 1) | inferred |
| 343 | 0x755090 | (register, 0x40b0, 1) = copy((const, 0x11, 1)) | (register, 0x40b0, 1) | (const, 0x11, 1) | inferred |
| 344 | 0x755094 | branch((ram, 0x755298, 1)) |  | (ram, 0x755298, 1) | inferred |
| 345 | 0x755098 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 346 | 0x755098 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x3c6, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x3c6, 4) | inferred |
| 347 | 0x755098 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c6, 4) | inferred |
| 348 | 0x75509c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 349 | 0x7550a0 | if ((register, 0x108, 1)) goto (ram, 0x7550b4, 1) |  | (ram, 0x7550b4, 1), (register, 0x108, 1) | inferred |
| 350 | 0x7550ac | (register, 0x4000, 1) = (ram, 0x3199e0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 351 | 0x7550ac | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x3d7, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x3d7, 4) | inferred |
| 352 | 0x7550ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d7, 4) | inferred |
| 353 | 0x7550b0 | if ((register, 0x4000, 1)) goto (ram, 0x754f68, 1) |  | (ram, 0x754f68, 1), (register, 0x4000, 1) | inferred |
| 354 | 0x7550b4 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 355 | 0x7550b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 356 | 0x7550c0 | (register, 0x5040, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 357 | 0x7550c8 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 358 | 0x7550c8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x3f8, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x3f8, 4) | inferred |
| 359 | 0x7550c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f8, 4) | inferred |
| 360 | 0x7550cc | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 361 | 0x7550d0 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 362 | 0x7550d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 363 | 0x7550d4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 364 | 0x7550dc | (unique, 0x1000084b, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x1000084b, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 365 | 0x7550dc | (register, 0x5120, 4) = cast((unique, 0x1000084b, 4)) | (register, 0x5120, 4) | (unique, 0x1000084b, 4) | inferred |
| 366 | 0x7550e0 | (register, 0x101, 1) = float_equal((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 367 | 0x7550e4 | if ((register, 0x101, 1)) goto (ram, 0x755198, 1) |  | (ram, 0x755198, 1), (register, 0x101, 1) | inferred |
| 368 | 0x7550e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x7550e8 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 370 | 0x7550e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b0, 8), (const, 0x540, 8) | inferred |
| 371 | 0x7550ec | *((unique, 0x100004c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 4) | exact |
| 372 | 0x7550ec | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x41e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x41e, 4) | inferred |
| 373 | 0x7550ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41e, 4) | inferred |
| 374 | 0x7550ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 375 | 0x7550ec | (unique, 0x100004c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x7550f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x7550f0 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7550f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d0, 8), (const, 0x540, 8) | inferred |
| 379 | 0x7550f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 380 | 0x7550f4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x423, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x423, 4) | inferred |
| 381 | 0x7550f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x423, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x423, 4) | inferred |
| 382 | 0x7550f4 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100004e0, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 383 | 0x7550f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e0, 8), (const, 0x4, 8) | inferred |
| 384 | 0x7550fc | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 385 | 0x7550fc | if ((unique, 0x2800, 1)) goto (ram, 0x7551f8, 1) |  | (ram, 0x7551f8, 1), (unique, 0x2800, 1) | inferred |
| 386 | 0x755100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x755100 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 388 | 0x755100 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 389 | 0x755100 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 390 | 0x755100 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f0, 8), (const, 0x8e0, 8) | inferred |
| 391 | 0x755104 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 392 | 0x755104 | if ((unique, 0x31400, 1)) goto (ram, 0x7551f8, 1) |  | (ram, 0x7551f8, 1), (unique, 0x31400, 1) | inferred |
| 393 | 0x755108 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 394 | 0x755108 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 395 | 0x755110 | (unique, 0x2800, 1) = int_sless((const, 0xa, 1), (unique, 0x4ab00, 1)) | (unique, 0x2800, 1) | (const, 0xa, 1), (unique, 0x4ab00, 1) | inferred |
| 396 | 0x755110 | if ((unique, 0x2800, 1)) goto (ram, 0x7551f8, 1) |  | (ram, 0x7551f8, 1), (unique, 0x2800, 1) | inferred |
| 397 | 0x755128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x755128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 399 | 0x75512c | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 400 | 0x755130 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 401 | 0x755134 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 402 | 0x755138 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 403 | 0x75513c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 404 | 0x75513c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x475, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x475, 4) | inferred |
| 405 | 0x75513c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x475, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x475, 4) | inferred |
| 406 | 0x75513c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 407 | 0x755140 | branch((ram, 0x7551fc, 1)) |  | (ram, 0x7551fc, 1) | inferred |
| 408 | 0x755148 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0xbf000000, 4) | inferred |
| 409 | 0x75514c | if ((register, 0x100, 1)) goto (ram, 0x755288, 1) |  | (ram, 0x755288, 1), (register, 0x100, 1) | inferred |
| 410 | 0x755150 | (register, 0x40b0, 1) = copy((const, 0x10, 1)) | (register, 0x40b0, 1) | (const, 0x10, 1) | inferred |
| 411 | 0x755154 | branch((ram, 0x755298, 1)) |  | (ram, 0x755298, 1) | inferred |
| 412 | 0x755158 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000520, 8) | exact |
| 413 | 0x755158 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 414 | 0x755158 | (unique, 0x10000520, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x75515c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x75515c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 417 | 0x755160 | if ((register, 0x101, 1)) goto (ram, 0x755170, 1) |  | (ram, 0x755170, 1), (register, 0x101, 1) | inferred |
| 418 | 0x755164 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 419 | 0x755164 | if ((unique, 0x2b00, 1)) goto (ram, 0x7552a8, 1) |  | (ram, 0x7552a8, 1), (unique, 0x2b00, 1) | inferred |
| 420 | 0x755168 | (register, 0x4010, 1) = copy((const, 0x6, 1)) | (register, 0x4010, 1) | (const, 0x6, 1) | inferred |
| 421 | 0x75516c | branch((ram, 0x7552b4, 1)) |  | (ram, 0x7552b4, 1) | inferred |
| 422 | 0x755170 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 423 | 0x755170 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 424 | 0x755194 | return  |  | (const, 0x0, 8) | inferred |
| 425 | 0x755194 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 426 | 0x755194 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 427 | 0x755194 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 428 | 0x755194 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 429 | 0x755194 | return  |  | (const, 0x0, 8) | inferred |
| 430 | 0x75519c | (unique, 0x2800, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 431 | 0x75519c | if ((unique, 0x2800, 1)) goto (ram, 0x7551f0, 1) |  | (ram, 0x7551f0, 1), (unique, 0x2800, 1) | inferred |
| 432 | 0x7551a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x7551a0 | (unique, 0x10000528, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 434 | 0x7551a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000528, 8), (const, 0x540, 8) | inferred |
| 435 | 0x7551a4 | (register, 0x5040, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 436 | 0x7551a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x7551a8 | (unique, 0x10000538, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000538, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 438 | 0x7551a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000538, 8), (const, 0x4, 8) | inferred |
| 439 | 0x7551ac | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 440 | 0x7551b0 | (register, 0x5080, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 441 | 0x7551b8 | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5080, 4) | inferred |
| 442 | 0x7551b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7551cc, 1) |  | (ram, 0x7551cc, 1), (unique, 0x2b00, 1) | inferred |
| 443 | 0x7551bc | (register, 0x5040, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 444 | 0x7551c4 | if ((unique, 0x10000275, 1)) goto (ram, 0x7551c8, 1) |  | (ram, 0x7551c8, 1), (unique, 0x10000275, 1) | inferred |
| 445 | 0x7551c4 | (unique, 0x10000275, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x10000275, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 446 | 0x7551c4 | (unique, 0x1000080f, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000080f, 4) | (register, 0x5140, 4) | inferred |
| 447 | 0x7551c4 | (unique, 0x10000813, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000813, 4) | (register, 0x5040, 4) | inferred |
| 448 | 0x7551c8 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 449 | 0x7551c8 | (register, 0x5040, 4) = phi((unique, 0x1000080f, 4), (unique, 0x10000813, 4)) | (register, 0x5040, 4) | (unique, 0x1000080f, 4), (unique, 0x10000813, 4) | inferred |
| 450 | 0x7551cc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 451 | 0x7551cc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 452 | 0x7551cc | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x54f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x54f, 4) | inferred |
| 453 | 0x7551cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x54f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x54f, 4) | inferred |
| 454 | 0x7551cc | (unique, 0x10000548, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000548, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 455 | 0x7551cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000548, 8), (const, 0x4, 8) | inferred |
| 456 | 0x7551d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x7551d0 | (unique, 0x10000558, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 458 | 0x7551d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000558, 8), (const, 0x540, 8) | inferred |
| 459 | 0x7551d4 | *((unique, 0x10000570, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 4) | exact |
| 460 | 0x7551d4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x554, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x554, 4) | inferred |
| 461 | 0x7551d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x554, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x554, 4) | inferred |
| 462 | 0x7551d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 463 | 0x7551d4 | (unique, 0x10000570, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x7551e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 465 | 0x7551e8 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 466 | 0x7551e8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x564, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x564, 4) | inferred |
| 467 | 0x7551e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x564, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x564, 4) | inferred |
| 468 | 0x7551ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 469 | 0x7551ec | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x566, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x566, 4) | inferred |
| 470 | 0x7551ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x566, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x566, 4) | inferred |
| 471 | 0x7551ec | (unique, 0x10000578, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 472 | 0x7551ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000578, 8), (const, 0x6c8, 8) | inferred |
| 473 | 0x7551f0 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 474 | 0x7551f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 475 | 0x7551f4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 476 | 0x7551f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x755100, 1) |  | (ram, 0x755100, 1), (unique, 0x2b00, 1) | inferred |
| 477 | 0x7551f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 478 | 0x7551f8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x4f0, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x4f0, 4) | inferred |
| 479 | 0x7551f8 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 480 | 0x7551f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4f0, 4) | inferred |
| 481 | 0x7551f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 482 | 0x7551f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 483 | 0x7551fc | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 484 | 0x7551fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 485 | 0x755204 | (register, 0x4000, 1) = (ram, 0x321010, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 486 | 0x755204 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x47b, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x47b, 4) | inferred |
| 487 | 0x755204 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x47b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x47b, 4) | inferred |
| 488 | 0x755208 | if ((register, 0x4000, 1)) goto (ram, 0x75525c, 1) |  | (ram, 0x75525c, 1), (register, 0x4000, 1) | inferred |
| 489 | 0x75520c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 490 | 0x75520c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 491 | 0x755214 | (ram, 0x321010, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 492 | 0x755214 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x485, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x485, 4) | inferred |
| 493 | 0x755214 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x485, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x485, 4) | inferred |
| 494 | 0x75522c | (unique, 0x4100, 1) = float_lessequal((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x4100, 1) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 495 | 0x75522c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 496 | 0x75522c | (unique, 0x3b200, 1) = phi((register, 0x4048, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4048, 1), (unique, 0x3b200, 1) | inferred |
| 497 | 0x75522c | (unique, 0x3b200, 1) = copy((const, 0xf, 1)) | (unique, 0x3b200, 1) | (const, 0xf, 1) | inferred |
| 498 | 0x75522c | (register, 0x4048, 1) = copy((const, 0x10, 1)) | (register, 0x4048, 1) | (const, 0x10, 1) | inferred |
| 499 | 0x755230 | (register, 0x4000, 1) = (ram, 0x324f00, 8)((unique, 0x1000084f, 8)) | (register, 0x4000, 1) | (ram, 0x324f00, 8), (unique, 0x1000084f, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x754d38\n0x754d78"]
    BB1["Block 1\n0x755170\n0x755194"]
    BB2["Block 2\n0x754d7c\n0x754dec"]
    BB3["Block 3\n0x754ea4\n0x754ea8"]
    BB4["Block 4\n0x754f40\n0x754f48"]
    BB5["Block 5\n0x754f4c\n0x754f58"]
    BB6["Block 6\n0x754eac\n0x754ebc"]
    BB7["Block 7\n0x754ec0\n0x754f3c"]
    BB8["Block 8\n0x754df0\n0x754e00"]
    BB9["Block 9\n0x754e04\n0x754e64"]
    BB10["Block 10\n0x754e68\n0x754ea0"]
    BB11["Block 11\n0x754f5c\n0x754f64"]
    BB12["Block 12\n0x755098\n0x7550a0"]
    BB13["Block 13\n0x7550a4\n0x7550b0"]
    BB14["Block 14\n0x754f68\n0x754f84"]
    BB15["Block 15\n0x754f88\n0x754f90"]
    BB16["Block 16\n0x754f90\n0x754f90"]
    BB17["Block 17\n0x754f94\n0x754f94"]
    BB18["Block 18\n0x754f98\n0x754fb0"]
    BB19["Block 19\n0x754fb4\n0x754fbc"]
    BB20["Block 20\n0x754fbc\n0x754fbc"]
    BB21["Block 21\n0x754fc0\n0x754fc0"]
    BB22["Block 22\n0x754fc4\n0x754fcc"]
    BB23["Block 23\n0x754fd0\n0x754fe8"]
    BB24["Block 24\n0x754fe8\n0x754fe8"]
    BB25["Block 25\n0x754fe8\n0x754ff4"]
    BB26["Block 26\n0x754ff4\n0x754ff4"]
    BB27["Block 27\n0x754ff4\n0x755028"]
    BB28["Block 28\n0x75502c\n0x755034"]
    BB29["Block 29\n0x755038\n0x755044"]
    BB30["Block 30\n0x755048\n0x755048"]
    BB31["Block 31\n0x755080\n0x75508c"]
    BB32["Block 32\n0x755090\n0x755094"]
    BB33["Block 33\n0x755144\n0x75514c"]
    BB34["Block 34\n0x755150\n0x755154"]
    BB35["Block 35\n0x755288\n0x755290"]
    BB36["Block 36\n0x755294\n0x755294"]
    BB37["Block 37\n0x7550b4\n0x7550e4"]
    BB38["Block 38\n0x755198\n0x75519c"]
    BB39["Block 39\n0x7551a0\n0x7551b8"]
    BB40["Block 40\n0x7551bc\n0x7551c4"]
    BB41["Block 41\n0x7551c4\n0x7551c4"]
    BB42["Block 42\n0x7551c8\n0x7551c8"]
    BB43["Block 43\n0x7551cc\n0x7551ec"]
    BB44["Block 44\n0x7551f0\n0x7551f4"]
    BB45["Block 45\n0x7550e8\n0x7550fc"]
    BB46["Block 46\n0x755100\n0x755104"]
    BB47["Block 47\n0x755108\n0x755110"]
    BB48["Block 48\n0x7551f8\n0x7551f8"]
    BB49["Block 49\n0x755114\n0x755140"]
    BB50["Block 50\n0x7551fc\n0x755208"]
    BB51["Block 51\n0x75525c\n0x755268"]
    BB52["Block 52\n0x75526c\n0x75526c"]
    BB53["Block 53\n0x755270\n0x755270"]
    BB54["Block 54\n0x755274\n0x75527c"]
    BB55["Block 55\n0x75520c\n0x75522c"]
    BB56["Block 56\n0x75522c\n0x75522c"]
    BB57["Block 57\n0x75522c\n0x755234"]
    BB58["Block 58\n0x755238\n0x755244"]
    BB59["Block 59\n0x755248\n0x755258"]
    BB60["Block 60\n0x75504c\n0x755058"]
    BB61["Block 61\n0x755158\n0x755158"]
    BB62["Block 62\n0x75505c\n0x75506c"]
    BB63["Block 63\n0x755070\n0x755074"]
    BB64["Block 64\n0x7552b0\n0x7552b0"]
    BB65["Block 65\n0x755078\n0x75507c"]
    BB66["Block 66\n0x75515c\n0x755160"]
    BB67["Block 67\n0x755170\n0x755194"]
    BB68["Block 68\n0x755164\n0x755164"]
    BB69["Block 69\n0x7552a8\n0x7552ac"]
    BB70["Block 70\n0x755168\n0x75516c"]
    BB71["Block 71\n0x7552bc\n0x7552e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB67
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB37
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB37
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB60
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB71
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB71
    BB35 -->|"branch false"| BB60
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB71
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB45
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB55
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB55
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB55
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB60
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB71
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB71
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB71
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB66
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB71
    BB65 -->|"fallthrough"| BB71
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x754d38 | 0x754d78 | 0 | 2 |
| 1 | 0x755170 | 0x755194 | 1 | 0 |
| 2 | 0x754d7c | 0x754dec | 1 | 2 |
| 3 | 0x754ea4 | 0x754ea8 | 1 | 2 |
| 4 | 0x754f40 | 0x754f48 | 1 | 2 |
| 5 | 0x754f4c | 0x754f58 | 1 | 2 |
| 6 | 0x754eac | 0x754ebc | 2 | 2 |
| 7 | 0x754ec0 | 0x754f3c | 1 | 1 |
| 8 | 0x754df0 | 0x754e00 | 1 | 2 |
| 9 | 0x754e04 | 0x754e64 | 1 | 2 |
| 10 | 0x754e68 | 0x754ea0 | 1 | 1 |
| 11 | 0x754f5c | 0x754f64 | 7 | 2 |
| 12 | 0x755098 | 0x7550a0 | 1 | 2 |
| 13 | 0x7550a4 | 0x7550b0 | 1 | 2 |
| 14 | 0x754f68 | 0x754f84 | 2 | 2 |
| 15 | 0x754f88 | 0x754f90 | 1 | 2 |
| 16 | 0x754f90 | 0x754f90 | 1 | 1 |
| 17 | 0x754f94 | 0x754f94 | 2 | 1 |
| 18 | 0x754f98 | 0x754fb0 | 2 | 2 |
| 19 | 0x754fb4 | 0x754fbc | 1 | 2 |
| 20 | 0x754fbc | 0x754fbc | 1 | 1 |
| 21 | 0x754fc0 | 0x754fc0 | 2 | 1 |
| 22 | 0x754fc4 | 0x754fcc | 2 | 2 |
| 23 | 0x754fd0 | 0x754fe8 | 1 | 2 |
| 24 | 0x754fe8 | 0x754fe8 | 1 | 1 |
| 25 | 0x754fe8 | 0x754ff4 | 2 | 2 |
| 26 | 0x754ff4 | 0x754ff4 | 1 | 1 |
| 27 | 0x754ff4 | 0x755028 | 2 | 2 |
| 28 | 0x75502c | 0x755034 | 1 | 2 |
| 29 | 0x755038 | 0x755044 | 3 | 2 |
| 30 | 0x755048 | 0x755048 | 1 | 2 |
| 31 | 0x755080 | 0x75508c | 3 | 2 |
| 32 | 0x755090 | 0x755094 | 1 | 1 |
| 33 | 0x755144 | 0x75514c | 1 | 2 |
| 34 | 0x755150 | 0x755154 | 1 | 1 |
| 35 | 0x755288 | 0x755290 | 1 | 2 |
| 36 | 0x755294 | 0x755294 | 1 | 1 |
| 37 | 0x7550b4 | 0x7550e4 | 2 | 2 |
| 38 | 0x755198 | 0x75519c | 1 | 2 |
| 39 | 0x7551a0 | 0x7551b8 | 1 | 2 |
| 40 | 0x7551bc | 0x7551c4 | 1 | 2 |
| 41 | 0x7551c4 | 0x7551c4 | 1 | 1 |
| 42 | 0x7551c8 | 0x7551c8 | 2 | 1 |
| 43 | 0x7551cc | 0x7551ec | 2 | 1 |
| 44 | 0x7551f0 | 0x7551f4 | 2 | 2 |
| 45 | 0x7550e8 | 0x7550fc | 1 | 2 |
| 46 | 0x755100 | 0x755104 | 2 | 2 |
| 47 | 0x755108 | 0x755110 | 1 | 2 |
| 48 | 0x7551f8 | 0x7551f8 | 4 | 1 |
| 49 | 0x755114 | 0x755140 | 1 | 1 |
| 50 | 0x7551fc | 0x755208 | 2 | 2 |
| 51 | 0x75525c | 0x755268 | 1 | 2 |
| 52 | 0x75526c | 0x75526c | 1 | 2 |
| 53 | 0x755270 | 0x755270 | 1 | 2 |
| 54 | 0x755274 | 0x75527c | 1 | 2 |
| 55 | 0x75520c | 0x75522c | 5 | 2 |
| 56 | 0x75522c | 0x75522c | 1 | 1 |
| 57 | 0x75522c | 0x755234 | 2 | 2 |
| 58 | 0x755238 | 0x755244 | 1 | 2 |
| 59 | 0x755248 | 0x755258 | 1 | 1 |
| 60 | 0x75504c | 0x755058 | 3 | 2 |
| 61 | 0x755158 | 0x755158 | 1 | 1 |
| 62 | 0x75505c | 0x75506c | 1 | 2 |
| 63 | 0x755070 | 0x755074 | 1 | 2 |
| 64 | 0x7552b0 | 0x7552b0 | 1 | 1 |
| 65 | 0x755078 | 0x75507c | 1 | 1 |
| 66 | 0x75515c | 0x755160 | 2 | 2 |
| 67 | 0x755170 | 0x755194 | 1 | 0 |
| 68 | 0x755164 | 0x755164 | 1 | 2 |
| 69 | 0x7552a8 | 0x7552ac | 1 | 1 |
| 70 | 0x755168 | 0x75516c | 1 | 1 |
| 71 | 0x7552bc | 0x7552e0 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x754d38\n0x754d7b"]
    BB1["Block 1\n0x754d7c\n0x754def"]
    BB2["Block 2\n0x754df0\n0x754e03"]
    BB3["Block 3\n0x754e04\n0x754e67"]
    BB4["Block 4\n0x754e68\n0x754ea3"]
    BB5["Block 5\n0x754ea4\n0x754eab"]
    BB6["Block 6\n0x754eac\n0x754ebf"]
    BB7["Block 7\n0x754ec0\n0x754f3f"]
    BB8["Block 8\n0x754f40\n0x754f4b"]
    BB9["Block 9\n0x754f4c\n0x754f5b"]
    BB10["Block 10\n0x754f5c\n0x754f67"]
    BB11["Block 11\n0x754f68\n0x754f87"]
    BB12["Block 12\n0x754f88\n0x754f97"]
    BB13["Block 13\n0x754f98\n0x754fb3"]
    BB14["Block 14\n0x754fb4\n0x754fc3"]
    BB15["Block 15\n0x754fc4\n0x754fcf"]
    BB16["Block 16\n0x754fd0\n0x75502b"]
    BB17["Block 17\n0x75502c\n0x755037"]
    BB18["Block 18\n0x755038\n0x755047"]
    BB19["Block 19\n0x755048\n0x75504b"]
    BB20["Block 20\n0x75504c\n0x75505b"]
    BB21["Block 21\n0x75505c\n0x75506f"]
    BB22["Block 22\n0x755070\n0x755077"]
    BB23["Block 23\n0x755078\n0x75507f"]
    BB24["Block 24\n0x755080\n0x75508f"]
    BB25["Block 25\n0x755090\n0x755097"]
    BB26["Block 26\n0x755098\n0x7550a3"]
    BB27["Block 27\n0x7550a4\n0x7550b3"]
    BB28["Block 28\n0x7550b4\n0x7550e7"]
    BB29["Block 29\n0x7550e8\n0x7550ff"]
    BB30["Block 30\n0x755100\n0x755107"]
    BB31["Block 31\n0x755108\n0x755113"]
    BB32["Block 32\n0x755114\n0x755143"]
    BB33["Block 33\n0x755144\n0x75514f"]
    BB34["Block 34\n0x755150\n0x755157"]
    BB35["Block 35\n0x755158\n0x75515b"]
    BB36["Block 36\n0x75515c\n0x755163"]
    BB37["Block 37\n0x755164\n0x755167"]
    BB38["Block 38\n0x755168\n0x75516f"]
    BB39["Block 39\n0x755170\n0x755197"]
    BB40["Block 40\n0x755198\n0x75519f"]
    BB41["Block 41\n0x7551a0\n0x7551bb"]
    BB42["Block 42\n0x7551bc\n0x7551cb"]
    BB43["Block 43\n0x7551cc\n0x7551ef"]
    BB44["Block 44\n0x7551f0\n0x7551f7"]
    BB45["Block 45\n0x7551f8\n0x7551fb"]
    BB46["Block 46\n0x7551fc\n0x75520b"]
    BB47["Block 47\n0x75520c\n0x755237"]
    BB48["Block 48\n0x755238\n0x755247"]
    BB49["Block 49\n0x755248\n0x75525b"]
    BB50["Block 50\n0x75525c\n0x75526b"]
    BB51["Block 51\n0x75526c\n0x75526f"]
    BB52["Block 52\n0x755270\n0x755273"]
    BB53["Block 53\n0x755274\n0x75527f"]
    BB54["Block 54\n0x755280\n0x755287"]
    BB55["Block 55\n0x755288\n0x755293"]
    BB56["Block 56\n0x755294\n0x755297"]
    BB57["Block 57\n0x755298\n0x7552a7"]
    BB58["Block 58\n0x7552a8\n0x7552af"]
    BB59["Block 59\n0x7552b0\n0x7552b3"]
    BB60["Block 60\n0x7552b4\n0x7552bb"]
    BB61["Block 61\n0x7552bc\n0x7552e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB35
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB36
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB59
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB60
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB57
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB11
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB40
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB45
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB45
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB45
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB46
    BB33 -->|"CONDITIONAL JUMP"| BB55
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB57
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB58
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB60
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB30
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB57
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB57
    BB50 -->|"CONDITIONAL JUMP"| BB47
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB47
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB47
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB47
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB20
    BB55 -->|"CONDITIONAL JUMP"| BB20
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB61
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x754d38 | 0x754d7b | 17 |
| 1 | 0x754d7c | 0x754def | 29 |
| 2 | 0x754df0 | 0x754e03 | 5 |
| 3 | 0x754e04 | 0x754e67 | 25 |
| 4 | 0x754e68 | 0x754ea3 | 15 |
| 5 | 0x754ea4 | 0x754eab | 2 |
| 6 | 0x754eac | 0x754ebf | 5 |
| 7 | 0x754ec0 | 0x754f3f | 32 |
| 8 | 0x754f40 | 0x754f4b | 3 |
| 9 | 0x754f4c | 0x754f5b | 4 |
| 10 | 0x754f5c | 0x754f67 | 3 |
| 11 | 0x754f68 | 0x754f87 | 8 |
| 12 | 0x754f88 | 0x754f97 | 4 |
| 13 | 0x754f98 | 0x754fb3 | 7 |
| 14 | 0x754fb4 | 0x754fc3 | 4 |
| 15 | 0x754fc4 | 0x754fcf | 3 |
| 16 | 0x754fd0 | 0x75502b | 23 |
| 17 | 0x75502c | 0x755037 | 3 |
| 18 | 0x755038 | 0x755047 | 4 |
| 19 | 0x755048 | 0x75504b | 1 |
| 20 | 0x75504c | 0x75505b | 4 |
| 21 | 0x75505c | 0x75506f | 5 |
| 22 | 0x755070 | 0x755077 | 2 |
| 23 | 0x755078 | 0x75507f | 2 |
| 24 | 0x755080 | 0x75508f | 4 |
| 25 | 0x755090 | 0x755097 | 2 |
| 26 | 0x755098 | 0x7550a3 | 3 |
| 27 | 0x7550a4 | 0x7550b3 | 4 |
| 28 | 0x7550b4 | 0x7550e7 | 13 |
| 29 | 0x7550e8 | 0x7550ff | 6 |
| 30 | 0x755100 | 0x755107 | 2 |
| 31 | 0x755108 | 0x755113 | 3 |
| 32 | 0x755114 | 0x755143 | 12 |
| 33 | 0x755144 | 0x75514f | 3 |
| 34 | 0x755150 | 0x755157 | 2 |
| 35 | 0x755158 | 0x75515b | 1 |
| 36 | 0x75515c | 0x755163 | 2 |
| 37 | 0x755164 | 0x755167 | 1 |
| 38 | 0x755168 | 0x75516f | 2 |
| 39 | 0x755170 | 0x755197 | 10 |
| 40 | 0x755198 | 0x75519f | 2 |
| 41 | 0x7551a0 | 0x7551bb | 7 |
| 42 | 0x7551bc | 0x7551cb | 4 |
| 43 | 0x7551cc | 0x7551ef | 9 |
| 44 | 0x7551f0 | 0x7551f7 | 2 |
| 45 | 0x7551f8 | 0x7551fb | 1 |
| 46 | 0x7551fc | 0x75520b | 4 |
| 47 | 0x75520c | 0x755237 | 11 |
| 48 | 0x755238 | 0x755247 | 4 |
| 49 | 0x755248 | 0x75525b | 5 |
| 50 | 0x75525c | 0x75526b | 4 |
| 51 | 0x75526c | 0x75526f | 1 |
| 52 | 0x755270 | 0x755273 | 1 |
| 53 | 0x755274 | 0x75527f | 3 |
| 54 | 0x755280 | 0x755287 | 2 |
| 55 | 0x755288 | 0x755293 | 3 |
| 56 | 0x755294 | 0x755297 | 1 |
| 57 | 0x755298 | 0x7552a7 | 4 |
| 58 | 0x7552a8 | 0x7552af | 2 |
| 59 | 0x7552b0 | 0x7552b3 | 1 |
| 60 | 0x7552b4 | 0x7552bb | 2 |
| 61 | 0x7552bc | 0x7552e3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 27 | 28 |
| 29 | 30 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 12 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |
| 38 | 44 |
| 37 | 45 |
| 37 | 46 |
| 46 | 47 |
| 37 | 48 |
| 47 | 49 |
| 37 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 50 | 55 |
| 57 | 58 |
| 58 | 59 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 60 | 66 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | this | CTaskSimplePlayerOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x31f380, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x3201c0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x3199e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003e0, 8) |
| call_arg | callee: (ram, 0x321010, 8) |
| call_arg | callee: (ram, 0x321010, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x3199e0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100004c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerControlFighter["PlayerControlFighter"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> PlayerControlFighter
    GetTaskFighting_callee["GetTaskFighting"]
    PlayerControlFighter -->|"call"| GetTaskFighting_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    PlayerControlFighter -->|"call"| GetWeaponInfo_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    PlayerControlFighter -->|"call"| GetPadFromPlayer_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    PlayerControlFighter -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    PlayerControlFighter -->|"call"| GetPedWalkUpDown_callee
    IsPlayerUse2PlayerControls_callee["IsPlayerUse2PlayerControls"]
    PlayerControlFighter -->|"call"| IsPlayerUse2PlayerControls_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlayerControlFighter -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PlayerControlFighter -->|"call"| LimitRadianAngle_callee
    sinf_callee["sinf"]
    PlayerControlFighter -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PlayerControlFighter -->|"call"| cosf_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    PlayerControlFighter -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    None_callee[""]
    PlayerControlFighter -->|"call"| None_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlayerControlFighter -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PlayerControlFighter -->|"call"| LimitRadianAngle_callee
    sinf_callee["sinf"]
    PlayerControlFighter -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PlayerControlFighter -->|"call"| cosf_callee
    GetInputType_callee["GetInputType"]
    PlayerControlFighter -->|"call"| GetInputType_callee
    GetTarget_callee["GetTarget"]
    PlayerControlFighter -->|"call"| GetTarget_callee
    GetSprint_callee["GetSprint"]
    PlayerControlFighter -->|"call"| GetSprint_callee
    GetSprint_callee["GetSprint"]
    PlayerControlFighter -->|"call"| GetSprint_callee
    GetInputType_callee["GetInputType"]
    PlayerControlFighter -->|"call"| GetInputType_callee
    GetTarget_callee["GetTarget"]
    PlayerControlFighter -->|"call"| GetTarget_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlayerControlFighter -->|"call"| GetRadianAngleBetweenPoints_callee
    None_callee[""]
    PlayerControlFighter -->|"call"| None_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PlayerControlFighter -->|"call"| LimitRadianAngle_callee
    GetSprint_callee["GetSprint"]
    PlayerControlFighter -->|"call"| GetSprint_callee
    GetSprint_callee["GetSprint"]
    PlayerControlFighter -->|"call"| GetSprint_callee
    CanPedDuck_callee["CanPedDuck"]
    PlayerControlFighter -->|"call"| CanPedDuck_callee
    DuckJustDown_callee["DuckJustDown"]
    PlayerControlFighter -->|"call"| DuckJustDown_callee
    SetTaskDuckSecondary_callee["SetTaskDuckSecondary"]
    PlayerControlFighter -->|"call"| SetTaskDuckSecondary_callee
    GetDuck_callee["GetDuck"]
    PlayerControlFighter -->|"call"| GetDuck_callee
    GetBlock_callee["GetBlock"]
    PlayerControlFighter -->|"call"| GetBlock_callee
    ControlFight_callee["ControlFight"]
    PlayerControlFighter -->|"call"| ControlFight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimplePlayerOnFoot` | `0x755e28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x754d70` | No | Yes | GetTaskFighting |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x754d8c` | No | Yes | GetWeaponInfo |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x754d98` | No | Yes | GetPadFromPlayer |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x754da0` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x754db0` | No | Yes | GetPedWalkUpDown |
| `IsPlayerUse2PlayerControls` | `CGameLogic` | `0x31f380` | `0x754de4` | No | Yes | IsPlayerUse2PlayerControls |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x754e18` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x754e2c` | No | Yes | LimitRadianAngle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x754e34` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x754e40` | No | Yes | cosf |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x754e5c` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x754ec4` | No | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x754edc` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x754ef0` | No | Yes | LimitRadianAngle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x754ef8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x754f04` | No | Yes | cosf |
| `GetInputType` | `CHID` | `0x319b50` | `0x754f40` | No | Yes | GetInputType |
| `GetTarget` | `CPad` | `0x3199e0` | `0x754f54` | No | Yes | GetTarget |
| `GetSprint` | `CPad` | `0x321010` | `0x755040` | No | Yes | GetSprint |
| `GetSprint` | `CPad` | `0x321010` | `0x755088` | No | Yes | GetSprint |
| `GetInputType` | `CHID` | `0x319b50` | `0x755098` | No | Yes | GetInputType |
| `GetTarget` | `CPad` | `0x3199e0` | `0x7550ac` | No | Yes | GetTarget |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7550c8` | No | Yes | GetRadianAngleBetweenPoints |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7550dc` | No | No |  |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7551e8` | No | Yes | LimitRadianAngle |
| `GetSprint` | `CPad` | `0x321010` | `0x755204` | No | Yes | GetSprint |
| `GetSprint` | `CPad` | `0x321010` | `0x755214` | No | Yes | GetSprint |
| `CanPedDuck` | `CTaskSimpleDuck` | `0x324f00` | `0x755230` | No | Yes | CanPedDuck |
| `DuckJustDown` | `CPad` | `0x3267b0` | `0x755240` | No | Yes | DuckJustDown |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` | `0x755250` | No | Yes | SetTaskDuckSecondary |
| `GetDuck` | `CPad` | `0x31bdd0` | `0x755260` | No | Yes | GetDuck |
| `GetBlock` | `CPad` | `0x31d5b0` | `0x75528c` | No | Yes | GetBlock |
| `ControlFight` | `CTaskSimpleFight` | `0x325890` | `0x7552e0` | No | Yes | ControlFight |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c00` | — | — | INDIRECTION | No | Yes |
| `0x8ff100` | — | — | DATA | No | Yes |
| `0x755f14` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
