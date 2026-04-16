# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexReactToAttack::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2d78` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexReactToAttack * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexReactToAttack` |
| **Class** | `CTaskComplexReactToAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x6e2d78` .. `0x6e2f6f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4974
DWARF DIE: eaf38f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexReactToAttack * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e2d78
 * Qualified namespace: CTaskComplexReactToAttack
 * Class / struct (namespace): CTaskComplexReactToAttack
 * Signature: CTask * CreateFirstSubTask(CTaskComplexReactToAttack * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CreateSubTask @ 0x6e2c0c | CTaskComplexReactToAttack
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32a020 | CTaskComplexFallAndGetUp
 * TYPE: CTaskComplexReactToAttack * | CTaskComplexReactToAttack
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: AnimationId | AnimationId
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CMatrix * | CMatrix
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4974
   DWARF DIE: eaf38f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexReactToAttack * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexReactToAttack::CreateFirstSubTask(CTaskComplexReactToAttack *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  bool bVar4;
  CPad *this_00;
  CTask *pCVar5;
  CTaskComplexFallAndGetUp *this_01;
  AnimationId animID;
  eWeaponType eVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector vecForce;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  this->m_bNewTarget = false;
  bVar4 = CPed::IsPlayer(pPed);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPad * pPad@[???] */
  if ((((bVar4) && (9 < (int)this->m_eWeaponUsed)) &&
      (this_00 = CPad::GetPad(0), this_00->DisablePlayerControls == 0)) &&
     (((((bVar4 = CPad::GetTarget(this_00,false), bVar4 || ((this_00->NewState).LeftStickX != 0)) ||
        (((this_00->NewState).LeftStickY != 0 ||
         (((this_00->NewState).DPadUp != 0 || ((this_00->NewState).DPadDown != 0)))))) ||
       ((this_00->NewState).DPadLeft != 0)) || ((this_00->NewState).DPadRight != 0)))) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexReactToAttack * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    pCVar5 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar5);
    ((CTask *)&pCVar5->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00932830;
    return pCVar5;
  }
  if (this->m_eHitZone != PED_SPHERE_CHEST) goto LAB_006e2df0;
  if (((byte)(pPed->m_nPedFlags).field_0x7 >> 2 & 1) == 0) {
LAB_006e2dd4:
    eVar6 = this->m_eWeaponUsed;
LAB_006e2dd8:
    if ((8 < (int)eVar6) || (30.0 <= pPed->m_nHealth)) {
LAB_006e2df0:
      pCVar5 = CreateSubTask(this,0x3f0);
      return pCVar5;
    }
  }
  else {
    eVar6 = this->m_eWeaponUsed;
    if ((eVar6 != WEAPONTYPE_SPAS12_SHOTGUN) && (eVar6 != WEAPONTYPE_SHOTGUN)) {
      if (eVar6 != WEAPONTYPE_DESERT_EAGLE) goto LAB_006e2dd8;
      bVar4 = CPed::IsPlayer(pPed);
      if (bVar4) goto LAB_006e2dd4;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVector2D vec2DPedDist@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (this->m_pInflictor->super_CPlaceable).m_pMat;
    pCVar1 = &(this->m_pInflictor->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar10 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar9 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
    fVar11 = fVar10 * fVar10 + fVar9 * fVar9;
    if (fVar11 <= 0.0) {
      fVar9 = -5.0;
    }
    else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
      fVar11 = 1.0 / SQRT(fVar11);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
      fVar10 = fVar10 * fVar11;
      fVar9 = fVar9 * fVar11 * -5.0;
    }
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    vecForce.super_RwV3d.y = fVar10 * -5.0;
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffffe;
    vecForce.super_RwV3d.x = fVar9;
    vecForce.super_RwV3d.z = 5.0;
    CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce);
  }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexReactToAttack * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
  iVar3 = this->m_iPedHitDir;
  this_01 = CTask::operator_new(0x28);
  if (iVar3 == 2) {
    animID = ANIM_STD_HIGHIMPACT_BACK;
  }
  else {
    animID = ANIM_STD_KO_SHOT_STOMACH;
  }
  CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp(this_01,animID,ANIM_STD_PED,1000);
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x6e2d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e2d98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x6e2d9c` | **CBRANCH** | `` | `(ram, 0x6e2dc0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e2da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6e2da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e2da8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x9, 4), (unique, 0x10000313, 4)` | Signed integer less-than (<) |
| 7 | `0x6e2da8` | **CBRANCH** | `` | `(ram, 0x6e2dc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e2da8` | **CAST** | `(unique, 0x10000313, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x6e2db0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x6e2db8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x6e2db8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e2dbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 13 | `0x6e2dbc` | **CBRANCH** | `` | `(ram, 0x6e2ea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6e2dc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6e2dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e2dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 17 | `0x6e2dc8` | **CBRANCH** | `` | `(ram, 0x6e2df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e2dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6e2dcc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e2dcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000db, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e2dd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x6e2dd0` | **CBRANCH** | `` | `(ram, 0x6e2e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6e2dd0` | **INT_RIGHT** | `(unique, 0x100000a7, 1)` | `(unique, 0x1000032f, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x6e2dd0` | **INT_AND** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a7, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x6e2dd0` | **CAST** | `(unique, 0x1000032f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 26 | `0x6e2dd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6e2dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e2dd8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6e2ddc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x8, 4), (unique, 0x10000358, 4)` | Signed integer less-than (<) |
| 30 | `0x6e2ddc` | **CBRANCH** | `` | `(ram, 0x6e2df0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6e2ddc` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 32 | `0x6e2de0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6e2de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e2de8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41f00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x6e2dec` | **CBRANCH** | `` | `(ram, 0x6e2f28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6e2e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e2c0c, 8), (register, 0x4000, 8), (const, 0x3f0, 4)` | Direct function call |
| 37 | `0x6e2e04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x6e2e08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6e2e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e2e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| 41 | `0x6e2e10` | **CBRANCH** | `` | `(ram, 0x6e2e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6e2e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Integer inequality comparison (!=) |
| 43 | `0x6e2e18` | **CBRANCH** | `` | `(ram, 0x6e2e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6e2e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6e2e20` | **CBRANCH** | `` | `(ram, 0x6e2dd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6e2e28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 47 | `0x6e2e2c` | **CBRANCH** | `` | `(ram, 0x6e2dd4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6e2e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6e2e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e2e34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6e2e34` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e2e34` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e2e34` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e2e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e2e38` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e2e38` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e2e38` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e2e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e2e3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6e2e3c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e2e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e2e40` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e2e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e2e44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e2e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6e2e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e2e50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6e2e50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000303, 8), (unique, 0x1000030b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6e2e50` | **COPY** | `(unique, 0x10000303, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 70 | `0x6e2e50` | **COPY** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000330, 8)` | Direct copy/assignment of a value |
| 71 | `0x6e2e50` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x6e2e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6e2e58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6e2e58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f3, 8), (unique, 0x100002fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6e2e58` | **COPY** | `(unique, 0x100002f3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x6e2e58` | **COPY** | `(unique, 0x100002fb, 8)` | `(unique, 0x10000338, 8)` | Direct copy/assignment of a value |
| 77 | `0x6e2e58` | **CAST** | `(unique, 0x10000338, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x6e2e5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 79 | `0x6e2e5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 80 | `0x6e2e5c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e2e5c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e2e5c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e2e5c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e2e5c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e2e5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000023b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e2e60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 87 | `0x6e2e60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x6e2e60` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e2e60` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e2e60` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e2e60` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e2e60` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e2e60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e2e64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e2e68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 96 | `0x6e2e6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 97 | `0x6e2e70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 98 | `0x6e2e74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x6e2e74` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x6e2e80` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 101 | `0x6e2e80` | **CBRANCH** | `` | `(ram, 0x6e2f08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6e2e84` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 103 | `0x6e2e8c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 104 | `0x6e2e90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 105 | `0x6e2e94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 106 | `0x6e2e9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 107 | `0x6e2ea0` | **BRANCH** | `` | `(ram, 0x6e2f0c, 1)` | Unconditional jump to target address |
| 108 | `0x6e2eac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 109 | `0x6e2eb0` | **CBRANCH** | `` | `(ram, 0x6e2ee4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6e2eb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000263, 8)` | Load value from memory address |
| 111 | `0x6e2eb4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e2eb4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e2eb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 114 | `0x6e2eb8` | **CBRANCH** | `` | `(ram, 0x6e2ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6e2ebc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 116 | `0x6e2ebc` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e2ebc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e2ec0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 119 | `0x6e2ec0` | **CBRANCH** | `` | `(ram, 0x6e2ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6e2ec4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x6e2ec4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6e2ec4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6e2ec8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 124 | `0x6e2ec8` | **CBRANCH** | `` | `(ram, 0x6e2ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6e2ecc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 126 | `0x6e2ecc` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e2ecc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bb, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e2ed0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 129 | `0x6e2ed0` | **CBRANCH** | `` | `(ram, 0x6e2ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6e2ed4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x6e2ed4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e2ed4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e2ed8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 134 | `0x6e2ed8` | **CBRANCH** | `` | `(ram, 0x6e2ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6e2edc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x6e2edc` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e2edc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001db, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e2ee0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 139 | `0x6e2ee0` | **CBRANCH** | `` | `(ram, 0x6e2dc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6e2ee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 141 | `0x6e2ef0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000317, 8)` | Direct function call |
| 142 | `0x6e2ef0` | **CAST** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 143 | `0x6e2f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x10000327, 8)` | Store value to memory address |
| 144 | `0x6e2f00` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e2f00` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6e2f00` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e2f00` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 148 | `0x6e2f00` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 149 | `0x6e2f08` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| 150 | `0x6e2f0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 151 | `0x6e2f0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6e2f0c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6e2f0c` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 154 | `0x6e2f10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 155 | `0x6e2f1c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 156 | `0x6e2f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (register, 0x4048, 8)` | Store value to memory address |
| 157 | `0x6e2f20` | **CAST** | `(unique, 0x10000348, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 158 | `0x6e2f24` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000350, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 159 | `0x6e2f24` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 160 | `0x6e2f24` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 161 | `0x6e2f24` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 162 | `0x6e2f24` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 163 | `0x6e2f24` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x6e2f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x6e2f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e2f30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 167 | `0x6e2f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 168 | `0x6e2f3c` | **CBRANCH** | `` | `(ram, 0x6e2f48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6e2f40` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 170 | `0x6e2f44` | **BRANCH** | `` | `(ram, 0x6e2f4c, 1)` | Unconditional jump to target address |
| 171 | `0x6e2f48` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 172 | `0x6e2f4c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6e2f58` | **CALL** | `` | `(ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 174 | `0x6e2f5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 175 | `0x6e2f5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 176 | `0x6e2f6c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000035c, 8)` | Return from current function |
| 177 | `0x6e2f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 178 | `0x6e2f6c` | **CAST** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 145 | 1661 | 1516 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 623 | 1643 | 1020 |
| pCVar1 | (unique, 0x10000303, 8) | ? | — | 623 | 1700 | 1077 |
| pCVar1 | (unique, 0x1000030b, 8) | ? | — | 623 | 1701 | 1078 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 621 | 1646 | 1025 |
| pCVar2 | (unique, 0x100002f3, 8) | ? | — | 621 | 1698 | 1077 |
| pCVar2 | (unique, 0x100002fb, 8) | ? | — | 621 | 1699 | 1078 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 148 | 158 | 10 |
| bVar4 | (register, 0x4000, 1) | ? | — | 30 | 35 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 430 | 435 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 232 | 237 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 54 | 1658 | 1604 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 468 | 1703 | 1235 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 145 | 146 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 1711 | 1681 |
| this_01 | (register, 0x4000, 8) | ? | — | 152 | 174 | 22 |
| animID | (register, 0x4008, 4) | ? | — | 173 | 1523 | 1350 |
| animID | (register, 0x4008, 4) | ? | — | 1521 | 1523 | 2 |
| animID | (register, 0x4008, 4) | ? | — | 1522 | 1523 | 1 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 85 | 1483 | 1398 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 194 | 1483 | 1289 |
| eVar6 | (register, 0x4040, 4) | ? | — | 1483 | 1712 | 229 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 241 | 1640 | 1399 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 250 | 1641 | 1391 |
| fVar9 | (register, 0x5000, 4) | ? | — | 336 | 384 | 48 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1514 | 1697 | 183 |
| fVar9 | (register, 0x5000, 4) | ? | — | 399 | 1514 | 1115 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1514 | 1515 | 1 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 422 | 508 | 86 |
| fVar10 | (register, 0x5020, 4) | ? | — | 407 | 1132 | 725 |
| fVar10 | (register, 0x5020, 4) | ? | — | 389 | 1132 | 743 |
| fVar10 | (register, 0x5020, 4) | ? | — | 331 | 1132 | 801 |
| fVar11 | (register, 0x5060, 4) | ? | — | 347 | 369 | 22 |
| fVar11 | (register, 0x5060, 4) | ? | — | 379 | 389 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexReactToAttack * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexReactToAttack * | (register, 0x4000, 8) |
| this_00 | CPad * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this_01 | CTaskComplexFallAndGetUp * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e2e50 | PTRSUB@0x6e2e5c, PTRSUB@0x6e2e5c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e2e58 | PTRSUB@0x6e2e60, PTRSUB@0x6e2e60 |
| animID | (register, 0x4008, 4) | 0x6e2f4c | CALL@0x6e2f58 |
| eVar6 | (register, 0x4040, 4) | 0x6e2dd8 | CAST@0x6e2ddc |
| fVar9 | (register, 0x5000, 4) | 0x6e2f0c | COPY@0x6e2f24 |
| fVar10 | (register, 0x5020, 4) | 0x6e2f0c | FLOAT_MULT@0x6e2f10 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 104

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e2d78 | — |
| block_1 | BlockNode | B1 | 0x6e2da0 | — |
| block_2 | BlockNode | B2 | 0x6e2dac | — |
| block_3 | BlockNode | B3 | 0x6e2ea4 | — |
| block_4 | BlockNode | B4 | 0x6e2eb4 | — |
| block_5 | BlockNode | B5 | 0x6e2ebc | — |
| block_6 | BlockNode | B6 | 0x6e2ec4 | — |
| block_7 | BlockNode | B7 | 0x6e2ecc | — |
| block_8 | BlockNode | B8 | 0x6e2ed4 | — |
| block_9 | BlockNode | B9 | 0x6e2edc | — |
| block_10 | BlockNode | B10 | 0x6e2ee4 | — |
| block_11 | BlockNode | B11 | 0x6e2dc0 | — |
| block_12 | BlockNode | B12 | 0x6e2dcc | — |
| block_13 | BlockNode | B13 | 0x6e2e08 | — |
| block_14 | BlockNode | B14 | 0x6e2e14 | — |
| block_15 | BlockNode | B15 | 0x6e2e1c | — |
| block_16 | BlockNode | B16 | 0x6e2e24 | — |
| block_17 | BlockNode | B17 | 0x6e2e30 | — |
| block_18 | BlockNode | B18 | 0x6e2e50 | — |
| block_19 | BlockNode | B19 | 0x6e2e50 | — |
| block_20 | BlockNode | B20 | 0x6e2e58 | — |
| block_21 | BlockNode | B21 | 0x6e2e58 | — |
| block_22 | BlockNode | B22 | 0x6e2f08 | — |
| block_23 | BlockNode | B23 | 0x6e2e84 | — |
| block_24 | BlockNode | B24 | 0x6e2f0c | — |
| block_25 | BlockNode | B25 | 0x6e2dd4 | — |
| block_26 | BlockNode | B26 | 0x6e2dd8 | — |
| block_27 | BlockNode | B27 | 0x6e2de0 | — |
| block_28 | BlockNode | B28 | 0x6e2df0 | — |
| block_29 | BlockNode | B29 | 0x6e2f28 | — |
| block_30 | BlockNode | B30 | 0x6e2f48 | — |
| block_31 | BlockNode | B31 | 0x6e2f40 | — |
| block_32 | BlockNode | B32 | 0x6e2f4c | — |
| stmt_0 | StmtNode | store | 0x6e2d94 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e2d94 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6e2d98 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6e2d9c | 3 |
| expr_7 | ExprNode | None (ram, 0x6e2dc0, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6e2da0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e2da0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e2da8 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x9, 4), (unique, 0x10000313, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6e2da8 | 7 |
| expr_15 | ExprNode | None (ram, 0x6e2dc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e2da8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000313, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | call | 0x6e2db0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6e2db8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e2db8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e2dbc | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x6e2dbc | 13 |
| expr_27 | ExprNode | None (ram, 0x6e2ea4, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6e2dc0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e2dc0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e2dc4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6e2dc8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6e2df0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6e2dcc | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e2dcc | 19 |
| expr_39 | ExprNode | (unique, 0x100000db, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e2dcc | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000db, 8), (const, 0x7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e2dd0 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a8, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6e2dd0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6e2e08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e2dd0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x1000032f, 1), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e2dd0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x100000a7, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e2dd0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000032f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6e2dd4 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e2dd4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e2dd8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e2ddc | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (const, 0x8, 4), (unique, 0x10000358, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6e2ddc | 30 |
| expr_61 | ExprNode | None (ram, 0x6e2df0, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e2ddc | 31 |
| expr_63 | ExprNode | (unique, 0x10000358, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | load | 0x6e2de0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e2de0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e2de8 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (const, 0x41f00000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6e2dec | 35 |
| expr_71 | ExprNode | None (ram, 0x6e2f28, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6e2e04 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x6e2c0c, 8), (register, 0x4000, 8), (const, 0x3f... | — | — |
| stmt_74 | StmtNode | return | 0x6e2e04 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6e2e08 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e2e08 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e2e0c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1b, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6e2e10 | 41 |
| expr_83 | ExprNode | None (ram, 0x6e2e30, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e2e14 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x19, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6e2e18 | 43 |
| expr_87 | ExprNode | None (ram, 0x6e2e30, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e2e1c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6e2e20 | 45 |
| expr_91 | ExprNode | None (ram, 0x6e2dd8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6e2e28 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6e2e2c | 47 |
| expr_95 | ExprNode | None (ram, 0x6e2dd4, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6e2e30 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e2e30 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6e2e34 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e2e34 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e2e34 | 52 |
| expr_105 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e2e34 | 53 |
| expr_107 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e2e34 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029b, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e2e38 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e2e38 | 56 |
| expr_113 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e2e38 | 57 |
| expr_115 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e2e38 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ab, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6e2e3c | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e2e3c | 60 |
| expr_121 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e2e3c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e2e40 | 62 |
| expr_125 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e2e40 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e2e44 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e2e48 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e2e4c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6e2e50 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e2e50 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000303, 8), (unique, 0x1000030b, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e2e50 | 69 |
| expr_139 | ExprNode | (unique, 0x10000303, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e2e50 | 70 |
| expr_141 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000330, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e2e50 | 71 |
| expr_143 | ExprNode | (unique, 0x10000330, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e2e54 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6e2e58 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e2e58 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f3, 8), (unique, 0x100002fb, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e2e58 | 75 |
| expr_151 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e2e58 | 76 |
| expr_153 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x10000338, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e2e58 | 77 |
| expr_155 | ExprNode | (unique, 0x10000338, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6e2e5c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6e2e5c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e2e5c | 80 |
| expr_161 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e2e5c | 81 |
| expr_163 | ExprNode | (unique, 0x10000163, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e2e5c | 82 |
| expr_165 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e2e5c | 83 |
| expr_167 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e2e5c | 84 |
| expr_169 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e2e5c | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000023b, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6e2e60 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6e2e60 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e2e60 | 88 |
| expr_177 | ExprNode | (unique, 0x10000173, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e2e60 | 89 |
| expr_179 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e2e60 | 90 |
| expr_181 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e2e60 | 91 |
| expr_183 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e2e60 | 92 |
| expr_185 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e2e60 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e2e64 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e2e68 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e2e6c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e2e70 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e2e74 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e2e74 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e2e80 | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6e2e80 | 101 |
| expr_203 | ExprNode | None (ram, 0x6e2f08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e2e84 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e2e8c | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e2e90 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e2e94 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e2e9c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6e2ea0 | 107 |
| expr_215 | ExprNode | None (ram, 0x6e2f0c, 1) | — | — |
| stmt_216 | StmtNode | call | 0x6e2eac | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x6e2eb0 | 109 |
| expr_219 | ExprNode | None (ram, 0x6e2ee4, 1), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | load | 0x6e2eb4 | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000263, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e2eb4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e2eb4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e2eb8 | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x6e2eb8 | 114 |
| expr_229 | ExprNode | None (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6e2ebc | 115 |
| expr_231 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e2ebc | 116 |
| expr_233 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e2ebc | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019b, 8), (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e2ec0 | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x6e2ec0 | 119 |
| expr_239 | ExprNode | None (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | load | 0x6e2ec4 | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e2ec4 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e2ec4 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ab, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e2ec8 | 123 |
| expr_247 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x6e2ec8 | 124 |
| expr_249 | ExprNode | None (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_250 | StmtNode | load | 0x6e2ecc | 125 |
| expr_251 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e2ecc | 126 |
| expr_253 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e2ecc | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bb, 8), (const, 0x12, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e2ed0 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_258 | StmtNode | branch | 0x6e2ed0 | 129 |
| expr_259 | ExprNode | None (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | load | 0x6e2ed4 | 130 |
| expr_261 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e2ed4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e2ed4 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001cb, 8), (const, 0x14, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e2ed8 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x6e2ed8 | 134 |
| expr_269 | ExprNode | None (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6e2edc | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e2edc | 136 |
| expr_273 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e2edc | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001db, 8), (const, 0x16, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e2ee0 | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_278 | StmtNode | branch | 0x6e2ee0 | 139 |
| expr_279 | ExprNode | None (ram, 0x6e2dc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | call | 0x6e2ee8 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | call | 0x6e2ef0 | 141 |
| expr_283 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000317, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e2ef0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000317, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | store | 0x6e2f00 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x10000327, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e2f00 | 144 |
| expr_289 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e2f00 | 145 |
| expr_291 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e2f00 | 146 |
| expr_293 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e2f00 | 147 |
| expr_295 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e2f00 | 148 |
| expr_297 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e2f08 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0xc0a00000, 4) | — | — |
| stmt_300 | StmtNode | load | 0x6e2f0c | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e2f0c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e2f0c | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e2f0c | 153 |
| expr_307 | ExprNode | (unique, 0x10000340, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e2f10 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e2f1c | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_312 | StmtNode | store | 0x6e2f20 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (register, 0x4048, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e2f20 | 157 |
| expr_315 | ExprNode | (unique, 0x10000348, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | call | 0x6e2f24 | 158 |
| expr_317 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000350, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e2f24 | 159 |
| expr_319 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e2f24 | 160 |
| expr_321 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e2f24 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x40a00000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e2f24 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e2f24 | 163 |
| expr_327 | ExprNode | (unique, 0x10000350, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | load | 0x6e2f28 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e2f28 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_332 | StmtNode | call | 0x6e2f30 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e2f34 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6e2f3c | 168 |
| expr_337 | ExprNode | None (ram, 0x6e2f48, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e2f40 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 4) (const, 0x1a, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x6e2f44 | 170 |
| expr_341 | ExprNode | None (ram, 0x6e2f4c, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e2f48 | 171 |
| expr_343 | ExprNode | (register, 0x4008, 4) (const, 0x14, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e2f4c | 172 |
| expr_345 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_346 | StmtNode | call | 0x6e2f58 | 173 |
| expr_347 | ExprNode | None (ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_348 | StmtNode | assignment | 0x6e2f5c | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e2f5c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | return | 0x6e2f6c | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (unique, 0x1000035c, 8) | — | — |
| stmt_354 | StmtNode | return | 0x6e2f6c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e2f6c | 178 |
| expr_357 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2d94 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x6e2d94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6e2d98 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6e2d9c | if ((register, 0x4000, 1)) goto (ram, 0x6e2dc0, 1) |  | (ram, 0x6e2dc0, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x6e2da0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6e2da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x6e2da8 | (unique, 0x2400, 1) = int_sless((const, 0x9, 4), (unique, 0x10000313, 4)) | (unique, 0x2400, 1) | (const, 0x9, 4), (unique, 0x10000313, 4) | inferred |
| 7 | 0x6e2da8 | if ((unique, 0x2400, 1)) goto (ram, 0x6e2dc0, 1) |  | (ram, 0x6e2dc0, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x6e2da8 | (unique, 0x10000313, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000313, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x6e2db0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6e2db8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x6e2db8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 12 | 0x6e2dbc | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 13 | 0x6e2dbc | if ((unique, 0x31500, 1)) goto (ram, 0x6e2ea4, 1) |  | (ram, 0x6e2ea4, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x6e2dc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6e2dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x6e2dc4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x6e2dc8 | if ((register, 0x108, 1)) goto (ram, 0x6e2df0, 1) |  | (ram, 0x6e2df0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6e2dcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6e2dcc | (unique, 0x100000db, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000db, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 20 | 0x6e2dcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000db, 8), (const, 0x7, 8) | inferred |
| 21 | 0x6e2dd0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a8, 1), (const, 0x0, 1) | inferred |
| 22 | 0x6e2dd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e2e08, 1) |  | (ram, 0x6e2e08, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x6e2dd0 | (unique, 0x100000a7, 1) = int_right((unique, 0x1000032f, 1), (const, 0x2, 4)) | (unique, 0x100000a7, 1) | (unique, 0x1000032f, 1), (const, 0x2, 4) | inferred |
| 24 | 0x6e2dd0 | (unique, 0x100000a8, 1) = int_and((unique, 0x100000a7, 1), (const, 0x1, 1)) | (unique, 0x100000a8, 1) | (unique, 0x100000a7, 1), (const, 0x1, 1) | inferred |
| 25 | 0x6e2dd0 | (unique, 0x1000032f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000032f, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x6e2dd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6e2dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x6e2dd8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x6e2ddc | (unique, 0x2800, 1) = int_sless((const, 0x8, 4), (unique, 0x10000358, 4)) | (unique, 0x2800, 1) | (const, 0x8, 4), (unique, 0x10000358, 4) | inferred |
| 30 | 0x6e2ddc | if ((unique, 0x2800, 1)) goto (ram, 0x6e2df0, 1) |  | (ram, 0x6e2df0, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x6e2ddc | (unique, 0x10000358, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000358, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x6e2de0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6e2de0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 34 | 0x6e2de8 | (register, 0x100, 1) = float_lessequal((const, 0x41f00000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41f00000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x6e2dec | if ((register, 0x100, 1)) goto (ram, 0x6e2f28, 1) |  | (ram, 0x6e2f28, 1), (register, 0x100, 1) | inferred |
| 36 | 0x6e2e04 | (register, 0x4000, 8) = (ram, 0x6e2c0c, 8)((register, 0x4000, 8), (const, 0x3f0, 4)) | (register, 0x4000, 8) | (ram, 0x6e2c0c, 8), (register, 0x4000, 8), (const, 0x3f0, 4) | inferred |
| 37 | 0x6e2e04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x6e2e08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6e2e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 40 | 0x6e2e0c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1b, 4) | inferred |
| 41 | 0x6e2e10 | if ((register, 0x108, 1)) goto (ram, 0x6e2e30, 1) |  | (ram, 0x6e2e30, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6e2e14 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x19, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x19, 4) | inferred |
| 43 | 0x6e2e18 | if ((register, 0x108, 1)) goto (ram, 0x6e2e30, 1) |  | (ram, 0x6e2e30, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6e2e1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x18, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 45 | 0x6e2e20 | if ((register, 0x108, 1)) goto (ram, 0x6e2dd8, 1) |  | (ram, 0x6e2dd8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6e2e28 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x6e2e2c | if ((register, 0x4000, 1)) goto (ram, 0x6e2dd4, 1) |  | (ram, 0x6e2dd4, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x6e2e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6e2e30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x6e2e34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6e2e34 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e2e34 | (unique, 0x10000203, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6e2e34 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6e2e34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029b, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6e2e38 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6e2e38 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e2e38 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6e2e38 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ab, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6e2e3c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6e2e3c | (unique, 0x1000012b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e2e3c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6e2e40 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e2e40 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6e2e44 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 65 | 0x6e2e48 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6e2e4c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 67 | 0x6e2e50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6e2e50 | (unique, 0x3b500, 8) = phi((unique, 0x10000303, 8), (unique, 0x1000030b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000303, 8), (unique, 0x1000030b, 8) | inferred |
| 69 | 0x6e2e50 | (unique, 0x10000303, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000303, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x6e2e50 | (unique, 0x1000030b, 8) = copy((unique, 0x10000330, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000330, 8) | inferred |
| 71 | 0x6e2e50 | (unique, 0x10000330, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000330, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x6e2e54 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6e2e58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6e2e58 | (unique, 0x3b500, 8) = phi((unique, 0x100002f3, 8), (unique, 0x100002fb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f3, 8), (unique, 0x100002fb, 8) | inferred |
| 75 | 0x6e2e58 | (unique, 0x100002f3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f3, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6e2e58 | (unique, 0x100002fb, 8) = copy((unique, 0x10000338, 8)) | (unique, 0x100002fb, 8) | (unique, 0x10000338, 8) | inferred |
| 77 | 0x6e2e58 | (unique, 0x10000338, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000338, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x6e2e5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 79 | 0x6e2e5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 80 | 0x6e2e5c | (unique, 0x1000015b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6e2e5c | (unique, 0x10000163, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6e2e5c | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6e2e5c | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6e2e5c | (unique, 0x100002bb, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6e2e5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000023b, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6e2e60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 87 | 0x6e2e60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x6e2e60 | (unique, 0x10000173, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6e2e60 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6e2e60 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6e2e60 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6e2e60 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6e2e60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6e2e64 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 95 | 0x6e2e68 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x6e2e6c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x6e2e70 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x6e2e74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x6e2e74 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x6e2e80 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 101 | 0x6e2e80 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e2f08, 1) |  | (ram, 0x6e2f08, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x6e2e84 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 103 | 0x6e2e8c | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x6e2e90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 105 | 0x6e2e94 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 106 | 0x6e2e9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0a00000, 4) | inferred |
| 107 | 0x6e2ea0 | branch((ram, 0x6e2f0c, 1)) |  | (ram, 0x6e2f0c, 1) | inferred |
| 108 | 0x6e2eac | (register, 0x4000, 1) = (ram, 0x3199e0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 109 | 0x6e2eb0 | if ((register, 0x4000, 1)) goto (ram, 0x6e2ee4, 1) |  | (ram, 0x6e2ee4, 1), (register, 0x4000, 1) | inferred |
| 110 | 0x6e2eb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000263, 8) | exact |
| 111 | 0x6e2eb4 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6e2eb4 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6e2eb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 114 | 0x6e2eb8 | if ((unique, 0x31300, 1)) goto (ram, 0x6e2ee4, 1) |  | (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x6e2ebc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 116 | 0x6e2ebc | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6e2ebc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019b, 8), (const, 0x2, 8) | inferred |
| 118 | 0x6e2ec0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 119 | 0x6e2ec0 | if ((unique, 0x31300, 1)) goto (ram, 0x6e2ee4, 1) |  | (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x6e2ec4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x6e2ec4 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6e2ec4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ab, 8), (const, 0x10, 8) | inferred |
| 123 | 0x6e2ec8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 124 | 0x6e2ec8 | if ((unique, 0x31300, 1)) goto (ram, 0x6e2ee4, 1) |  | (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | inferred |
| 125 | 0x6e2ecc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 126 | 0x6e2ecc | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6e2ecc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bb, 8), (const, 0x12, 8) | inferred |
| 128 | 0x6e2ed0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 129 | 0x6e2ed0 | if ((unique, 0x31300, 1)) goto (ram, 0x6e2ee4, 1) |  | (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x6e2ed4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x6e2ed4 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6e2ed4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cb, 8), (const, 0x14, 8) | inferred |
| 133 | 0x6e2ed8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 134 | 0x6e2ed8 | if ((unique, 0x31300, 1)) goto (ram, 0x6e2ee4, 1) |  | (ram, 0x6e2ee4, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x6e2edc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x6e2edc | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6e2edc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001db, 8), (const, 0x16, 8) | inferred |
| 138 | 0x6e2ee0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 139 | 0x6e2ee0 | if ((unique, 0x31500, 1)) goto (ram, 0x6e2dc0, 1) |  | (ram, 0x6e2dc0, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x6e2ee8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 141 | 0x6e2ef0 | (ram, 0x32b7f0, 8)((unique, 0x10000317, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000317, 8) | inferred |
| 142 | 0x6e2ef0 | (unique, 0x10000317, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x6e2f00 | *((unique, 0x10000293, 8)) = (unique, 0x10000327, 8) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x10000327, 8) | exact |
| 144 | 0x6e2f00 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 145 | 0x6e2f00 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6e2f00 | (unique, 0x10000293, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6e2f00 | (unique, 0x100001eb, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000031f, 8) | inferred |
| 148 | 0x6e2f00 | (unique, 0x10000327, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x10000327, 8) | (unique, 0x100000b3, 8) | inferred |
| 149 | 0x6e2f08 | (register, 0x5000, 4) = copy((const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (const, 0xc0a00000, 4) | inferred |
| 150 | 0x6e2f0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 151 | 0x6e2f0c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 152 | 0x6e2f0c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x6e2f0c | (unique, 0x10000340, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000340, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x6e2f10 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xc0a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0a00000, 4) | inferred |
| 155 | 0x6e2f1c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 156 | 0x6e2f20 | *((unique, 0x10000348, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (register, 0x4048, 8) | exact |
| 157 | 0x6e2f20 | (unique, 0x10000348, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000348, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x6e2f24 | (ram, 0x3229c0, 8)((unique, 0x10000350, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000350, 8), (VARIABLE, 0x0, 12) | inferred |
| 159 | 0x6e2f24 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 160 | 0x6e2f24 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x6e2f24 | (register, 0x5040, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5040, 4) | (const, 0x40a00000, 4) | inferred |
| 162 | 0x6e2f24 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 163 | 0x6e2f24 | (unique, 0x10000350, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000350, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 164 | 0x6e2f28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x6e2f28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 166 | 0x6e2f30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 167 | 0x6e2f34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 168 | 0x6e2f3c | if ((register, 0x108, 1)) goto (ram, 0x6e2f48, 1) |  | (ram, 0x6e2f48, 1), (register, 0x108, 1) | inferred |
| 169 | 0x6e2f40 | (register, 0x4008, 4) = copy((const, 0x1a, 4)) | (register, 0x4008, 4) | (const, 0x1a, 4) | inferred |
| 170 | 0x6e2f44 | branch((ram, 0x6e2f4c, 1)) |  | (ram, 0x6e2f4c, 1) | inferred |
| 171 | 0x6e2f48 | (register, 0x4008, 4) = copy((const, 0x14, 4)) | (register, 0x4008, 4) | (const, 0x14, 4) | inferred |
| 172 | 0x6e2f4c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 173 | 0x6e2f58 | (ram, 0x32a020, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x3e8, 4)) |  | (ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 174 | 0x6e2f5c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 175 | 0x6e2f5c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x6e2f6c | return (unique, 0x1000035c, 8) |  | (const, 0x0, 8), (unique, 0x1000035c, 8) | inferred |
| 177 | 0x6e2f6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x6e2f6c | (unique, 0x1000035c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2d78\n0x6e2d9c"]
    BB1["Block 1\n0x6e2da0\n0x6e2da8"]
    BB2["Block 2\n0x6e2dac\n0x6e2dbc"]
    BB3["Block 3\n0x6e2ea4\n0x6e2eb0"]
    BB4["Block 4\n0x6e2eb4\n0x6e2eb8"]
    BB5["Block 5\n0x6e2ebc\n0x6e2ec0"]
    BB6["Block 6\n0x6e2ec4\n0x6e2ec8"]
    BB7["Block 7\n0x6e2ecc\n0x6e2ed0"]
    BB8["Block 8\n0x6e2ed4\n0x6e2ed8"]
    BB9["Block 9\n0x6e2edc\n0x6e2ee0"]
    BB10["Block 10\n0x6e2ee4\n0x6e2f6c"]
    BB11["Block 11\n0x6e2dc0\n0x6e2dc8"]
    BB12["Block 12\n0x6e2dcc\n0x6e2dd0"]
    BB13["Block 13\n0x6e2e08\n0x6e2e10"]
    BB14["Block 14\n0x6e2e14\n0x6e2e18"]
    BB15["Block 15\n0x6e2e1c\n0x6e2e20"]
    BB16["Block 16\n0x6e2e24\n0x6e2e2c"]
    BB17["Block 17\n0x6e2e30\n0x6e2e50"]
    BB18["Block 18\n0x6e2e50\n0x6e2e50"]
    BB19["Block 19\n0x6e2e50\n0x6e2e58"]
    BB20["Block 20\n0x6e2e58\n0x6e2e58"]
    BB21["Block 21\n0x6e2e58\n0x6e2e80"]
    BB22["Block 22\n0x6e2f08\n0x6e2f08"]
    BB23["Block 23\n0x6e2e84\n0x6e2ea0"]
    BB24["Block 24\n0x6e2f0c\n0x6e2f24"]
    BB25["Block 25\n0x6e2dd4\n0x6e2dd4"]
    BB26["Block 26\n0x6e2dd8\n0x6e2ddc"]
    BB27["Block 27\n0x6e2de0\n0x6e2dec"]
    BB28["Block 28\n0x6e2df0\n0x6e2e04"]
    BB29["Block 29\n0x6e2f28\n0x6e2f3c"]
    BB30["Block 30\n0x6e2f48\n0x6e2f48"]
    BB31["Block 31\n0x6e2f40\n0x6e2f44"]
    BB32["Block 32\n0x6e2f4c\n0x6e2f6c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB25
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB26
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2d78 | 0x6e2d9c | 0 | 2 |
| 1 | 0x6e2da0 | 0x6e2da8 | 1 | 2 |
| 2 | 0x6e2dac | 0x6e2dbc | 1 | 2 |
| 3 | 0x6e2ea4 | 0x6e2eb0 | 1 | 2 |
| 4 | 0x6e2eb4 | 0x6e2eb8 | 1 | 2 |
| 5 | 0x6e2ebc | 0x6e2ec0 | 1 | 2 |
| 6 | 0x6e2ec4 | 0x6e2ec8 | 1 | 2 |
| 7 | 0x6e2ecc | 0x6e2ed0 | 1 | 2 |
| 8 | 0x6e2ed4 | 0x6e2ed8 | 1 | 2 |
| 9 | 0x6e2edc | 0x6e2ee0 | 1 | 2 |
| 10 | 0x6e2ee4 | 0x6e2f6c | 7 | 0 |
| 11 | 0x6e2dc0 | 0x6e2dc8 | 4 | 2 |
| 12 | 0x6e2dcc | 0x6e2dd0 | 1 | 2 |
| 13 | 0x6e2e08 | 0x6e2e10 | 1 | 2 |
| 14 | 0x6e2e14 | 0x6e2e18 | 1 | 2 |
| 15 | 0x6e2e1c | 0x6e2e20 | 1 | 2 |
| 16 | 0x6e2e24 | 0x6e2e2c | 1 | 2 |
| 17 | 0x6e2e30 | 0x6e2e50 | 3 | 2 |
| 18 | 0x6e2e50 | 0x6e2e50 | 1 | 1 |
| 19 | 0x6e2e50 | 0x6e2e58 | 2 | 2 |
| 20 | 0x6e2e58 | 0x6e2e58 | 1 | 1 |
| 21 | 0x6e2e58 | 0x6e2e80 | 2 | 2 |
| 22 | 0x6e2f08 | 0x6e2f08 | 1 | 1 |
| 23 | 0x6e2e84 | 0x6e2ea0 | 1 | 1 |
| 24 | 0x6e2f0c | 0x6e2f24 | 2 | 1 |
| 25 | 0x6e2dd4 | 0x6e2dd4 | 2 | 1 |
| 26 | 0x6e2dd8 | 0x6e2ddc | 2 | 2 |
| 27 | 0x6e2de0 | 0x6e2dec | 1 | 2 |
| 28 | 0x6e2df0 | 0x6e2e04 | 3 | 0 |
| 29 | 0x6e2f28 | 0x6e2f3c | 2 | 2 |
| 30 | 0x6e2f48 | 0x6e2f48 | 1 | 1 |
| 31 | 0x6e2f40 | 0x6e2f44 | 1 | 1 |
| 32 | 0x6e2f4c | 0x6e2f6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2d78\n0x6e2d9f"]
    BB1["Block 1\n0x6e2da0\n0x6e2dab"]
    BB2["Block 2\n0x6e2dac\n0x6e2dbf"]
    BB3["Block 3\n0x6e2dc0\n0x6e2dcb"]
    BB4["Block 4\n0x6e2dcc\n0x6e2dd3"]
    BB5["Block 5\n0x6e2dd4\n0x6e2dd7"]
    BB6["Block 6\n0x6e2dd8\n0x6e2ddf"]
    BB7["Block 7\n0x6e2de0\n0x6e2def"]
    BB8["Block 8\n0x6e2df0\n0x6e2e07"]
    BB9["Block 9\n0x6e2e08\n0x6e2e13"]
    BB10["Block 10\n0x6e2e14\n0x6e2e1b"]
    BB11["Block 11\n0x6e2e1c\n0x6e2e23"]
    BB12["Block 12\n0x6e2e24\n0x6e2e2f"]
    BB13["Block 13\n0x6e2e30\n0x6e2e83"]
    BB14["Block 14\n0x6e2e84\n0x6e2ea3"]
    BB15["Block 15\n0x6e2ea4\n0x6e2eb3"]
    BB16["Block 16\n0x6e2eb4\n0x6e2ebb"]
    BB17["Block 17\n0x6e2ebc\n0x6e2ec3"]
    BB18["Block 18\n0x6e2ec4\n0x6e2ecb"]
    BB19["Block 19\n0x6e2ecc\n0x6e2ed3"]
    BB20["Block 20\n0x6e2ed4\n0x6e2edb"]
    BB21["Block 21\n0x6e2edc\n0x6e2ee3"]
    BB22["Block 22\n0x6e2ee4\n0x6e2f07"]
    BB23["Block 23\n0x6e2f08\n0x6e2f0b"]
    BB24["Block 24\n0x6e2f0c\n0x6e2f27"]
    BB25["Block 25\n0x6e2f28\n0x6e2f3f"]
    BB26["Block 26\n0x6e2f40\n0x6e2f47"]
    BB27["Block 27\n0x6e2f48\n0x6e2f4b"]
    BB28["Block 28\n0x6e2f4c\n0x6e2f5b"]
    BB29["Block 29\n0x6e2f5c\n0x6e2f6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB3
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e2d78 | 0x6e2d9f | 10 |
| 1 | 0x6e2da0 | 0x6e2dab | 3 |
| 2 | 0x6e2dac | 0x6e2dbf | 5 |
| 3 | 0x6e2dc0 | 0x6e2dcb | 3 |
| 4 | 0x6e2dcc | 0x6e2dd3 | 2 |
| 5 | 0x6e2dd4 | 0x6e2dd7 | 1 |
| 6 | 0x6e2dd8 | 0x6e2ddf | 2 |
| 7 | 0x6e2de0 | 0x6e2def | 4 |
| 8 | 0x6e2df0 | 0x6e2e07 | 6 |
| 9 | 0x6e2e08 | 0x6e2e13 | 3 |
| 10 | 0x6e2e14 | 0x6e2e1b | 2 |
| 11 | 0x6e2e1c | 0x6e2e23 | 2 |
| 12 | 0x6e2e24 | 0x6e2e2f | 3 |
| 13 | 0x6e2e30 | 0x6e2e83 | 21 |
| 14 | 0x6e2e84 | 0x6e2ea3 | 8 |
| 15 | 0x6e2ea4 | 0x6e2eb3 | 4 |
| 16 | 0x6e2eb4 | 0x6e2ebb | 2 |
| 17 | 0x6e2ebc | 0x6e2ec3 | 2 |
| 18 | 0x6e2ec4 | 0x6e2ecb | 2 |
| 19 | 0x6e2ecc | 0x6e2ed3 | 2 |
| 20 | 0x6e2ed4 | 0x6e2edb | 2 |
| 21 | 0x6e2edc | 0x6e2ee3 | 2 |
| 22 | 0x6e2ee4 | 0x6e2f07 | 9 |
| 23 | 0x6e2f08 | 0x6e2f0b | 1 |
| 24 | 0x6e2f0c | 0x6e2f27 | 7 |
| 25 | 0x6e2f28 | 0x6e2f3f | 6 |
| 26 | 0x6e2f40 | 0x6e2f47 | 2 |
| 27 | 0x6e2f48 | 0x6e2f4b | 1 |
| 28 | 0x6e2f4c | 0x6e2f5b | 4 |
| 29 | 0x6e2f5c | 0x6e2f6f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 3 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 12 | 25 |
| 12 | 26 |
| 26 | 27 |
| 11 | 28 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexReactToAttack * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x6e2c0c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3199e0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000293, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a020, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000035c |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    GetPad_callee["GetPad"]
    CreateFirstSubTask -->|"call"| GetPad_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    GetTarget_callee["GetTarget"]
    CreateFirstSubTask -->|"call"| GetTarget_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    CreateFirstSubTask -->|"call"| ApplyMoveForce_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    CreateFirstSubTask -->|"call"| CTaskComplexFallAndGetUp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e2d98` | No | Yes | IsPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x6e2db0` | No | Yes | GetPad |
| `CreateSubTask` | `CTaskComplexReactToAttack` | `0x6e2c0c` | `0x6e2e04` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e2e28` | No | Yes | IsPlayer |
| `GetTarget` | `CPad` | `0x3199e0` | `0x6e2eac` | No | Yes | GetTarget |
| `operator_new` | `CTask` | `0x32c460` | `0x6e2ee8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e2ef0` | No | Yes | CTaskSimple |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x6e2f24` | No | Yes | ApplyMoveForce |
| `operator_new` | `CTask` | `0x32c460` | `0x6e2f30` | No | Yes | operator_new |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32a020` | `0x6e2f58` | No | Yes | CTaskComplexFallAndGetUp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef50` | — | — | INDIRECTION | No | Yes |
| `0x8eb7a8` | — | — | DATA | No | Yes |
| `0x933c70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexReactToAttack::CreateFirstSubTask | CTaskComplexReactToAttack | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToAttack`

```mermaid
classDiagram
    class CTaskComplexReactToAttack {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        bool m_bHasAborted
        eWeaponType m_eWeaponUsed
        CEntity * m_pInflictor
        CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c08`
