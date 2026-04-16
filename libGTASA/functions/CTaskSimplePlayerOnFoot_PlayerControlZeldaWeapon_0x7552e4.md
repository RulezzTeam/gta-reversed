# Function: `PlayerControlZeldaWeapon`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7552e4` |
| **Signature** | `void PlayerControlZeldaWeapon(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x7552e4` .. `0x75556f` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1246
DWARF DIE: 1039c62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayerControlZeldaWeapon(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7552e4
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void PlayerControlZeldaWeapon(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: IsPlayerUse2PlayerControls @ 0x31f380 | CGameLogic
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: IsPlayerAllowedToGoInThisDirection @ 0x3201c0 | CGameLogic
 * CALLEE: Using1stPersonWeaponMode @ 0x31fc90 | CCamera
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ControlGunMove @ 0x31d250 | CTaskSimpleUseGun
 * CALLEE: CanPedDuck @ 0x324f00 | CTaskSimpleDuck
 * CALLEE: DuckJustDown @ 0x3267b0 | CPad
 * CALLEE: SetTaskDuckSecondary @ 0x3242f0 | CPedIntelligence
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: CPad * | CPad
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1246
   DWARF DIE: 1039c62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayerControlZeldaWeapon(CTaskSimplePlayerOnFoot * this,
   CPlayerPed * pPlayerPed) */

void __thiscall
CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon
          (CTaskSimplePlayerOnFoot *this,CPlayerPed *pPlayerPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int16 iVar4;
  CTaskSimpleUseGun *this_00;
  CPad *this_01;
  CMatrix *pCVar5;
  CEntity *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector Dir;
  CVector Dir_00;
  CVector2D local_58;
  
                    /* Unresolved local var: CTaskSimpleUseGun * pGunTask@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float fTempMag@[???]
                       Unresolved local var: CVector2D vec2dStickVector@[???] */
  this_00 = CPedIntelligence::GetTaskUseGun((pPlayerPed->super_CPed).m_pPedIntelligence);
  if (this_00 == (CTaskSimpleUseGun *)0x0) {
    return;
  }
  if ((pPlayerPed->super_CPed).super_CPhysical.m_pAttachToEntity != (CEntity *)0x0) {
    return;
  }
  this_01 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
  local_58.x = 0.0;
  local_58.y = 0.0;
  if ((((byte)this_00->m_pWeaponInfo->m_nFlags >> 2 & 1) == 0) ||
     (bVar3 = CGameLogic::IsPlayerUse2PlayerControls(pPlayerPed), bVar3)) {
    iVar4 = CPad::GetPedWalkLeftRight(this_01);
    fVar11 = (float)(int)iVar4;
    iVar4 = CPad::GetPedWalkUpDown(this_01);
    fVar8 = (float)(int)iVar4;
  }
  else {
    bVar3 = CCamera::Using1stPersonWeaponMode(&TheCamera);
    fVar11 = 0.0;
    fVar8 = 0.0;
    fVar12 = 0.0;
    if (!bVar3) goto LAB_00755378;
  }
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar12 = fVar11 * 0.0078125;
  fVar11 = fVar8 * 0.0078125;
LAB_00755378:
  local_58.y = fVar11;
  local_58.x = fVar12;
  bVar3 = CGameLogic::IsPlayerUse2PlayerControls(pPlayerPed);
  if (bVar3) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float moveBlendRatio@[???]
                       Begin: inline float Magnitude(CVector2D * this) */
    fVar8 = SQRT(fVar11 * fVar11 + fVar12 * fVar12);
    if (fVar8 <= 0.0) {
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
      pCVar6 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
    }
    else {
                    /* Begin: lexical_block_5_1 - Disjoint
                       Unresolved local var: float fStickAngle@[???]
                       Unresolved local var: CVector vecDesiredDirection@[???] */
      fVar10 = -fVar12;
      fVar12 = 0.0;
      fVar11 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,fVar10,fVar11);
      fVar11 = CGeneral::LimitRadianAngle(fVar11 - TheCamera.Orientation);
      fVar10 = sinf(fVar11);
      fVar10 = -fVar10;
                    /* Begin: inline float Cos(float f) */
      fVar9 = cosf(fVar11);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
      if ((pPlayerPed->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0) {
        (pPlayerPed->super_CPed).m_fDesiredHeading = fVar11;
        Dir_00.super_RwV3d.y = fVar9;
        Dir_00.super_RwV3d.x = fVar10;
        Dir_00.super_RwV3d.z = 0.0;
        bVar3 = CGameLogic::IsPlayerAllowedToGoInThisDirection(pPlayerPed,Dir_00,0.0);
        if (!bVar3) {
          fVar8 = 0.0;
        }
      }
      else {
        Dir.super_RwV3d.y = fVar9;
        Dir.super_RwV3d.x = fVar10;
        Dir.super_RwV3d.z = 0.0;
        bVar3 = CGameLogic::IsPlayerAllowedToGoInThisDirection(pPlayerPed,Dir,0.0);
        pCVar5 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        if (!bVar3) {
          fVar8 = 0.0;
        }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar12 = fVar8 * (fVar9 * pCVar5->yx + fVar10 * pCVar5->xx + pCVar5->zx * 0.0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar8 = fVar8 * (fVar9 * pCVar5->yy + fVar10 * pCVar5->xy + pCVar5->zy * 0.0);
      }
      fVar11 = -fVar8;
      local_58.y = fVar11;
      local_58.x = fVar12;
      pCVar6 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
    }
    if (pCVar6 != (CEntity *)0x0) {
                    /* Begin: lexical_block_5_3
                       Unresolved local var: CVector vecToTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar6->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      pCVar2 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar8 = atan2f(-((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x),
                     (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y);
      (pPlayerPed->super_CPed).m_fDesiredHeading = fVar8;
    }
  }
                    /* Begin: inline float Magnitude(CVector2D * this) */
  fVar8 = SQRT(fVar11 * fVar11 + fVar12 * fVar12);
  if (1.0 < fVar8) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar8 = 1.0 / fVar8;
    local_58.y = fVar8 * fVar11;
    local_58.x = fVar12 * fVar8;
  }
  CTaskSimpleUseGun::ControlGunMove(this_00,&local_58);
  bVar3 = CTaskSimpleDuck::CanPedDuck(&pPlayerPed->super_CPed);
  if ((bVar3) && (bVar3 = CPad::DuckJustDown(this_01,&pPlayerPed->super_CPed), bVar3)) {
    CPedIntelligence::SetTaskDuckSecondary((pPlayerPed->super_CPed).m_pPedIntelligence,0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x755304` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x755304` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x755304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x755308` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x755308` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x755310` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x755310` | **CBRANCH** | `` | `(ram, 0x755554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x755314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x755314` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x755314` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x755314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f1, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x755318` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x755318` | **CBRANCH** | `` | `(ram, 0x755554, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x755320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x755320` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x755324` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 16 | `0x755324` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x755324` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x755328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x755328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x755330` | **LOAD** | `(unique, 0x10000442, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x755330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x755330` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000442, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x755334` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000143, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x755334` | **CBRANCH** | `` | `(ram, 0x755344, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x755334` | **INT_RIGHT** | `(unique, 0x10000142, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x755334` | **INT_AND** | `(unique, 0x10000143, 1)` | `(unique, 0x10000142, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x75533c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f380, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x75533c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x75533c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x755340` | **CBRANCH** | `` | `(ram, 0x75544c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x755344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x755344` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x755348` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x755348` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x755348` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x75534c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x755354` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 38 | `0x755358` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x755358` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x755358` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x75535c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x755360` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 43 | `0x755364` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x755364` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x755364` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x755370` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 47 | `0x755374` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 48 | `0x755378` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x755378` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x755378` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x75537c` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 52 | `0x75537c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 53 | `0x75537c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 54 | `0x755380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f380, 8), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x755380` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x755380` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x755384` | **CBRANCH** | `` | `(ram, 0x7554f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x755388` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 59 | `0x75538c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 60 | `0x75538c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x755390` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 62 | `0x755398` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 63 | `0x755398` | **CBRANCH** | `` | `(ram, 0x75546c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x75539c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 65 | `0x7553ac` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x7553ac` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x7553b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 68 | `0x7553b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7553b0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7553c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 71 | `0x7553c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 72 | `0x7553c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7553c4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7553cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 75 | `0x7553cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7553cc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7553d0` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 78 | `0x7553d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 79 | `0x7553d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7553d8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7553dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x7553dc` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7553dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7553e4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7553e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b4, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7553e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x7553e8` | **CBRANCH** | `` | `(ram, 0x75547c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x755400` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 89 | `0x755400` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 90 | `0x755400` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 91 | `0x755400` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x755400` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x755400` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x755400` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 95 | `0x755400` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 96 | `0x755404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x755404` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x755404` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x755404` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x755404` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x755404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x75540c` | **CBRANCH** | `` | `(ram, 0x755410, 1), (unique, 0x1000014b, 1)` | Conditional branch based on boolean condition |
| 103 | `0x75540c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x75540c` | **BOOL_NEGATE** | `(unique, 0x1000014b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 105 | `0x755410` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 106 | `0x755410` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x755410` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x755410` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x755410` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x755414` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x755414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x755418` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 113 | `0x75541c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x75541c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x755420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 116 | `0x755420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x755424` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x75542c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 119 | `0x75542c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 120 | `0x75542c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x75542c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x755430` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x755430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x755434` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x755438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 126 | `0x755438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x75543c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 128 | `0x75543c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 129 | `0x755440` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 130 | `0x755448` | **BRANCH** | `` | `(ram, 0x7554a4, 1)` | Unconditional jump to target address |
| 131 | `0x755448` | **COPY** | `(unique, 0x10000466, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 132 | `0x755454` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x1000016c, 8)` | Direct function call |
| 133 | `0x755454` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x755454` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x755454` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x755458` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x75545c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x755460` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x755464` | **CBRANCH** | `` | `(ram, 0x755364, 1), (unique, 0x10000441, 1)` | Conditional branch based on boolean condition |
| 140 | `0x755464` | **BOOL_NEGATE** | `(unique, 0x10000441, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 141 | `0x75546c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x75546c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000204, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x755470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 144 | `0x755474` | **INT_NOTEQUAL** | `(unique, 0x100002d4, 1)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x755474` | **CBRANCH** | `` | `(ram, 0x7554b4, 1), (unique, 0x100002d4, 1)` | Conditional branch based on boolean condition |
| 146 | `0x755474` | **MULTIEQUAL** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x755474` | **MULTIEQUAL** | `(unique, 0x100002d5, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x755474` | **MULTIEQUAL** | `(unique, 0x100002d9, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x755474` | **MULTIEQUAL** | `(unique, 0x100002dd, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x755474` | **MULTIEQUAL** | `(unique, 0x100002e5, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x755490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 152 | `0x755490` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x755490` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x755490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x755494` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 156 | `0x755494` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 157 | `0x755494` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 158 | `0x755494` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x755494` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x755494` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x755494` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 162 | `0x755494` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 163 | `0x75549c` | **CBRANCH** | `` | `(ram, 0x7554a0, 1), (unique, 0x10000158, 1)` | Conditional branch based on boolean condition |
| 164 | `0x75549c` | **BOOL_NEGATE** | `(unique, 0x10000158, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 165 | `0x75549c` | **COPY** | `(unique, 0x1000046a, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 166 | `0x75549c` | **COPY** | `(unique, 0x1000046e, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 167 | `0x7554a4` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 168 | `0x7554a4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7554a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000466, 4), (unique, 0x1000046a, 4), (unique, 0x1000046e...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7554a4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7554a8` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 172 | `0x7554a8` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 173 | `0x7554a8` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 174 | `0x7554ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 175 | `0x7554b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x7554b4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7554b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000224, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7554b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x7554b8` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7554b8` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7554b8` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7554b8` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7554b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000409, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7554bc` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7554bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000244, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7554c0` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7554c0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7554c0` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7554c0` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7554c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000419, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7554c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x7554c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7554cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7554cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000456, 8), (unique, 0x1000045e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7554cc` | **COPY** | `(unique, 0x10000456, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 196 | `0x7554cc` | **COPY** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000472, 8)` | Direct copy/assignment of a value |
| 197 | `0x7554cc` | **CAST** | `(unique, 0x10000472, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x7554d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7554d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x7554d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7554d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000446, 8), (unique, 0x1000044e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7554d8` | **COPY** | `(unique, 0x10000446, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 203 | `0x7554d8` | **COPY** | `(unique, 0x1000044e, 8)` | `(unique, 0x1000047a, 8)` | Direct copy/assignment of a value |
| 204 | `0x7554d8` | **CAST** | `(unique, 0x1000047a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 205 | `0x7554dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 206 | `0x7554dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 207 | `0x7554dc` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7554dc` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7554dc` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7554dc` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7554dc` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7554dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000369, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7554e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 214 | `0x7554e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 215 | `0x7554e0` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7554e0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7554e0` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7554e0` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7554e0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7554e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000381, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7554e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 222 | `0x7554e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 223 | `0x7554ec` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 224 | `0x7554f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 225 | `0x7554f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100002dd, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7554f0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(unique, 0x100002e5, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7554f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 228 | `0x7554f4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7554f4` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7554f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a4, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7554f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 232 | `0x7554f8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x100002d5, 4), (unique, 0x100002d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7554f8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x100002d9, 4), (unique, 0x100002d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7554f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (unique, 0x100002dd, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7554f8` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (unique, 0x100002e5, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7554fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 237 | `0x7554fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x755500` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 239 | `0x75550c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 240 | `0x75550c` | **CBRANCH** | `` | `(ram, 0x755520, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x755510` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 242 | `0x755514` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 243 | `0x755518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 244 | `0x75551c` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 245 | `0x75551c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 246 | `0x75551c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 247 | `0x755520` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x755520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x755528` | **CALL** | `` | `(ram, 0x31d250, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 250 | `0x755528` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x755528` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x755530` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f00, 8), (unique, 0x10000482, 8)` | Direct function call |
| 253 | `0x755530` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x755530` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x755530` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x755534` | **CBRANCH** | `` | `(ram, 0x755554, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 257 | `0x755540` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3267b0, 8), (register, 0x4000, 8), (unique, 0x1000048a, 8)` | Direct function call |
| 258 | `0x755540` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x755540` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x755540` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x755544` | **CBRANCH** | `` | `(ram, 0x755554, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 262 | `0x755548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x755548` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x755548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bc, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x755550` | **CALL** | `` | `(ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x0, 2)` | Direct function call |
| 266 | `0x755550` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x755550` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x755554` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x75556c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 270 | `0x75556c` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 271 | `0x75556c` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 272 | `0x75556c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 273 | `0x75556c` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 274 | `0x75556c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 831 | 3104 | 2273 |
| pCVar1 | (unique, 0x10000456, 8) | ? | — | 831 | 3188 | 2357 |
| pCVar1 | (unique, 0x1000045e, 8) | ? | — | 831 | 3189 | 2358 |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 49 | 3196 | 3147 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 3075 | 3036 |
| iVar4 | (register, 0x4000, 2) | ? | — | 74 | 76 | 2 |
| iVar4 | (register, 0x4000, 2) | ? | — | 85 | 87 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 66 | 71 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 647 | 3169 | 2522 |
| bVar3 | (register, 0x4000, 1) | ? | — | 121 | 126 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 607 | 3032 | 2425 |
| bVar3 | (register, 0x4000, 1) | ? | — | 248 | 3028 | 2780 |
| bVar3 | (register, 0x4000, 1) | ? | — | 518 | 523 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 527 | 532 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 829 | 3107 | 2278 |
| pCVar2 | (unique, 0x10000446, 8) | ? | — | 829 | 3186 | 2357 |
| pCVar2 | (unique, 0x1000044e, 8) | ? | — | 829 | 3187 | 2358 |
| fVar12 | (unique, 0x100002d9, 4) | ? | — | 2575 | 3117 | 542 |
| fVar12 | (register, 0x5020, 4) | ? | — | 298 | 2577 | 2279 |
| fVar12 | (register, 0x5160, 4) | ? | — | 460 | 2575 | 2115 |
| fVar12 | (register, 0x5160, 4) | ? | — | 132 | 3175 | 3043 |
| fVar12 | (register, 0x5160, 4) | ? | — | 105 | 2574 | 2469 |
| fVar12 | (register, 0x5160, 4) | ? | — | 2371 | 2574 | 203 |
| fVar12 | (register, 0x5160, 4) | ? | — | 2577 | 3183 | 606 |
| fVar12 | (register, 0x5160, 4) | ? | — | 2577 | 2578 | 1 |
| fVar11 | (unique, 0x100002d5, 4) | ? | — | 2556 | 3116 | 560 |
| fVar11 | (register, 0x5000, 4) | ? | — | 182 | 192 | 10 |
| fVar11 | (register, 0x5000, 4) | ? | — | 198 | 605 | 407 |
| fVar11 | (register, 0x5100, 4) | ? | — | 455 | 2556 | 2101 |
| fVar11 | (register, 0x5100, 4) | ? | — | 127 | 3174 | 3047 |
| fVar11 | (register, 0x5100, 4) | ? | — | 110 | 2555 | 2445 |
| fVar11 | (register, 0x5100, 4) | ? | — | 105 | 2553 | 2448 |
| fVar11 | (register, 0x5100, 4) | ? | — | 79 | 2553 | 2474 |
| fVar11 | (register, 0x5100, 4) | ? | — | 2103 | 2555 | 452 |
| fVar11 | (register, 0x5100, 4) | ? | — | 341 | 3182 | 2841 |
| fVar10 | (register, 0x5000, 4) | ? | — | 203 | 204 | 1 |
| fVar10 | (register, 0x5040, 4) | ? | — | 155 | 182 | 27 |
| fVar10 | (register, 0x5100, 4) | ? | — | 204 | 3181 | 2977 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 355 | 3102 | 2747 |
| local_58 | (unique, 0x100002dd, 8) | ? | — | 2761 | 3118 | 357 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2750 | 3170 | 420 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2750 | 2773 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2752 | 2773 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2752 | 2753 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2753 | 2753 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2743 | 2754 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2754 | 3118 | 364 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2755 | 2756 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2756 | 2757 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2757 | 2758 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2758 | 2760 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2760 | 2760 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2751 | 2751 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2759 | 2759 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2745 | 3118 | 373 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2761 | 2767 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2767 | 2770 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2747 | 2770 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2762 | 2770 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2762 | 2763 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2763 | 2764 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2764 | 2765 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2765 | 2765 | 0 |
| pCVar6 | (unique, 0x100002cc, 8) | ? | — | 640 | 3114 | 2474 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 639 | 3114 | 2475 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 349 | 3114 | 2765 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 250 | 3088 | 2838 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 353 | 3101 | 2748 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_01 | (register, 0x4000, 8) | ? | — | 49 | 527 | 478 |
| Dir_00 | (VARIABLE, 0x0, 12) | ? | — | 607 | 718 | 111 |
| Dir | (VARIABLE, 0x0, 12) | ? | — | 248 | 724 | 476 |
| fVar9 | (register, 0x5000, 4) | ? | — | 213 | 3180 | 2967 |
| fVar8 | (unique, 0x10000466, 4) | ? | — | 2646 | 3190 | 544 |
| fVar8 | (unique, 0x1000046a, 4) | ? | — | 2646 | 3191 | 545 |
| fVar8 | (unique, 0x1000046e, 4) | ? | — | 2646 | 3192 | 546 |
| fVar8 | (register, 0x5000, 4) | ? | — | 110 | 2568 | 2458 |
| fVar8 | (register, 0x5000, 4) | ? | — | 89 | 2568 | 2479 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1371 | 2568 | 1197 |
| fVar8 | (register, 0x5000, 4) | ? | — | 341 | 2646 | 2305 |
| fVar8 | (register, 0x5000, 4) | ? | — | 452 | 454 | 2 |
| fVar8 | (register, 0x5000, 4) | ? | — | 487 | 497 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 462 | 487 | 25 |
| fVar8 | (register, 0x5060, 4) | ? | — | 298 | 2627 | 2329 |
| fVar8 | (register, 0x5060, 4) | ? | — | 2627 | 2628 | 1 |
| fVar8 | (register, 0x5180, 4) | ? | — | 134 | 3191 | 3057 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| this | CTaskSimplePlayerOnFoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7554cc | PTRSUB@0x7554dc, PTRSUB@0x7554dc |
| pCVar2 | (unique, 0x3b500, 8) | 0x7554d8 | PTRSUB@0x7554e0, PTRSUB@0x7554e0 |
| fVar12 | (unique, 0x100002d9, 4) | 0x755474 | MULTIEQUAL@0x7554f8, MULTIEQUAL@0x7554f8 |
| fVar12 | (register, 0x5160, 4) | 0x7554f8 | FLOAT_MULT@0x7554fc, FLOAT_MULT@0x7554fc, FLOAT_MULT@0x755514 |
| fVar12 | (register, 0x5160, 4) | 0x755378 | COPY@0x75537c, FLOAT_MULT@0x75538c, FLOAT_MULT@0x75538c, FLOAT_NEG@0x75539c, MULTIEQUAL... |
| fVar12 | (register, 0x5160, 4) | 0x7554a4 | COPY@0x7554a8, MULTIEQUAL@0x755474 |
| fVar11 | (unique, 0x100002d5, 4) | 0x755474 | MULTIEQUAL@0x7554f8, MULTIEQUAL@0x7554f8 |
| fVar11 | (register, 0x5100, 4) | 0x7554f8 | FLOAT_MULT@0x7554f8, FLOAT_MULT@0x7554f8, FLOAT_MULT@0x755518 |
| fVar11 | (register, 0x5100, 4) | 0x755378 | COPY@0x75537c, FLOAT_MULT@0x755388, FLOAT_MULT@0x755388, CALL@0x7553b0, MULTIEQUAL@0x75... |
| fVar11 | (register, 0x5100, 4) | 0x755364 | FLOAT_MULT@0x755370 |
| local_58 | (unique, 0x100002dd, 8) | 0x755474 | INDIRECT@0x7554f0, MULTIEQUAL@0x7554f8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x755344 | INDIRECT@0x755348 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7554f8 | MULTIEQUAL@0x755520 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x755520 | INDIRECT@0x755528 |
| pCVar6 | (unique, 0x100002cc, 8) | 0x755474 | INT_NOTEQUAL@0x755474, PTRSUB@0x7554b4, PTRSUB@0x7554bc |
| fVar8 | (register, 0x5000, 4) | 0x755364 | FLOAT_MULT@0x755374 |
| fVar8 | (register, 0x5000, 4) | 0x7554a4 | FLOAT_NEG@0x7554a4 |
| fVar8 | (register, 0x5060, 4) | 0x755410 | FLOAT_MULT@0x755424, FLOAT_MULT@0x755440 |

### SSA Def-Use Graph

Nodes: 86 | Edges: 235

## Decompiler AST

Nodes: 582 | Edges: 581

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7552e4 | — |
| block_1 | BlockNode | B1 | 0x755554 | — |
| block_2 | BlockNode | B2 | 0x755314 | — |
| block_3 | BlockNode | B3 | 0x755554 | — |
| block_4 | BlockNode | B4 | 0x75531c | — |
| block_5 | BlockNode | B5 | 0x755338 | — |
| block_6 | BlockNode | B6 | 0x755344 | — |
| block_7 | BlockNode | B7 | 0x75544c | — |
| block_8 | BlockNode | B8 | 0x755364 | — |
| block_9 | BlockNode | B9 | 0x755378 | — |
| block_10 | BlockNode | B10 | 0x755388 | — |
| block_11 | BlockNode | B11 | 0x75546c | — |
| block_12 | BlockNode | B12 | 0x75539c | — |
| block_13 | BlockNode | B13 | 0x75547c | — |
| block_14 | BlockNode | B14 | 0x75549c | — |
| block_15 | BlockNode | B15 | 0x7553ec | — |
| block_16 | BlockNode | B16 | 0x75540c | — |
| block_17 | BlockNode | B17 | 0x755410 | — |
| block_18 | BlockNode | B18 | 0x7554a4 | — |
| block_19 | BlockNode | B19 | 0x755474 | — |
| block_20 | BlockNode | B20 | 0x7554b4 | — |
| block_21 | BlockNode | B21 | 0x7554cc | — |
| block_22 | BlockNode | B22 | 0x7554cc | — |
| block_23 | BlockNode | B23 | 0x7554d8 | — |
| block_24 | BlockNode | B24 | 0x7554d8 | — |
| block_25 | BlockNode | B25 | 0x7554f8 | — |
| block_26 | BlockNode | B26 | 0x755510 | — |
| block_27 | BlockNode | B27 | 0x755520 | — |
| block_28 | BlockNode | B28 | 0x755538 | — |
| block_29 | BlockNode | B29 | 0x755548 | — |
| block_30 | BlockNode | B30 | 0x755554 | — |
| stmt_0 | StmtNode | load | 0x755304 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x755304 | 1 |
| expr_3 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x755304 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8), (const, 0x538, 8) | — | — |
| stmt_6 | StmtNode | call | 0x755308 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x755308 | 4 |
| expr_9 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x755310 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x755310 | 6 |
| expr_13 | ExprNode | None (ram, 0x755554, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x755314 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x755314 | 8 |
| expr_17 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x755314 | 9 |
| expr_19 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x755314 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f1, 8), (const, 0x150, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x755318 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x755318 | 12 |
| expr_25 | ExprNode | None (ram, 0x755554, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | call | 0x755320 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x755320 | 14 |
| expr_29 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x755324 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x755324 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x755324 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x755328 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x755328 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_40 | StmtNode | load | 0x755330 | 20 |
| expr_41 | ExprNode | (unique, 0x10000442, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x755330 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x755330 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000442, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x755334 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000143, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x755334 | 24 |
| expr_49 | ExprNode | None (ram, 0x755344, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x755334 | 25 |
| expr_51 | ExprNode | (unique, 0x10000142, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x755334 | 26 |
| expr_53 | ExprNode | (unique, 0x10000143, 1) (unique, 0x10000142, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x75533c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x31f380, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75533c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x75533c | 29 |
| expr_59 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x755340 | 30 |
| expr_61 | ExprNode | None (ram, 0x75544c, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x755344 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x755344 | 32 |
| expr_65 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_66 | StmtNode | call | 0x755348 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x755348 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x755348 | 35 |
| expr_71 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x75534c | 36 |
| expr_73 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x755354 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_76 | StmtNode | call | 0x755358 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x755358 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x755358 | 40 |
| expr_81 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x75535c | 41 |
| expr_83 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x755360 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x755364 | 43 |
| expr_87 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x755364 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x755364 | 45 |
| expr_91 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x755370 | 46 |
| expr_93 | ExprNode | (register, 0x5160, 4) (register, 0x5100, 4), (const, 0x3c000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x755374 | 47 |
| expr_95 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x755378 | 48 |
| expr_97 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x755378 | 49 |
| expr_99 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x755378 | 50 |
| expr_101 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x75537c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x75537c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5100, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x75537c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5160, 4) | — | — |
| stmt_108 | StmtNode | call | 0x755380 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x31f380, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x755380 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x755380 | 56 |
| expr_113 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x755384 | 57 |
| expr_115 | ExprNode | None (ram, 0x7554f8, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x755388 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x75538c | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x75538c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x755390 | 61 |
| expr_123 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x755398 | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (register, 0x5180, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x755398 | 63 |
| expr_127 | ExprNode | None (ram, 0x75546c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x75539c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7553ac | 65 |
| expr_131 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7553ac | 66 |
| expr_133 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x7553b0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_136 | StmtNode | assignment | 0x7553b0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7553b0 | 69 |
| expr_139 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xb6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7553c0 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_142 | StmtNode | call | 0x7553c4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7553c4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7553c4 | 73 |
| expr_147 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xc6, 4) | — | — |
| stmt_148 | StmtNode | call | 0x7553cc | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7553cc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7553cc | 76 |
| expr_153 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xcb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7553d0 | 77 |
| expr_155 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | call | 0x7553d8 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7553d8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7553d8 | 80 |
| expr_161 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xd5, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7553dc | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7553dc | 82 |
| expr_165 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7553dc | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8), (const, 0x8e0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7553e4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7553e4 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b4, 8), (const, 0x8e0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7553e8 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7553e8 | 87 |
| expr_175 | ExprNode | None (ram, 0x75547c, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | call | 0x755400 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x755400 | 89 |
| expr_179 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x755400 | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x755400 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x755400 | 92 |
| expr_185 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xf8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x755400 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x755400 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x755400 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_192 | StmtNode | load | 0x755404 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x755404 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x755404 | 98 |
| expr_197 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x755404 | 99 |
| expr_199 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x755404 | 100 |
| expr_201 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x755404 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f9, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x75540c | 102 |
| expr_205 | ExprNode | None (ram, 0x755410, 1), (unique, 0x1000014b, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x75540c | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x75540c | 104 |
| expr_209 | ExprNode | (unique, 0x1000014b, 1) (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | load | 0x755410 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x755410 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x755410 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x755410 | 108 |
| expr_217 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x755410 | 109 |
| expr_219 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x755414 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x755414 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x755418 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x75541c | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x75541c | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x755420 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x755420 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x755424 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | load | 0x75542c | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_238 | StmtNode | load | 0x75542c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75542c | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75542c | 121 |
| expr_243 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_244 | StmtNode | load | 0x755430 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x755430 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x755434 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x755438 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x755438 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x75543c | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x75543c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x755440 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x755448 | 130 |
| expr_261 | ExprNode | None (ram, 0x7554a4, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x755448 | 131 |
| expr_263 | ExprNode | (unique, 0x10000466, 4) (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | call | 0x755454 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc90, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x755454 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x287, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x755454 | 134 |
| expr_269 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x287, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x755454 | 135 |
| expr_271 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x755458 | 136 |
| expr_273 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x75545c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x755460 | 138 |
| expr_277 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x755464 | 139 |
| expr_279 | ExprNode | None (ram, 0x755364, 1), (unique, 0x10000441, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x755464 | 140 |
| expr_281 | ExprNode | (unique, 0x10000441, 1) (register, 0x4000, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x75546c | 141 |
| expr_283 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x75546c | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000204, 8), (const, 0x8e0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x755470 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x755474 | 144 |
| expr_289 | ExprNode | (unique, 0x100002d4, 1) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x755474 | 145 |
| expr_291 | ExprNode | None (ram, 0x7554b4, 1), (unique, 0x100002d4, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x755474 | 146 |
| expr_293 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x755474 | 147 |
| expr_295 | ExprNode | (unique, 0x100002d5, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x755474 | 148 |
| expr_297 | ExprNode | (unique, 0x100002d9, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x755474 | 149 |
| expr_299 | ExprNode | (unique, 0x100002dd, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x755474 | 150 |
| expr_301 | ExprNode | (unique, 0x100002e5, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_302 | StmtNode | store | 0x755490 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x755490 | 152 |
| expr_305 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x25d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x755490 | 153 |
| expr_307 | ExprNode | (unique, 0x10000214, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x755490 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8), (const, 0x6c8, 8) | — | — |
| stmt_310 | StmtNode | call | 0x755494 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0... | — | — |
| stmt_312 | StmtNode | assignment | 0x755494 | 156 |
| expr_313 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x755494 | 157 |
| expr_315 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x755494 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x25f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x755494 | 159 |
| expr_319 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x25f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x755494 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x755494 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x755494 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x75549c | 163 |
| expr_327 | ExprNode | None (ram, 0x7554a0, 1), (unique, 0x10000158, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x75549c | 164 |
| expr_329 | ExprNode | (unique, 0x10000158, 1) (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x75549c | 165 |
| expr_331 | ExprNode | (unique, 0x1000046a, 4) (register, 0x5180, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x75549c | 166 |
| expr_333 | ExprNode | (unique, 0x1000046e, 4) (register, 0x5160, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7554a4 | 167 |
| expr_335 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7554a4 | 168 |
| expr_337 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_338 | StmtNode | assignment | 0x7554a4 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (unique, 0x10000466, 4), (unique, 0x1000046a, 4), (uniq... | — | — |
| stmt_340 | StmtNode | assignment | 0x7554a4 | 170 |
| expr_341 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7554a8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7554a8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5100, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7554a8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5160, 4) | — | — |
| stmt_348 | StmtNode | load | 0x7554ac | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7554b4 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7554b4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7554b4 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000224, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7554b8 | 178 |
| expr_357 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7554b8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000234, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7554b8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7554b8 | 181 |
| expr_363 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7554b8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000409, 8) (unique, 0x100003b9, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7554b8 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000409, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7554bc | 184 |
| expr_369 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7554bc | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000244, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7554c0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000254, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7554c0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7554c0 | 188 |
| expr_377 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7554c0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100003c9, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7554c0 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000419, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7554c4 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7554c8 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x7554cc | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7554cc | 194 |
| expr_389 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000456, 8), (unique, 0x1000045e, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7554cc | 195 |
| expr_391 | ExprNode | (unique, 0x10000456, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7554cc | 196 |
| expr_393 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000472, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7554cc | 197 |
| expr_395 | ExprNode | (unique, 0x10000472, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7554d0 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7554d4 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x7554d8 | 200 |
| expr_401 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7554d8 | 201 |
| expr_403 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000446, 8), (unique, 0x1000044e, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7554d8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000446, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7554d8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x1000047a, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7554d8 | 204 |
| expr_409 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | load | 0x7554dc | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003d9, 8) | — | — |
| stmt_412 | StmtNode | load | 0x7554dc | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7554dc | 207 |
| expr_415 | ExprNode | (unique, 0x10000274, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7554dc | 208 |
| expr_417 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7554dc | 209 |
| expr_419 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7554dc | 210 |
| expr_421 | ExprNode | (unique, 0x10000369, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7554dc | 211 |
| expr_423 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7554dc | 212 |
| expr_425 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000369, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | load | 0x7554e0 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003e9, 8) | — | — |
| stmt_428 | StmtNode | load | 0x7554e0 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7554e0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7554e0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000294, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7554e0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000379, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7554e0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7554e0 | 219 |
| expr_439 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7554e0 | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000381, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7554e4 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7554e8 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7554ec | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | call | 0x7554f0 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_450 | StmtNode | assignment | 0x7554f0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100002dd, 8), (const, 0x1c4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7554f0 | 226 |
| expr_453 | ExprNode | (ram, 0xcbaa24, 4) (unique, 0x100002e5, 4), (const, 0x1c4, 4) | — | — |
| stmt_454 | StmtNode | store | 0x7554f4 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7554f4 | 228 |
| expr_457 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x1c6, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7554f4 | 229 |
| expr_459 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7554f4 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a4, 8), (const, 0x6c8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7554f8 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7554f8 | 232 |
| expr_465 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x100002d5, 4), (unique... | — | — |
| stmt_466 | StmtNode | assignment | 0x7554f8 | 233 |
| expr_467 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x100002d9, 4), (unique... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x755304 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x755304 | (unique, 0x10000174, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x755304 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8), (const, 0x538, 8) | inferred |
| 3 | 0x755308 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x755308 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x27, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x27, 4) | inferred |
| 5 | 0x755310 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x755310 | if ((unique, 0x31600, 1)) goto (ram, 0x755554, 1) |  | (ram, 0x755554, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x755314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x755314 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x755314 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 10 | 0x755314 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f1, 8), (const, 0x150, 8) | inferred |
| 11 | 0x755318 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x755318 | if ((unique, 0x31400, 1)) goto (ram, 0x755554, 1) |  | (ram, 0x755554, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x755320 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x755320 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x31, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x31, 4) | inferred |
| 15 | 0x755324 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 16 | 0x755324 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x755324 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x755328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x755328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 20 | 0x755330 | (unique, 0x10000442, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000442, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x755330 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 22 | 0x755330 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000442, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000442, 4), (const, 0x0, 4) | inferred |
| 23 | 0x755334 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000143, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000143, 1), (const, 0x0, 1) | inferred |
| 24 | 0x755334 | if ((unique, 0x30c00, 1)) goto (ram, 0x755344, 1) |  | (ram, 0x755344, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x755334 | (unique, 0x10000142, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000142, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 26 | 0x755334 | (unique, 0x10000143, 1) = int_and((unique, 0x10000142, 1), (const, 0x1, 1)) | (unique, 0x10000143, 1) | (unique, 0x10000142, 1), (const, 0x1, 1) | inferred |
| 27 | 0x75533c | (register, 0x4000, 1) = (ram, 0x31f380, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31f380, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x75533c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x42, 4) | inferred |
| 29 | 0x75533c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x42, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x42, 4) | inferred |
| 30 | 0x755340 | if ((register, 0x4000, 1)) goto (ram, 0x75544c, 1) |  | (ram, 0x75544c, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x755344 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 32 | 0x755344 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 33 | 0x755348 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x755348 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4a, 4) | inferred |
| 35 | 0x755348 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x4a, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x4a, 4) | inferred |
| 36 | 0x75534c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 37 | 0x755354 | (register, 0x5100, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5100, 4) | (unique, 0x7cb00, 4) | inferred |
| 38 | 0x755358 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x755358 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | inferred |
| 40 | 0x755358 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x55, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x55, 4) | inferred |
| 41 | 0x75535c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 42 | 0x755360 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 43 | 0x755364 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 44 | 0x755364 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x755364 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 46 | 0x755370 | (register, 0x5160, 4) = float_mult((register, 0x5100, 4), (const, 0x3c000000, 4)) | (register, 0x5160, 4) | (register, 0x5100, 4), (const, 0x3c000000, 4) | inferred |
| 47 | 0x755374 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c000000, 4) | inferred |
| 48 | 0x755378 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 49 | 0x755378 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 50 | 0x755378 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 51 | 0x75537c | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 52 | 0x75537c | (stack, 0xffffffffffffffac, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5100, 4) | inferred |
| 53 | 0x75537c | (stack, 0xffffffffffffffa8, 4) = copy((register, 0x5160, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5160, 4) | inferred |
| 54 | 0x755380 | (register, 0x4000, 1) = (ram, 0x31f380, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31f380, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x755380 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | inferred |
| 56 | 0x755380 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x79, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x79, 4) | inferred |
| 57 | 0x755384 | if ((register, 0x4000, 1)) goto (ram, 0x7554f8, 1) |  | (ram, 0x7554f8, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x755388 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 59 | 0x75538c | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 60 | 0x75538c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x755390 | (register, 0x5180, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x755398 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5180, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 63 | 0x755398 | if ((unique, 0x2b00, 1)) goto (ram, 0x75546c, 1) |  | (ram, 0x75546c, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x75539c | (register, 0x5040, 4) = float_neg((register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4) | inferred |
| 65 | 0x7553ac | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x7553ac | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x7553b0 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 68 | 0x7553b0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4) | inferred |
| 69 | 0x7553b0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xb6, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xb6, 4) | inferred |
| 70 | 0x7553c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 71 | 0x7553c4 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 72 | 0x7553c4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4) | inferred |
| 73 | 0x7553c4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xc6, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xc6, 4) | inferred |
| 74 | 0x7553cc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 75 | 0x7553cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4) | inferred |
| 76 | 0x7553cc | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xcb, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xcb, 4) | inferred |
| 77 | 0x7553d0 | (register, 0x5100, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x7553d8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 79 | 0x7553d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd5, 4) | inferred |
| 80 | 0x7553d8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xd5, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xd5, 4) | inferred |
| 81 | 0x7553dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x7553dc | (unique, 0x100001a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7553dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8), (const, 0x8e0, 8) | inferred |
| 84 | 0x7553e4 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7553e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8e0, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b4, 8), (const, 0x8e0, 8) | inferred |
| 86 | 0x7553e8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7553e8 | if ((unique, 0x31600, 1)) goto (ram, 0x75547c, 1) |  | (ram, 0x75547c, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x755400 | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 89 | 0x755400 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 90 | 0x755400 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x755400 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf8, 4) | inferred |
| 92 | 0x755400 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xf8, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xf8, 4) | inferred |
| 93 | 0x755400 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x755400 | (register, 0x5020, 4) = copy((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x755400 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 96 | 0x755404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x755404 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x755404 | (unique, 0x10000311, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 99 | 0x755404 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 100 | 0x755404 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 101 | 0x755404 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f9, 8), (const, 0x18, 8) | inferred |
| 102 | 0x75540c | if ((unique, 0x1000014b, 1)) goto (ram, 0x755410, 1) |  | (ram, 0x755410, 1), (unique, 0x1000014b, 1) | inferred |
| 103 | 0x75540c | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x75540c | (unique, 0x1000014b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000014b, 1) | (register, 0x4000, 1) | inferred |
| 105 | 0x755410 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 106 | 0x755410 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x755410 | (register, 0x5060, 4) = phi((register, 0x5180, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x755410 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x755410 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 110 | 0x755414 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x755414 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 112 | 0x755418 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x75541c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x75541c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x755420 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 116 | 0x755420 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x755424 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x75542c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 119 | 0x75542c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 120 | 0x75542c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 121 | 0x75542c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 122 | 0x755430 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x755430 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 124 | 0x755434 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x755438 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 126 | 0x755438 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x75543c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 128 | 0x75543c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 129 | 0x755440 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x755448 | branch((ram, 0x7554a4, 1)) |  | (ram, 0x7554a4, 1) | inferred |
| 131 | 0x755448 | (unique, 0x10000466, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000466, 4) | (register, 0x5000, 4) | inferred |
| 132 | 0x755454 | (register, 0x4000, 1) = (ram, 0x31fc90, 8)((unique, 0x1000016c, 8)) | (register, 0x4000, 1) | (ram, 0x31fc90, 8), (unique, 0x1000016c, 8) | inferred |
| 133 | 0x755454 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x287, 4) | inferred |
| 134 | 0x755454 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x287, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x287, 4) | inferred |
| 135 | 0x755454 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 136 | 0x755458 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x75545c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x755460 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x755464 | if ((unique, 0x10000441, 1)) goto (ram, 0x755364, 1) |  | (ram, 0x755364, 1), (unique, 0x10000441, 1) | inferred |
| 140 | 0x755464 | (unique, 0x10000441, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000441, 1) | (register, 0x4000, 1) | inferred |
| 141 | 0x75546c | (unique, 0x10000204, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x75546c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x8e0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000204, 8), (const, 0x8e0, 8) | inferred |
| 143 | 0x755470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 144 | 0x755474 | (unique, 0x100002d4, 1) = int_notequal((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 1) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 145 | 0x755474 | if ((unique, 0x100002d4, 1)) goto (ram, 0x7554b4, 1) |  | (ram, 0x7554b4, 1), (unique, 0x100002d4, 1) | inferred |
| 146 | 0x755474 | (unique, 0x100002cc, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 147 | 0x755474 | (unique, 0x100002d5, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x100002d5, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 148 | 0x755474 | (unique, 0x100002d9, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x100002d9, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 149 | 0x755474 | (unique, 0x100002dd, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x100002dd, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 150 | 0x755474 | (unique, 0x100002e5, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (unique, 0x100002e5, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 151 | 0x755490 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 152 | 0x755490 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x25d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x25d, 4) | inferred |
| 153 | 0x755490 | (unique, 0x10000214, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x755490 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8), (const, 0x6c8, 8) | inferred |
| 155 | 0x755494 | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 156 | 0x755494 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 157 | 0x755494 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x755494 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x25f, 4) | inferred |
| 159 | 0x755494 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x25f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x25f, 4) | inferred |
| 160 | 0x755494 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x755494 | (register, 0x5020, 4) = copy((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 162 | 0x755494 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 163 | 0x75549c | if ((unique, 0x10000158, 1)) goto (ram, 0x7554a0, 1) |  | (ram, 0x7554a0, 1), (unique, 0x10000158, 1) | inferred |
| 164 | 0x75549c | (unique, 0x10000158, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000158, 1) | (register, 0x4000, 1) | inferred |
| 165 | 0x75549c | (unique, 0x1000046a, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000046a, 4) | (register, 0x5180, 4) | inferred |
| 166 | 0x75549c | (unique, 0x1000046e, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000046e, 4) | (register, 0x5160, 4) | inferred |
| 167 | 0x7554a4 | (register, 0x5100, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 168 | 0x7554a4 | (register, 0x5160, 4) = phi((register, 0x5020, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 169 | 0x7554a4 | (register, 0x5000, 4) = phi((unique, 0x10000466, 4), (unique, 0x1000046a, 4), (unique, 0x1000046e, 4)) | (register, 0x5000, 4) | (unique, 0x10000466, 4), (unique, 0x1000046a, 4), (unique, 0x100004... | inferred |
| 170 | 0x7554a4 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 171 | 0x7554a8 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 172 | 0x7554a8 | (stack, 0xffffffffffffffac, 4) = copy((register, 0x5100, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5100, 4) | inferred |
| 173 | 0x7554a8 | (stack, 0xffffffffffffffa8, 4) = copy((register, 0x5160, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5160, 4) | inferred |
| 174 | 0x7554ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 175 | 0x7554b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x7554b4 | (unique, 0x10000224, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7554b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000224, 8), (const, 0x18, 8) | inferred |
| 178 | 0x7554b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x7554b8 | (unique, 0x10000234, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7554b8 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7554b8 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7554b8 | (unique, 0x10000409, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7554b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000409, 8), (const, 0x18, 8) | inferred |
| 184 | 0x7554bc | (unique, 0x10000244, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7554bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000244, 8), (const, 0x8, 8) | inferred |
| 186 | 0x7554c0 | (unique, 0x10000254, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7554c0 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7554c0 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7554c0 | (unique, 0x10000419, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7554c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000419, 8), (const, 0x8, 8) | inferred |
| 191 | 0x7554c4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7554c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 193 | 0x7554cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 194 | 0x7554cc | (unique, 0x3b500, 8) = phi((unique, 0x10000456, 8), (unique, 0x1000045e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000456, 8), (unique, 0x1000045e, 8) | inferred |
| 195 | 0x7554cc | (unique, 0x10000456, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000456, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x7554cc | (unique, 0x1000045e, 8) = copy((unique, 0x10000472, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000472, 8) | inferred |
| 197 | 0x7554cc | (unique, 0x10000472, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000472, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x7554d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 199 | 0x7554d4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7554d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 201 | 0x7554d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000446, 8), (unique, 0x1000044e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000446, 8), (unique, 0x1000044e, 8) | inferred |
| 202 | 0x7554d8 | (unique, 0x10000446, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000446, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x7554d8 | (unique, 0x1000044e, 8) = copy((unique, 0x1000047a, 8)) | (unique, 0x1000044e, 8) | (unique, 0x1000047a, 8) | inferred |
| 204 | 0x7554d8 | (unique, 0x1000047a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000047a, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x7554dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003d9, 8) | exact |
| 206 | 0x7554dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 207 | 0x7554dc | (unique, 0x10000274, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7554dc | (unique, 0x1000027c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7554dc | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7554dc | (unique, 0x10000369, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7554dc | (unique, 0x100003d9, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7554dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000369, 8), (const, 0x4, 8) | inferred |
| 213 | 0x7554e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003e9, 8) | exact |
| 214 | 0x7554e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 215 | 0x7554e0 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7554e0 | (unique, 0x10000294, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7554e0 | (unique, 0x10000379, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7554e0 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7554e0 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7554e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000381, 8), (const, 0x4, 8) | inferred |
| 221 | 0x7554e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 222 | 0x7554e8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 223 | 0x7554ec | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 224 | 0x7554f0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 225 | 0x7554f0 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100002dd, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100002dd, 8), (const, 0x1c4, 4) | inferred |
| 226 | 0x7554f0 | (ram, 0xcbaa24, 4) = indirect((unique, 0x100002e5, 4), (const, 0x1c4, 4)) | (ram, 0xcbaa24, 4) | (unique, 0x100002e5, 4), (const, 0x1c4, 4) | inferred |
| 227 | 0x7554f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 228 | 0x7554f4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1c6, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1c6, 4) | inferred |
| 229 | 0x7554f4 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7554f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a4, 8), (const, 0x6c8, 8) | inferred |
| 231 | 0x7554f8 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 232 | 0x7554f8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x100002d5, 4), (unique, 0x100002d5, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x100002d5, 4), (unique, 0x100002d5... | inferred |
| 233 | 0x7554f8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (unique, 0x100002d9, 4), (unique, 0x100002d9, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x100002d9, 4), (unique, 0x100002d9... | inferred |
| 234 | 0x7554f8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (unique, 0x100002dd, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (unique, 0x100002dd, 8), (stack, 0x... | inferred |
| 235 | 0x7554f8 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (unique, 0x100002e5, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (unique, 0x100002e5, 4), (ram, 0xcbaa24, 4) | inferred |
| 236 | 0x7554fc | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 237 | 0x7554fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x755500 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 239 | 0x75550c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x75550c | if ((unique, 0x2b00, 1)) goto (ram, 0x755520, 1) |  | (ram, 0x755520, 1), (unique, 0x2b00, 1) | inferred |
| 241 | 0x755510 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x755514 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x755518 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 244 | 0x75551c | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 245 | 0x75551c | (stack, 0xffffffffffffffac, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5000, 4) | inferred |
| 246 | 0x75551c | (stack, 0xffffffffffffffa8, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5020, 4) | inferred |
| 247 | 0x755520 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 248 | 0x755520 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 249 | 0x755528 | (ram, 0x31d250, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d250, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 250 | 0x755528 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x203, 4) | inferred |
| 251 | 0x755528 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x203, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x203, 4) | inferred |
| 252 | 0x755530 | (register, 0x4000, 1) = (ram, 0x324f00, 8)((unique, 0x10000482, 8)) | (register, 0x4000, 1) | (ram, 0x324f00, 8), (unique, 0x10000482, 8) | inferred |
| 253 | 0x755530 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x206, 4) | inferred |
| 254 | 0x755530 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x206, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x206, 4) | inferred |
| 255 | 0x755530 | (unique, 0x10000482, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000482, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 256 | 0x755534 | if ((register, 0x4000, 1)) goto (ram, 0x755554, 1) |  | (ram, 0x755554, 1), (register, 0x4000, 1) | inferred |
| 257 | 0x755540 | (register, 0x4000, 1) = (ram, 0x3267b0, 8)((register, 0x4000, 8), (unique, 0x1000048a, 8)) | (register, 0x4000, 1) | (ram, 0x3267b0, 8), (register, 0x4000, 8), (unique, 0x1000048a, 8) | inferred |
| 258 | 0x755540 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x20f, 4) | inferred |
| 259 | 0x755540 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x20f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x20f, 4) | inferred |
| 260 | 0x755540 | (unique, 0x1000048a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000048a, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 261 | 0x755544 | if ((register, 0x4000, 1)) goto (ram, 0x755554, 1) |  | (ram, 0x755554, 1), (register, 0x4000, 1) | inferred |
| 262 | 0x755548 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x755548 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 264 | 0x755548 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bc, 8), (const, 0x538, 8) | inferred |
| 265 | 0x755550 | (ram, 0x3242f0, 8)((register, 0x4000, 8), (const, 0x0, 2)) |  | (ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x0, 2) | inferred |
| 266 | 0x755550 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x21a, 4) | inferred |
| 267 | 0x755550 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x21a, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x21a, 4) | inferred |
| 268 | 0x755554 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 269 | 0x75556c | return  |  | (const, 0x0, 8) | inferred |
| 270 | 0x75556c | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 271 | 0x75556c | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 272 | 0x75556c | return  |  | (const, 0x0, 8) | inferred |
| 273 | 0x75556c | (ram, 0xcbaa24, 4) = copy((ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4) | inferred |
| 274 | 0x75556c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7552e4\n0x755310"]
    BB1["Block 1\n0x755554\n0x75556c"]
    BB2["Block 2\n0x755314\n0x755318"]
    BB3["Block 3\n0x755554\n0x75556c"]
    BB4["Block 4\n0x75531c\n0x755334"]
    BB5["Block 5\n0x755338\n0x755340"]
    BB6["Block 6\n0x755344\n0x755360"]
    BB7["Block 7\n0x75544c\n0x755464"]
    BB8["Block 8\n0x755364\n0x755374"]
    BB9["Block 9\n0x755378\n0x755384"]
    BB10["Block 10\n0x755388\n0x755398"]
    BB11["Block 11\n0x75546c\n0x755474"]
    BB12["Block 12\n0x75539c\n0x7553e8"]
    BB13["Block 13\n0x75547c\n0x75549c"]
    BB14["Block 14\n0x75549c\n0x75549c"]
    BB15["Block 15\n0x7553ec\n0x75540c"]
    BB16["Block 16\n0x75540c\n0x75540c"]
    BB17["Block 17\n0x755410\n0x755448"]
    BB18["Block 18\n0x7554a4\n0x7554b0"]
    BB19["Block 19\n0x755474\n0x755474"]
    BB20["Block 20\n0x7554b4\n0x7554cc"]
    BB21["Block 21\n0x7554cc\n0x7554cc"]
    BB22["Block 22\n0x7554cc\n0x7554d8"]
    BB23["Block 23\n0x7554d8\n0x7554d8"]
    BB24["Block 24\n0x7554d8\n0x7554f4"]
    BB25["Block 25\n0x7554f8\n0x75550c"]
    BB26["Block 26\n0x755510\n0x75551c"]
    BB27["Block 27\n0x755520\n0x755534"]
    BB28["Block 28\n0x755538\n0x755544"]
    BB29["Block 29\n0x755548\n0x755550"]
    BB30["Block 30\n0x755554\n0x75556c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB30
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB30
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7552e4 | 0x755310 | 0 | 2 |
| 1 | 0x755554 | 0x75556c | 1 | 0 |
| 2 | 0x755314 | 0x755318 | 1 | 2 |
| 3 | 0x755554 | 0x75556c | 1 | 0 |
| 4 | 0x75531c | 0x755334 | 1 | 2 |
| 5 | 0x755338 | 0x755340 | 1 | 2 |
| 6 | 0x755344 | 0x755360 | 2 | 1 |
| 7 | 0x75544c | 0x755464 | 1 | 2 |
| 8 | 0x755364 | 0x755374 | 2 | 1 |
| 9 | 0x755378 | 0x755384 | 2 | 2 |
| 10 | 0x755388 | 0x755398 | 1 | 2 |
| 11 | 0x75546c | 0x755474 | 1 | 1 |
| 12 | 0x75539c | 0x7553e8 | 1 | 2 |
| 13 | 0x75547c | 0x75549c | 1 | 2 |
| 14 | 0x75549c | 0x75549c | 1 | 1 |
| 15 | 0x7553ec | 0x75540c | 1 | 2 |
| 16 | 0x75540c | 0x75540c | 1 | 1 |
| 17 | 0x755410 | 0x755448 | 2 | 1 |
| 18 | 0x7554a4 | 0x7554b0 | 3 | 1 |
| 19 | 0x755474 | 0x755474 | 2 | 2 |
| 20 | 0x7554b4 | 0x7554cc | 1 | 2 |
| 21 | 0x7554cc | 0x7554cc | 1 | 1 |
| 22 | 0x7554cc | 0x7554d8 | 2 | 2 |
| 23 | 0x7554d8 | 0x7554d8 | 1 | 1 |
| 24 | 0x7554d8 | 0x7554f4 | 2 | 1 |
| 25 | 0x7554f8 | 0x75550c | 3 | 2 |
| 26 | 0x755510 | 0x75551c | 1 | 1 |
| 27 | 0x755520 | 0x755534 | 2 | 2 |
| 28 | 0x755538 | 0x755544 | 1 | 2 |
| 29 | 0x755548 | 0x755550 | 1 | 1 |
| 30 | 0x755554 | 0x75556c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7552e4\n0x755313"]
    BB1["Block 1\n0x755314\n0x75531b"]
    BB2["Block 2\n0x75531c\n0x755337"]
    BB3["Block 3\n0x755338\n0x755343"]
    BB4["Block 4\n0x755344\n0x755363"]
    BB5["Block 5\n0x755364\n0x755377"]
    BB6["Block 6\n0x755378\n0x755387"]
    BB7["Block 7\n0x755388\n0x75539b"]
    BB8["Block 8\n0x75539c\n0x7553eb"]
    BB9["Block 9\n0x7553ec\n0x75544b"]
    BB10["Block 10\n0x75544c\n0x755467"]
    BB11["Block 11\n0x755468\n0x75546b"]
    BB12["Block 12\n0x75546c\n0x755477"]
    BB13["Block 13\n0x755478\n0x75547b"]
    BB14["Block 14\n0x75547c\n0x7554a3"]
    BB15["Block 15\n0x7554a4\n0x7554b3"]
    BB16["Block 16\n0x7554b4\n0x7554f7"]
    BB17["Block 17\n0x7554f8\n0x75550f"]
    BB18["Block 18\n0x755510\n0x75551f"]
    BB19["Block 19\n0x755520\n0x755537"]
    BB20["Block 20\n0x755538\n0x755547"]
    BB21["Block 21\n0x755548\n0x755553"]
    BB22["Block 22\n0x755554\n0x75556f"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7552e4 | 0x755313 | 12 |
| 1 | 0x755314 | 0x75531b | 2 |
| 2 | 0x75531c | 0x755337 | 7 |
| 3 | 0x755338 | 0x755343 | 3 |
| 4 | 0x755344 | 0x755363 | 8 |
| 5 | 0x755364 | 0x755377 | 5 |
| 6 | 0x755378 | 0x755387 | 4 |
| 7 | 0x755388 | 0x75539b | 5 |
| 8 | 0x75539c | 0x7553eb | 20 |
| 9 | 0x7553ec | 0x75544b | 24 |
| 10 | 0x75544c | 0x755467 | 7 |
| 11 | 0x755468 | 0x75546b | 1 |
| 12 | 0x75546c | 0x755477 | 3 |
| 13 | 0x755478 | 0x75547b | 1 |
| 14 | 0x75547c | 0x7554a3 | 10 |
| 15 | 0x7554a4 | 0x7554b3 | 4 |
| 16 | 0x7554b4 | 0x7554f7 | 17 |
| 17 | 0x7554f8 | 0x75550f | 6 |
| 18 | 0x755510 | 0x75551f | 4 |
| 19 | 0x755520 | 0x755537 | 6 |
| 20 | 0x755538 | 0x755547 | 4 |
| 21 | 0x755548 | 0x755553 | 3 |
| 22 | 0x755554 | 0x75556f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 10 | 19 |
| 19 | 20 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | this | CTaskSimplePlayerOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31f380, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x31f380, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x3201c0, 8) |
| call_arg | callee: (ram, 0x31fc90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3201c0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d250, 8) |
| call_arg | callee: (ram, 0x324f00, 8) |
| call_arg | callee: (ram, 0x3267b0, 8) |
| call_arg | callee: (ram, 0x3242f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerControlZeldaWeapon["PlayerControlZeldaWeapon"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> PlayerControlZeldaWeapon
    GetTaskUseGun_callee["GetTaskUseGun"]
    PlayerControlZeldaWeapon -->|"call"| GetTaskUseGun_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    PlayerControlZeldaWeapon -->|"call"| GetPadFromPlayer_callee
    IsPlayerUse2PlayerControls_callee["IsPlayerUse2PlayerControls"]
    PlayerControlZeldaWeapon -->|"call"| IsPlayerUse2PlayerControls_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    PlayerControlZeldaWeapon -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    PlayerControlZeldaWeapon -->|"call"| GetPedWalkUpDown_callee
    IsPlayerUse2PlayerControls_callee["IsPlayerUse2PlayerControls"]
    PlayerControlZeldaWeapon -->|"call"| IsPlayerUse2PlayerControls_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlayerControlZeldaWeapon -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PlayerControlZeldaWeapon -->|"call"| LimitRadianAngle_callee
    sinf_callee["sinf"]
    PlayerControlZeldaWeapon -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PlayerControlZeldaWeapon -->|"call"| cosf_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    PlayerControlZeldaWeapon -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    Using1stPersonWeaponMode_callee["Using1stPersonWeaponMode"]
    PlayerControlZeldaWeapon -->|"call"| Using1stPersonWeaponMode_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    PlayerControlZeldaWeapon -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    atan2f_callee["atan2f"]
    PlayerControlZeldaWeapon -->|"call"| atan2f_callee
    ControlGunMove_callee["ControlGunMove"]
    PlayerControlZeldaWeapon -->|"call"| ControlGunMove_callee
    CanPedDuck_callee["CanPedDuck"]
    PlayerControlZeldaWeapon -->|"call"| CanPedDuck_callee
    DuckJustDown_callee["DuckJustDown"]
    PlayerControlZeldaWeapon -->|"call"| DuckJustDown_callee
    SetTaskDuckSecondary_callee["SetTaskDuckSecondary"]
    PlayerControlZeldaWeapon -->|"call"| SetTaskDuckSecondary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimplePlayerOnFoot` | `0x755e28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x755308` | No | Yes | GetTaskUseGun |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x755320` | No | Yes | GetPadFromPlayer |
| `IsPlayerUse2PlayerControls` | `CGameLogic` | `0x31f380` | `0x75533c` | No | Yes | IsPlayerUse2PlayerControls |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x755348` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x755358` | No | Yes | GetPedWalkUpDown |
| `IsPlayerUse2PlayerControls` | `CGameLogic` | `0x31f380` | `0x755380` | No | Yes | IsPlayerUse2PlayerControls |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7553b0` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7553c4` | No | Yes | LimitRadianAngle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7553cc` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7553d8` | No | Yes | cosf |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x755400` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `Using1stPersonWeaponMode` | `CCamera` | `0x31fc90` | `0x755454` | No | Yes | Using1stPersonWeaponMode |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x755494` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7554f0` | No | Yes | atan2f |
| `ControlGunMove` | `CTaskSimpleUseGun` | `0x31d250` | `0x755528` | No | Yes | ControlGunMove |
| `CanPedDuck` | `CTaskSimpleDuck` | `0x324f00` | `0x755530` | No | Yes | CanPedDuck |
| `DuckJustDown` | `CPad` | `0x3267b0` | `0x755540` | No | Yes | DuckJustDown |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` | `0x755550` | No | Yes | SetTaskDuckSecondary |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c08` | — | — | INDIRECTION | No | Yes |
| `0x8ff140` | — | — | DATA | No | Yes |
| `0x755ef8` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | WRITE | Yes | Yes |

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
