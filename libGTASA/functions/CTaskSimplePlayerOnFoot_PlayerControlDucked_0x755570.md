# Function: `PlayerControlDucked`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::PlayerControlDucked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x755570` |
| **Signature** | `void PlayerControlDucked(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 255 |
| **Body Range** | `0x755570` .. `0x75596b` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1326
DWARF DIE: 10245ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayerControlDucked(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x755570
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void PlayerControlDucked(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: DuckJustDown @ 0x3267b0 | CPad
 * CALLEE: JumpJustDown @ 0x31eeb0 | CPad
 * CALLEE: ExitVehicleJustDown @ 0x31a450 | CPad
 * CALLEE: CanPedDuck @ 0x324f00 | CTaskSimpleDuck
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * CALLEE: GetSprint @ 0x321010 | CPad
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: IsPlayerAllowedToGoInThisDirection @ 0x3201c0 | CGameLogic
 * CALLEE: ControlDuckMove @ 0x31c560 | CTaskSimpleDuck
 * CALLEE: ClearTaskDuckSecondary @ 0x321110 | CPedIntelligence
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ControlGunMove @ 0x31d250 | CTaskSimpleUseGun
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: IsPlayerUse2PlayerControls @ 0x31f380 | CGameLogic
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CPad * | CPad
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: eMoveState | eMoveState
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1326
   DWARF DIE: 10245ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayerControlDucked(CTaskSimplePlayerOnFoot * this, CPlayerPed *
   pPlayerPed) */

void __thiscall
CTaskSimplePlayerOnFoot::PlayerControlDucked(CTaskSimplePlayerOnFoot *this,CPlayerPed *pPlayerPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int16 iVar4;
  int16 iVar5;
  CTaskSimpleDuck *this_00;
  CPad *this_01;
  CTaskSimpleUseGun *pCVar6;
  CAnimBlendAssociation *pCVar7;
  eMoveState MoveState;
  uint16 uVar8;
  CMatrix *pCVar9;
  CEntity *pCVar10;
  eMoveState eVar11;
  CMatrix *pCVar12;
  float __x;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CVector Dir;
  CVector Dir_00;
  CVector2D vecMove;
  CVector local_70;
  
                    /* Unresolved local var: float TEST_PLAYER_BLEND_RUN_FROM_DUCK_SPEED@[???]
                       Unresolved local var: float moveBlendRatio@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: CTaskSimpleDuck * pDuckTask@[???]
                       Unresolved local var: CVector2D vec2dStickVector@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryDuck(CPedIntelligence * this) */
  this_00 = (CTaskSimpleDuck *)
            CTaskManager::GetTaskSecondary
                      (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,1);
  if (this_00 != (CTaskSimpleDuck *)0x0) {
    this_01 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
    iVar4 = CPad::GetPedWalkLeftRight(this_01);
    iVar5 = CPad::GetPedWalkUpDown(this_01);
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar20 = (float)(int)iVar4 * 0.0078125;
    fVar19 = (float)(int)iVar5 * 0.0078125;
    fVar21 = 0.0;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    if (((pPlayerPed->super_CPed).super_CPhysical.m_pAttachToEntity == (CEntity *)0x0) &&
       (fVar21 = SQRT(fVar19 * fVar19 + fVar20 * fVar20), 1.0 < fVar21)) {
      fVar21 = 1.0;
    }
    if ((this_00->m_bIsFinished == false) && (this_00->m_bIsAborting == false)) {
      bVar3 = CPad::DuckJustDown(this_01,&pPlayerPed->super_CPed);
      if ((!bVar3) && (bVar3 = CPad::JumpJustDown(this_01), !bVar3)) {
        local_70.super_RwV3d.x = 0.0;
        local_70.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_70.super_RwV3d.z = 0.0;
        bVar3 = CPad::ExitVehicleJustDown(this_01,false,(CVehicle *)0x0,true,&local_70);
        if ((!bVar3) && (bVar3 = CTaskSimpleDuck::CanPedDuck(&pPlayerPed->super_CPed), bVar3)) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
          if ((((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) ||
              (((bVar3 = CPad::GetTarget(this_01,false), bVar3 ||
                (((byte)((pPlayerPed->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) != 0)) ||
               (bVar3 = CPad::GetSprint(this_01,0), bVar3)))) &&
             (bVar3 = CWeapon::IsTypeMelee
                                ((pPlayerPed->super_CPed).m_WeaponSlots +
                                 (pPlayerPed->super_CPed).m_nCurrentWeapon), !bVar3)) {
            bVar3 = CGameLogic::IsPlayerUse2PlayerControls(pPlayerPed);
            if (bVar3) {
                    /* Begin: lexical_block_12
                       Unresolved local var: float fStickAngle@[???]
                       Unresolved local var: CVector vecDesiredDirection@[???] */
              fVar19 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-fVar20,fVar19);
              __x = CGeneral::LimitRadianAngle(fVar19 - TheCamera.Orientation);
                    /* Begin: inline float Sin(float f) */
              fVar19 = sinf(__x);
                    /* Begin: inline float Cos(float f) */
              fVar13 = cosf(__x);
              Dir_00.super_RwV3d.y = fVar13;
              Dir_00.super_RwV3d.x = -fVar19;
              Dir_00.super_RwV3d.z = 0.0;
              bVar3 = CGameLogic::IsPlayerAllowedToGoInThisDirection(pPlayerPed,Dir_00,0.0);
              pCVar9 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                       m_pMat;
              pCVar10 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              fVar20 = pCVar9->xx;
              fVar15 = pCVar9->yx;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              fVar14 = pCVar9->xy;
              fVar17 = pCVar9->yy;
              fVar16 = pCVar9->zx;
              fVar18 = pCVar9->zy;
              if (!bVar3) {
                fVar21 = 0.0;
              }
              if (pCVar10 != (CEntity *)0x0) {
                    /* Begin: lexical_block_12_4
                       Unresolved local var: CVector vecToTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar1 = &(pCVar10->super_CPlaceable).m_transform;
                if (pCVar12 != (CMatrix *)0x0) {
                  pCVar1 = (CSimpleTransform *)&pCVar12->tx;
                }
                pCVar2 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                          m_transform;
                if (pCVar9 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar9->tx;
                }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float ATan2(float y, float x) */
                __x = atan2f(-((pCVar1->m_translate).super_RwV3d.x -
                              (pCVar2->m_translate).super_RwV3d.x),
                             (pCVar1->m_translate).super_RwV3d.y -
                             (pCVar2->m_translate).super_RwV3d.y);
              }
              fVar20 = fVar21 * ((fVar13 * fVar15 - fVar20 * fVar19) + fVar16 * 0.0);
              fVar19 = -(fVar21 * ((fVar13 * fVar17 - fVar14 * fVar19) + fVar18 * 0.0));
              (pPlayerPed->super_CPed).m_fDesiredHeading = __x;
            }
            vecMove.y = fVar19;
            vecMove.x = fVar20;
            CTaskSimpleDuck::ControlDuckMove(this_00,vecMove);
            ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio = 0.0;
            return;
          }
          if (0.0 < fVar21) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float fStickAngle@[???] */
            fVar19 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-fVar20,fVar19);
            fVar19 = CGeneral::LimitRadianAngle(fVar19 - TheCamera.Orientation);
            (pPlayerPed->super_CPed).m_fDesiredHeading = fVar19;
            fVar20 = sinf(fVar19);
                    /* Begin: inline float Cos(float f) */
            fVar19 = cosf(fVar19);
            Dir.super_RwV3d.y = fVar19;
            Dir.super_RwV3d.x = -fVar20;
            Dir.super_RwV3d.z = 0.0;
            bVar3 = CGameLogic::IsPlayerAllowedToGoInThisDirection(pPlayerPed,Dir,0.0);
            if (!bVar3) {
              fVar21 = 0.0;
            }
          }
          ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio = fVar21;
          CTaskSimpleDuck::ControlDuckMove(this_00,(CVector2D)((ulong)(uint)-fVar21 << 0x20));
          return;
        }
      }
                    /* Begin: lexical_block_14
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
      CPedIntelligence::ClearTaskDuckSecondary((pPlayerPed->super_CPed).m_pPedIntelligence);
      pCVar6 = CPedIntelligence::GetTaskUseGun((pPlayerPed->super_CPed).m_pPedIntelligence);
      if ((pCVar6 == (CTaskSimpleUseGun *)0x0) ||
         (pCVar6 = CPedIntelligence::GetTaskUseGun((pPlayerPed->super_CPed).m_pPedIntelligence),
         ((byte)pCVar6->m_pWeaponInfo->m_nFlags >> 1 & 1) != 0)) {
        bVar3 = CPad::GetSprint(this_01,0);
        if ((fVar21 <= 0.5) || (!bVar3)) {
          if (fVar21 <= 0.5) {
            return;
          }
          pCVar7 = CAnimManager::BlendAnimation
                             ((RpClump *)
                              (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                              (pPlayerPed->super_CPed).m_motionAnimGroup,ANIM_STD_WALK,4.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
          uVar8 = pCVar7->m_bitsFlag;
          eVar11 = PEDMOVE_WALK;
          MoveState = PEDMOVE_WALK;
        }
        else {
          pCVar7 = CAnimManager::BlendAnimation
                             ((RpClump *)
                              (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                              (pPlayerPed->super_CPed).m_motionAnimGroup,ANIM_STD_RUN,4.0);
          uVar8 = pCVar7->m_bitsFlag;
          eVar11 = PEDMOVE_RUN;
          MoveState = PEDMOVE_RUN;
        }
        pCVar7->m_bitsFlag = uVar8 | 1;
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
        ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio = 1.5;
        (pPlayerPed->super_CPed).m_eMoveStateAnim = eVar11;
        CPed::SetMoveState(&pPlayerPed->super_CPed,MoveState);
      }
      else if (0.5 < fVar21) {
                    /* Begin: lexical_block_14_4
                       Unresolved local var: CVector2D vecTempGunMove@[???] */
        pCVar7 = CAnimManager::BlendAnimation
                           ((RpClump *)
                            (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                            ANIM_STD_PED,ANIM_STD_WEAPON_FWD,4.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar7->m_bitsFlag = pCVar7->m_bitsFlag | 1;
        ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio = 1.0;
        local_70.super_RwV3d.x = 1.0;
        local_70.super_RwV3d.y = 0.0;
        pCVar6 = CPedIntelligence::GetTaskUseGun((pPlayerPed->super_CPed).m_pPedIntelligence);
        CTaskSimpleUseGun::ControlGunMove(pCVar6,(CVector2D *)&local_70);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x755570` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x755570` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x755570` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000724, 8)` | Type cast without changing bit representation |
| 3 | `0x755594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x755594` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x755594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000243, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75559c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7555a0` | **CALL** | `(unique, 0x1000072c, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 8 | `0x7555a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7555a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7555a0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7555a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000072c, 8)` | Type cast without changing bit representation |
| 12 | `0x7555a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7555a8` | **CBRANCH** | `` | `(ram, 0x75583c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7555b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x7555b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7555b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7555b0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7555b8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x7555b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7555b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7555b8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7555bc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x7555c4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 24 | `0x7555c8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x7555c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7555c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7555c8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7555d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7555d4` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7555d4` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7555d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004eb, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7555d8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x7555dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 34 | `0x7555e0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 35 | `0x7555e4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 36 | `0x7555e8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x7555ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x7555ec` | **CBRANCH** | `` | `(ram, 0x75560c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7555f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 40 | `0x7555f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 41 | `0x7555f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x7555f8` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 43 | `0x755604` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 44 | `0x755604` | **CBRANCH** | `` | `(ram, 0x75560c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x755608` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 46 | `0x75560c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x75560c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x75560c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x755610` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 50 | `0x755610` | **CBRANCH** | `` | `(ram, 0x75583c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x755614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x755614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x755618` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x755618` | **CBRANCH** | `` | `(ram, 0x75583c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x755624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3267b0, 8), (register, 0x4000, 8), (unique, 0x10000734, 8)` | Direct function call |
| 56 | `0x755624` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x755624` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x755624` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x755624` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x755628` | **CBRANCH** | `` | `(ram, 0x755738, 1), (unique, 0x1000021f, 1)` | Conditional branch based on boolean condition |
| 61 | `0x755628` | **BOOL_NEGATE** | `(unique, 0x1000021f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 62 | `0x755630` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31eeb0, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x755630` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x755630` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x755630` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x755634` | **CBRANCH** | `` | `(ram, 0x755738, 1), (unique, 0x10000220, 1)` | Conditional branch based on boolean condition |
| 67 | `0x755634` | **BOOL_NEGATE** | `(unique, 0x10000220, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 68 | `0x75564c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 69 | `0x75564c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x75564c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x755650` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x755654` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a450, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 73 | `0x755654` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x755654` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x755654` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x755658` | **CBRANCH** | `` | `(ram, 0x755738, 1), (unique, 0x10000221, 1)` | Conditional branch based on boolean condition |
| 77 | `0x755658` | **BOOL_NEGATE** | `(unique, 0x10000221, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 78 | `0x755660` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f00, 8), (unique, 0x1000073c, 8)` | Direct function call |
| 79 | `0x755660` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x755660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x755660` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x755660` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x755664` | **CBRANCH** | `` | `(ram, 0x755738, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x755668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x755668` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x755668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027b, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75566c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x75566c` | **CBRANCH** | `` | `(ram, 0x75569c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x755678` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 90 | `0x755678` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x755678` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x755678` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x75567c` | **CBRANCH** | `` | `(ram, 0x75569c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 94 | `0x755680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x755680` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x755680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x755684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x755684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x755688` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x755688` | **CBRANCH** | `` | `(ram, 0x75569c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x755688` | **INT_RIGHT** | `(unique, 0x1000020d, 1)` | `(unique, 0x10000744, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x755688` | **INT_AND** | `(unique, 0x1000020e, 1)` | `(unique, 0x1000020d, 1), (const, 0x1, 1)` | Bitwise AND |
| 103 | `0x755688` | **CAST** | `(unique, 0x10000744, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 104 | `0x755694` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 105 | `0x755694` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x755694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x755694` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x755698` | **CBRANCH** | `` | `(ram, 0x7556b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 109 | `0x75569c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x75569c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 111 | `0x75569c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x75569c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x75569c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x75569c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x75569c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a3, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7556a4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7556a4` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x100002bb, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7556a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000051b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7556a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x7556a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7556a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7556a8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7556ac` | **CBRANCH** | `` | `(ram, 0x75585c, 1), (unique, 0x100006f7, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7556ac` | **BOOL_NEGATE** | `(unique, 0x100006f7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 125 | `0x7556b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7556b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7556b0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7556b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 129 | `0x7556b4` | **CBRANCH** | `` | `(ram, 0x75571c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7556b8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 131 | `0x7556cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 132 | `0x7556cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7556cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7556cc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7556dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 136 | `0x7556e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 137 | `0x7556e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7556e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7556e0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7556e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x7556e8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7556e8` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7556e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cb, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7556ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 145 | `0x7556ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7556ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7556ec` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7556f0` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 149 | `0x7556f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 150 | `0x7556f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7556f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7556f8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x755710` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 154 | `0x755710` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 155 | `0x755710` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 156 | `0x755710` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x755710` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x755710` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x755710` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x755710` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 161 | `0x755710` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 162 | `0x755718` | **CBRANCH** | `` | `(ram, 0x75571c, 1), (unique, 0x10000229, 1)` | Conditional branch based on boolean condition |
| 163 | `0x755718` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x755718` | **BOOL_NEGATE** | `(unique, 0x10000229, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 165 | `0x75571c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x75571c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x75571c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x75571c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x75571c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x75571c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x75571c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x755720` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 173 | `0x75572c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 174 | `0x75572c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x75572c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x755730` | **CALL** | `` | `(ram, 0x31c560, 8), (register, 0x4000, 8), (unique, 0x10000749, 8)` | Direct function call |
| 177 | `0x755730` | **INT_LEFT** | `(VARIABLE, 0x10, 8)` | `(unique, 0x10000211, 8), (const, 0x20, 4)` | Left bit shift |
| 178 | `0x755730` | **INT_ZEXT** | `(unique, 0x10000211, 8)` | `(unique, 0x10000745, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x755730` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x755730` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x755730` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x755730` | **CAST** | `(unique, 0x10000745, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 183 | `0x755730` | **CAST** | `(unique, 0x10000749, 8)` | `(VARIABLE, 0x10, 8)` | Type cast without changing bit representation |
| 184 | `0x755738` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x755738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x755738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x755738` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x755738` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x755738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x75573c` | **CALL** | `` | `(ram, 0x321110, 8), (register, 0x4000, 8)` | Direct function call |
| 191 | `0x75573c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x75573c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x75573c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x755740` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x755740` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x755740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000303, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x755744` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 198 | `0x755744` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x755744` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x755744` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x755748` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 202 | `0x755748` | **CBRANCH** | `` | `(ram, 0x7557b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x75574c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x75574c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x75574c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000313, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x755750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x755750` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x755750` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x755750` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x755754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x755754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x755758` | **LOAD** | `(unique, 0x100006f8, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x755758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x755758` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100006f8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x75575c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000210, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 216 | `0x75575c` | **CBRANCH** | `` | `(ram, 0x7557b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x75575c` | **INT_RIGHT** | `(unique, 0x1000020f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x75575c` | **INT_AND** | `(unique, 0x10000210, 1)` | `(unique, 0x1000020f, 1), (const, 0x1, 1)` | Bitwise AND |
| 219 | `0x755768` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 220 | `0x755768` | **CBRANCH** | `` | `(ram, 0x75583c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x75576c` | **LOAD** | `(unique, 0x10000779, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x75576c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x75576c` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x75576c` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x75576c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000063b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x75576c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| 227 | `0x75577c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 228 | `0x75577c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x75577c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x75577c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x755780` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 232 | `0x755780` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x755788` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 234 | `0x75578c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 235 | `0x75578c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x75578c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x755790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x755790` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x755790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000353, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x755794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 241 | `0x755794` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x755794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x755798` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 244 | `0x755798` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 245 | `0x755798` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x75579c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x75579c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x75579c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7557a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 250 | `0x7557a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7557a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7557a0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7557a8` | **CALL** | `` | `(ram, 0x31d250, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 254 | `0x7557a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7557a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7557a8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7557ac` | **BRANCH** | `` | `(ram, 0x75583c, 1)` | Unconditional jump to target address |
| 258 | `0x7557b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7557b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7557b0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7557b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 262 | `0x7557b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7557b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7557b8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7557c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 266 | `0x7557c4` | **CBRANCH** | `` | `(ram, 0x7557f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x7557c8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 268 | `0x7557c8` | **CBRANCH** | `` | `(ram, 0x7557f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7557cc` | **LOAD** | `(unique, 0x10000769, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x7557cc` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7557cc` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7557cc` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7557cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7557cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000769, 8)` | Type cast without changing bit representation |
| 275 | `0x7557d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x7557d0` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7557d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038b, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7557dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 279 | `0x7557dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7557dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7557dc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7557e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 283 | `0x7557e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7557e8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 285 | `0x7557ec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 286 | `0x7557f0` | **BRANCH** | `` | `(ram, 0x755820, 1)` | Unconditional jump to target address |
| 287 | `0x7557f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 288 | `0x7557f8` | **CBRANCH** | `` | `(ram, 0x75583c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7557fc` | **LOAD** | `(unique, 0x10000761, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x7557fc` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7557fc` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7557fc` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7557fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7557fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000761, 8)` | Type cast without changing bit representation |
| 295 | `0x755800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x755800` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x755800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b3, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x75580c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 299 | `0x75580c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x75580c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x75580c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x755810` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 303 | `0x755810` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x755818` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 305 | `0x75581c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 306 | `0x755820` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x755820` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x755820` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Bitwise OR |
| 309 | `0x755820` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x755820` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x755820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x755820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x755820` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x755824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 315 | `0x755824` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x755824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x755828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x755828` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x755828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d3, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x75582c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc00000, 4)` | Store value to memory address |
| 321 | `0x75582c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x75582c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x755830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 324 | `0x755830` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x755830` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x755830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x755838` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x10000771, 8), (register, 0x4008, 4)` | Direct function call |
| 328 | `0x755838` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x755838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x755838` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x755838` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x75583c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x755858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 334 | `0x755858` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 335 | `0x755858` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 336 | `0x755858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 337 | `0x755858` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 338 | `0x755858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 339 | `0x755858` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 340 | `0x755858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 341 | `0x755860` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f380, 8), (register, 0x4008, 8)` | Direct function call |
| 342 | `0x755860` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x755860` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x755860` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x755864` | **CBRANCH** | `` | `(ram, 0x755950, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 346 | `0x755868` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 347 | `0x755878` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x75587c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 349 | `0x75587c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x75587c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x75587c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x75588c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 353 | `0x755890` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 354 | `0x755890` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x755890` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x755890` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x755898` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 358 | `0x755898` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x755898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x755898` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7558a4` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 362 | `0x7558a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 363 | `0x7558a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7558a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7558a8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7558c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 367 | `0x7558c4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 368 | `0x7558c4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 369 | `0x7558c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7558c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7558c4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7558c4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 373 | `0x7558c4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 374 | `0x7558c4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 375 | `0x7558c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x7558c8` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7558c8` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7558c8` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7558c8` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7558c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7558cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x7558cc` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7558cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040b, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7558d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 385 | `0x7558d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 386 | `0x7558d4` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7558d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7558d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 389 | `0x7558d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 390 | `0x7558d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7558d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7558dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 393 | `0x7558e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 394 | `0x7558e4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 395 | `0x7558e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 396 | `0x7558e8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 397 | `0x7558e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 398 | `0x7558ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x7558ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7558f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x7558f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7558f4` | **CBRANCH** | `` | `(ram, 0x7558f8, 1), (unique, 0x1000022f, 1)` | Conditional branch based on boolean condition |
| 403 | `0x7558f4` | **BOOL_NEGATE** | `(unique, 0x1000022f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 404 | `0x7558f4` | **COPY** | `(unique, 0x1000071c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 405 | `0x7558f4` | **COPY** | `(unique, 0x10000720, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 406 | `0x7558f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 407 | `0x7558f8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 408 | `0x7558f8` | **MULTIEQUAL** | `(unique, 0x100001f9, 4)` | `(unique, 0x1000071c, 4), (unique, 0x10000720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7558fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 410 | `0x7558fc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 411 | `0x755900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 412 | `0x755900` | **CBRANCH** | `` | `(ram, 0x755944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 413 | `0x755904` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x755904` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x755904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x755908` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x755908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x75590c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x755910` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x755914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x755918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x755918` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000070c, 8), (unique, 0x10000714, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x755918` | **COPY** | `(unique, 0x1000070c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 424 | `0x755918` | **COPY** | `(unique, 0x10000714, 8)` | `(unique, 0x10000751, 8)` | Direct copy/assignment of a value |
| 425 | `0x755918` | **CAST** | `(unique, 0x10000751, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 426 | `0x75591c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x75591c` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x75591c` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x100005db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x75591c` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x75591c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x755920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 432 | `0x755924` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x755924` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006fc, 8), (unique, 0x10000704, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x755924` | **COPY** | `(unique, 0x100006fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 435 | `0x755924` | **COPY** | `(unique, 0x10000704, 8)` | `(unique, 0x10000759, 8)` | Direct copy/assignment of a value |
| 436 | `0x755924` | **CAST** | `(unique, 0x10000759, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 437 | `0x755928` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068b, 8)` | Load value from memory address |
| 438 | `0x755928` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 439 | `0x755928` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x755928` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x755928` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x755928` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x755928` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x755928` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x75592c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8)` | Load value from memory address |
| 446 | `0x75592c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 447 | `0x75592c` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x75592c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x75592c` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x75592c` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x75592c` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x75592c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000060b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x755930` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 454 | `0x755934` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 455 | `0x755938` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 456 | `0x75593c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 457 | `0x75593c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x75593c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x75593c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x755944` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x100001f9, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 461 | `0x755944` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x755944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x755944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x755944` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x755948` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(unique, 0x100001f9, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 466 | `0x755948` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 467 | `0x75594c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 468 | `0x75594c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x75594c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x75594c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004bb, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x755950` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x755950` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x755950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x755950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x755950` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x75595c` | **CALL** | `` | `(ram, 0x31c560, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8)` | Direct function call |
| 477 | `0x75595c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 478 | `0x75595c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x75595c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x75595c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x75595c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 482 | `0x75595c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 483 | `0x755960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x755960` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x755960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cb, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x755964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 487 | `0x755964` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x755964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5000, 4) | ? | — | 509 | 5119 | 4610 |
| Dir_00 | (VARIABLE, 0x0, 12) | ? | — | 533 | 1026 | 493 |
| vecMove | (VARIABLE, 0x10, 8) | ? | — | 745 | 1038 | 293 |
| fVar14 | (register, 0x5020, 4) | ? | — | 558 | 574 | 16 |
| fVar15 | (register, 0x5040, 4) | ? | — | 552 | 579 | 27 |
| fVar16 | (register, 0x5040, 4) | ? | — | 592 | 616 | 24 |
| fVar17 | (register, 0x5060, 4) | ? | — | 564 | 585 | 21 |
| fVar18 | (register, 0x5060, 4) | ? | — | 598 | 618 | 20 |
| fVar19 | (register, 0x5000, 4) | ? | — | 293 | 303 | 10 |
| fVar19 | (register, 0x5000, 4) | ? | — | 309 | 326 | 17 |
| fVar19 | (register, 0x5000, 4) | ? | — | 326 | 5112 | 4786 |
| fVar19 | (register, 0x5000, 4) | ? | — | 475 | 485 | 10 |
| fVar19 | (register, 0x5000, 4) | ? | — | 496 | 574 | 78 |
| fVar19 | (register, 0x5100, 4) | ? | — | 4281 | 5121 | 840 |
| fVar19 | (register, 0x5100, 4) | ? | — | 89 | 4281 | 4192 |
| fVar19 | (register, 0x5100, 4) | ? | — | 730 | 4281 | 3551 |
| fVar20 | (register, 0x5000, 4) | ? | — | 316 | 317 | 1 |
| fVar20 | (register, 0x5000, 4) | ? | — | 546 | 569 | 23 |
| fVar20 | (register, 0x5120, 4) | ? | — | 4282 | 5122 | 840 |
| fVar20 | (register, 0x5120, 4) | ? | — | 84 | 4282 | 4198 |
| fVar20 | (register, 0x5120, 4) | ? | — | 724 | 4282 | 3558 |
| fVar21 | (unique, 0x100001f9, 4) | ? | — | 724 | 4262 | 3538 |
| fVar21 | (unique, 0x1000071c, 4) | ? | — | 4262 | 5127 | 865 |
| fVar21 | (unique, 0x10000720, 4) | ? | — | 4262 | 5128 | 866 |
| fVar21 | (register, 0x5180, 4) | ? | — | 370 | 4083 | 3713 |
| fVar21 | (register, 0x5180, 4) | ? | — | 264 | 5127 | 4863 |
| fVar21 | (register, 0x5180, 4) | ? | — | 3756 | 4082 | 326 |
| fVar21 | (register, 0x5180, 4) | ? | — | 109 | 4082 | 3973 |
| fVar21 | (register, 0x5180, 4) | ? | — | 4082 | 4086 | 4 |
| fVar21 | (register, 0x5180, 4) | ? | — | 4083 | 4084 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1179 | 5021 | 3842 |
| pCVar2 | (unique, 0x100006fc, 8) | ? | — | 1179 | 5123 | 3944 |
| pCVar2 | (unique, 0x10000704, 8) | ? | — | 1179 | 5124 | 3945 |
| bVar3 | (register, 0x4000, 1) | ? | — | 150 | 4868 | 4718 |
| bVar3 | (register, 0x4000, 1) | ? | — | 158 | 4869 | 4711 |
| bVar3 | (register, 0x4000, 1) | ? | — | 177 | 4870 | 4693 |
| bVar3 | (register, 0x4000, 1) | ? | — | 185 | 190 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 199 | 204 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 219 | 224 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 244 | 5107 | 4863 |
| bVar3 | (register, 0x4000, 1) | ? | — | 347 | 4878 | 4531 |
| bVar3 | (register, 0x4000, 1) | ? | — | 442 | 447 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 533 | 4884 | 4351 |
| bVar3 | (register, 0x4000, 1) | ? | — | 837 | 860 | 23 |
| iVar4 | (register, 0x4000, 2) | ? | — | 55 | 57 | 2 |
| iVar5 | (register, 0x4000, 2) | ? | — | 66 | 77 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 48 | 5130 | 5082 |
| this_01 | (register, 0x4000, 8) | ? | — | 52 | 837 | 785 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 759 | 760 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 765 | 4972 | 4207 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 828 | 831 | 3 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1740 | 4993 | 3253 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 875 | 4987 | 4112 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 931 | 4992 | 4061 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 807 | 4977 | 4170 |
| MoveState | (register, 0x4008, 4) | ? | — | 902 | 4195 | 3293 |
| MoveState | (register, 0x4008, 4) | ? | — | 4194 | 4195 | 1 |
| MoveState | (register, 0x4008, 4) | ? | — | 4195 | 4196 | 1 |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 52 | 5140 | 5088 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 877 | 4181 | 3304 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 933 | 4181 | 3248 |
| uVar8 | (register, 0x4040, 2) | ? | — | 4181 | 4183 | 2 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 535 | 5013 | 4478 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4288 | 4288 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4288 | 4289 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4289 | 4290 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4290 | 4291 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4291 | 4292 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4292 | 4330 | 38 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4293 | 4330 | 37 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4294 | 5108 | 814 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4294 | 4330 | 36 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4295 | 4330 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4306 | 4327 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4307 | 4328 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4308 | 4327 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4308 | 4328 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4317 | 4328 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4317 | 4318 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4318 | 4319 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4319 | 4320 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4320 | 4321 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4321 | 4326 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4322 | 4326 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4322 | 4322 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4296 | 4330 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4296 | 4297 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4297 | 4331 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4298 | 4331 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4303 | 4303 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4304 | 5115 | 811 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4304 | 4305 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4305 | 4305 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4299 | 4331 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4299 | 4301 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4301 | 4329 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4300 | 4329 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4302 | 4329 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4302 | 4302 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4309 | 4324 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4310 | 4311 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4311 | 4312 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4312 | 4313 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4313 | 4314 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4314 | 4323 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4315 | 4323 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4323 | 4324 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4316 | 4324 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4316 | 4316 | 0 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 537 | 5011 | 4474 |
| eVar11 | (register, 0x4050, 4) | ? | — | 899 | 4192 | 3293 |
| eVar11 | (register, 0x4050, 4) | ? | — | 4191 | 4192 | 1 |
| eVar11 | (register, 0x4050, 4) | ? | — | 4192 | 4193 | 1 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 623 | 5014 | 4391 |
| Dir | (VARIABLE, 0x0, 12) | ? | — | 347 | 1032 | 685 |
| __x | (register, 0x5000, 4) | ? | — | 491 | 4231 | 3740 |
| __x | (register, 0x5000, 4) | ? | — | 720 | 4231 | 3511 |
| __x | (register, 0x5140, 4) | ? | — | 736 | 4231 | 3495 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1181 | 5018 | 3837 |
| pCVar1 | (unique, 0x1000070c, 8) | ? | — | 1181 | 5125 | 3944 |
| pCVar1 | (unique, 0x10000714, 8) | ? | — | 1181 | 5126 | 3945 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| this | CTaskSimplePlayerOnFoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5100, 4) | 0x755950 | COPY@0x75595c |
| fVar20 | (register, 0x5120, 4) | 0x755950 | COPY@0x75595c |
| fVar21 | (unique, 0x100001f9, 4) | 0x7558f8 | FLOAT_MULT@0x755944, FLOAT_MULT@0x755948 |
| fVar21 | (register, 0x5180, 4) | 0x75571c | FLOAT_NEG@0x755720, STORE@0x75572c |
| fVar21 | (register, 0x5180, 4) | 0x75560c | FLOAT_LESS@0x7556b4, MULTIEQUAL@0x75571c, MULTIEQUAL@0x75571c, COPY@0x7558f4, FLOAT_LES... |
| pCVar2 | (unique, 0x3b500, 8) | 0x755924 | PTRSUB@0x75592c, PTRSUB@0x75592c |
| pCVar7 | (register, 0x4000, 8) | 0x755820 | PTRSUB@0x755824 |
| MoveState | (register, 0x4008, 4) | 0x755820 | CALL@0x755838 |
| uVar8 | (register, 0x4040, 2) | 0x755820 | INT_OR@0x755820 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x75569c | INDIRECT@0x7556a8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7556b0 | INDIRECT@0x7556cc, MULTIEQUAL@0x75571c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x75571c | INDIRECT@0x755730 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x755738 | INDIRECT@0x75573c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7557b0 | INDIRECT@0x7557b8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x755820 | INDIRECT@0x755838 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x755944 | MULTIEQUAL@0x755950 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x755950 | INDIRECT@0x75595c |
| eVar11 | (register, 0x4050, 4) | 0x755820 | STORE@0x755830 |
| __x | (register, 0x5140, 4) | 0x755944 | STORE@0x75594c |
| pCVar1 | (unique, 0x3b500, 8) | 0x755918 | PTRSUB@0x755928, PTRSUB@0x755928 |

### SSA Def-Use Graph

Nodes: 122 | Edges: 332

## Decompiler AST

Nodes: 1021 | Edges: 1020

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x755570 | — |
| block_1 | BlockNode | B1 | 0x7555ac | — |
| block_2 | BlockNode | B2 | 0x7555f0 | — |
| block_3 | BlockNode | B3 | 0x755608 | — |
| block_4 | BlockNode | B4 | 0x75560c | — |
| block_5 | BlockNode | B5 | 0x755614 | — |
| block_6 | BlockNode | B6 | 0x75561c | — |
| block_7 | BlockNode | B7 | 0x75562c | — |
| block_8 | BlockNode | B8 | 0x755638 | — |
| block_9 | BlockNode | B9 | 0x75565c | — |
| block_10 | BlockNode | B10 | 0x755668 | — |
| block_11 | BlockNode | B11 | 0x755670 | — |
| block_12 | BlockNode | B12 | 0x755680 | — |
| block_13 | BlockNode | B13 | 0x75568c | — |
| block_14 | BlockNode | B14 | 0x75569c | — |
| block_15 | BlockNode | B15 | 0x7556b0 | — |
| block_16 | BlockNode | B16 | 0x7556b8 | — |
| block_17 | BlockNode | B17 | 0x755718 | — |
| block_18 | BlockNode | B18 | 0x75571c | — |
| block_19 | BlockNode | B19 | 0x75585c | — |
| block_20 | BlockNode | B20 | 0x755868 | — |
| block_21 | BlockNode | B21 | 0x7558f4 | — |
| block_22 | BlockNode | B22 | 0x7558f8 | — |
| block_23 | BlockNode | B23 | 0x755904 | — |
| block_24 | BlockNode | B24 | 0x755918 | — |
| block_25 | BlockNode | B25 | 0x755918 | — |
| block_26 | BlockNode | B26 | 0x755924 | — |
| block_27 | BlockNode | B27 | 0x755924 | — |
| block_28 | BlockNode | B28 | 0x755944 | — |
| block_29 | BlockNode | B29 | 0x75583c | — |
| block_30 | BlockNode | B30 | 0x755738 | — |
| block_31 | BlockNode | B31 | 0x75574c | — |
| block_32 | BlockNode | B32 | 0x7557b0 | — |
| block_33 | BlockNode | B33 | 0x7557c8 | — |
| block_34 | BlockNode | B34 | 0x7557f4 | — |
| block_35 | BlockNode | B35 | 0x75583c | — |
| block_36 | BlockNode | B36 | 0x7557fc | — |
| block_37 | BlockNode | B37 | 0x7557cc | — |
| block_38 | BlockNode | B38 | 0x755820 | — |
| block_39 | BlockNode | B39 | 0x755760 | — |
| block_40 | BlockNode | B40 | 0x75576c | — |
| block_41 | BlockNode | B41 | 0x75583c | — |
| stmt_0 | StmtNode | assignment | 0x755570 | 0 |
| expr_1 | ExprNode | (unique, 0x10000724, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x755570 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x755570 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (unique, 0x10000724, 8) | — | — |
| stmt_6 | StmtNode | load | 0x755594 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x755594 | 4 |
| expr_9 | ExprNode | (unique, 0x10000243, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x755594 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000243, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75559c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7555a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000072c, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x7555a0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7555a0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7555a0 | 10 |
| expr_21 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7555a0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x1000072c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7555a8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7555a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x75583c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7555b0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7555b0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7555b0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7555b0 | 17 |
| expr_35 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7555b8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7555b8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7555b8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7555b8 | 21 |
| expr_43 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7555bc | 22 |
| expr_45 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x7555c4 | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7555c8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7555c8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7555c8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7555c8 | 27 |
| expr_55 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | load | 0x7555d4 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7555d4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7555d4 | 30 |
| expr_61 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7555d4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004eb, 8), (const, 0x150, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7555d8 | 32 |
| expr_65 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x7555dc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7555e0 | 34 |
| expr_69 | ExprNode | (register, 0x5120, 4) (register, 0x5100, 4), (const, 0x3c000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7555e4 | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3c000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7555e8 | 36 |
| expr_73 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7555ec | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7555ec | 38 |
| expr_77 | ExprNode | None (ram, 0x75560c, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7555f0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7555f4 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7555f4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7555f8 | 42 |
| expr_85 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x755604 | 43 |
| expr_87 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5180, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x755604 | 44 |
| expr_89 | ExprNode | None (ram, 0x75560c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x755608 | 45 |
| expr_91 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_92 | StmtNode | load | 0x75560c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75560c | 47 |
| expr_95 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x75560c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x755610 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x755610 | 50 |
| expr_101 | ExprNode | None (ram, 0x75583c, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | load | 0x755614 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x755614 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x755618 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x755618 | 54 |
| expr_109 | ExprNode | None (ram, 0x75583c, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | call | 0x755624 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x3267b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x755624 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x96, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x755624 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x96, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x755624 | 58 |
| expr_117 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x96, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x755624 | 59 |
| expr_119 | ExprNode | (unique, 0x10000734, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x755628 | 60 |
| expr_121 | ExprNode | None (ram, 0x755738, 1), (unique, 0x1000021f, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x755628 | 61 |
| expr_123 | ExprNode | (unique, 0x1000021f, 1) (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | call | 0x755630 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x31eeb0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x755630 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x9e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x755630 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x755630 | 65 |
| expr_131 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x9e, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x755634 | 66 |
| expr_133 | ExprNode | None (ram, 0x755738, 1), (unique, 0x10000220, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x755634 | 67 |
| expr_135 | ExprNode | (unique, 0x10000220, 1) (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x75564c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x75564c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x75564c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x755650 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x755654 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x31a450, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_146 | StmtNode | assignment | 0x755654 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x755654 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x755654 | 75 |
| expr_151 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xb1, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x755658 | 76 |
| expr_153 | ExprNode | None (ram, 0x755738, 1), (unique, 0x10000221, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x755658 | 77 |
| expr_155 | ExprNode | (unique, 0x10000221, 1) (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | call | 0x755660 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (ram, 0x324f00, 8), (unique, 0x1000073c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x755660 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x755660 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x755660 | 81 |
| expr_163 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xb9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x755660 | 82 |
| expr_165 | ExprNode | (unique, 0x1000073c, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x755664 | 83 |
| expr_167 | ExprNode | None (ram, 0x755738, 1), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | load | 0x755668 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x755668 | 85 |
| expr_171 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x755668 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027b, 8), (const, 0x8e0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75566c | 87 |
| expr_175 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x75566c | 88 |
| expr_177 | ExprNode | None (ram, 0x75569c, 1), (unique, 0x31400, 1) | — | — |
| stmt_178 | StmtNode | call | 0x755678 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x755678 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x755678 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x755678 | 92 |
| expr_185 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xc7, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x75567c | 93 |
| expr_187 | ExprNode | None (ram, 0x75569c, 1), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | load | 0x755680 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x755680 | 95 |
| expr_191 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x755680 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028b, 8), (const, 0x540, 8) | — | — |
| stmt_194 | StmtNode | load | 0x755684 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x755684 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x755688 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000020e, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x755688 | 100 |
| expr_201 | ExprNode | None (ram, 0x75569c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x755688 | 101 |
| expr_203 | ExprNode | (unique, 0x1000020d, 1) (unique, 0x10000744, 1), (const, 0x3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x755688 | 102 |
| expr_205 | ExprNode | (unique, 0x1000020e, 1) (unique, 0x1000020d, 1), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x755688 | 103 |
| expr_207 | ExprNode | (unique, 0x10000744, 1) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | call | 0x755694 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x755694 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xdb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x755694 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x755694 | 107 |
| expr_215 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xdb, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x755698 | 108 |
| expr_217 | ExprNode | None (ram, 0x7556b0, 1), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | load | 0x75569c | 109 |
| expr_219 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75569c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x75569c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x75569c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x75569c | 113 |
| expr_227 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_228 | StmtNode | assignment | 0x75569c | 114 |
| expr_229 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75569c | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a3, 8), (const, 0x8dc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7556a4 | 116 |
| expr_233 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7556a4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x100002bb, 8), (const, 0x730, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7556a4 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000051b, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_238 | StmtNode | call | 0x7556a8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7556a8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7556a8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7556a8 | 122 |
| expr_245 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xf4, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7556ac | 123 |
| expr_247 | ExprNode | None (ram, 0x75585c, 1), (unique, 0x100006f7, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7556ac | 124 |
| expr_249 | ExprNode | (unique, 0x100006f7, 1) (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7556b0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x7556b0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x7556b0 | 127 |
| expr_255 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7556b4 | 128 |
| expr_257 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5180, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7556b4 | 129 |
| expr_259 | ExprNode | None (ram, 0x75571c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7556b8 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_262 | StmtNode | call | 0x7556cc | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_264 | StmtNode | assignment | 0x7556cc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x125, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7556cc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x125, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7556cc | 134 |
| expr_269 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x125, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7556dc | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_272 | StmtNode | call | 0x7556e0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7556e0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x135, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7556e0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x135, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7556e0 | 139 |
| expr_279 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x135, 4) | — | — |
| stmt_280 | StmtNode | store | 0x7556e8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7556e8 | 141 |
| expr_283 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x13a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7556e8 | 142 |
| expr_285 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7556e8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cb, 8), (const, 0x6c8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x7556ec | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7556ec | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x13c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7556ec | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x13c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7556ec | 147 |
| expr_295 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x13c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7556f0 | 148 |
| expr_297 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | call | 0x7556f8 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7556f8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x146, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7556f8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x146, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7556f8 | 152 |
| expr_305 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x146, 4) | — | — |
| stmt_306 | StmtNode | call | 0x755710 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x755710 | 154 |
| expr_309 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x755710 | 155 |
| expr_311 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x755710 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x15b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x755710 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x15b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x755710 | 158 |
| expr_317 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x15b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x755710 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x755710 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x755710 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x755718 | 162 |
| expr_325 | ExprNode | None (ram, 0x75571c, 1), (unique, 0x10000229, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x755718 | 163 |
| expr_327 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x755718 | 164 |
| expr_329 | ExprNode | (unique, 0x10000229, 1) (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | load | 0x75571c | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75571c | 166 |
| expr_333 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_334 | StmtNode | assignment | 0x75571c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x75571c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x75571c | 169 |
| expr_339 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x75571c | 170 |
| expr_341 | ExprNode | (unique, 0x100002db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x75571c | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002db, 8), (const, 0x540, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x755720 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4) | — | — |
| stmt_346 | StmtNode | store | 0x75572c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x75572c | 174 |
| expr_349 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x17f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x75572c | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | call | 0x755730 | 176 |
| expr_353 | ExprNode | None (ram, 0x31c560, 8), (register, 0x4000, 8), (unique, 0x10000749, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x755730 | 177 |
| expr_355 | ExprNode | (VARIABLE, 0x10, 8) (unique, 0x10000211, 8), (const, 0x20, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x755730 | 178 |
| expr_357 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000745, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x755730 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x181, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x755730 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x181, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x755730 | 181 |
| expr_363 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x181, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x755730 | 182 |
| expr_365 | ExprNode | (unique, 0x10000745, 4) (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x755730 | 183 |
| expr_367 | ExprNode | (unique, 0x10000749, 8) (VARIABLE, 0x10, 8) | — | — |
| stmt_368 | StmtNode | load | 0x755738 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x755738 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x755738 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x755738 | 187 |
| expr_375 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_376 | StmtNode | assignment | 0x755738 | 188 |
| expr_377 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x755738 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f3, 8), (const, 0x538, 8) | — | — |
| stmt_380 | StmtNode | call | 0x75573c | 190 |
| expr_381 | ExprNode | None (ram, 0x321110, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x75573c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2f3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x75573c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2f3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x75573c | 193 |
| expr_387 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x2f3, 4) | — | — |
| stmt_388 | StmtNode | load | 0x755740 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x755740 | 195 |
| expr_391 | ExprNode | (unique, 0x10000303, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x755740 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000303, 8), (const, 0x538, 8) | — | — |
| stmt_394 | StmtNode | call | 0x755744 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x755744 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2f7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x755744 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x755744 | 200 |
| expr_401 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x2f7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x755748 | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x755748 | 202 |
| expr_405 | ExprNode | None (ram, 0x7557b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | load | 0x75574c | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x75574c | 204 |
| expr_409 | ExprNode | (unique, 0x10000313, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x75574c | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000313, 8), (const, 0x538, 8) | — | — |
| stmt_412 | StmtNode | call | 0x755750 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x755750 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2fd, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x755750 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2fd, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x755750 | 209 |
| expr_419 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x2fd, 4) | — | — |
| stmt_420 | StmtNode | load | 0x755754 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x755754 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_424 | StmtNode | load | 0x755758 | 212 |
| expr_425 | ExprNode | (unique, 0x100006f8, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x755758 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x755758 | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100006f8, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x75575c | 215 |
| expr_431 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000210, 1), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x75575c | 216 |
| expr_433 | ExprNode | None (ram, 0x7557b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x75575c | 217 |
| expr_435 | ExprNode | (unique, 0x1000020f, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x75575c | 218 |
| expr_437 | ExprNode | (unique, 0x10000210, 1) (unique, 0x1000020f, 1), (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x755768 | 219 |
| expr_439 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5180, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x755768 | 220 |
| expr_441 | ExprNode | None (ram, 0x75583c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_442 | StmtNode | load | 0x75576c | 221 |
| expr_443 | ExprNode | (unique, 0x10000779, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x75576c | 222 |
| expr_445 | ExprNode | (unique, 0x10000333, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x75576c | 223 |
| expr_447 | ExprNode | (unique, 0x10000553, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x75576c | 224 |
| expr_449 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x10000553, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x75576c | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000063b, 8), (const, 0x20, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x75576c | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (unique, 0x10000779, 8) | — | — |
| stmt_454 | StmtNode | call | 0x75577c | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_456 | StmtNode | assignment | 0x75577c | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x755570 | (unique, 0x10000724, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000724, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x755570 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x755570 | (register, 0x8, 8) = cast((unique, 0x10000724, 8)) | (register, 0x8, 8) | (unique, 0x10000724, 8) | inferred |
| 3 | 0x755594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x755594 | (unique, 0x10000243, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x755594 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000243, 8), (const, 0x538, 8) | inferred |
| 6 | 0x75559c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7555a0 | (unique, 0x1000072c, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (unique, 0x1000072c, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 8 | 0x7555a0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2e, 4) | inferred |
| 9 | 0x7555a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x7555a0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x7555a0 | (register, 0x4000, 8) = cast((unique, 0x1000072c, 8)) | (register, 0x4000, 8) | (unique, 0x1000072c, 8) | inferred |
| 12 | 0x7555a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7555a8 | if ((unique, 0x31600, 1)) goto (ram, 0x75583c, 1) |  | (ram, 0x75583c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7555b0 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x7555b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x34, 4) | inferred |
| 16 | 0x7555b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x34, 4) | inferred |
| 17 | 0x7555b0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x34, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x34, 4) | inferred |
| 18 | 0x7555b8 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x7555b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x37, 4) | inferred |
| 20 | 0x7555b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x37, 4) | inferred |
| 21 | 0x7555b8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x37, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x37, 4) | inferred |
| 22 | 0x7555bc | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 23 | 0x7555c4 | (register, 0x5100, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5100, 4) | (unique, 0x7cb00, 4) | inferred |
| 24 | 0x7555c8 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x7555c8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x42, 4) | inferred |
| 26 | 0x7555c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x42, 4) | inferred |
| 27 | 0x7555c8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x42, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x42, 4) | inferred |
| 28 | 0x7555d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7555d4 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7555d4 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7555d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100004eb, 8), (const, 0x150, 8) | inferred |
| 32 | 0x7555d8 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 33 | 0x7555dc | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 34 | 0x7555e0 | (register, 0x5120, 4) = float_mult((register, 0x5100, 4), (const, 0x3c000000, 4)) | (register, 0x5120, 4) | (register, 0x5100, 4), (const, 0x3c000000, 4) | inferred |
| 35 | 0x7555e4 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 36 | 0x7555e8 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x7555ec | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7555ec | if ((unique, 0x31400, 1)) goto (ram, 0x75560c, 1) |  | (ram, 0x75560c, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x7555f0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 40 | 0x7555f4 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 41 | 0x7555f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x7555f8 | (register, 0x5180, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x755604 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5180, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5180, 4) | inferred |
| 44 | 0x755604 | if ((unique, 0x2b00, 1)) goto (ram, 0x75560c, 1) |  | (ram, 0x75560c, 1), (unique, 0x2b00, 1) | inferred |
| 45 | 0x755608 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 46 | 0x75560c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x75560c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 48 | 0x75560c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x755610 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 50 | 0x755610 | if ((unique, 0x31300, 1)) goto (ram, 0x75583c, 1) |  | (ram, 0x75583c, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x755614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x755614 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 53 | 0x755618 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 54 | 0x755618 | if ((unique, 0x31300, 1)) goto (ram, 0x75583c, 1) |  | (ram, 0x75583c, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x755624 | (register, 0x4000, 1) = (ram, 0x3267b0, 8)((register, 0x4000, 8), (unique, 0x10000734, 8)) | (register, 0x4000, 1) | (ram, 0x3267b0, 8), (register, 0x4000, 8), (unique, 0x10000734, 8) | inferred |
| 56 | 0x755624 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x96, 4) | inferred |
| 57 | 0x755624 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x96, 4) | inferred |
| 58 | 0x755624 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x96, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x96, 4) | inferred |
| 59 | 0x755624 | (unique, 0x10000734, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000734, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 60 | 0x755628 | if ((unique, 0x1000021f, 1)) goto (ram, 0x755738, 1) |  | (ram, 0x755738, 1), (unique, 0x1000021f, 1) | inferred |
| 61 | 0x755628 | (unique, 0x1000021f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000021f, 1) | (register, 0x4000, 1) | inferred |
| 62 | 0x755630 | (register, 0x4000, 1) = (ram, 0x31eeb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31eeb0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x755630 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x9e, 4) | inferred |
| 64 | 0x755630 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9e, 4) | inferred |
| 65 | 0x755630 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x9e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x9e, 4) | inferred |
| 66 | 0x755634 | if ((unique, 0x10000220, 1)) goto (ram, 0x755738, 1) |  | (ram, 0x755738, 1), (unique, 0x10000220, 1) | inferred |
| 67 | 0x755634 | (unique, 0x10000220, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000220, 1) | (register, 0x4000, 1) | inferred |
| 68 | 0x75564c | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 69 | 0x75564c | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x75564c | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x755650 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x755654 | (register, 0x4000, 1) = (ram, 0x31a450, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 8), (const, 0x1, 1), (register, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x31a450, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 73 | 0x755654 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb1, 4) | inferred |
| 74 | 0x755654 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb1, 4) | inferred |
| 75 | 0x755654 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xb1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xb1, 4) | inferred |
| 76 | 0x755658 | if ((unique, 0x10000221, 1)) goto (ram, 0x755738, 1) |  | (ram, 0x755738, 1), (unique, 0x10000221, 1) | inferred |
| 77 | 0x755658 | (unique, 0x10000221, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000221, 1) | (register, 0x4000, 1) | inferred |
| 78 | 0x755660 | (register, 0x4000, 1) = (ram, 0x324f00, 8)((unique, 0x1000073c, 8)) | (register, 0x4000, 1) | (ram, 0x324f00, 8), (unique, 0x1000073c, 8) | inferred |
| 79 | 0x755660 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb9, 4) | inferred |
| 80 | 0x755660 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb9, 4) | inferred |
| 81 | 0x755660 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xb9, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xb9, 4) | inferred |
| 82 | 0x755660 | (unique, 0x1000073c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000073c, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 83 | 0x755664 | if ((register, 0x4000, 1)) goto (ram, 0x755738, 1) |  | (ram, 0x755738, 1), (register, 0x4000, 1) | inferred |
| 84 | 0x755668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x755668 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x755668 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027b, 8), (const, 0x8e0, 8) | inferred |
| 87 | 0x75566c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x75566c | if ((unique, 0x31400, 1)) goto (ram, 0x75569c, 1) |  | (ram, 0x75569c, 1), (unique, 0x31400, 1) | inferred |
| 89 | 0x755678 | (register, 0x4000, 1) = (ram, 0x3199e0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 90 | 0x755678 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc7, 4) | inferred |
| 91 | 0x755678 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc7, 4) | inferred |
| 92 | 0x755678 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xc7, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xc7, 4) | inferred |
| 93 | 0x75567c | if ((register, 0x4000, 1)) goto (ram, 0x75569c, 1) |  | (ram, 0x75569c, 1), (register, 0x4000, 1) | inferred |
| 94 | 0x755680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x755680 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x755680 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028b, 8), (const, 0x540, 8) | inferred |
| 97 | 0x755684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x755684 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 99 | 0x755688 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000020e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000020e, 1), (const, 0x0, 1) | inferred |
| 100 | 0x755688 | if ((unique, 0x30c00, 1)) goto (ram, 0x75569c, 1) |  | (ram, 0x75569c, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x755688 | (unique, 0x1000020d, 1) = int_right((unique, 0x10000744, 1), (const, 0x3, 4)) | (unique, 0x1000020d, 1) | (unique, 0x10000744, 1), (const, 0x3, 4) | inferred |
| 102 | 0x755688 | (unique, 0x1000020e, 1) = int_and((unique, 0x1000020d, 1), (const, 0x1, 1)) | (unique, 0x1000020e, 1) | (unique, 0x1000020d, 1), (const, 0x1, 1) | inferred |
| 103 | 0x755688 | (unique, 0x10000744, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000744, 1) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x755694 | (register, 0x4000, 1) = (ram, 0x321010, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 105 | 0x755694 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xdb, 4) | inferred |
| 106 | 0x755694 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdb, 4) | inferred |
| 107 | 0x755694 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xdb, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xdb, 4) | inferred |
| 108 | 0x755698 | if ((register, 0x4000, 1)) goto (ram, 0x7556b0, 1) |  | (ram, 0x7556b0, 1), (register, 0x4000, 1) | inferred |
| 109 | 0x75569c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x75569c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 111 | 0x75569c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 112 | 0x75569c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 113 | 0x75569c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 114 | 0x75569c | (unique, 0x100002a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x75569c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a3, 8), (const, 0x8dc, 8) | inferred |
| 116 | 0x7556a4 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7556a4 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x730, 8)) | (unique, 0x1000051b, 8) | (unique, 0x100002bb, 8), (const, 0x730, 8) | inferred |
| 118 | 0x7556a4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000051b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000051b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 119 | 0x7556a8 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x7556a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf4, 4) | inferred |
| 121 | 0x7556a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf4, 4) | inferred |
| 122 | 0x7556a8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xf4, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xf4, 4) | inferred |
| 123 | 0x7556ac | if ((unique, 0x100006f7, 1)) goto (ram, 0x75585c, 1) |  | (ram, 0x75585c, 1), (unique, 0x100006f7, 1) | inferred |
| 124 | 0x7556ac | (unique, 0x100006f7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100006f7, 1) | (register, 0x4000, 1) | inferred |
| 125 | 0x7556b0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 126 | 0x7556b0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 127 | 0x7556b0 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 128 | 0x7556b4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5180, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5180, 4) | inferred |
| 129 | 0x7556b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x75571c, 1) |  | (ram, 0x75571c, 1), (unique, 0x2b00, 1) | inferred |
| 130 | 0x7556b8 | (register, 0x5040, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 131 | 0x7556cc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 132 | 0x7556cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x125, 4) | inferred |
| 133 | 0x7556cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x125, 4) | inferred |
| 134 | 0x7556cc | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x125, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x125, 4) | inferred |
| 135 | 0x7556dc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 136 | 0x7556e0 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 137 | 0x7556e0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x135, 4) | inferred |
| 138 | 0x7556e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x135, 4) | inferred |
| 139 | 0x7556e0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x135, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x135, 4) | inferred |
| 140 | 0x7556e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 141 | 0x7556e8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x13a, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x13a, 4) | inferred |
| 142 | 0x7556e8 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7556e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cb, 8), (const, 0x6c8, 8) | inferred |
| 144 | 0x7556ec | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 145 | 0x7556ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x13c, 4) | inferred |
| 146 | 0x7556ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13c, 4) | inferred |
| 147 | 0x7556ec | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x13c, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x13c, 4) | inferred |
| 148 | 0x7556f0 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 149 | 0x7556f8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 150 | 0x7556f8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x146, 4) | inferred |
| 151 | 0x7556f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x146, 4) | inferred |
| 152 | 0x7556f8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x146, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x146, 4) | inferred |
| 153 | 0x755710 | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 154 | 0x755710 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 155 | 0x755710 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x755710 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x15b, 4) | inferred |
| 157 | 0x755710 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15b, 4) | inferred |
| 158 | 0x755710 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x15b, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x15b, 4) | inferred |
| 159 | 0x755710 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x755710 | (register, 0x5020, 4) = copy((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x755710 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 162 | 0x755718 | if ((unique, 0x10000229, 1)) goto (ram, 0x75571c, 1) |  | (ram, 0x75571c, 1), (unique, 0x10000229, 1) | inferred |
| 163 | 0x755718 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x755718 | (unique, 0x10000229, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000229, 1) | (register, 0x4000, 1) | inferred |
| 165 | 0x75571c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x75571c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 167 | 0x75571c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 168 | 0x75571c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 169 | 0x75571c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 170 | 0x75571c | (unique, 0x100002db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 171 | 0x75571c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8), (const, 0x540, 8) | inferred |
| 172 | 0x755720 | (register, 0x5020, 4) = float_neg((register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4) | inferred |
| 173 | 0x75572c | *((unique, 0xc000, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4) | exact |
| 174 | 0x75572c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x17f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x17f, 4) | inferred |
| 175 | 0x75572c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 176 | 0x755730 | (ram, 0x31c560, 8)((register, 0x4000, 8), (unique, 0x10000749, 8)) |  | (ram, 0x31c560, 8), (register, 0x4000, 8), (unique, 0x10000749, 8) | inferred |
| 177 | 0x755730 | (VARIABLE, 0x10, 8) = int_left((unique, 0x10000211, 8), (const, 0x20, 4)) | (VARIABLE, 0x10, 8) | (unique, 0x10000211, 8), (const, 0x20, 4) | inferred |
| 178 | 0x755730 | (unique, 0x10000211, 8) = int_zext((unique, 0x10000745, 4)) | (unique, 0x10000211, 8) | (unique, 0x10000745, 4) | inferred |
| 179 | 0x755730 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x181, 4) | inferred |
| 180 | 0x755730 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x181, 4) | inferred |
| 181 | 0x755730 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x181, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x181, 4) | inferred |
| 182 | 0x755730 | (unique, 0x10000745, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000745, 4) | (register, 0x5020, 4) | inferred |
| 183 | 0x755730 | (unique, 0x10000749, 8) = cast((VARIABLE, 0x10, 8)) | (unique, 0x10000749, 8) | (VARIABLE, 0x10, 8) | inferred |
| 184 | 0x755738 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x755738 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 186 | 0x755738 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 187 | 0x755738 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 188 | 0x755738 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 189 | 0x755738 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (const, 0x538, 8) | inferred |
| 190 | 0x75573c | (ram, 0x321110, 8)((register, 0x4000, 8)) |  | (ram, 0x321110, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x75573c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2f3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2f3, 4) | inferred |
| 192 | 0x75573c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2f3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2f3, 4) | inferred |
| 193 | 0x75573c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2f3, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2f3, 4) | inferred |
| 194 | 0x755740 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x755740 | (unique, 0x10000303, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x755740 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000303, 8), (const, 0x538, 8) | inferred |
| 197 | 0x755744 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 198 | 0x755744 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2f7, 4) | inferred |
| 199 | 0x755744 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4) | inferred |
| 200 | 0x755744 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2f7, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2f7, 4) | inferred |
| 201 | 0x755748 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x755748 | if ((unique, 0x31600, 1)) goto (ram, 0x7557b0, 1) |  | (ram, 0x7557b0, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x75574c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x75574c | (unique, 0x10000313, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 205 | 0x75574c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000313, 8), (const, 0x538, 8) | inferred |
| 206 | 0x755750 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x755750 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2fd, 4) | inferred |
| 208 | 0x755750 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2fd, 4) | inferred |
| 209 | 0x755750 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2fd, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2fd, 4) | inferred |
| 210 | 0x755754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x755754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 212 | 0x755758 | (unique, 0x100006f8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006f8, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x755758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 214 | 0x755758 | (unique, 0x4a100, 1) = subpiece((unique, 0x100006f8, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100006f8, 4), (const, 0x0, 4) | inferred |
| 215 | 0x75575c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000210, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000210, 1), (const, 0x0, 1) | inferred |
| 216 | 0x75575c | if ((unique, 0x30c00, 1)) goto (ram, 0x7557b0, 1) |  | (ram, 0x7557b0, 1), (unique, 0x30c00, 1) | inferred |
| 217 | 0x75575c | (unique, 0x1000020f, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000020f, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 218 | 0x75575c | (unique, 0x10000210, 1) = int_and((unique, 0x1000020f, 1), (const, 0x1, 1)) | (unique, 0x10000210, 1) | (unique, 0x1000020f, 1), (const, 0x1, 1) | inferred |
| 219 | 0x755768 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5180, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5180, 4) | inferred |
| 220 | 0x755768 | if ((unique, 0x2b00, 1)) goto (ram, 0x75583c, 1) |  | (ram, 0x75583c, 1), (unique, 0x2b00, 1) | inferred |
| 221 | 0x75576c | (unique, 0x10000779, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000779, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x75576c | (unique, 0x10000333, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 223 | 0x75576c | (unique, 0x10000553, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 224 | 0x75576c | (unique, 0x1000063b, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 225 | 0x75576c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000063b, 8), (const, 0x20, 8) | inferred |
| 226 | 0x75576c | (register, 0x4000, 8) = cast((unique, 0x10000779, 8)) | (register, 0x4000, 8) | (unique, 0x10000779, 8) | inferred |
| 227 | 0x75577c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x32, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 228 | 0x75577c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x327, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x327, 4) | inferred |
| 229 | 0x75577c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x327, 4) | inferred |
| 230 | 0x75577c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x327, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x327, 4) | inferred |
| 231 | 0x755780 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 232 | 0x755780 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 233 | 0x755788 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 234 | 0x75578c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 235 | 0x75578c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x332, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x332, 4) | inferred |
| 236 | 0x75578c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 237 | 0x755790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x755790 | (unique, 0x10000353, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 239 | 0x755790 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000353, 8), (const, 0x540, 8) | inferred |
| 240 | 0x755794 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 241 | 0x755794 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x336, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x336, 4) | inferred |
| 242 | 0x755794 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 243 | 0x755798 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 244 | 0x755798 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x3f800000, 4) | inferred |
| 245 | 0x755798 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 246 | 0x75579c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x75579c | (unique, 0x1000036b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 248 | 0x75579c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036b, 8), (const, 0x538, 8) | inferred |
| 249 | 0x7557a0 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 250 | 0x7557a0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x33c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x33c, 4) | inferred |
| 251 | 0x7557a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x33c, 4) | inferred |
| 252 | 0x7557a0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x33c, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x33c, 4) | inferred |
| 253 | 0x7557a8 | (ram, 0x31d250, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x31d250, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 254 | 0x7557a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x33f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x33f, 4) | inferred |
| 255 | 0x7557a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x33f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x33f, 4) | inferred |
| 256 | 0x7557a8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x33f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x33f, 4) | inferred |
| 257 | 0x7557ac | branch((ram, 0x75583c, 1)) |  | (ram, 0x75583c, 1) | inferred |
| 258 | 0x7557b0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 259 | 0x7557b0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 260 | 0x7557b0 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 261 | 0x7557b8 | (register, 0x4000, 1) = (ram, 0x321010, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 262 | 0x7557b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x345, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x345, 4) | inferred |
| 263 | 0x7557b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x345, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x345, 4) | inferred |
| 264 | 0x7557b8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x345, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x345, 4) | inferred |
| 265 | 0x7557c4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5180, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (const, 0x3f000000, 4) | inferred |
| 266 | 0x7557c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7557f4, 1) |  | (ram, 0x7557f4, 1), (unique, 0x2b00, 1) | inferred |
| 267 | 0x7557c8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 268 | 0x7557c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7557f4, 1) |  | (ram, 0x7557f4, 1), (unique, 0x30c00, 1) | inferred |
| 269 | 0x7557cc | (unique, 0x10000769, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000769, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x7557cc | (unique, 0x1000037b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7557cc | (unique, 0x10000573, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7557cc | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7557cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000064b, 8), (const, 0x20, 8) | inferred |
| 274 | 0x7557cc | (register, 0x4000, 8) = cast((unique, 0x10000769, 8)) | (register, 0x4000, 8) | (unique, 0x10000769, 8) | inferred |
| 275 | 0x7557d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x7557d0 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7557d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038b, 8), (const, 0x630, 8) | inferred |
| 278 | 0x7557dc | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 279 | 0x7557dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x36b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x36b, 4) | inferred |
| 280 | 0x7557dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x36b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x36b, 4) | inferred |
| 281 | 0x7557dc | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x36b, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x36b, 4) | inferred |
| 282 | 0x7557e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 283 | 0x7557e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 284 | 0x7557e8 | (register, 0x4050, 4) = copy((const, 0x6, 4)) | (register, 0x4050, 4) | (const, 0x6, 4) | inferred |
| 285 | 0x7557ec | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 286 | 0x7557f0 | branch((ram, 0x755820, 1)) |  | (ram, 0x755820, 1) | inferred |
| 287 | 0x7557f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5180, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (const, 0x3f000000, 4) | inferred |
| 288 | 0x7557f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x75583c, 1) |  | (ram, 0x75583c, 1), (unique, 0x2b00, 1) | inferred |
| 289 | 0x7557fc | (unique, 0x10000761, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000761, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x7557fc | (unique, 0x100003a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7557fc | (unique, 0x1000058b, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7557fc | (unique, 0x1000065b, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7557fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065b, 8), (const, 0x20, 8) | inferred |
| 294 | 0x7557fc | (register, 0x4000, 8) = cast((unique, 0x10000761, 8)) | (register, 0x4000, 8) | (unique, 0x10000761, 8) | inferred |
| 295 | 0x755800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x755800 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 297 | 0x755800 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b3, 8), (const, 0x630, 8) | inferred |
| 298 | 0x75580c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 299 | 0x75580c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3a3, 4) | inferred |
| 300 | 0x75580c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3a3, 4) | inferred |
| 301 | 0x75580c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x3a3, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x3a3, 4) | inferred |
| 302 | 0x755810 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 303 | 0x755810 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 304 | 0x755818 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 305 | 0x75581c | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 306 | 0x755820 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x755820 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 308 | 0x755820 | (unique, 0x59b00, 2) = int_or((register, 0x4040, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | inferred |
| 309 | 0x755820 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 310 | 0x755820 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 311 | 0x755820 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 312 | 0x755820 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 313 | 0x755820 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 314 | 0x755824 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 315 | 0x755824 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x37d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x37d, 4) | inferred |
| 316 | 0x755824 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 317 | 0x755828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x755828 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 319 | 0x755828 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d3, 8), (const, 0x540, 8) | inferred |
| 320 | 0x75582c | *((unique, 0xc000, 8)) = (const, 0x3fc00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc00000, 4) | exact |
| 321 | 0x75582c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x381, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x381, 4) | inferred |
| 322 | 0x75582c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 323 | 0x755830 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 324 | 0x755830 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x383, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x383, 4) | inferred |
| 325 | 0x755830 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 326 | 0x755830 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003eb, 8), (const, 0x6a4, 8) | inferred |
| 327 | 0x755838 | (ram, 0x3313f0, 8)((unique, 0x10000771, 8), (register, 0x4008, 4)) |  | (ram, 0x3313f0, 8), (unique, 0x10000771, 8), (register, 0x4008, 4) | inferred |
| 328 | 0x755838 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x386, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x386, 4) | inferred |
| 329 | 0x755838 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x386, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x386, 4) | inferred |
| 330 | 0x755838 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x386, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x386, 4) | inferred |
| 331 | 0x755838 | (unique, 0x10000771, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000771, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 332 | 0x75583c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 333 | 0x755858 | return  |  | (const, 0x0, 8) | inferred |
| 334 | 0x755858 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 335 | 0x755858 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 336 | 0x755858 | return  |  | (const, 0x0, 8) | inferred |
| 337 | 0x755858 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 338 | 0x755858 | return  |  | (const, 0x0, 8) | inferred |
| 339 | 0x755858 | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 340 | 0x755858 | return  |  | (const, 0x0, 8) | inferred |
| 341 | 0x755860 | (register, 0x4000, 1) = (ram, 0x31f380, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31f380, 8), (register, 0x4008, 8) | inferred |
| 342 | 0x755860 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1ba, 4) | inferred |
| 343 | 0x755860 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ba, 4) | inferred |
| 344 | 0x755860 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1ba, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1ba, 4) | inferred |
| 345 | 0x755864 | if ((register, 0x4000, 1)) goto (ram, 0x755950, 1) |  | (ram, 0x755950, 1), (register, 0x4000, 1) | inferred |
| 346 | 0x755868 | (register, 0x5040, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 347 | 0x755878 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 348 | 0x75587c | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 349 | 0x75587c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1db, 4) | inferred |
| 350 | 0x75587c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1db, 4) | inferred |
| 351 | 0x75587c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1db, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1db, 4) | inferred |
| 352 | 0x75588c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 353 | 0x755890 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 354 | 0x755890 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1eb, 4) | inferred |
| 355 | 0x755890 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1eb, 4) | inferred |
| 356 | 0x755890 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1eb, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1eb, 4) | inferred |
| 357 | 0x755898 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 358 | 0x755898 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1f0, 4) | inferred |
| 359 | 0x755898 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f0, 4) | inferred |
| 360 | 0x755898 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1f0, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1f0, 4) | inferred |
| 361 | 0x7558a4 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 362 | 0x7558a8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 363 | 0x7558a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1fd, 4) | inferred |
| 364 | 0x7558a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1fd, 4) | inferred |
| 365 | 0x7558a8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1fd, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1fd, 4) | inferred |
| 366 | 0x7558c4 | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 367 | 0x7558c4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 368 | 0x7558c4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x7558c4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x215, 4) | inferred |
| 370 | 0x7558c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x215, 4) | inferred |
| 371 | 0x7558c4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x215, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x215, 4) | inferred |
| 372 | 0x7558c4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 373 | 0x7558c4 | (register, 0x5020, 4) = copy((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 374 | 0x7558c4 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 375 | 0x7558c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x7558c8 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 377 | 0x7558c8 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7558c8 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 379 | 0x7558c8 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7558c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c3, 8), (const, 0x18, 8) | inferred |
| 381 | 0x7558cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x7558cc | (unique, 0x1000040b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 383 | 0x7558cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040b, 8), (const, 0x8e0, 8) | inferred |
| 384 | 0x7558d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 385 | 0x7558d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 386 | 0x7558d4 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 387 | 0x7558d4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 388 | 0x7558d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 389 | 0x7558d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 390 | 0x7558d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 391 | 0x7558d8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 392 | 0x7558dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 393 | 0x7558e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 394 | 0x7558e4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 395 | 0x7558e4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 396 | 0x7558e8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 397 | 0x7558e8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 398 | 0x7558ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x7558ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 400 | 0x7558f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x7558f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 402 | 0x7558f4 | if ((unique, 0x1000022f, 1)) goto (ram, 0x7558f8, 1) |  | (ram, 0x7558f8, 1), (unique, 0x1000022f, 1) | inferred |
| 403 | 0x7558f4 | (unique, 0x1000022f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000022f, 1) | (register, 0x4000, 1) | inferred |
| 404 | 0x7558f4 | (unique, 0x1000071c, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000071c, 4) | (register, 0x5180, 4) | inferred |
| 405 | 0x7558f4 | (unique, 0x10000720, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000720, 4) | (register, 0x51a0, 4) | inferred |
| 406 | 0x7558f8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 407 | 0x7558f8 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 408 | 0x7558f8 | (unique, 0x100001f9, 4) = phi((unique, 0x1000071c, 4), (unique, 0x10000720, 4)) | (unique, 0x100001f9, 4) | (unique, 0x1000071c, 4), (unique, 0x10000720, 4) | inferred |
| 409 | 0x7558fc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 410 | 0x7558fc | (register, 0x5160, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 411 | 0x755900 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 412 | 0x755900 | if ((unique, 0x31600, 1)) goto (ram, 0x755944, 1) |  | (ram, 0x755944, 1), (unique, 0x31600, 1) | inferred |
| 413 | 0x755904 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x755904 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 415 | 0x755904 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044b, 8), (const, 0x18, 8) | inferred |
| 416 | 0x755908 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 417 | 0x755908 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045b, 8), (const, 0x8, 8) | inferred |
| 418 | 0x75590c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 419 | 0x755910 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 420 | 0x755914 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 421 | 0x755918 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 422 | 0x755918 | (unique, 0x3b500, 8) = phi((unique, 0x1000070c, 8), (unique, 0x10000714, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000070c, 8), (unique, 0x10000714, 8) | inferred |
| 423 | 0x755918 | (unique, 0x1000070c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000070c, 8) | (unique, 0x23700, 8) | inferred |
| 424 | 0x755918 | (unique, 0x10000714, 8) = copy((unique, 0x10000751, 8)) | (unique, 0x10000714, 8) | (unique, 0x10000751, 8) | inferred |
| 425 | 0x755918 | (unique, 0x10000751, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000751, 8) | (unique, 0x23700, 8) | inferred |
| 426 | 0x75591c | (unique, 0x1000047b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 427 | 0x75591c | (unique, 0x100005db, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 428 | 0x75591c | (unique, 0x1000067b, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (unique, 0x100005db, 8), (const, 0x0, 8) | inferred |
| 429 | 0x75591c | (unique, 0x100006d3, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 8)) | (unique, 0x100006d3, 8) | (unique, 0x1000067b, 8), (const, 0x0, 8) | inferred |
| 430 | 0x75591c | (unique, 0x23700, 8) = ptrsub((unique, 0x100006d3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d3, 8), (const, 0x8, 8) | inferred |
| 431 | 0x755920 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 432 | 0x755924 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 433 | 0x755924 | (unique, 0x3b500, 8) = phi((unique, 0x100006fc, 8), (unique, 0x10000704, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006fc, 8), (unique, 0x10000704, 8) | inferred |
| 434 | 0x755924 | (unique, 0x100006fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006fc, 8) | (unique, 0x23700, 8) | inferred |
| 435 | 0x755924 | (unique, 0x10000704, 8) = copy((unique, 0x10000759, 8)) | (unique, 0x10000704, 8) | (unique, 0x10000759, 8) | inferred |
| 436 | 0x755924 | (unique, 0x10000759, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000759, 8) | (unique, 0x23700, 8) | inferred |
| 437 | 0x755928 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000068b, 8) | exact |
| 438 | 0x755928 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 439 | 0x755928 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 440 | 0x755928 | (unique, 0x10000493, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 441 | 0x755928 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 442 | 0x755928 | (unique, 0x100005f3, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 443 | 0x755928 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x100005eb, 8), (const, 0x0, 8) | inferred |
| 444 | 0x755928 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005f3, 8), (const, 0x4, 8) | inferred |
| 445 | 0x75592c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000069b, 8) | exact |
| 446 | 0x75592c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 447 | 0x75592c | (unique, 0x100004a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 448 | 0x75592c | (unique, 0x100004ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 449 | 0x75592c | (unique, 0x10000603, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 450 | 0x75592c | (unique, 0x1000060b, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 451 | 0x75592c | (unique, 0x1000069b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 452 | 0x75592c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000060b, 8), (const, 0x4, 8) | inferred |
| 453 | 0x755930 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 454 | 0x755934 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 455 | 0x755938 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 456 | 0x75593c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 457 | 0x75593c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2d0, 4) | inferred |
| 458 | 0x75593c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2d0, 4) | inferred |
| 459 | 0x75593c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2d0, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2d0, 4) | inferred |
| 460 | 0x755944 | (register, 0x5120, 4) = float_mult((unique, 0x100001f9, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100001f9, 4), (register, 0x5120, 4) | inferred |
| 461 | 0x755944 | (register, 0x5140, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 462 | 0x755944 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 463 | 0x755944 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 464 | 0x755944 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 465 | 0x755948 | (unique, 0x19a400, 4) = float_mult((unique, 0x100001f9, 4), (register, 0x5160, 4)) | (unique, 0x19a400, 4) | (unique, 0x100001f9, 4), (register, 0x5160, 4) | inferred |
| 466 | 0x755948 | (register, 0x5100, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5100, 4) | (unique, 0x19a400, 4) | inferred |
| 467 | 0x75594c | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 468 | 0x75594c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2e0, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2e0, 4) | inferred |
| 469 | 0x75594c | (unique, 0x100004bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 470 | 0x75594c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004bb, 8), (const, 0x6c8, 8) | inferred |
| 471 | 0x755950 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 472 | 0x755950 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 473 | 0x755950 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 474 | 0x755950 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 475 | 0x755950 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 476 | 0x75595c | (ram, 0x31c560, 8)((register, 0x4000, 8), (VARIABLE, 0x10, 8)) |  | (ram, 0x31c560, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 8) | inferred |
| 477 | 0x75595c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 478 | 0x75595c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2e9, 4) | inferred |
| 479 | 0x75595c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e9, 4) | inferred |
| 480 | 0x75595c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2e9, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2e9, 4) | inferred |
| 481 | 0x75595c | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 482 | 0x75595c | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 483 | 0x755960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x755960 | (unique, 0x100004cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 485 | 0x755960 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cb, 8), (const, 0x540, 8) | inferred |
| 486 | 0x755964 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 487 | 0x755964 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2ee, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2ee, 4) | inferred |
| 488 | 0x755964 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x755570\n0x7555a8"]
    BB1["Block 1\n0x7555ac\n0x7555ec"]
    BB2["Block 2\n0x7555f0\n0x755604"]
    BB3["Block 3\n0x755608\n0x755608"]
    BB4["Block 4\n0x75560c\n0x755610"]
    BB5["Block 5\n0x755614\n0x755618"]
    BB6["Block 6\n0x75561c\n0x755628"]
    BB7["Block 7\n0x75562c\n0x755634"]
    BB8["Block 8\n0x755638\n0x755658"]
    BB9["Block 9\n0x75565c\n0x755664"]
    BB10["Block 10\n0x755668\n0x75566c"]
    BB11["Block 11\n0x755670\n0x75567c"]
    BB12["Block 12\n0x755680\n0x755688"]
    BB13["Block 13\n0x75568c\n0x755698"]
    BB14["Block 14\n0x75569c\n0x7556ac"]
    BB15["Block 15\n0x7556b0\n0x7556b4"]
    BB16["Block 16\n0x7556b8\n0x755718"]
    BB17["Block 17\n0x755718\n0x755718"]
    BB18["Block 18\n0x75571c\n0x755858"]
    BB19["Block 19\n0x75585c\n0x755864"]
    BB20["Block 20\n0x755868\n0x7558f4"]
    BB21["Block 21\n0x7558f4\n0x7558f4"]
    BB22["Block 22\n0x7558f8\n0x755900"]
    BB23["Block 23\n0x755904\n0x755918"]
    BB24["Block 24\n0x755918\n0x755918"]
    BB25["Block 25\n0x755918\n0x755924"]
    BB26["Block 26\n0x755924\n0x755924"]
    BB27["Block 27\n0x755924\n0x755940"]
    BB28["Block 28\n0x755944\n0x75594c"]
    BB29["Block 29\n0x75583c\n0x755968"]
    BB30["Block 30\n0x755738\n0x755748"]
    BB31["Block 31\n0x75574c\n0x75575c"]
    BB32["Block 32\n0x7557b0\n0x7557c4"]
    BB33["Block 33\n0x7557c8\n0x7557c8"]
    BB34["Block 34\n0x7557f4\n0x7557f8"]
    BB35["Block 35\n0x75583c\n0x755858"]
    BB36["Block 36\n0x7557fc\n0x75581c"]
    BB37["Block 37\n0x7557cc\n0x7557f0"]
    BB38["Block 38\n0x755820\n0x755838"]
    BB39["Block 39\n0x755760\n0x755768"]
    BB40["Block 40\n0x75576c\n0x7557ac"]
    BB41["Block 41\n0x75583c\n0x755858"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB41
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB41
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB30
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB41
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB41
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB41
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x755570 | 0x7555a8 | 0 | 2 |
| 1 | 0x7555ac | 0x7555ec | 1 | 2 |
| 2 | 0x7555f0 | 0x755604 | 1 | 2 |
| 3 | 0x755608 | 0x755608 | 1 | 1 |
| 4 | 0x75560c | 0x755610 | 3 | 2 |
| 5 | 0x755614 | 0x755618 | 1 | 2 |
| 6 | 0x75561c | 0x755628 | 1 | 2 |
| 7 | 0x75562c | 0x755634 | 1 | 2 |
| 8 | 0x755638 | 0x755658 | 1 | 2 |
| 9 | 0x75565c | 0x755664 | 1 | 2 |
| 10 | 0x755668 | 0x75566c | 1 | 2 |
| 11 | 0x755670 | 0x75567c | 1 | 2 |
| 12 | 0x755680 | 0x755688 | 1 | 2 |
| 13 | 0x75568c | 0x755698 | 1 | 2 |
| 14 | 0x75569c | 0x7556ac | 4 | 2 |
| 15 | 0x7556b0 | 0x7556b4 | 2 | 2 |
| 16 | 0x7556b8 | 0x755718 | 1 | 2 |
| 17 | 0x755718 | 0x755718 | 1 | 1 |
| 18 | 0x75571c | 0x755858 | 3 | 0 |
| 19 | 0x75585c | 0x755864 | 1 | 2 |
| 20 | 0x755868 | 0x7558f4 | 1 | 2 |
| 21 | 0x7558f4 | 0x7558f4 | 1 | 1 |
| 22 | 0x7558f8 | 0x755900 | 2 | 2 |
| 23 | 0x755904 | 0x755918 | 1 | 2 |
| 24 | 0x755918 | 0x755918 | 1 | 1 |
| 25 | 0x755918 | 0x755924 | 2 | 2 |
| 26 | 0x755924 | 0x755924 | 1 | 1 |
| 27 | 0x755924 | 0x755940 | 2 | 1 |
| 28 | 0x755944 | 0x75594c | 2 | 1 |
| 29 | 0x75583c | 0x755968 | 2 | 0 |
| 30 | 0x755738 | 0x755748 | 4 | 2 |
| 31 | 0x75574c | 0x75575c | 1 | 2 |
| 32 | 0x7557b0 | 0x7557c4 | 2 | 2 |
| 33 | 0x7557c8 | 0x7557c8 | 1 | 2 |
| 34 | 0x7557f4 | 0x7557f8 | 2 | 2 |
| 35 | 0x75583c | 0x755858 | 1 | 0 |
| 36 | 0x7557fc | 0x75581c | 1 | 1 |
| 37 | 0x7557cc | 0x7557f0 | 1 | 1 |
| 38 | 0x755820 | 0x755838 | 2 | 1 |
| 39 | 0x755760 | 0x755768 | 1 | 2 |
| 40 | 0x75576c | 0x7557ac | 1 | 1 |
| 41 | 0x75583c | 0x755858 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x755570\n0x7555ab"]
    BB1["Block 1\n0x7555ac\n0x7555ef"]
    BB2["Block 2\n0x7555f0\n0x755607"]
    BB3["Block 3\n0x755608\n0x75560b"]
    BB4["Block 4\n0x75560c\n0x755613"]
    BB5["Block 5\n0x755614\n0x75561b"]
    BB6["Block 6\n0x75561c\n0x75562b"]
    BB7["Block 7\n0x75562c\n0x755637"]
    BB8["Block 8\n0x755638\n0x75565b"]
    BB9["Block 9\n0x75565c\n0x755667"]
    BB10["Block 10\n0x755668\n0x75566f"]
    BB11["Block 11\n0x755670\n0x75567f"]
    BB12["Block 12\n0x755680\n0x75568b"]
    BB13["Block 13\n0x75568c\n0x75569b"]
    BB14["Block 14\n0x75569c\n0x7556af"]
    BB15["Block 15\n0x7556b0\n0x7556b7"]
    BB16["Block 16\n0x7556b8\n0x75571b"]
    BB17["Block 17\n0x75571c\n0x755737"]
    BB18["Block 18\n0x755738\n0x75574b"]
    BB19["Block 19\n0x75574c\n0x75575f"]
    BB20["Block 20\n0x755760\n0x75576b"]
    BB21["Block 21\n0x75576c\n0x7557af"]
    BB22["Block 22\n0x7557b0\n0x7557c7"]
    BB23["Block 23\n0x7557c8\n0x7557cb"]
    BB24["Block 24\n0x7557cc\n0x7557f3"]
    BB25["Block 25\n0x7557f4\n0x7557fb"]
    BB26["Block 26\n0x7557fc\n0x75581f"]
    BB27["Block 27\n0x755820\n0x75583b"]
    BB28["Block 28\n0x75583c\n0x75585b"]
    BB29["Block 29\n0x75585c\n0x755867"]
    BB30["Block 30\n0x755868\n0x755903"]
    BB31["Block 31\n0x755904\n0x755943"]
    BB32["Block 32\n0x755944\n0x75594f"]
    BB33["Block 33\n0x755950\n0x75596b"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB28
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x755570 | 0x7555ab | 15 |
| 1 | 0x7555ac | 0x7555ef | 17 |
| 2 | 0x7555f0 | 0x755607 | 6 |
| 3 | 0x755608 | 0x75560b | 1 |
| 4 | 0x75560c | 0x755613 | 2 |
| 5 | 0x755614 | 0x75561b | 2 |
| 6 | 0x75561c | 0x75562b | 4 |
| 7 | 0x75562c | 0x755637 | 3 |
| 8 | 0x755638 | 0x75565b | 9 |
| 9 | 0x75565c | 0x755667 | 3 |
| 10 | 0x755668 | 0x75566f | 2 |
| 11 | 0x755670 | 0x75567f | 4 |
| 12 | 0x755680 | 0x75568b | 3 |
| 13 | 0x75568c | 0x75569b | 4 |
| 14 | 0x75569c | 0x7556af | 5 |
| 15 | 0x7556b0 | 0x7556b7 | 2 |
| 16 | 0x7556b8 | 0x75571b | 25 |
| 17 | 0x75571c | 0x755737 | 7 |
| 18 | 0x755738 | 0x75574b | 5 |
| 19 | 0x75574c | 0x75575f | 5 |
| 20 | 0x755760 | 0x75576b | 3 |
| 21 | 0x75576c | 0x7557af | 17 |
| 22 | 0x7557b0 | 0x7557c7 | 6 |
| 23 | 0x7557c8 | 0x7557cb | 1 |
| 24 | 0x7557cc | 0x7557f3 | 10 |
| 25 | 0x7557f4 | 0x7557fb | 2 |
| 26 | 0x7557fc | 0x75581f | 9 |
| 27 | 0x755820 | 0x75583b | 7 |
| 28 | 0x75583c | 0x75585b | 8 |
| 29 | 0x75585c | 0x755867 | 3 |
| 30 | 0x755868 | 0x755903 | 39 |
| 31 | 0x755904 | 0x755943 | 16 |
| 32 | 0x755944 | 0x75594f | 3 |
| 33 | 0x755950 | 0x75596b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 14 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 6 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 36 |
| 33 | 37 |
| 32 | 38 |
| 31 | 39 |
| 39 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | this | CTaskSimplePlayerOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x3267b0, 8) |
| call_arg | callee: (ram, 0x31eeb0, 8) |
| call_arg | callee: (ram, 0x31a450, 8) |
| call_arg | callee: (ram, 0x324f00, 8) |
| call_arg | callee: (ram, 0x3199e0, 8) |
| call_arg | callee: (ram, 0x321010, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x3201c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c560, 8) |
| call_arg | callee: (ram, 0x321110, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x31d250, 8) |
| call_arg | callee: (ram, 0x321010, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |

## Call Graph

```mermaid
flowchart LR
    PlayerControlDucked["PlayerControlDucked"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> PlayerControlDucked
    GetTaskSecondary_callee["GetTaskSecondary"]
    PlayerControlDucked -->|"call"| GetTaskSecondary_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    PlayerControlDucked -->|"call"| GetPadFromPlayer_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    PlayerControlDucked -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    PlayerControlDucked -->|"call"| GetPedWalkUpDown_callee
    DuckJustDown_callee["DuckJustDown"]
    PlayerControlDucked -->|"call"| DuckJustDown_callee
    JumpJustDown_callee["JumpJustDown"]
    PlayerControlDucked -->|"call"| JumpJustDown_callee
    ExitVehicleJustDown_callee["ExitVehicleJustDown"]
    PlayerControlDucked -->|"call"| ExitVehicleJustDown_callee
    CanPedDuck_callee["CanPedDuck"]
    PlayerControlDucked -->|"call"| CanPedDuck_callee
    GetTarget_callee["GetTarget"]
    PlayerControlDucked -->|"call"| GetTarget_callee
    GetSprint_callee["GetSprint"]
    PlayerControlDucked -->|"call"| GetSprint_callee
    IsTypeMelee_callee["IsTypeMelee"]
    PlayerControlDucked -->|"call"| IsTypeMelee_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlayerControlDucked -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PlayerControlDucked -->|"call"| LimitRadianAngle_callee
    sinf_callee["sinf"]
    PlayerControlDucked -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PlayerControlDucked -->|"call"| cosf_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    PlayerControlDucked -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    ControlDuckMove_callee["ControlDuckMove"]
    PlayerControlDucked -->|"call"| ControlDuckMove_callee
    ClearTaskDuckSecondary_callee["ClearTaskDuckSecondary"]
    PlayerControlDucked -->|"call"| ClearTaskDuckSecondary_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    PlayerControlDucked -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    PlayerControlDucked -->|"call"| GetTaskUseGun_callee
    BlendAnimation_callee["BlendAnimation"]
    PlayerControlDucked -->|"call"| BlendAnimation_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    PlayerControlDucked -->|"call"| GetTaskUseGun_callee
    ControlGunMove_callee["ControlGunMove"]
    PlayerControlDucked -->|"call"| ControlGunMove_callee
    GetSprint_callee["GetSprint"]
    PlayerControlDucked -->|"call"| GetSprint_callee
    BlendAnimation_callee["BlendAnimation"]
    PlayerControlDucked -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    PlayerControlDucked -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    PlayerControlDucked -->|"call"| SetMoveState_callee
    IsPlayerUse2PlayerControls_callee["IsPlayerUse2PlayerControls"]
    PlayerControlDucked -->|"call"| IsPlayerUse2PlayerControls_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlayerControlDucked -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PlayerControlDucked -->|"call"| LimitRadianAngle_callee
    sinf_callee["sinf"]
    PlayerControlDucked -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PlayerControlDucked -->|"call"| cosf_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    PlayerControlDucked -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    atan2f_callee["atan2f"]
    PlayerControlDucked -->|"call"| atan2f_callee
    ControlDuckMove_callee["ControlDuckMove"]
    PlayerControlDucked -->|"call"| ControlDuckMove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimplePlayerOnFoot` | `0x755e28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x7555a0` | No | Yes | GetTaskSecondary |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x7555b0` | No | Yes | GetPadFromPlayer |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x7555b8` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x7555c8` | No | Yes | GetPedWalkUpDown |
| `DuckJustDown` | `CPad` | `0x3267b0` | `0x755624` | No | Yes | DuckJustDown |
| `JumpJustDown` | `CPad` | `0x31eeb0` | `0x755630` | No | Yes | JumpJustDown |
| `ExitVehicleJustDown` | `CPad` | `0x31a450` | `0x755654` | No | Yes | ExitVehicleJustDown |
| `CanPedDuck` | `CTaskSimpleDuck` | `0x324f00` | `0x755660` | No | Yes | CanPedDuck |
| `GetTarget` | `CPad` | `0x3199e0` | `0x755678` | No | Yes | GetTarget |
| `GetSprint` | `CPad` | `0x321010` | `0x755694` | No | Yes | GetSprint |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x7556a8` | No | Yes | IsTypeMelee |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7556cc` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7556e0` | No | Yes | LimitRadianAngle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7556ec` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7556f8` | No | Yes | cosf |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x755710` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x31c560` | `0x755730` | No | Yes | ControlDuckMove |
| `ClearTaskDuckSecondary` | `CPedIntelligence` | `0x321110` | `0x75573c` | No | Yes | ClearTaskDuckSecondary |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x755744` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x755750` | No | Yes | GetTaskUseGun |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x75577c` | No | Yes | BlendAnimation |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x7557a0` | No | Yes | GetTaskUseGun |
| `ControlGunMove` | `CTaskSimpleUseGun` | `0x31d250` | `0x7557a8` | No | Yes | ControlGunMove |
| `GetSprint` | `CPad` | `0x321010` | `0x7557b8` | No | Yes | GetSprint |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7557dc` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x75580c` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x755838` | No | Yes | SetMoveState |
| `IsPlayerUse2PlayerControls` | `CGameLogic` | `0x31f380` | `0x755860` | No | Yes | IsPlayerUse2PlayerControls |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x75587c` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x755890` | No | Yes | LimitRadianAngle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x755898` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7558a8` | No | Yes | cosf |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x7558c4` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x75593c` | No | Yes | atan2f |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x31c560` | `0x75595c` | No | Yes | ControlDuckMove |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c10` | — | — | INDIRECTION | No | Yes |
| `0x8ff170` | — | — | DATA | No | Yes |
| `0x755f04` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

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
