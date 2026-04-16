# Function: `GetCameraTargetPos`

> **Qualified Name:** `CTaskSimpleClimb::GetCameraTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x748d44` |
| **Signature** | `void GetCameraTargetPos(CTaskSimpleClimb * this, CPed * pPed, CVector * vecTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x748d44` .. `0x748f53` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2911
DWARF DIE: ffd7de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetCameraTargetPos(CTaskSimpleClimb * this, CPed * pPed, CVector * vecTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x748d44
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void GetCameraTargetPos(CTaskSimpleClimb * this, CPed * pPed, CVector * vecTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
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
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CEntity * | CEntity
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2911
   DWARF DIE: ffd7de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetCameraTargetPos(CTaskSimpleClimb * this, CPed * pPed, CVector *
   vecTarget) */

void __thiscall
CTaskSimpleClimb::GetCameraTargetPos(CTaskSimpleClimb *this,CPed *pPed,CVector *vecTarget)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  CMatrix *pCVar3;
  CAnimBlendAssociation *pCVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  CEntity *this_00;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  RwV3d local_50;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  (vecTarget->super_RwV3d).z = (pCVar1->m_translate).super_RwV3d.z;
  RVar2 = (pCVar1->m_translate).super_RwV3d.y;
  (vecTarget->super_RwV3d).x = (pCVar1->m_translate).super_RwV3d.x;
  (vecTarget->super_RwV3d).y = RVar2;
  pCVar4 = this->m_pAnim;
  if (pCVar4 == (CAnimBlendAssociation *)0x0) {
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float fAnimProgress@[???]
                       Unresolved local var: float fTempHoldHeading@[???]
                       Unresolved local var: CVector vecTempHoldPos@[???]
                       Unresolved local var: CVector vecDiff@[???] */
  if (0xd < (int)pCVar4->m_animId - 0x79U) {
    return;
  }
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetTotalTime(CAnimBlendHierarchy * this) */
  fVar9 = pCVar4->m_fCurrentTime / pCVar4->m_pAnimBlendHierarchy->m_fTotalTime;
  switch((int)pCVar4->m_animId) {
  case 0x79:
  case 0x86:
    pfVar5 = &ms_fVaultOffsetHorz;
    pfVar6 = &ms_fVaultOffsetVert;
    break;
  default:
    goto switchD_00748dc4_caseD_7a;
  case 0x82:
    pfVar5 = &ms_fAtEdgeOffsetHorz;
    pfVar6 = &ms_fAtEdgeOffsetVert;
    pfVar7 = &ms_fHangingOffsetHorz;
    pfVar8 = &ms_fHangingOffsetVert;
    goto LAB_00748e50;
  case 0x83:
    pfVar5 = &ms_fStandUpOffsetHorz;
    pfVar6 = &ms_fStandUpOffsetVert;
    goto LAB_00748e40;
  case 0x84:
    pfVar5 = &ms_fStandUpOffsetHorz;
    pfVar6 = &ms_fStandUpOffsetVert;
    break;
  case 0x85:
    pfVar5 = &ms_fVaultOffsetHorz;
    pfVar6 = &ms_fVaultOffsetVert;
LAB_00748e40:
    pfVar7 = &ms_fAtEdgeOffsetHorz;
    pfVar8 = &ms_fAtEdgeOffsetVert;
LAB_00748e50:
    fVar12 = (1.0 - fVar9) * *pfVar7 + *pfVar5 * fVar9;
    fVar9 = (1.0 - fVar9) * *pfVar8 + *pfVar6 * fVar9;
    goto LAB_00748e78;
  }
  fVar12 = *pfVar5;
  fVar9 = *pfVar6;
LAB_00748e78:
  local_50.z = (this->m_vecHandholdPos).super_RwV3d.z;
  fVar11 = this->m_fHandholdHeading;
  local_50.x = (this->m_vecHandholdPos).super_RwV3d.x;
  local_50.y = (this->m_vecHandholdPos).super_RwV3d.y;
  this_00 = this->m_pClimbEnt;
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
  if ((byte)(((byte)this_00->m_info & 7) - 2) < 3) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar3 = (this_00->super_CPlaceable).m_pMat;
    if (pCVar3 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
      pCVar3 = (this_00->super_CPlaceable).m_pMat;
    }
    CVar13 = operator*(pCVar3,(CVector *)&local_50);
    local_50.z = CVar13.super_RwV3d.z;
    local_50._0_8_ = CVar13.super_RwV3d._0_8_;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar3 = (this->m_pClimbEnt->super_CPlaceable).m_pMat;
    if (pCVar3 == (CMatrix *)0x0) {
      fVar10 = (this->m_pClimbEnt->super_CPlaceable).m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar10 = atan2f(-pCVar3->xy,pCVar3->yy);
    }
    fVar11 = fVar11 + fVar10;
  }
                    /* Begin: inline float Sin(float f) */
  (vecTarget->super_RwV3d).x = local_50.x;
  (vecTarget->super_RwV3d).y = local_50.y;
  (vecTarget->super_RwV3d).z = local_50.z;
  fVar10 = sinf(fVar11);
  (vecTarget->super_RwV3d).x = (vecTarget->super_RwV3d).x - fVar10 * fVar12;
                    /* Begin: inline float Cos(float f) */
  fVar11 = cosf(fVar11);
  (vecTarget->super_RwV3d).y = (vecTarget->super_RwV3d).y + fVar11 * fVar12;
  (vecTarget->super_RwV3d).z = fVar9 + (vecTarget->super_RwV3d).z;
switchD_00748dc4_caseD_7a:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x748d44` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x748d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x748d60` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x748d60` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x748d60` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x748d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x748d64` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x748d64` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x748d64` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x748d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x748d70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x748d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x748d78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x748d78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b5, 8), (unique, 0x100003bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x748d78` | **COPY** | `(unique, 0x100003b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x748d78` | **COPY** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003c5, 8)` | Direct copy/assignment of a value |
| 16 | `0x748d78` | **CAST** | `(unique, 0x100003c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x748d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x748d7c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x748d7c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x748d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x748d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x748d80` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x748d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x748d84` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x748d84` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x748d84` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x748d84` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x748d84` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x748d84` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x748d84` | **LOAD** | `(unique, 0x1000033d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 31 | `0x748d84` | **LOAD** | `(unique, 0x10000341, 4)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 32 | `0x748d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (unique, 0x1000033d, 4)` | Store value to memory address |
| 33 | `0x748d88` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x748d88` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x748d88` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x748d88` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x748d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x10000341, 4)` | Store value to memory address |
| 38 | `0x748d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x748d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x748d90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x748d90` | **CBRANCH** | `` | `(ram, 0x748f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x748d94` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x748d94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x748d98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x79, 4)` | Integer subtraction |
| 45 | `0x748d98` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x748da0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 47 | `0x748da0` | **CBRANCH** | `` | `(ram, 0x748f38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x748da4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x748da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x748da8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x748da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x748db8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x748db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x748dc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 55 | `0x748dc4` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 56 | `0x748dd0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ce20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x748dd4` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd9f4f4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x748dd8` | **BRANCH** | `` | `(ram, 0x748e24, 1)` | Unconditional jump to target address |
| 59 | `0x748dec` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ce14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x748df0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd9f4f0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x748df4` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x98ce0c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x748df8` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x98ce10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x748dfc` | **BRANCH** | `` | `(ram, 0x748e50, 1)` | Unconditional jump to target address |
| 64 | `0x748e08` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ce18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x748e0c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98ce1c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x748e10` | **BRANCH** | `` | `(ram, 0x748e40, 1)` | Unconditional jump to target address |
| 67 | `0x748e1c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ce18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x748e20` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98ce1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x748e24` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 70 | `0x748e24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x748e24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x748e28` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 73 | `0x748e2c` | **BRANCH** | `` | `(ram, 0x748e78, 1)` | Unconditional jump to target address |
| 74 | `0x748e38` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ce20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x748e3c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd9f4f4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x748e40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x748e40` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x748e48` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x98ce14, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x748e4c` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xd9f4f0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x748e50` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x748e50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x748e50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x748e50` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x748e54` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 85 | `0x748e58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 86 | `0x748e5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 87 | `0x748e60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 88 | `0x748e64` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 89 | `0x748e68` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 90 | `0x748e6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 91 | `0x748e70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x748e70` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x748e74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 94 | `0x748e74` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x748e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x748e78` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x748e78` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x748e78` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x748e78` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x748e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000245, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x748e7c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x748e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x748e84` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x748e84` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x748e84` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x748e84` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x748e84` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x748e84` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x748e84` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 110 | `0x748e84` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000375, 8)` | Load value from memory address |
| 111 | `0x748e84` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8)` | Load value from memory address |
| 112 | `0x748e8c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x748e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x748e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x748e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x748e94` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003cd, 1), (const, 0x7, 1)` | Bitwise AND |
| 117 | `0x748e94` | **CAST** | `(unique, 0x100003cd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 118 | `0x748e98` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 119 | `0x748ea4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003ce, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 120 | `0x748ea4` | **CBRANCH** | `` | `(ram, 0x748efc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x748ea4` | **CAST** | `(unique, 0x100003ce, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 122 | `0x748ea8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x748ea8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x748ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x748eac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x748eac` | **CBRANCH** | `` | `(ram, 0x748ec8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x748eb4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100003cf, 8)` | Direct function call |
| 128 | `0x748eb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x748eb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x748eb4` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x748eb8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x748eb8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x748eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x748ebc` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x748ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x748ec0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 137 | `0x748ec0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x748ec0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x748ec4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x748ec4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x748ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x748ec8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x748ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x748ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x748ecc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003d7, 8)` | Direct function call |
| 146 | `0x748ecc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x748ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x748ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x748ecc` | **CAST** | `(unique, 0x100003d7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 150 | `0x748ed0` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x748ed8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x748ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x748edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x748edc` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x748edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x748ee0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 157 | `0x748ee0` | **CBRANCH** | `` | `(ram, 0x748ef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x748ee4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 159 | `0x748ee4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 160 | `0x748ee4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x748ee4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x748ee8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 163 | `0x748eec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 164 | `0x748eec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x748eec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x748ef0` | **BRANCH** | `` | `(ram, 0x748ef8, 1)` | Unconditional jump to target address |
| 167 | `0x748ef4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x748ef4` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x748ef4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x748ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x748ef8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 172 | `0x748ef8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x748ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x748ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x748efc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x748efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x748efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x748f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 179 | `0x748f04` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x748f04` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x748f04` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x748f04` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x748f04` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x748f04` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x748f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 186 | `0x748f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 187 | `0x748f0c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x748f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x748f10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 190 | `0x748f10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x748f10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x748f14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000295, 8)` | Load value from memory address |
| 193 | `0x748f14` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x748f14` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x748f18` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 196 | `0x748f18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 197 | `0x748f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 198 | `0x748f1c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x748f1c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x748f24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 201 | `0x748f24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x748f24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x748f28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 204 | `0x748f28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 205 | `0x748f28` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x748f28` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x748f28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x748f28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x748f2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 210 | `0x748f2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 211 | `0x748f30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 212 | `0x748f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 213 | `0x748f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 214 | `0x748f34` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x748f34` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x748f34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x748f34` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x748f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 219 | `0x748f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x748f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | ? | — | 318 | 331 | 13 |
| fVar11 | (register, 0x5100, 4) | ? | — | 303 | 1224 | 921 |
| fVar11 | (register, 0x5100, 4) | ? | — | 195 | 1224 | 1029 |
| fVar11 | (register, 0x5100, 4) | ? | — | 285 | 1224 | 939 |
| fVar12 | (register, 0x5120, 4) | ? | — | 310 | 1196 | 886 |
| fVar12 | (register, 0x5120, 4) | ? | — | 179 | 1196 | 1017 |
| fVar12 | (register, 0x5120, 4) | ? | — | 405 | 1196 | 791 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 252 | 1233 | 981 |
| pPed | (register, 0x4008, 8) | ? | — | 1345 | 1347 | 2 |
| pfVar8 | (register, 0x4058, 8) | ? | — | 372 | 691 | 319 |
| pfVar8 | (register, 0x4058, 8) | ? | — | 359 | 691 | 332 |
| pfVar8 | (register, 0x4058, 8) | ? | — | 432 | 691 | 259 |
| this | (register, 0x4000, 8) | ? | — | 1356 | 1445 | 89 |
| this_00 | (register, 0x40a8, 8) | ? | — | 207 | 1463 | 1256 |
| fVar9 | (register, 0x5000, 4) | ? | — | 126 | 406 | 280 |
| fVar9 | (register, 0x5140, 4) | ? | — | 333 | 1200 | 867 |
| fVar9 | (register, 0x5140, 4) | ? | — | 185 | 1200 | 1015 |
| fVar9 | (register, 0x5140, 4) | ? | — | 407 | 1200 | 793 |
| local_50 | (register, 0x4040, 8) | ? | — | 1234 | 1448 | 214 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1234 | 1235 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1235 | 1242 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1236 | 1242 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1236 | 1236 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1233 | 1240 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1237 | 1240 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1240 | 1241 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1238 | 1452 | 214 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1238 | 1239 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1239 | 1239 | 0 |
| fVar10 | (register, 0x5000, 4) | ? | — | 285 | 1220 | 935 |
| fVar10 | (register, 0x5000, 4) | ? | — | 283 | 1220 | 937 |
| fVar10 | (register, 0x5000, 4) | ? | — | 343 | 1220 | 877 |
| fVar10 | (register, 0x5000, 4) | ? | — | 303 | 310 | 7 |
| vecTarget | (register, 0x4010, 8) | ? | — | 1352 | 1455 | 103 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 70 | 1359 | 1289 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 378 | 647 | 269 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 646 | 647 | 1 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 351 | 646 | 295 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 417 | 646 | 229 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 426 | 647 | 221 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 179 | 649 | 470 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 174 | 649 | 475 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 411 | 649 | 238 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 384 | 666 | 282 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 665 | 666 | 1 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 353 | 665 | 312 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 419 | 665 | 246 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 428 | 666 | 238 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 185 | 668 | 483 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 176 | 668 | 492 |
| pfVar6 | (register, 0x4048, 8) | ? | — | 413 | 668 | 255 |
| pfVar7 | (register, 0x4050, 8) | ? | — | 366 | 679 | 313 |
| pfVar7 | (register, 0x4050, 8) | ? | — | 357 | 679 | 322 |
| pfVar7 | (register, 0x4050, 8) | ? | — | 430 | 679 | 249 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 494 | 1432 | 938 |
| pCVar1 | (unique, 0x100003b5, 8) | ? | — | 494 | 1458 | 964 |
| pCVar1 | (unique, 0x100003bd, 8) | ? | — | 494 | 1459 | 965 |
| RVar2 | (unique, 0x10000341, 4) | ? | — | 1436 | 1441 | 5 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 252 | 606 | 354 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 231 | 606 | 375 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 249 | 606 | 357 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 29 | 1349 | 1320 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 262 | 1380 | 1118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleClimb * | 1 |
| vecTarget | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (register, 0x5100, 4) | 0x748efc | CALL@0x748f10, CALL@0x748f24 |
| fVar12 | (register, 0x5120, 4) | 0x748e78 | FLOAT_MULT@0x748f18, FLOAT_MULT@0x748f2c |
| pfVar8 | (register, 0x4058, 8) | 0x748e50 | LOAD@0x748e58 |
| fVar9 | (register, 0x5140, 4) | 0x748e78 | FLOAT_ADD@0x748f30 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x748ec8 | INDIRECT@0x748ecc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x748ef8 | MULTIEQUAL@0x748efc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x748efc | SUBPIECE@0x748f04, SUBPIECE@0x748f04, INDIRECT@0x748f10 |
| fVar10 | (register, 0x5000, 4) | 0x748ef8 | FLOAT_ADD@0x748ef8 |
| pfVar5 | (register, 0x4040, 8) | 0x748e50 | LOAD@0x748e5c |
| pfVar5 | (register, 0x4040, 8) | 0x748e40 | MULTIEQUAL@0x748e50 |
| pfVar5 | (register, 0x4040, 8) | 0x748e24 | LOAD@0x748e24 |
| pfVar6 | (register, 0x4048, 8) | 0x748e50 | LOAD@0x748e60 |
| pfVar6 | (register, 0x4048, 8) | 0x748e40 | MULTIEQUAL@0x748e50 |
| pfVar6 | (register, 0x4048, 8) | 0x748e24 | LOAD@0x748e28 |
| pfVar7 | (register, 0x4050, 8) | 0x748e50 | LOAD@0x748e54 |
| pCVar1 | (unique, 0x3b500, 8) | 0x748d78 | PTRSUB@0x748d7c, PTRSUB@0x748d84, PTRSUB@0x748d84 |
| pCVar3 | (register, 0x4000, 8) | 0x748ec8 | CALL@0x748ecc |

### SSA Def-Use Graph

Nodes: 63 | Edges: 164

## Decompiler AST

Nodes: 467 | Edges: 466

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x748d44 | — |
| block_1 | BlockNode | B1 | 0x748d78 | — |
| block_2 | BlockNode | B2 | 0x748d78 | — |
| block_3 | BlockNode | B3 | 0x748f38 | — |
| block_4 | BlockNode | B4 | 0x748d94 | — |
| block_5 | BlockNode | B5 | 0x748f38 | — |
| block_6 | BlockNode | B6 | 0x748da4 | — |
| block_7 | BlockNode | B7 | 0x748e30 | — |
| block_8 | BlockNode | B8 | 0x748e14 | — |
| block_9 | BlockNode | B9 | 0x748e00 | — |
| block_10 | BlockNode | B10 | 0x748e40 | — |
| block_11 | BlockNode | B11 | 0x748ddc | — |
| block_12 | BlockNode | B12 | 0x748e50 | — |
| block_13 | BlockNode | B13 | 0x748dc8 | — |
| block_14 | BlockNode | B14 | 0x748e24 | — |
| block_15 | BlockNode | B15 | 0x748e78 | — |
| block_16 | BlockNode | B16 | 0x748ea8 | — |
| block_17 | BlockNode | B17 | 0x748eb0 | — |
| block_18 | BlockNode | B18 | 0x748ec8 | — |
| block_19 | BlockNode | B19 | 0x748ef4 | — |
| block_20 | BlockNode | B20 | 0x748ee4 | — |
| block_21 | BlockNode | B21 | 0x748ef8 | — |
| block_22 | BlockNode | B22 | 0x748efc | — |
| block_23 | BlockNode | B23 | 0x748f38 | — |
| stmt_0 | StmtNode | assignment | 0x748d44 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x748d60 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x748d60 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x748d60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000205, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x748d60 | 4 |
| expr_9 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x748d60 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c5, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x748d64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x748d64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x748d64 | 8 |
| expr_17 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x748d64 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x748d70 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x748d74 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x748d78 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x748d78 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b5, 8), (unique, 0x100003bd, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x748d78 | 14 |
| expr_29 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x748d78 | 15 |
| expr_31 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x748d78 | 16 |
| expr_33 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x748d7c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x748d7c | 18 |
| expr_37 | ExprNode | (unique, 0x10000095, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x748d7c | 19 |
| expr_39 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x748d7c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x748d80 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x748d80 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x748d80 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x748d84 | 24 |
| expr_49 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x748d84 | 25 |
| expr_51 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x748d84 | 26 |
| expr_53 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x748d84 | 27 |
| expr_55 | ExprNode | (unique, 0x10000325, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x748d84 | 28 |
| expr_57 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x748d84 | 29 |
| expr_59 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x748d84 | 30 |
| expr_61 | ExprNode | (unique, 0x1000033d, 4) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_62 | StmtNode | load | 0x748d84 | 31 |
| expr_63 | ExprNode | (unique, 0x10000341, 4) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_64 | StmtNode | store | 0x748d88 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034d, 8), (unique, 0x1000033d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x748d88 | 33 |
| expr_67 | ExprNode | (unique, 0x10000345, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x748d88 | 34 |
| expr_69 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x748d88 | 35 |
| expr_71 | ExprNode | (unique, 0x10000355, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x748d88 | 36 |
| expr_73 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x748d88 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x10000341, 4) | — | — |
| stmt_76 | StmtNode | load | 0x748d8c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x748d8c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x748d90 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x748d90 | 41 |
| expr_83 | ExprNode | None (ram, 0x748f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x748d94 | 42 |
| expr_85 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x748d94 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x748d98 | 44 |
| expr_89 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x79, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x748d98 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x748da0 | 46 |
| expr_93 | ExprNode | (unique, 0x1d00, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x748da0 | 47 |
| expr_95 | ExprNode | None (ram, 0x748f38, 1), (unique, 0x1d00, 1) | — | — |
| stmt_96 | StmtNode | load | 0x748da4 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x748da4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | load | 0x748da8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x748da8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_104 | StmtNode | load | 0x748db8 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x748db8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x748dc0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x748dc4 | 55 |
| expr_111 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x748dd0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ce20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x748dd4 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xd9f4f4, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x748dd8 | 58 |
| expr_117 | ExprNode | None (ram, 0x748e24, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x748dec | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ce14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x748df0 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xd9f4f0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x748df4 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x98ce0c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x748df8 | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x98ce10, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x748dfc | 63 |
| expr_127 | ExprNode | None (ram, 0x748e50, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x748e08 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ce18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x748e0c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98ce1c, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x748e10 | 66 |
| expr_133 | ExprNode | None (ram, 0x748e40, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x748e1c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ce18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x748e20 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98ce1c, 8) | — | — |
| stmt_138 | StmtNode | load | 0x748e24 | 69 |
| expr_139 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x748e24 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x748e24 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | load | 0x748e28 | 72 |
| expr_145 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x748e2c | 73 |
| expr_147 | ExprNode | None (ram, 0x748e78, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x748e38 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ce20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x748e3c | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xd9f4f4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x748e40 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x748e40 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x748e48 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x98ce14, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x748e4c | 79 |
| expr_159 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xd9f4f0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x748e50 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x748e50 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x748e50 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x748e50 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_168 | StmtNode | load | 0x748e54 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_170 | StmtNode | load | 0x748e58 | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_172 | StmtNode | load | 0x748e5c | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | load | 0x748e60 | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x748e64 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x748e68 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x748e6c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x748e70 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x748e70 | 92 |
| expr_185 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x748e74 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x748e74 | 94 |
| expr_189 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | load | 0x748e78 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x748e78 | 96 |
| expr_193 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x748e78 | 97 |
| expr_195 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x748e78 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x748e78 | 99 |
| expr_199 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x748e78 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000245, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x748e7c | 101 |
| expr_203 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x748e7c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x748e84 | 103 |
| expr_207 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x748e84 | 104 |
| expr_209 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x748e84 | 105 |
| expr_211 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x748e84 | 106 |
| expr_213 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x748e84 | 107 |
| expr_215 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x748e84 | 108 |
| expr_217 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x748e84 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | load | 0x748e84 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000375, 8) | — | — |
| stmt_222 | StmtNode | load | 0x748e84 | 111 |
| expr_223 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000038d, 8) | — | — |
| stmt_224 | StmtNode | load | 0x748e8c | 112 |
| expr_225 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x748e8c | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | load | 0x748e90 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x748e90 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x5a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x748e94 | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003cd, 1), (const, 0x7, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x748e94 | 117 |
| expr_235 | ExprNode | (unique, 0x100003cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x748e98 | 118 |
| expr_237 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x748ea4 | 119 |
| expr_239 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100003ce, 1), (const, 0x3, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x748ea4 | 120 |
| expr_241 | ExprNode | None (ram, 0x748efc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x748ea4 | 121 |
| expr_243 | ExprNode | (unique, 0x100003ce, 1) (unique, 0x78c00, 1) | — | — |
| stmt_244 | StmtNode | load | 0x748ea8 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x748ea8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000125, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x748ea8 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x748eac | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x748eac | 126 |
| expr_253 | ExprNode | None (ram, 0x748ec8, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | call | 0x748eb4 | 127 |
| expr_255 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100003cf, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x748eb4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0xec, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x748eb4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0xec, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x748eb4 | 130 |
| expr_261 | ExprNode | (unique, 0x100003cf, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | load | 0x748eb8 | 131 |
| expr_263 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x748eb8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000135, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x748eb8 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x748ebc | 134 |
| expr_269 | ExprNode | (unique, 0x10000145, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x748ebc | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | call | 0x748ec0 | 136 |
| expr_273 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x748ec0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x748ec0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4) | — | — |
| stmt_278 | StmtNode | load | 0x748ec4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x748ec4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000155, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x748ec4 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x748ec8 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x748ec8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x748ec8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_290 | StmtNode | call | 0x748ecc | 145 |
| expr_291 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_292 | StmtNode | assignment | 0x748ecc | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x748ecc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x748ecc | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x748ecc | 149 |
| expr_299 | ExprNode | (unique, 0x100003d7, 8) (register, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x748ed0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb0, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | load | 0x748ed8 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x748ed8 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_306 | StmtNode | load | 0x748edc | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x748edc | 154 |
| expr_309 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x748edc | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x748ee0 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x748ee0 | 157 |
| expr_315 | ExprNode | None (ram, 0x748ef4, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x748ee4 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_318 | StmtNode | load | 0x748ee4 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x748ee4 | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x748ee4 | 161 |
| expr_323 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x748ee8 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | call | 0x748eec | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_328 | StmtNode | assignment | 0x748eec | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x11b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x748eec | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x11b, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x748ef0 | 166 |
| expr_333 | ExprNode | None (ram, 0x748ef8, 1) | — | — |
| stmt_334 | StmtNode | load | 0x748ef4 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x748ef4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x748ef4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x748ef4 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0xc, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x748ef8 | 171 |
| expr_343 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x748ef8 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x748ef8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x748ef8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x5... | — | — |
| stmt_350 | StmtNode | assignment | 0x748efc | 175 |
| expr_351 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x748efc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x748efc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_356 | StmtNode | store | 0x748f04 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x748f04 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x748f04 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x748f04 | 181 |
| expr_363 | ExprNode | (unique, 0x10000395, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x748f04 | 182 |
| expr_365 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x748f04 | 183 |
| expr_367 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x748f04 | 184 |
| expr_369 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x748f04 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_372 | StmtNode | store | 0x748f0c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x748f0c | 187 |
| expr_375 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x748f0c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | call | 0x748f10 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x748f10 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x748f10 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4) | — | — |
| stmt_384 | StmtNode | load | 0x748f14 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000295, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x748f14 | 193 |
| expr_387 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x748f14 | 194 |
| expr_389 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x748f18 | 195 |
| expr_391 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x748f18 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_394 | StmtNode | store | 0x748f1c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x748f1c | 198 |
| expr_397 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x748f1c | 199 |
| expr_399 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | call | 0x748f24 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x748f24 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x13e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x748f24 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4) | — | — |
| stmt_406 | StmtNode | load | 0x748f28 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_408 | StmtNode | load | 0x748f28 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x748f28 | 205 |
| expr_411 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x748f28 | 206 |
| expr_413 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x748f28 | 207 |
| expr_415 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c5, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x748f28 | 208 |
| expr_417 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d5, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x748f2c | 209 |
| expr_419 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x748f2c | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x748f30 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | store | 0x748f34 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | store | 0x748f34 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x748f34 | 214 |
| expr_429 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x748f34 | 215 |
| expr_431 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x748f34 | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e5, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x748f34 | 217 |
| expr_435 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | return | 0x748f50 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | return | 0x748f50 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | return | 0x748f50 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x748d44 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x748d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x748d60 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x748d60 | (unique, 0x10000205, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x748d60 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 5 | 0x748d60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8), (const, 0x18, 8) | inferred |
| 6 | 0x748d64 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x748d64 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x748d64 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 9 | 0x748d64 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x748d70 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x748d74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x748d78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x748d78 | (unique, 0x3b500, 8) = phi((unique, 0x100003b5, 8), (unique, 0x100003bd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b5, 8), (unique, 0x100003bd, 8) | inferred |
| 14 | 0x748d78 | (unique, 0x100003b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b5, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x748d78 | (unique, 0x100003bd, 8) = copy((unique, 0x100003c5, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003c5, 8) | inferred |
| 16 | 0x748d78 | (unique, 0x100003c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c5, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x748d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x748d7c | (unique, 0x10000095, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x748d7c | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 20 | 0x748d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0x8, 8) | inferred |
| 21 | 0x748d80 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x748d80 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x748d80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 24 | 0x748d84 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x748d84 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x748d84 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 27 | 0x748d84 | (unique, 0x10000325, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x748d84 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 29 | 0x748d84 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x4, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x4, 8) | inferred |
| 30 | 0x748d84 | (unique, 0x1000033d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000033d, 4) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 31 | 0x748d84 | (unique, 0x10000341, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000341, 4) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 32 | 0x748d88 | *((unique, 0x1000034d, 8)) = (unique, 0x1000033d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034d, 8), (unique, 0x1000033d, 4) | exact |
| 33 | 0x748d88 | (unique, 0x10000345, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x748d88 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 35 | 0x748d88 | (unique, 0x10000355, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x748d88 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x4, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x4, 8) | inferred |
| 37 | 0x748d88 | *((unique, 0x1000035d, 8)) = (unique, 0x10000341, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x10000341, 4) | exact |
| 38 | 0x748d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x748d8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 40 | 0x748d90 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x748d90 | if ((unique, 0x31600, 1)) goto (ram, 0x748f38, 1) |  | (ram, 0x748f38, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x748d94 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x748d94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 44 | 0x748d98 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x79, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x79, 4) | exact |
| 45 | 0x748d98 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x748da0 | (unique, 0x1d00, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 47 | 0x748da0 | if ((unique, 0x1d00, 1)) goto (ram, 0x748f38, 1) |  | (ram, 0x748f38, 1), (unique, 0x1d00, 1) | inferred |
| 48 | 0x748da4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x748da4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 50 | 0x748da8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x748da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 52 | 0x748db8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x748db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 54 | 0x748dc0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x748dc4 | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 56 | 0x748dd0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce20, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ce20, 8) | inferred |
| 57 | 0x748dd4 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f4f4, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xd9f4f4, 8) | inferred |
| 58 | 0x748dd8 | branch((ram, 0x748e24, 1)) |  | (ram, 0x748e24, 1) | inferred |
| 59 | 0x748dec | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce14, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ce14, 8) | inferred |
| 60 | 0x748df0 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f4f0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xd9f4f0, 8) | inferred |
| 61 | 0x748df4 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce0c, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x98ce0c, 8) | inferred |
| 62 | 0x748df8 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce10, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x98ce10, 8) | inferred |
| 63 | 0x748dfc | branch((ram, 0x748e50, 1)) |  | (ram, 0x748e50, 1) | inferred |
| 64 | 0x748e08 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce18, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ce18, 8) | inferred |
| 65 | 0x748e0c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce1c, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98ce1c, 8) | inferred |
| 66 | 0x748e10 | branch((ram, 0x748e40, 1)) |  | (ram, 0x748e40, 1) | inferred |
| 67 | 0x748e1c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce18, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ce18, 8) | inferred |
| 68 | 0x748e20 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce1c, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98ce1c, 8) | inferred |
| 69 | 0x748e24 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 70 | 0x748e24 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x748e24 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 72 | 0x748e28 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 73 | 0x748e2c | branch((ram, 0x748e78, 1)) |  | (ram, 0x748e78, 1) | inferred |
| 74 | 0x748e38 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce20, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ce20, 8) | inferred |
| 75 | 0x748e3c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f4f4, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xd9f4f4, 8) | inferred |
| 76 | 0x748e40 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 77 | 0x748e40 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 78 | 0x748e48 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce14, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x98ce14, 8) | inferred |
| 79 | 0x748e4c | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f4f0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xd9f4f0, 8) | inferred |
| 80 | 0x748e50 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 81 | 0x748e50 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 82 | 0x748e50 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 83 | 0x748e50 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 84 | 0x748e54 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 85 | 0x748e58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 86 | 0x748e5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 87 | 0x748e60 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 88 | 0x748e64 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x748e68 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x748e6c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 91 | 0x748e70 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x748e70 | (register, 0x5120, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x748e74 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x748e74 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x748e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x748e78 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 97 | 0x748e78 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 98 | 0x748e78 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 99 | 0x748e78 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 100 | 0x748e78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000245, 8), (const, 0x8, 8) | inferred |
| 101 | 0x748e7c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x748e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 103 | 0x748e84 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x748e84 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 105 | 0x748e84 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 106 | 0x748e84 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x748e84 | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 108 | 0x748e84 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x4, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x4, 8) | inferred |
| 109 | 0x748e84 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 110 | 0x748e84 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000375, 8) | exact |
| 111 | 0x748e84 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000038d, 8) | exact |
| 112 | 0x748e8c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x748e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 114 | 0x748e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x748e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x5a, 8) | inferred |
| 116 | 0x748e94 | (unique, 0x24300, 1) = int_and((unique, 0x100003cd, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003cd, 1), (const, 0x7, 1) | inferred |
| 117 | 0x748e94 | (unique, 0x100003cd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003cd, 1) | (unique, 0x4a100, 1) | inferred |
| 118 | 0x748e98 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 119 | 0x748ea4 | (unique, 0x1d00, 1) = int_less((unique, 0x100003ce, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100003ce, 1), (const, 0x3, 1) | inferred |
| 120 | 0x748ea4 | if ((unique, 0x1d00, 1)) goto (ram, 0x748efc, 1) |  | (ram, 0x748efc, 1), (unique, 0x1d00, 1) | inferred |
| 121 | 0x748ea4 | (unique, 0x100003ce, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100003ce, 1) | (unique, 0x78c00, 1) | inferred |
| 122 | 0x748ea8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x748ea8 | (unique, 0x10000125, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 124 | 0x748ea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x18, 8) | inferred |
| 125 | 0x748eac | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x748eac | if ((unique, 0x31400, 1)) goto (ram, 0x748ec8, 1) |  | (ram, 0x748ec8, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x748eb4 | (ram, 0x325610, 8)((unique, 0x100003cf, 8)) |  | (ram, 0x325610, 8), (unique, 0x100003cf, 8) | inferred |
| 128 | 0x748eb4 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0xec, 4) | inferred |
| 129 | 0x748eb4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0xec, 4) | inferred |
| 130 | 0x748eb4 | (unique, 0x100003cf, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100003cf, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 131 | 0x748eb8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x748eb8 | (unique, 0x10000135, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 133 | 0x748eb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x18, 8) | inferred |
| 134 | 0x748ebc | (unique, 0x10000145, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 135 | 0x748ebc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 136 | 0x748ec0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 137 | 0x748ec0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4) | inferred |
| 138 | 0x748ec0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4) | inferred |
| 139 | 0x748ec4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x748ec4 | (unique, 0x10000155, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x748ec4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0x18, 8) | inferred |
| 142 | 0x748ec8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x748ec8 | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 144 | 0x748ec8 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 145 | 0x748ecc | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100003d7, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003d7, 8) | inferred |
| 146 | 0x748ecc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 147 | 0x748ecc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4) | inferred |
| 148 | 0x748ecc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | inferred |
| 149 | 0x748ecc | (unique, 0x100003d7, 8) = cast((register, 0x8, 8)) | (unique, 0x100003d7, 8) | (register, 0x8, 8) | inferred |
| 150 | 0x748ed0 | (stack, 0xffffffffffffffb0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 151 | 0x748ed8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x748ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 153 | 0x748edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x748edc | (unique, 0x1000016d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 155 | 0x748edc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x18, 8) | inferred |
| 156 | 0x748ee0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x748ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x748ef4, 1) |  | (ram, 0x748ef4, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x748ee4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 159 | 0x748ee4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 160 | 0x748ee4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 161 | 0x748ee4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 162 | 0x748ee8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 163 | 0x748eec | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x748eec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x11b, 4) | inferred |
| 165 | 0x748eec | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x11b, 4) | inferred |
| 166 | 0x748ef0 | branch((ram, 0x748ef8, 1)) |  | (ram, 0x748ef8, 1) | inferred |
| 167 | 0x748ef4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x748ef4 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 169 | 0x748ef4 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 170 | 0x748ef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0xc, 8) | inferred |
| 171 | 0x748ef8 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x748ef8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x748ef8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 174 | 0x748ef8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4) | inferred |
| 175 | 0x748efc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 176 | 0x748efc | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 177 | 0x748efc | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 178 | 0x748f04 | *((unique, 0x1000039d, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (stack, 0xfffffffffffff... | exact |
| 179 | 0x748f04 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | inferred |
| 180 | 0x748f04 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | inferred |
| 181 | 0x748f04 | (unique, 0x10000395, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 182 | 0x748f04 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 183 | 0x748f04 | (unique, 0x100003a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 184 | 0x748f04 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x4, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x4, 8) | inferred |
| 185 | 0x748f04 | *((unique, 0x100003ad, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (stack, 0xfffffffffffff... | exact |
| 186 | 0x748f0c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 187 | 0x748f0c | (unique, 0x100001a5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 188 | 0x748f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8), (const, 0x8, 8) | inferred |
| 189 | 0x748f10 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 190 | 0x748f10 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12f, 4) | inferred |
| 191 | 0x748f10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4) | inferred |
| 192 | 0x748f14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000295, 8) | exact |
| 193 | 0x748f14 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 194 | 0x748f14 | (unique, 0x10000295, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 195 | 0x748f18 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 196 | 0x748f18 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 197 | 0x748f1c | *((unique, 0x1000029d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x5000, 4) | exact |
| 198 | 0x748f1c | (unique, 0x100001bd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 199 | 0x748f1c | (unique, 0x1000029d, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 200 | 0x748f24 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 201 | 0x748f24 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13e, 4) | inferred |
| 202 | 0x748f24 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4) | inferred |
| 203 | 0x748f28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 204 | 0x748f28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 205 | 0x748f28 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 206 | 0x748f28 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 207 | 0x748f28 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c5, 8), (const, 0x4, 8) | inferred |
| 208 | 0x748f28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d5, 8), (const, 0x8, 8) | inferred |
| 209 | 0x748f2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 210 | 0x748f2c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 211 | 0x748f30 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x748f34 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 213 | 0x748f34 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 214 | 0x748f34 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 215 | 0x748f34 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 216 | 0x748f34 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 217 | 0x748f34 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 218 | 0x748f50 | return  |  | (const, 0x0, 8) | inferred |
| 219 | 0x748f50 | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x748f50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x748d44\n0x748d78"]
    BB1["Block 1\n0x748d78\n0x748d78"]
    BB2["Block 2\n0x748d78\n0x748d90"]
    BB3["Block 3\n0x748f38\n0x748f50"]
    BB4["Block 4\n0x748d94\n0x748da0"]
    BB5["Block 5\n0x748f38\n0x748f50"]
    BB6["Block 6\n0x748da4\n0x748dc4"]
    BB7["Block 7\n0x748e30\n0x748e3c"]
    BB8["Block 8\n0x748e14\n0x748e20"]
    BB9["Block 9\n0x748e00\n0x748e10"]
    BB10["Block 10\n0x748e40\n0x748e4c"]
    BB11["Block 11\n0x748ddc\n0x748dfc"]
    BB12["Block 12\n0x748e50\n0x748e74"]
    BB13["Block 13\n0x748dc8\n0x748dd8"]
    BB14["Block 14\n0x748e24\n0x748e2c"]
    BB15["Block 15\n0x748e78\n0x748ea4"]
    BB16["Block 16\n0x748ea8\n0x748eac"]
    BB17["Block 17\n0x748eb0\n0x748ec4"]
    BB18["Block 18\n0x748ec8\n0x748ee0"]
    BB19["Block 19\n0x748ef4\n0x748ef4"]
    BB20["Block 20\n0x748ee4\n0x748ef0"]
    BB21["Block 21\n0x748ef8\n0x748ef8"]
    BB22["Block 22\n0x748efc\n0x748f34"]
    BB23["Block 23\n0x748f38\n0x748f50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB23
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB23
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x748d44 | 0x748d78 | 0 | 2 |
| 1 | 0x748d78 | 0x748d78 | 1 | 1 |
| 2 | 0x748d78 | 0x748d90 | 2 | 2 |
| 3 | 0x748f38 | 0x748f50 | 1 | 0 |
| 4 | 0x748d94 | 0x748da0 | 1 | 2 |
| 5 | 0x748f38 | 0x748f50 | 1 | 0 |
| 6 | 0x748da4 | 0x748dc4 | 1 | 6 |
| 7 | 0x748e30 | 0x748e3c | 1 | 1 |
| 8 | 0x748e14 | 0x748e20 | 1 | 1 |
| 9 | 0x748e00 | 0x748e10 | 1 | 1 |
| 10 | 0x748e40 | 0x748e4c | 2 | 1 |
| 11 | 0x748ddc | 0x748dfc | 1 | 1 |
| 12 | 0x748e50 | 0x748e74 | 2 | 1 |
| 13 | 0x748dc8 | 0x748dd8 | 1 | 1 |
| 14 | 0x748e24 | 0x748e2c | 2 | 1 |
| 15 | 0x748e78 | 0x748ea4 | 2 | 2 |
| 16 | 0x748ea8 | 0x748eac | 1 | 2 |
| 17 | 0x748eb0 | 0x748ec4 | 1 | 1 |
| 18 | 0x748ec8 | 0x748ee0 | 2 | 2 |
| 19 | 0x748ef4 | 0x748ef4 | 1 | 1 |
| 20 | 0x748ee4 | 0x748ef0 | 1 | 1 |
| 21 | 0x748ef8 | 0x748ef8 | 2 | 1 |
| 22 | 0x748efc | 0x748f34 | 2 | 1 |
| 23 | 0x748f38 | 0x748f50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x748d44\n0x748d93"]
    BB1["Block 1\n0x748d94\n0x748da3"]
    BB2["Block 2\n0x748da4\n0x748dc3"]
    BB3["Block 3\n0x748dc4\n0x748dc7"]
    BB4["Block 4\n0x748dc8\n0x748ddb"]
    BB5["Block 5\n0x748ddc\n0x748dff"]
    BB6["Block 6\n0x748e00\n0x748e13"]
    BB7["Block 7\n0x748e14\n0x748e23"]
    BB8["Block 8\n0x748e24\n0x748e2f"]
    BB9["Block 9\n0x748e30\n0x748e3f"]
    BB10["Block 10\n0x748e40\n0x748e4f"]
    BB11["Block 11\n0x748e50\n0x748e77"]
    BB12["Block 12\n0x748e78\n0x748ea7"]
    BB13["Block 13\n0x748ea8\n0x748eaf"]
    BB14["Block 14\n0x748eb0\n0x748ec7"]
    BB15["Block 15\n0x748ec8\n0x748ee3"]
    BB16["Block 16\n0x748ee4\n0x748ef3"]
    BB17["Block 17\n0x748ef4\n0x748ef7"]
    BB18["Block 18\n0x748ef8\n0x748efb"]
    BB19["Block 19\n0x748efc\n0x748f37"]
    BB20["Block 20\n0x748f38\n0x748f53"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x748d44 | 0x748d93 | 20 |
| 1 | 0x748d94 | 0x748da3 | 4 |
| 2 | 0x748da4 | 0x748dc3 | 8 |
| 3 | 0x748dc4 | 0x748dc7 | 1 |
| 4 | 0x748dc8 | 0x748ddb | 5 |
| 5 | 0x748ddc | 0x748dff | 9 |
| 6 | 0x748e00 | 0x748e13 | 5 |
| 7 | 0x748e14 | 0x748e23 | 4 |
| 8 | 0x748e24 | 0x748e2f | 3 |
| 9 | 0x748e30 | 0x748e3f | 4 |
| 10 | 0x748e40 | 0x748e4f | 4 |
| 11 | 0x748e50 | 0x748e77 | 10 |
| 12 | 0x748e78 | 0x748ea7 | 12 |
| 13 | 0x748ea8 | 0x748eaf | 2 |
| 14 | 0x748eb0 | 0x748ec7 | 6 |
| 15 | 0x748ec8 | 0x748ee3 | 7 |
| 16 | 0x748ee4 | 0x748ef3 | 4 |
| 17 | 0x748ef4 | 0x748ef7 | 1 |
| 18 | 0x748ef8 | 0x748efb | 1 |
| 19 | 0x748efc | 0x748f37 | 15 |
| 20 | 0x748f38 | 0x748f53 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 6 | 12 |
| 6 | 13 |
| 6 | 14 |
| 6 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 15 | 22 |
| 2 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 6 | 0..5 | 13, 23, 11, 9, 8, 7 | out_edges=6 |
| jump_table_candidate | 6 | 0x748dc4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleClimb * |
| parameter | vecTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000034d, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCameraTargetPos["GetCameraTargetPos"]
    GetCameraTargetPos_caller["GetCameraTargetPos"]
    GetCameraTargetPos_caller --> GetCameraTargetPos
    AllocateMatrix_callee["AllocateMatrix"]
    GetCameraTargetPos -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    GetCameraTargetPos -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    GetCameraTargetPos -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    GetCameraTargetPos -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    GetCameraTargetPos -->|"call"| sinf_callee
    cosf_callee["cosf"]
    GetCameraTargetPos -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCameraTargetPos` | `CTaskSimpleClimb` | `0x325050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x748eb4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x748ec0` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x748ecc` | No | Yes | operator* |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x748eec` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x748f10` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x748f24` | No | Yes | cosf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9438d8` | — | — | DATA | No | Yes |
| `0x32505c` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | COMPUTED_CALL | Yes | Yes |
| `0x883698` | — | — | INDIRECTION | No | Yes |
| `0x8fd978` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
