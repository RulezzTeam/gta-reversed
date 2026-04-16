# Function: `GetCameraStickModifier`

> **Qualified Name:** `CTaskSimpleClimb::GetCameraStickModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x748f54` |
| **Signature** | `void GetCameraStickModifier(CTaskSimpleClimb * this, CPed * pPed, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 188 |
| **Body Range** | `0x748f54` .. `0x749243` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2986
DWARF DIE: ffda0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetCameraStickModifier(CTaskSimpleClimb * this, CPed * pPed, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x748f54
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void GetCameraStickModifier(CTaskSimpleClimb * this, CPed * pPed, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: float | float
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
 * TYPE: CEntity * | CEntity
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2986
   DWARF DIE: ffda0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetCameraStickModifier(CTaskSimpleClimb * this, CPed * pPed, float
   * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta) */

void __thiscall
CTaskSimpleClimb::GetCameraStickModifier
          (CTaskSimpleClimb *this,CPed *pPed,float *fAlpha,float *fBeta,float *fStickAlpha,
          float *fStickBeta)

{
  short sVar1;
  bool bVar2;
  CMatrix *pCVar3;
  int iVar4;
  undefined8 uVar5;
  CEntity *this_00;
  float fVar6;
  float fVar7;
  RwReal RVar8;
  float fVar9;
  CVector CVar10;
  CEntity *local_a8;
  CColPoint CStack_a0;
  RwV3d local_70;
  
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
    return;
  }
  sVar1 = this->m_pAnim->m_animId;
  if (sVar1 != 0x81) {
    if (sVar1 != 0x85) {
      return;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fAlphaTarget@[???] */
    iVar4 = (int)this->m_nFallAfterVault;
    if (this->m_nFallAfterVault < '\0') {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: float fTempHoldHeading@[???]
                       Unresolved local var: CVector vecTargetPos@[???]
                       Unresolved local var: CEntity * pStandEnt@[???]
                       Unresolved local var: CColPoint colPointStand@[???] */
      RVar8 = (this->m_vecHandholdPos).super_RwV3d.z;
      fVar9 = this->m_fHandholdHeading;
      uVar5._0_4_ = (this->m_vecHandholdPos).super_RwV3d.x;
      uVar5._4_4_ = (this->m_vecHandholdPos).super_RwV3d.y;
      this_00 = this->m_pClimbEnt;
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
      local_70._0_8_ = uVar5;
      local_70.z = RVar8;
      if ((byte)(((byte)this_00->m_info & 7) - 2) < 3) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar3 = (this_00->super_CPlaceable).m_pMat;
        if (pCVar3 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
          pCVar3 = (this_00->super_CPlaceable).m_pMat;
        }
        CVar10 = operator*(pCVar3,(CVector *)&local_70);
        RVar8 = CVar10.super_RwV3d.z;
        uVar5._4_4_ = CVar10.super_RwV3d.y;
        uVar5._0_4_ = CVar10.super_RwV3d.x;
        local_70._0_8_ = CVar10.super_RwV3d._0_8_;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        pCVar3 = (this->m_pClimbEnt->super_CPlaceable).m_pMat;
        local_70.z = RVar8;
        if (pCVar3 == (CMatrix *)0x0) {
          fVar6 = (this->m_pClimbEnt->super_CPlaceable).m_transform.m_heading;
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar6 = atan2f(-pCVar3->xy,pCVar3->yy);
        }
        fVar9 = fVar9 + fVar6;
      }
      else {
      }
                    /* Begin: inline float Sin(float f) */
      fVar7 = sinf(fVar9);
      fVar6 = ms_fVaultOffsetHorz;
      local_70.x = (RwReal)uVar5 - ms_fVaultOffsetHorz * fVar7;
                    /* Begin: inline float Cos(float f) */
      fVar9 = cosf(fVar9);
      local_70.y = uVar5._4_4_ + fVar6 * fVar9;
      local_70.z = ms_fVaultOffsetVert + RVar8;
      local_a8 = (CEntity *)0x0;
      bVar2 = CWorld::ProcessVerticalLine
                        ((CVector *)&local_70,local_70.z + -3.0,&CStack_a0,&local_a8,true,true,false
                         ,true,false,false,(CStoredCollPoly *)0x0);
      if (bVar2) {
                    /* Begin: inline float Max(float v1, float v2) */
        fVar9 = (local_70.z - CStack_a0.m_vecPosition.super_RwV3d.z) + -1.0;
        if (fVar9 <= 0.0) {
          fVar9 = 0.0;
        }
        iVar4 = (int)(fVar9 * 10.0);
      }
      else {
        iVar4 = 0x14;
      }
      this->m_nFallAfterVault = (int8)iVar4;
    }
    if (*fAlpha <= *(float *)(&DAT_00860c0c + (ulong)(8 < iVar4) * 4)) {
      return;
    }
    fVar9 = (*fAlpha - *(float *)(&DAT_00860c0c + (ulong)(8 < iVar4) * 4)) * -0.05;
    if (fVar9 <= -0.05) {
      fVar9 = -0.05;
    }
    *fStickAlpha = fVar9;
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float fPedBeta@[???]
                       Begin: inline float GetHeading(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    fVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar9 = atan2f(-pCVar3->xy,pCVar3->yy);
  }
  fVar6 = *fBeta;
  fVar9 = fVar9 + -1.5707964;
  if (fVar9 <= fVar6 + 3.1415927) {
    if (fVar6 + -3.1415927 <= fVar9) goto LAB_007490a4;
    fVar7 = 6.2831855;
  }
  else {
    fVar7 = -6.2831855;
  }
  fVar9 = fVar9 + fVar7;
LAB_007490a4:
  if (fVar9 <= fVar6 + 1.5707964 + 0.2) {
    fVar7 = 0.0;
    if ((fVar9 <= fVar6 + 1.5707964) || (0.0 <= *fStickBeta)) {
      if (fVar6 + -1.5707964 + -0.2 <= fVar9) {
        if (fVar6 + -1.5707964 <= fVar9) {
          return;
        }
        if (*fStickBeta <= 0.0) {
          return;
        }
      }
      else {
        fVar7 = -0.02;
      }
    }
  }
  else {
    fVar7 = 0.02;
  }
  *fStickBeta = fVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x748f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x748f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x748f90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x748f90` | **CBRANCH** | `` | `(ram, 0x749220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x748f94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x748f94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x748f98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x81, 2)` | Integer inequality comparison (!=) |
| 7 | `0x748f9c` | **CBRANCH** | `` | `(ram, 0x749038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x748fa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x85, 2)` | Integer inequality comparison (!=) |
| 9 | `0x748fa4` | **CBRANCH** | `` | `(ram, 0x749220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x748fa8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x748fa8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x748fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x748fac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 14 | `0x748fac` | **CBRANCH** | `` | `(ram, 0x7491e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x748fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x748fb0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x748fb0` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x748fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x748fb4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x748fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x748fbc` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x748fbc` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x748fbc` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x748fbc` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x748fbc` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x748fbc` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x748fbc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 28 | `0x748fbc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 29 | `0x748fbc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 30 | `0x748fc4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x748fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x748fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x748fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x748fcc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000353, 1), (const, 0x7, 1)` | Bitwise AND |
| 35 | `0x748fcc` | **CAST** | `(unique, 0x10000353, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x748fd0` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 37 | `0x748fd8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000354, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 38 | `0x748fd8` | **CAST** | `(unique, 0x10000354, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 39 | `0x748fdc` | **CBRANCH** | `` | `(ram, 0x74910c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x748fdc` | **COPY** | `(unique, 0x10000343, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 41 | `0x748fdc` | **COPY** | `(unique, 0x1000034b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 42 | `0x748fe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x748fe0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x748fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x748fe4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x748fe4` | **CBRANCH** | `` | `(ram, 0x749000, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x748fe4` | **COPY** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000343, 8)` | Direct copy/assignment of a value |
| 48 | `0x748fec` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000355, 8)` | Direct function call |
| 49 | `0x748fec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x748fec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000343, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x748fec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000034b, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x748fec` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x748fec` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x748fec` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x748ff0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x748ff0` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x748ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x748ff4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x748ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x748ff8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 61 | `0x748ff8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x748ff8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x748ff8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x748ff8` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x748ff8` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x748ffc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x748ffc` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x748ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x749000` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x749000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x749000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000031f, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x749000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000034b, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x749000` | **MULTIEQUAL** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (ram, 0x98ce20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x749000` | **MULTIEQUAL** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x749000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x749004` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000035d, 8)` | Direct function call |
| 77 | `0x749004` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x749004` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x749004` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x749004` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x749004` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x749004` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x749004` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x749004` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x749004` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x749014` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x74901c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x74901c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x749020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x749020` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x749020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x749024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x749024` | **CBRANCH** | `` | `(ram, 0x749130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x749024` | **COPY** | `(unique, 0x1000034f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 95 | `0x749028` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 96 | `0x749028` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x749028` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x749028` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74902c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 100 | `0x749030` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 101 | `0x749030` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x749030` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x749030` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000034f, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x749030` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x749030` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x749034` | **BRANCH** | `` | `(ram, 0x749134, 1)` | Unconditional jump to target address |
| 107 | `0x749034` | **COPY** | `(unique, 0x1000032f, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 108 | `0x749038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x749038` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x749038` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x749038` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x749038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x74903c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x74903c` | **CBRANCH** | `` | `(ram, 0x749050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x749040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 116 | `0x749040` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 117 | `0x749040` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x749040` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x749044` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 120 | `0x749048` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 121 | `0x749048` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x749048` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x74904c` | **BRANCH** | `` | `(ram, 0x749054, 1)` | Unconditional jump to target address |
| 124 | `0x749050` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x749050` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x749050` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x749050` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x749050` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x749050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x749054` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x749054` | **MULTIEQUAL** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (ram, 0x98ce20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x749054` | **MULTIEQUAL** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x74905c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 134 | `0x749068` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 135 | `0x74906c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 136 | `0x749074` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 137 | `0x749074` | **CBRANCH** | `` | `(ram, 0x749084, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x74907c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 139 | `0x749080` | **BRANCH** | `` | `(ram, 0x7490a0, 1)` | Unconditional jump to target address |
| 140 | `0x74908c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 141 | `0x749090` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 142 | `0x749094` | **CBRANCH** | `` | `(ram, 0x7490a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x74909c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 144 | `0x7490a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 145 | `0x7490a0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7490a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7490b4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 148 | `0x7490b8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 149 | `0x7490c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 150 | `0x7490c0` | **CBRANCH** | `` | `(ram, 0x7490d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7490c8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 152 | `0x7490cc` | **BRANCH** | `` | `(ram, 0x749128, 1)` | Unconditional jump to target address |
| 153 | `0x7490d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 154 | `0x7490d8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x7490dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 156 | `0x7490dc` | **CBRANCH** | `` | `(ram, 0x7490e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7490e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 158 | `0x7490e4` | **CBRANCH** | `` | `(ram, 0x749128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7490f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 160 | `0x7490f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 161 | `0x7490f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 162 | `0x7490fc` | **CBRANCH** | `` | `(ram, 0x749118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 163 | `0x749104` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbca3d70a, 4)` | Direct copy/assignment of a value |
| 164 | `0x749108` | **BRANCH** | `` | `(ram, 0x749128, 1)` | Unconditional jump to target address |
| 165 | `0x749114` | **BRANCH** | `` | `(ram, 0x749138, 1)` | Unconditional jump to target address |
| 166 | `0x749118` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 167 | `0x74911c` | **CBRANCH** | `` | `(ram, 0x749220, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 168 | `0x749124` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 169 | `0x749124` | **CBRANCH** | `` | `(ram, 0x749220, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x749128` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5060, 4)` | Store value to memory address |
| 171 | `0x749128` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x749128` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x749128` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x749130` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x749130` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x749130` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x749130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x749134` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 179 | `0x749134` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x749134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x749134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x749134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000032f, 4), (unique, 0x1000034f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x749134` | **MULTIEQUAL** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (ram, 0x98ce20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x749134` | **MULTIEQUAL** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x749134` | **COPY** | `(unique, 0x1000030f, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 186 | `0x749134` | **COPY** | `(unique, 0x10000337, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 187 | `0x749138` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x749138` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x4044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x749138` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x749138` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x749138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x749138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000030f, 8), (unique, 0x10000343, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x749138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000337, 4), (unique, 0x1000034b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x749138` | **MULTIEQUAL** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (ram, 0x98ce20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x749138` | **MULTIEQUAL** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x74913c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 197 | `0x74913c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x74913c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x74913c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x74913c` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x74913c` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x74913c` | **COPY** | `(unique, 0x100002fb, 4)` | `(ram, 0x98ce20, 4)` | Direct copy/assignment of a value |
| 203 | `0x74914c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0x98ce20, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 204 | `0x74914c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 205 | `0x749150` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x749150` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 207 | `0x749150` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 208 | `0x749158` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 209 | `0x749158` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x749158` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x749158` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x749158` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x749158` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x749164` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002fb, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 215 | `0x749164` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x74916c` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x74916c` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 218 | `0x74916c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 219 | `0x749174` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x749178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x74917c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x749180` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd9f4f4, 4), (register, 0x5120, 4)` | Floating-point addition |
| 223 | `0x749188` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 224 | `0x7491a0` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 225 | `0x7491ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10000365, 8), (register, 0x5000, 4), (...` | Direct function call |
| 226 | `0x7491ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7491ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7491ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7491ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7491ac` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7491ac` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7491ac` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x7491b0` | **CBRANCH** | `` | `(ram, 0x7491e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7491c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 235 | `0x7491c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 236 | `0x7491cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 237 | `0x7491cc` | **CBRANCH** | `` | `(ram, 0x7491d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7491cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x7491d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7491d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 241 | `0x7491d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 242 | `0x7491dc` | **BRANCH** | `` | `(ram, 0x7491e4, 1)` | Unconditional jump to target address |
| 243 | `0x7491e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 244 | `0x7491e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 245 | `0x7491e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x7491e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7491e4` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7491e4` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7491e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7491e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7491e8` | **MULTIEQUAL** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (ram, 0x98ce20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7491e8` | **MULTIEQUAL** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7491f4` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x8, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 254 | `0x7491f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x7491f8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 256 | `0x7491f8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000e6, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7491f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8)` | Load value from memory address |
| 258 | `0x7491f8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0x860c0c, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7491f8` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 260 | `0x7491fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 261 | `0x749204` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 262 | `0x749204` | **CBRANCH** | `` | `(ram, 0x749220, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x74920c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 264 | `0x749210` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 265 | `0x749214` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 266 | `0x749218` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than-or-equal |
| 267 | `0x749218` | **CBRANCH** | `` | `(ram, 0x74921c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x749218` | **COPY** | `(unique, 0x100002ff, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 269 | `0x749218` | **COPY** | `(unique, 0x10000303, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 270 | `0x74921c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 271 | `0x74921c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002ff, 4), (unique, 0x10000303, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x74921c` | **INDIRECT** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x74921c` | **INDIRECT** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x749220` | **COPY** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4)` | Direct copy/assignment of a value |
| 275 | `0x749220` | **COPY** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4)` | Direct copy/assignment of a value |
| 276 | `0x749240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 277 | `0x749240` | **COPY** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4)` | Direct copy/assignment of a value |
| 278 | `0x749240` | **COPY** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4)` | Direct copy/assignment of a value |
| 279 | `0x749240` | **COPY** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4)` | Direct copy/assignment of a value |
| 280 | `0x749240` | **COPY** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4)` | Direct copy/assignment of a value |
| 281 | `0x749240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 282 | `0x749240` | **COPY** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4)` | Direct copy/assignment of a value |
| 283 | `0x749240` | **COPY** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4)` | Direct copy/assignment of a value |
| 284 | `0x749240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 285 | `0x749240` | **COPY** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4)` | Direct copy/assignment of a value |
| 286 | `0x749240` | **COPY** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4)` | Direct copy/assignment of a value |
| 287 | `0x749240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 288 | `0x749240` | **COPY** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4)` | Direct copy/assignment of a value |
| 289 | `0x749240` | **COPY** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4)` | Direct copy/assignment of a value |
| 290 | `0x749240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x749240` | **COPY** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4)` | Direct copy/assignment of a value |
| 292 | `0x749240` | **COPY** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4)` | Direct copy/assignment of a value |
| 293 | `0x749240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 294 | `0x749240` | **COPY** | `(ram, 0x98ce20, 4)` | `(ram, 0x98ce20, 4)` | Direct copy/assignment of a value |
| 295 | `0x749240` | **COPY** | `(ram, 0xd9f4f4, 4)` | `(ram, 0xd9f4f4, 4)` | Direct copy/assignment of a value |
| 296 | `0x749240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2400 | 2409 | 9 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2400 | 2401 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2401 | 2409 | 8 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2402 | 2409 | 7 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2402 | 2407 | 5 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2403 | 2407 | 4 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2407 | 2408 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2404 | 2408 | 4 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2404 | 2405 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2405 | 2406 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 314 | 2406 | 2092 |
| this | (register, 0x4000, 8) | ? | — | 2694 | 2791 | 97 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 146 | 1148 | 1002 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 119 | 1148 | 1029 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 137 | 1148 | 1011 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 165 | 2717 | 2552 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 515 | 2721 | 2206 |
| iVar4 | (register, 0x4040, 4) | ? | — | 372 | 2332 | 1960 |
| iVar4 | (register, 0x4040, 4) | ? | — | 75 | 2332 | 2257 |
| iVar4 | (register, 0x4040, 4) | ? | — | 931 | 2332 | 1401 |
| iVar4 | (register, 0x4040, 4) | ? | — | 346 | 2331 | 1985 |
| iVar4 | (register, 0x4040, 4) | ? | — | 2331 | 2333 | 2 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 48 | 66 | 18 |
| bVar2 | (register, 0x4000, 1) | ? | — | 285 | 290 | 5 |
| fVar6 | (unique, 0x100002fb, 4) | ? | — | 219 | 2799 | 2580 |
| fVar6 | (register, 0x5000, 4) | ? | — | 188 | 2233 | 2045 |
| fVar6 | (register, 0x5000, 4) | ? | — | 186 | 2233 | 2047 |
| fVar6 | (register, 0x5000, 4) | ? | — | 490 | 2233 | 1743 |
| fVar6 | (register, 0x5020, 4) | ? | — | 541 | 764 | 223 |
| local_70 | (unique, 0x1000030f, 8) | ? | — | 2432 | 2803 | 371 |
| local_70 | (unique, 0x1000031f, 8) | ? | — | 2433 | 2805 | 372 |
| local_70 | (unique, 0x10000343, 8) | ? | — | 2424 | 2813 | 389 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2424 | 2425 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2425 | 2433 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2426 | 2433 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2426 | 2426 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2420 | 2431 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2427 | 2431 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2431 | 2803 | 372 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2428 | 2432 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2417 | 2428 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2418 | 2429 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2421 | 2429 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2422 | 2430 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2430 | 2430 | 0 |
| fVar7 | (register, 0x5000, 4) | ? | — | 197 | 207 | 10 |
| fVar7 | (register, 0x5060, 4) | ? | — | 591 | 1717 | 1126 |
| fVar7 | (register, 0x5060, 4) | ? | — | 585 | 1717 | 1132 |
| fVar7 | (register, 0x5060, 4) | ? | — | 785 | 1717 | 932 |
| fVar7 | (register, 0x5060, 4) | ? | — | 644 | 1713 | 1069 |
| fVar7 | (register, 0x5060, 4) | ? | — | 637 | 1713 | 1076 |
| fVar7 | (register, 0x5060, 4) | ? | — | 665 | 1713 | 1048 |
| fVar7 | (register, 0x5060, 4) | ? | — | 721 | 1713 | 992 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 276 | 2392 | 2116 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2392 | 2392 | 0 |
| uVar5 | (register, 0x4040, 8) | ? | — | 2794 | 2813 | 19 |
| this_00 | (register, 0x40b0, 8) | ? | — | 97 | 2818 | 2721 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 146 | 2420 | 2274 |
| RVar8 | (unique, 0x48f00, 4) | ? | — | 82 | 2814 | 2732 |
| RVar8 | (register, 0x5040, 4) | ? | — | 815 | 2815 | 2000 |
| RVar8 | (register, 0x5120, 4) | ? | — | 255 | 2226 | 1971 |
| fVar9 | (unique, 0x100002ff, 4) | ? | — | 2352 | 2800 | 448 |
| fVar9 | (unique, 0x10000303, 4) | ? | — | 2352 | 2801 | 449 |
| fVar9 | (register, 0x5000, 4) | ? | — | 215 | 219 | 4 |
| fVar9 | (register, 0x5000, 4) | ? | — | 341 | 2323 | 1982 |
| fVar9 | (register, 0x5000, 4) | ? | — | 319 | 2323 | 2004 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2323 | 2324 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 433 | 2352 | 1919 |
| fVar9 | (register, 0x5000, 4) | ? | — | 415 | 2800 | 2385 |
| fVar9 | (register, 0x5000, 4) | ? | — | 633 | 2288 | 1655 |
| fVar9 | (register, 0x5000, 4) | ? | — | 591 | 2245 | 1654 |
| fVar9 | (register, 0x5000, 4) | ? | — | 558 | 2256 | 1698 |
| fVar9 | (register, 0x5000, 4) | ? | — | 558 | 2240 | 1682 |
| fVar9 | (register, 0x5000, 4) | ? | — | 536 | 2240 | 1704 |
| fVar9 | (register, 0x5000, 4) | ? | — | 791 | 2240 | 1449 |
| fVar9 | (register, 0x5100, 4) | ? | — | 197 | 2301 | 2104 |
| fVar9 | (register, 0x5100, 4) | ? | — | 188 | 2301 | 2113 |
| fVar9 | (register, 0x5100, 4) | ? | — | 85 | 2301 | 2216 |
| pPed | (register, 0x4008, 8) | ? | — | 2718 | 2722 | 4 |
| fBeta | (register, 0x4018, 8) | ? | — | 541 | 541 | 0 |
| fAlpha | (register, 0x4010, 8) | ? | — | 383 | 383 | 0 |
| fStickBeta | (register, 0x4028, 8) | ? | — | 644 | 647 | 3 |
| fStickAlpha | (register, 0x4020, 8) | ? | — | 433 | 433 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleClimb * | 1 |
| pPed | CPed * | 1 |
| fBeta | float * | 1 |
| fAlpha | float * | 1 |
| fStickBeta | float * | 1 |
| fStickAlpha | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x749000 | INDIRECT@0x749004 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x749134 | MULTIEQUAL@0x749138 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | 0x749138 | INDIRECT@0x74913c |
| pCVar3 | (register, 0x4000, 8) | 0x749000 | CALL@0x749004 |
| iVar4 | (register, 0x4040, 4) | 0x7491e8 | INT_SLESS@0x7491f4 |
| iVar4 | (register, 0x4040, 4) | 0x7491e4 | SUBPIECE@0x7491e4, MULTIEQUAL@0x7491e8 |
| fVar6 | (register, 0x5000, 4) | 0x749134 | FLOAT_ADD@0x749134 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x749000 | INDIRECT@0x749004 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x749134 | COPY@0x749134 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x749138 | INDIRECT@0x74913c |
| fVar7 | (register, 0x5060, 4) | 0x7490a0 | FLOAT_ADD@0x7490a0 |
| fVar7 | (register, 0x5060, 4) | 0x749128 | STORE@0x749128 |
| RVar8 | (register, 0x5120, 4) | 0x749138 | FLOAT_ADD@0x749180 |
| fVar9 | (register, 0x5000, 4) | 0x7491d0 | FLOAT_MULT@0x7491d4 |
| fVar9 | (register, 0x5000, 4) | 0x74921c | STORE@0x74921c |
| fVar9 | (register, 0x5000, 4) | 0x7490a4 | FLOAT_LESSEQUAL@0x7490c0, FLOAT_LESSEQUAL@0x7490dc, FLOAT_LESSEQUAL@0x7490f8, FLOAT_LES... |
| fVar9 | (register, 0x5000, 4) | 0x749054 | FLOAT_ADD@0x749068 |
| fVar9 | (register, 0x5100, 4) | 0x749138 | CALL@0x74913c, CALL@0x749158 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 203

## Decompiler AST

Nodes: 639 | Edges: 638

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x748f54 | — |
| block_1 | BlockNode | B1 | 0x749220 | — |
| block_2 | BlockNode | B2 | 0x748f94 | — |
| block_3 | BlockNode | B3 | 0x748fa0 | — |
| block_4 | BlockNode | B4 | 0x748fa8 | — |
| block_5 | BlockNode | B5 | 0x748fb0 | — |
| block_6 | BlockNode | B6 | 0x74910c | — |
| block_7 | BlockNode | B7 | 0x748fe0 | — |
| block_8 | BlockNode | B8 | 0x748fe8 | — |
| block_9 | BlockNode | B9 | 0x749000 | — |
| block_10 | BlockNode | B10 | 0x749130 | — |
| block_11 | BlockNode | B11 | 0x749028 | — |
| block_12 | BlockNode | B12 | 0x749134 | — |
| block_13 | BlockNode | B13 | 0x749138 | — |
| block_14 | BlockNode | B14 | 0x7491e0 | — |
| block_15 | BlockNode | B15 | 0x7491b4 | — |
| block_16 | BlockNode | B16 | 0x7491cc | — |
| block_17 | BlockNode | B17 | 0x7491d0 | — |
| block_18 | BlockNode | B18 | 0x7491e4 | — |
| block_19 | BlockNode | B19 | 0x7491e8 | — |
| block_20 | BlockNode | B20 | 0x749208 | — |
| block_21 | BlockNode | B21 | 0x749218 | — |
| block_22 | BlockNode | B22 | 0x74921c | — |
| block_23 | BlockNode | B23 | 0x749220 | — |
| block_24 | BlockNode | B24 | 0x749220 | — |
| block_25 | BlockNode | B25 | 0x749038 | — |
| block_26 | BlockNode | B26 | 0x749050 | — |
| block_27 | BlockNode | B27 | 0x749040 | — |
| block_28 | BlockNode | B28 | 0x749054 | — |
| block_29 | BlockNode | B29 | 0x749084 | — |
| block_30 | BlockNode | B30 | 0x749098 | — |
| block_31 | BlockNode | B31 | 0x749078 | — |
| block_32 | BlockNode | B32 | 0x7490a0 | — |
| block_33 | BlockNode | B33 | 0x7490a4 | — |
| block_34 | BlockNode | B34 | 0x7490d0 | — |
| block_35 | BlockNode | B35 | 0x7490e0 | — |
| block_36 | BlockNode | B36 | 0x7490e8 | — |
| block_37 | BlockNode | B37 | 0x749118 | — |
| block_38 | BlockNode | B38 | 0x749220 | — |
| block_39 | BlockNode | B39 | 0x749120 | — |
| block_40 | BlockNode | B40 | 0x749220 | — |
| block_41 | BlockNode | B41 | 0x749100 | — |
| block_42 | BlockNode | B42 | 0x7490c4 | — |
| block_43 | BlockNode | B43 | 0x749128 | — |
| stmt_0 | StmtNode | load | 0x748f7c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x748f7c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x748f90 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x748f90 | 3 |
| expr_7 | ExprNode | None (ram, 0x749220, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x748f94 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x748f94 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x748f98 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x81, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x748f9c | 7 |
| expr_15 | ExprNode | None (ram, 0x749038, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x748fa0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x85, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x748fa4 | 9 |
| expr_19 | ExprNode | None (ram, 0x749220, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x748fa8 | 10 |
| expr_21 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x748fa8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x748fa8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x748fac | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x748fac | 14 |
| expr_29 | ExprNode | None (ram, 0x7491e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x748fb0 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x748fb0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x748fb0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x748fb0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x748fb4 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x748fb4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x748fbc | 21 |
| expr_43 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x748fbc | 22 |
| expr_45 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x748fbc | 23 |
| expr_47 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x748fbc | 24 |
| expr_49 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x748fbc | 25 |
| expr_51 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x748fbc | 26 |
| expr_53 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x748fbc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | load | 0x748fbc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_58 | StmtNode | load | 0x748fbc | 29 |
| expr_59 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002f3, 8) | — | — |
| stmt_60 | StmtNode | load | 0x748fc4 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x748fc4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | load | 0x748fc8 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x748fc8 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x5a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x748fcc | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000353, 1), (const, 0x7, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x748fcc | 35 |
| expr_71 | ExprNode | (unique, 0x10000353, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x748fd0 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x748fd8 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (unique, 0x10000354, 1), (const, 0x3, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x748fd8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000354, 1) (unique, 0x78c00, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x748fdc | 39 |
| expr_79 | ExprNode | None (ram, 0x74910c, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x748fdc | 40 |
| expr_81 | ExprNode | (unique, 0x10000343, 8) (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x748fdc | 41 |
| expr_83 | ExprNode | (unique, 0x1000034b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | load | 0x748fe0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x748fe0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x748fe0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x748fe4 | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x748fe4 | 46 |
| expr_93 | ExprNode | None (ram, 0x749000, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x748fe4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000343, 8) | — | — |
| stmt_96 | StmtNode | call | 0x748fec | 48 |
| expr_97 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000355, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x748fec | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x748fec | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000343, 8), (const, 0x7c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x748fec | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000034b, 4), (const, 0x7c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x748fec | 52 |
| expr_105 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (const, 0x7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x748fec | 53 |
| expr_107 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (const, 0x7c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x748fec | 54 |
| expr_109 | ExprNode | (unique, 0x10000355, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x748ff0 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x748ff0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000014e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x748ff0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x748ff4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000015e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x748ff4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x748ff8 | 60 |
| expr_121 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x748ff8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x87, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x748ff8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x748ff8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x748ff8 | 64 |
| expr_129 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (const, 0x87, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x748ff8 | 65 |
| expr_131 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | load | 0x748ffc | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x748ffc | 67 |
| expr_135 | ExprNode | (unique, 0x1000016e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x748ffc | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x749000 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x749000 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x749000 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x1000031f, 8), (stack, 0xfffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x749000 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000034b, 4), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x749000 | 73 |
| expr_147 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (ram, 0x98ce20, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x749000 | 74 |
| expr_149 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x749000 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_152 | StmtNode | call | 0x749004 | 76 |
| expr_153 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_154 | StmtNode | assignment | 0x749004 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x749004 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x749004 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x749004 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x92, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x749004 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x749004 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x749004 | 83 |
| expr_167 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x749004 | 84 |
| expr_169 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (const, 0x92, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x749004 | 85 |
| expr_171 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x749014 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x74901c | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74901c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | load | 0x749020 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x749020 | 90 |
| expr_181 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x749020 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x749024 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x749024 | 93 |
| expr_187 | ExprNode | None (ram, 0x749130, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x749024 | 94 |
| expr_189 | ExprNode | (unique, 0x1000034f, 4) (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | load | 0x749028 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_192 | StmtNode | load | 0x749028 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x749028 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x749028 | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74902c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x749030 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x749030 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xba, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x749030 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xba, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x749030 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000034f, 4), (const, 0xba, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x749030 | 104 |
| expr_209 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (const, 0xba, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x749030 | 105 |
| expr_211 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (const, 0xba, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x749034 | 106 |
| expr_213 | ExprNode | None (ram, 0x749134, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x749034 | 107 |
| expr_215 | ExprNode | (unique, 0x1000032f, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_216 | StmtNode | load | 0x749038 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x749038 | 109 |
| expr_219 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x749038 | 110 |
| expr_221 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x749038 | 111 |
| expr_223 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x749038 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x74903c | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x74903c | 114 |
| expr_229 | ExprNode | None (ram, 0x749050, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x749040 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_232 | StmtNode | load | 0x749040 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x749040 | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x749040 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x749044 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | call | 0x749048 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x749048 | 121 |
| expr_243 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (const, 0x218, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x749048 | 122 |
| expr_245 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (const, 0x218, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x74904c | 123 |
| expr_247 | ExprNode | None (ram, 0x749054, 1) | — | — |
| stmt_248 | StmtNode | load | 0x749050 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x749050 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x749050 | 126 |
| expr_253 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x749050 | 127 |
| expr_255 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x749050 | 128 |
| expr_257 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x749050 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b0, 8), (const, 0xc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x749054 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x749054 | 131 |
| expr_263 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (ram, 0x98ce20, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x749054 | 132 |
| expr_265 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4) | — | — |
| stmt_266 | StmtNode | load | 0x74905c | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x749068 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x74906c | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x749074 | 136 |
| expr_273 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x749074 | 137 |
| expr_275 | ExprNode | None (ram, 0x749084, 1), (unique, 0x2b00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x74907c | 138 |
| expr_277 | ExprNode | (register, 0x5060, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x749080 | 139 |
| expr_279 | ExprNode | None (ram, 0x7490a0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x74908c | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x749090 | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x749094 | 142 |
| expr_285 | ExprNode | None (ram, 0x7490a4, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x74909c | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7490a0 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7490a0 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7490a4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7490b4 | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7490b8 | 148 |
| expr_297 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7490c0 | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7490c0 | 150 |
| expr_301 | ExprNode | None (ram, 0x7490d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7490c8 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x7490cc | 152 |
| expr_305 | ExprNode | None (ram, 0x749128, 1) | — | — |
| stmt_306 | StmtNode | load | 0x7490d0 | 153 |
| expr_307 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7490d8 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7490dc | 155 |
| expr_311 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7490dc | 156 |
| expr_313 | ExprNode | None (ram, 0x7490e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7490e0 | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x7490e4 | 158 |
| expr_317 | ExprNode | None (ram, 0x749128, 1), (register, 0x100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7490f0 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7490f4 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7490f8 | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x7490fc | 162 |
| expr_325 | ExprNode | None (ram, 0x749118, 1), (register, 0x100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x749104 | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (const, 0xbca3d70a, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x749108 | 164 |
| expr_329 | ExprNode | None (ram, 0x749128, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x749114 | 165 |
| expr_331 | ExprNode | None (ram, 0x749138, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x749118 | 166 |
| expr_333 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x74911c | 167 |
| expr_335 | ExprNode | None (ram, 0x749220, 1), (register, 0x100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x749124 | 168 |
| expr_337 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x749124 | 169 |
| expr_339 | ExprNode | None (ram, 0x749220, 1), (unique, 0x2b00, 1) | — | — |
| stmt_340 | StmtNode | store | 0x749128 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x749128 | 171 |
| expr_343 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_344 | StmtNode | assignment | 0x749128 | 172 |
| expr_345 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (const, 0x284, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x749128 | 173 |
| expr_347 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (const, 0x284, 4) | — | — |
| stmt_348 | StmtNode | load | 0x749130 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x749130 | 175 |
| expr_351 | ExprNode | (unique, 0x100001de, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x749130 | 176 |
| expr_353 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x749130 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8), (const, 0xc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x749134 | 178 |
| expr_357 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x749134 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x749134 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x749134 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x749134 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000032f, 4), (unique, 0x1000034f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x749134 | 183 |
| expr_367 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (ram, 0x98ce20, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x749134 | 184 |
| expr_369 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x749134 | 185 |
| expr_371 | ExprNode | (unique, 0x1000030f, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x749134 | 186 |
| expr_373 | ExprNode | (unique, 0x10000337, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x749138 | 187 |
| expr_375 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x4040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x749138 | 188 |
| expr_377 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x4044, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x749138 | 189 |
| expr_379 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x749138 | 190 |
| expr_381 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x749138 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x749138 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x1000030f, 8), (unique, 0x10000343, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x749138 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000337, 4), (unique, 0x1000034b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x749138 | 194 |
| expr_389 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (ram, 0x98ce20, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x749138 | 195 |
| expr_391 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4) | — | — |
| stmt_392 | StmtNode | call | 0x74913c | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x74913c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x74913c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x74913c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x74913c | 200 |
| expr_401 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (const, 0xc5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x74913c | 201 |
| expr_403 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (const, 0xc5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x74913c | 202 |
| expr_405 | ExprNode | (unique, 0x100002fb, 4) (ram, 0x98ce20, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x74914c | 203 |
| expr_407 | ExprNode | (unique, 0x190f00, 4) (ram, 0x98ce20, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x74914c | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (unique, 0x190f00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x749150 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x749150 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x749150 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | call | 0x749158 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x749158 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x749158 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x749158 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x749158 | 212 |
| expr_425 | ExprNode | (ram, 0x98ce20, 4) (ram, 0x98ce20, 4), (const, 0xd7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x749158 | 213 |
| expr_427 | ExprNode | (ram, 0xd9f4f4, 4) (ram, 0xd9f4f4, 4), (const, 0xd7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x749164 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002fb, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x749164 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x74916c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x74916c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x74916c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x749174 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x749178 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x74917c | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x749180 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (ram, 0xd9f4f4, 4), (register, 0x5120, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x749188 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0400000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7491a0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | call | 0x7491ac | 225 |
| expr_451 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x10000365, 8), (register,... | — | — |
| stmt_452 | StmtNode | assignment | 0x7491ac | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x11d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7491ac | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x748f7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x748f7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x748f90 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x748f90 | if ((unique, 0x31600, 1)) goto (ram, 0x749220, 1) |  | (ram, 0x749220, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x748f94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x748f94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 6 | 0x748f98 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x81, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x81, 2) | inferred |
| 7 | 0x748f9c | if ((register, 0x108, 1)) goto (ram, 0x749038, 1) |  | (ram, 0x749038, 1), (register, 0x108, 1) | inferred |
| 8 | 0x748fa0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x85, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x85, 2) | inferred |
| 9 | 0x748fa4 | if ((register, 0x108, 1)) goto (ram, 0x749220, 1) |  | (ram, 0x749220, 1), (register, 0x108, 1) | inferred |
| 10 | 0x748fa8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x748fa8 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 12 | 0x748fa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x748fac | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 14 | 0x748fac | if ((unique, 0x30c00, 1)) goto (ram, 0x7491e8, 1) |  | (ram, 0x7491e8, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x748fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x748fb0 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x748fb0 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 18 | 0x748fb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 19 | 0x748fb4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x748fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x748fbc | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x748fbc | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 23 | 0x748fbc | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 24 | 0x748fbc | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x748fbc | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 26 | 0x748fbc | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x4, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x4, 8) | inferred |
| 27 | 0x748fbc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 28 | 0x748fbc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 29 | 0x748fbc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 30 | 0x748fc4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x748fc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x748fc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x748fc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x5a, 8) | inferred |
| 34 | 0x748fcc | (unique, 0x24300, 1) = int_and((unique, 0x10000353, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000353, 1), (const, 0x7, 1) | inferred |
| 35 | 0x748fcc | (unique, 0x10000353, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000353, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x748fd0 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 37 | 0x748fd8 | (register, 0x105, 1) = int_less((unique, 0x10000354, 1), (const, 0x3, 1)) | (register, 0x105, 1) | (unique, 0x10000354, 1), (const, 0x3, 1) | inferred |
| 38 | 0x748fd8 | (unique, 0x10000354, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000354, 1) | (unique, 0x78c00, 1) | inferred |
| 39 | 0x748fdc | if ((register, 0x105, 1)) goto (ram, 0x74910c, 1) |  | (ram, 0x74910c, 1), (register, 0x105, 1) | inferred |
| 40 | 0x748fdc | (unique, 0x10000343, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000343, 8) | (register, 0x4040, 8) | inferred |
| 41 | 0x748fdc | (unique, 0x1000034b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000034b, 4) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x748fe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x748fe0 | (unique, 0x1000013e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x748fe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x18, 8) | inferred |
| 45 | 0x748fe4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x748fe4 | if ((unique, 0x31400, 1)) goto (ram, 0x749000, 1) |  | (ram, 0x749000, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x748fe4 | (unique, 0x1000031f, 8) = copy((unique, 0x10000343, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000343, 8) | inferred |
| 48 | 0x748fec | (ram, 0x325610, 8)((unique, 0x10000355, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000355, 8) | inferred |
| 49 | 0x748fec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7c, 4) | inferred |
| 50 | 0x748fec | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000343, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000343, 8), (const, 0x7c, 4) | inferred |
| 51 | 0x748fec | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000034b, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000034b, 4), (const, 0x7c, 4) | inferred |
| 52 | 0x748fec | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0x7c, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0x7c, 4) | inferred |
| 53 | 0x748fec | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0x7c, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0x7c, 4) | inferred |
| 54 | 0x748fec | (unique, 0x10000355, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000355, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 55 | 0x748ff0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x748ff0 | (unique, 0x1000014e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x748ff0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x18, 8) | inferred |
| 58 | 0x748ff4 | (unique, 0x1000015e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x748ff4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 60 | 0x748ff8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x748ff8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x87, 4) | inferred |
| 62 | 0x748ff8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | inferred |
| 63 | 0x748ff8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x87, 4) | inferred |
| 64 | 0x748ff8 | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0x87, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0x87, 4) | inferred |
| 65 | 0x748ff8 | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0x87, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0x87, 4) | inferred |
| 66 | 0x748ffc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x748ffc | (unique, 0x1000016e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x748ffc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x18, 8) | inferred |
| 69 | 0x749000 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x749000 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 71 | 0x749000 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x1000031f, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000031f, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 72 | 0x749000 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x1000034b, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000034b, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 73 | 0x749000 | (ram, 0x98ce20, 4) = phi((ram, 0x98ce20, 4), (ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (ram, 0x98ce20, 4) | inferred |
| 74 | 0x749000 | (ram, 0xd9f4f4, 4) = phi((ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4) | inferred |
| 75 | 0x749000 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 76 | 0x749004 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000035d, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000035d, 8) | inferred |
| 77 | 0x749004 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 78 | 0x749004 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 79 | 0x749004 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 80 | 0x749004 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x92, 4) | inferred |
| 81 | 0x749004 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | inferred |
| 82 | 0x749004 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | inferred |
| 83 | 0x749004 | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0x92, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0x92, 4) | inferred |
| 84 | 0x749004 | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0x92, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0x92, 4) | inferred |
| 85 | 0x749004 | (unique, 0x1000035d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035d, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x749014 | (stack, 0xffffffffffffff90, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 87 | 0x74901c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x74901c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 89 | 0x749020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x749020 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 91 | 0x749020 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x18, 8) | inferred |
| 92 | 0x749024 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x749024 | if ((unique, 0x31600, 1)) goto (ram, 0x749130, 1) |  | (ram, 0x749130, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x749024 | (unique, 0x1000034f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000034f, 4) | (register, 0x5040, 4) | inferred |
| 95 | 0x749028 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 96 | 0x749028 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x749028 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 98 | 0x749028 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 99 | 0x74902c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x749030 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x749030 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xba, 4) | inferred |
| 102 | 0x749030 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xba, 4) | inferred |
| 103 | 0x749030 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000034f, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000034f, 4), (const, 0xba, 4) | inferred |
| 104 | 0x749030 | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0xba, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0xba, 4) | inferred |
| 105 | 0x749030 | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0xba, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0xba, 4) | inferred |
| 106 | 0x749034 | branch((ram, 0x749134, 1)) |  | (ram, 0x749134, 1) | inferred |
| 107 | 0x749034 | (unique, 0x1000032f, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x1000032f, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 108 | 0x749038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x749038 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x749038 | (unique, 0x10000246, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 111 | 0x749038 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 112 | 0x749038 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x18, 8) | inferred |
| 113 | 0x74903c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x74903c | if ((unique, 0x31600, 1)) goto (ram, 0x749050, 1) |  | (ram, 0x749050, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x749040 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 116 | 0x749040 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 117 | 0x749040 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 118 | 0x749040 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 119 | 0x749044 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x749048 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x749048 | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0x218, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0x218, 4) | inferred |
| 122 | 0x749048 | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0x218, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0x218, 4) | inferred |
| 123 | 0x74904c | branch((ram, 0x749054, 1)) |  | (ram, 0x749054, 1) | inferred |
| 124 | 0x749050 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x749050 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x749050 | (unique, 0x10000256, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 127 | 0x749050 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 128 | 0x749050 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 129 | 0x749050 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b0, 8), (const, 0xc, 8) | inferred |
| 130 | 0x749054 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x749054 | (ram, 0x98ce20, 4) = phi((ram, 0x98ce20, 4), (ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (ram, 0x98ce20, 4) | inferred |
| 132 | 0x749054 | (ram, 0xd9f4f4, 4) = phi((ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4) | inferred |
| 133 | 0x74905c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 134 | 0x749068 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 135 | 0x74906c | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 136 | 0x749074 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 137 | 0x749074 | if ((unique, 0x2b00, 1)) goto (ram, 0x749084, 1) |  | (ram, 0x749084, 1), (unique, 0x2b00, 1) | inferred |
| 138 | 0x74907c | (register, 0x5060, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5060, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 139 | 0x749080 | branch((ram, 0x7490a0, 1)) |  | (ram, 0x7490a0, 1) | inferred |
| 140 | 0x74908c | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0xc0490fdb, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0xc0490fdb, 4) | inferred |
| 141 | 0x749090 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x749094 | if ((register, 0x100, 1)) goto (ram, 0x7490a4, 1) |  | (ram, 0x7490a4, 1), (register, 0x100, 1) | inferred |
| 143 | 0x74909c | (register, 0x5060, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5060, 4) | (const, 0x40c90fdb, 4) | inferred |
| 144 | 0x7490a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 145 | 0x7490a0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 146 | 0x7490a4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x7490b4 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3fc90fdb, 4) | inferred |
| 148 | 0x7490b8 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 149 | 0x7490c0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 150 | 0x7490c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7490d0, 1) |  | (ram, 0x7490d0, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x7490c8 | (register, 0x5060, 4) = copy((const, 0x3ca3d70a, 4)) | (register, 0x5060, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 152 | 0x7490cc | branch((ram, 0x749128, 1)) |  | (ram, 0x749128, 1) | inferred |
| 153 | 0x7490d0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 154 | 0x7490d8 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x7490dc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 156 | 0x7490dc | if ((unique, 0x2b00, 1)) goto (ram, 0x7490e8, 1) |  | (ram, 0x7490e8, 1), (unique, 0x2b00, 1) | inferred |
| 157 | 0x7490e0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 158 | 0x7490e4 | if ((register, 0x100, 1)) goto (ram, 0x749128, 1) |  | (ram, 0x749128, 1), (register, 0x100, 1) | inferred |
| 159 | 0x7490f0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbfc90fdb, 4) | inferred |
| 160 | 0x7490f4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 161 | 0x7490f8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x7490fc | if ((register, 0x100, 1)) goto (ram, 0x749118, 1) |  | (ram, 0x749118, 1), (register, 0x100, 1) | inferred |
| 163 | 0x749104 | (register, 0x5060, 4) = copy((const, 0xbca3d70a, 4)) | (register, 0x5060, 4) | (const, 0xbca3d70a, 4) | inferred |
| 164 | 0x749108 | branch((ram, 0x749128, 1)) |  | (ram, 0x749128, 1) | inferred |
| 165 | 0x749114 | branch((ram, 0x749138, 1)) |  | (ram, 0x749138, 1) | inferred |
| 166 | 0x749118 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x74911c | if ((register, 0x100, 1)) goto (ram, 0x749220, 1) |  | (ram, 0x749220, 1), (register, 0x100, 1) | inferred |
| 168 | 0x749124 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 169 | 0x749124 | if ((unique, 0x2b00, 1)) goto (ram, 0x749220, 1) |  | (ram, 0x749220, 1), (unique, 0x2b00, 1) | inferred |
| 170 | 0x749128 | *((register, 0x4028, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5060, 4) | exact |
| 171 | 0x749128 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 172 | 0x749128 | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0x284, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0x284, 4) | inferred |
| 173 | 0x749128 | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0x284, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0x284, 4) | inferred |
| 174 | 0x749130 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x749130 | (unique, 0x100001de, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 176 | 0x749130 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 177 | 0x749130 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000266, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8), (const, 0xc, 8) | inferred |
| 178 | 0x749134 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x749134 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x749134 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 181 | 0x749134 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 182 | 0x749134 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x1000032f, 4), (unique, 0x1000034f, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000032f, 4), (unique, 0x1000034f, 4) | inferred |
| 183 | 0x749134 | (ram, 0x98ce20, 4) = phi((ram, 0x98ce20, 4), (ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (ram, 0x98ce20, 4) | inferred |
| 184 | 0x749134 | (ram, 0xd9f4f4, 4) = phi((ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4) | inferred |
| 185 | 0x749134 | (unique, 0x1000030f, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x1000030f, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 186 | 0x749134 | (unique, 0x10000337, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x10000337, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 187 | 0x749138 | (register, 0x5160, 4) = phi((register, 0x5000, 4), (register, 0x4040, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x4040, 4) | inferred |
| 188 | 0x749138 | (register, 0x5140, 4) = phi((register, 0x5020, 4), (register, 0x4044, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x4044, 4) | inferred |
| 189 | 0x749138 | (register, 0x5120, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4) | inferred |
| 190 | 0x749138 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 191 | 0x749138 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 192 | 0x749138 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x1000030f, 8), (unique, 0x10000343, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000030f, 8), (unique, 0x10000343, 8) | inferred |
| 193 | 0x749138 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x10000337, 4), (unique, 0x1000034b, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000337, 4), (unique, 0x1000034b, 4) | inferred |
| 194 | 0x749138 | (ram, 0x98ce20, 4) = phi((ram, 0x98ce20, 4), (ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (ram, 0x98ce20, 4) | inferred |
| 195 | 0x749138 | (ram, 0xd9f4f4, 4) = phi((ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4) | inferred |
| 196 | 0x74913c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 197 | 0x74913c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc5, 4) | inferred |
| 198 | 0x74913c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc5, 4) | inferred |
| 199 | 0x74913c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc5, 4) | inferred |
| 200 | 0x74913c | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0xc5, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0xc5, 4) | inferred |
| 201 | 0x74913c | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0xc5, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0xc5, 4) | inferred |
| 202 | 0x74913c | (unique, 0x100002fb, 4) = copy((ram, 0x98ce20, 4)) | (unique, 0x100002fb, 4) | (ram, 0x98ce20, 4) | inferred |
| 203 | 0x74914c | (unique, 0x190f00, 4) = float_mult((ram, 0x98ce20, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0x98ce20, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x74914c | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x190f00, 4) | inferred |
| 205 | 0x749150 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 206 | 0x749150 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 207 | 0x749150 | (stack, 0xffffffffffffff90, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x749158 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 209 | 0x749158 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd7, 4) | inferred |
| 210 | 0x749158 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd7, 4) | inferred |
| 211 | 0x749158 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | inferred |
| 212 | 0x749158 | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0xd7, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0xd7, 4) | inferred |
| 213 | 0x749158 | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0xd7, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0xd7, 4) | inferred |
| 214 | 0x749164 | (unique, 0x176400, 4) = float_mult((unique, 0x100002fb, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x100002fb, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x749164 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x74916c | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 217 | 0x74916c | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 218 | 0x74916c | (stack, 0xffffffffffffff94, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4) | inferred |
| 219 | 0x749174 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 220 | 0x749178 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 221 | 0x74917c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 222 | 0x749180 | (register, 0x5000, 4) = float_add((ram, 0xd9f4f4, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0xd9f4f4, 4), (register, 0x5120, 4) | inferred |
| 223 | 0x749188 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0400000, 4) | inferred |
| 224 | 0x7491a0 | (stack, 0xffffffffffffff58, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x0, 8) | inferred |
| 225 | 0x7491ac | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x10000365, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x10000365, 8), (register, 0x5000, 4),... | inferred |
| 226 | 0x7491ac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x11d, 4) | inferred |
| 227 | 0x7491ac | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11d, 4) | inferred |
| 228 | 0x7491ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11d, 4) | inferred |
| 229 | 0x7491ac | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x11d, 4) | inferred |
| 230 | 0x7491ac | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0x11d, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0x11d, 4) | inferred |
| 231 | 0x7491ac | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0x11d, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0x11d, 4) | inferred |
| 232 | 0x7491ac | (unique, 0x10000365, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000365, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x7491b0 | if ((register, 0x4000, 1)) goto (ram, 0x7491e0, 1) |  | (ram, 0x7491e0, 1), (register, 0x4000, 1) | inferred |
| 234 | 0x7491c4 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 235 | 0x7491c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 236 | 0x7491cc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 237 | 0x7491cc | if ((unique, 0x177b00, 1)) goto (ram, 0x7491d0, 1) |  | (ram, 0x7491d0, 1), (unique, 0x177b00, 1) | inferred |
| 238 | 0x7491cc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x7491d0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x7491d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 241 | 0x7491d8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 242 | 0x7491dc | branch((ram, 0x7491e4, 1)) |  | (ram, 0x7491e4, 1) | inferred |
| 243 | 0x7491e0 | (register, 0x4040, 4) = copy((const, 0x14, 4)) | (register, 0x4040, 4) | (const, 0x14, 4) | inferred |
| 244 | 0x7491e4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 245 | 0x7491e4 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 246 | 0x7491e4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 247 | 0x7491e4 | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0x15f, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0x15f, 4) | inferred |
| 248 | 0x7491e4 | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0x15f, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0x15f, 4) | inferred |
| 249 | 0x7491e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 250 | 0x7491e8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 251 | 0x7491e8 | (ram, 0x98ce20, 4) = phi((ram, 0x98ce20, 4), (ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (ram, 0x98ce20, 4) | inferred |
| 252 | 0x7491e8 | (ram, 0xd9f4f4, 4) = phi((ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (ram, 0xd9f4f4, 4) | inferred |
| 253 | 0x7491f4 | (unique, 0x5a00, 1) = int_sless((const, 0x8, 4), (register, 0x4040, 4)) | (unique, 0x5a00, 1) | (const, 0x8, 4), (register, 0x4040, 4) | inferred |
| 254 | 0x7491f4 | (register, 0x4048, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4048, 8) | (unique, 0x5a00, 1) | inferred |
| 255 | 0x7491f8 | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 256 | 0x7491f8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000e6, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000e6, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 257 | 0x7491f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000036d, 8) | exact |
| 258 | 0x7491f8 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0x860c0c, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0x860c0c, 8) | inferred |
| 259 | 0x7491f8 | (unique, 0x1000036d, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1a5600, 8) | inferred |
| 260 | 0x7491fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 261 | 0x749204 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x749204 | if ((unique, 0x2b00, 1)) goto (ram, 0x749220, 1) |  | (ram, 0x749220, 1), (unique, 0x2b00, 1) | inferred |
| 263 | 0x74920c | (register, 0x5040, 4) = copy((const, 0xbd4ccccd, 4)) | (register, 0x5040, 4) | (const, 0xbd4ccccd, 4) | inferred |
| 264 | 0x749210 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x749214 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbd4ccccd, 4) | inferred |
| 266 | 0x749218 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbd4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbd4ccccd, 4) | inferred |
| 267 | 0x749218 | if ((unique, 0x177b00, 1)) goto (ram, 0x74921c, 1) |  | (ram, 0x74921c, 1), (unique, 0x177b00, 1) | inferred |
| 268 | 0x749218 | (unique, 0x100002ff, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002ff, 4) | (register, 0x5000, 4) | inferred |
| 269 | 0x749218 | (unique, 0x10000303, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000303, 4) | (register, 0x5040, 4) | inferred |
| 270 | 0x74921c | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 271 | 0x74921c | (register, 0x5000, 4) = phi((unique, 0x100002ff, 4), (unique, 0x10000303, 4)) | (register, 0x5000, 4) | (unique, 0x100002ff, 4), (unique, 0x10000303, 4) | inferred |
| 272 | 0x74921c | (ram, 0x98ce20, 4) = indirect((ram, 0x98ce20, 4), (const, 0x1b1, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4), (const, 0x1b1, 4) | inferred |
| 273 | 0x74921c | (ram, 0xd9f4f4, 4) = indirect((ram, 0xd9f4f4, 4), (const, 0x1b1, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4), (const, 0x1b1, 4) | inferred |
| 274 | 0x749220 | (ram, 0x98ce20, 4) = copy((ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4) | inferred |
| 275 | 0x749220 | (ram, 0xd9f4f4, 4) = copy((ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4) | inferred |
| 276 | 0x749240 | return  |  | (const, 0x0, 8) | inferred |
| 277 | 0x749240 | (ram, 0x98ce20, 4) = copy((ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4) | inferred |
| 278 | 0x749240 | (ram, 0xd9f4f4, 4) = copy((ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4) | inferred |
| 279 | 0x749240 | (ram, 0x98ce20, 4) = copy((ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4) | inferred |
| 280 | 0x749240 | (ram, 0xd9f4f4, 4) = copy((ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4) | inferred |
| 281 | 0x749240 | return  |  | (const, 0x0, 8) | inferred |
| 282 | 0x749240 | (ram, 0x98ce20, 4) = copy((ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4) | inferred |
| 283 | 0x749240 | (ram, 0xd9f4f4, 4) = copy((ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4) | inferred |
| 284 | 0x749240 | return  |  | (const, 0x0, 8) | inferred |
| 285 | 0x749240 | (ram, 0x98ce20, 4) = copy((ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4) | inferred |
| 286 | 0x749240 | (ram, 0xd9f4f4, 4) = copy((ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4) | inferred |
| 287 | 0x749240 | return  |  | (const, 0x0, 8) | inferred |
| 288 | 0x749240 | (ram, 0x98ce20, 4) = copy((ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4) | inferred |
| 289 | 0x749240 | (ram, 0xd9f4f4, 4) = copy((ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4) | inferred |
| 290 | 0x749240 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x749240 | (ram, 0x98ce20, 4) = copy((ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4) | inferred |
| 292 | 0x749240 | (ram, 0xd9f4f4, 4) = copy((ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4) | inferred |
| 293 | 0x749240 | return  |  | (const, 0x0, 8) | inferred |
| 294 | 0x749240 | (ram, 0x98ce20, 4) = copy((ram, 0x98ce20, 4)) | (ram, 0x98ce20, 4) | (ram, 0x98ce20, 4) | inferred |
| 295 | 0x749240 | (ram, 0xd9f4f4, 4) = copy((ram, 0xd9f4f4, 4)) | (ram, 0xd9f4f4, 4) | (ram, 0xd9f4f4, 4) | inferred |
| 296 | 0x749240 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x748f54\n0x748f90"]
    BB1["Block 1\n0x749220\n0x749240"]
    BB2["Block 2\n0x748f94\n0x748f9c"]
    BB3["Block 3\n0x748fa0\n0x748fa4"]
    BB4["Block 4\n0x748fa8\n0x748fac"]
    BB5["Block 5\n0x748fb0\n0x748fdc"]
    BB6["Block 6\n0x74910c\n0x749114"]
    BB7["Block 7\n0x748fe0\n0x748fe4"]
    BB8["Block 8\n0x748fe8\n0x748ffc"]
    BB9["Block 9\n0x749000\n0x749024"]
    BB10["Block 10\n0x749130\n0x749130"]
    BB11["Block 11\n0x749028\n0x749034"]
    BB12["Block 12\n0x749134\n0x749134"]
    BB13["Block 13\n0x749138\n0x7491b0"]
    BB14["Block 14\n0x7491e0\n0x7491e0"]
    BB15["Block 15\n0x7491b4\n0x7491cc"]
    BB16["Block 16\n0x7491cc\n0x7491cc"]
    BB17["Block 17\n0x7491d0\n0x7491dc"]
    BB18["Block 18\n0x7491e4\n0x7491e4"]
    BB19["Block 19\n0x7491e8\n0x749204"]
    BB20["Block 20\n0x749208\n0x749218"]
    BB21["Block 21\n0x749218\n0x749218"]
    BB22["Block 22\n0x74921c\n0x749240"]
    BB23["Block 23\n0x749220\n0x749240"]
    BB24["Block 24\n0x749220\n0x749240"]
    BB25["Block 25\n0x749038\n0x74903c"]
    BB26["Block 26\n0x749050\n0x749050"]
    BB27["Block 27\n0x749040\n0x74904c"]
    BB28["Block 28\n0x749054\n0x749074"]
    BB29["Block 29\n0x749084\n0x749094"]
    BB30["Block 30\n0x749098\n0x74909c"]
    BB31["Block 31\n0x749078\n0x749080"]
    BB32["Block 32\n0x7490a0\n0x7490a0"]
    BB33["Block 33\n0x7490a4\n0x7490c0"]
    BB34["Block 34\n0x7490d0\n0x7490dc"]
    BB35["Block 35\n0x7490e0\n0x7490e4"]
    BB36["Block 36\n0x7490e8\n0x7490fc"]
    BB37["Block 37\n0x749118\n0x74911c"]
    BB38["Block 38\n0x749220\n0x749240"]
    BB39["Block 39\n0x749120\n0x749124"]
    BB40["Block 40\n0x749220\n0x749240"]
    BB41["Block 41\n0x749100\n0x749108"]
    BB42["Block 42\n0x7490c4\n0x7490cc"]
    BB43["Block 43\n0x749128\n0x749240"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB40
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB40
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB40
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x748f54 | 0x748f90 | 0 | 2 |
| 1 | 0x749220 | 0x749240 | 1 | 0 |
| 2 | 0x748f94 | 0x748f9c | 1 | 2 |
| 3 | 0x748fa0 | 0x748fa4 | 1 | 2 |
| 4 | 0x748fa8 | 0x748fac | 1 | 2 |
| 5 | 0x748fb0 | 0x748fdc | 1 | 2 |
| 6 | 0x74910c | 0x749114 | 1 | 1 |
| 7 | 0x748fe0 | 0x748fe4 | 1 | 2 |
| 8 | 0x748fe8 | 0x748ffc | 1 | 1 |
| 9 | 0x749000 | 0x749024 | 2 | 2 |
| 10 | 0x749130 | 0x749130 | 1 | 1 |
| 11 | 0x749028 | 0x749034 | 1 | 1 |
| 12 | 0x749134 | 0x749134 | 2 | 1 |
| 13 | 0x749138 | 0x7491b0 | 2 | 2 |
| 14 | 0x7491e0 | 0x7491e0 | 1 | 1 |
| 15 | 0x7491b4 | 0x7491cc | 1 | 2 |
| 16 | 0x7491cc | 0x7491cc | 1 | 1 |
| 17 | 0x7491d0 | 0x7491dc | 2 | 1 |
| 18 | 0x7491e4 | 0x7491e4 | 2 | 1 |
| 19 | 0x7491e8 | 0x749204 | 2 | 2 |
| 20 | 0x749208 | 0x749218 | 1 | 2 |
| 21 | 0x749218 | 0x749218 | 1 | 1 |
| 22 | 0x74921c | 0x749240 | 2 | 0 |
| 23 | 0x749220 | 0x749240 | 1 | 0 |
| 24 | 0x749220 | 0x749240 | 1 | 0 |
| 25 | 0x749038 | 0x74903c | 1 | 2 |
| 26 | 0x749050 | 0x749050 | 1 | 1 |
| 27 | 0x749040 | 0x74904c | 1 | 1 |
| 28 | 0x749054 | 0x749074 | 2 | 2 |
| 29 | 0x749084 | 0x749094 | 1 | 2 |
| 30 | 0x749098 | 0x74909c | 1 | 1 |
| 31 | 0x749078 | 0x749080 | 1 | 1 |
| 32 | 0x7490a0 | 0x7490a0 | 2 | 1 |
| 33 | 0x7490a4 | 0x7490c0 | 2 | 2 |
| 34 | 0x7490d0 | 0x7490dc | 1 | 2 |
| 35 | 0x7490e0 | 0x7490e4 | 1 | 2 |
| 36 | 0x7490e8 | 0x7490fc | 2 | 2 |
| 37 | 0x749118 | 0x74911c | 1 | 2 |
| 38 | 0x749220 | 0x749240 | 1 | 0 |
| 39 | 0x749120 | 0x749124 | 1 | 2 |
| 40 | 0x749220 | 0x749240 | 1 | 0 |
| 41 | 0x749100 | 0x749108 | 1 | 1 |
| 42 | 0x7490c4 | 0x7490cc | 1 | 1 |
| 43 | 0x749128 | 0x749240 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x748f54\n0x748f93"]
    BB1["Block 1\n0x748f94\n0x748f9f"]
    BB2["Block 2\n0x748fa0\n0x748fa7"]
    BB3["Block 3\n0x748fa8\n0x748faf"]
    BB4["Block 4\n0x748fb0\n0x748fdf"]
    BB5["Block 5\n0x748fe0\n0x748fe7"]
    BB6["Block 6\n0x748fe8\n0x748fff"]
    BB7["Block 7\n0x749000\n0x749027"]
    BB8["Block 8\n0x749028\n0x749037"]
    BB9["Block 9\n0x749038\n0x74903f"]
    BB10["Block 10\n0x749040\n0x74904f"]
    BB11["Block 11\n0x749050\n0x749053"]
    BB12["Block 12\n0x749054\n0x749077"]
    BB13["Block 13\n0x749078\n0x749083"]
    BB14["Block 14\n0x749084\n0x749097"]
    BB15["Block 15\n0x749098\n0x74909f"]
    BB16["Block 16\n0x7490a0\n0x7490a3"]
    BB17["Block 17\n0x7490a4\n0x7490c3"]
    BB18["Block 18\n0x7490c4\n0x7490cf"]
    BB19["Block 19\n0x7490d0\n0x7490df"]
    BB20["Block 20\n0x7490e0\n0x7490e7"]
    BB21["Block 21\n0x7490e8\n0x7490ff"]
    BB22["Block 22\n0x749100\n0x74910b"]
    BB23["Block 23\n0x74910c\n0x749117"]
    BB24["Block 24\n0x749118\n0x74911f"]
    BB25["Block 25\n0x749120\n0x749127"]
    BB26["Block 26\n0x749128\n0x74912f"]
    BB27["Block 27\n0x749130\n0x749133"]
    BB28["Block 28\n0x749134\n0x749137"]
    BB29["Block 29\n0x749138\n0x7491b3"]
    BB30["Block 30\n0x7491b4\n0x7491df"]
    BB31["Block 31\n0x7491e0\n0x7491e3"]
    BB32["Block 32\n0x7491e4\n0x7491e7"]
    BB33["Block 33\n0x7491e8\n0x749207"]
    BB34["Block 34\n0x749208\n0x74921f"]
    BB35["Block 35\n0x749220\n0x749243"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB35
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB33
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB28
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"UNCONDITIONAL JUMP"| BB29
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x748f54 | 0x748f93 | 16 |
| 1 | 0x748f94 | 0x748f9f | 3 |
| 2 | 0x748fa0 | 0x748fa7 | 2 |
| 3 | 0x748fa8 | 0x748faf | 2 |
| 4 | 0x748fb0 | 0x748fdf | 12 |
| 5 | 0x748fe0 | 0x748fe7 | 2 |
| 6 | 0x748fe8 | 0x748fff | 6 |
| 7 | 0x749000 | 0x749027 | 10 |
| 8 | 0x749028 | 0x749037 | 4 |
| 9 | 0x749038 | 0x74903f | 2 |
| 10 | 0x749040 | 0x74904f | 4 |
| 11 | 0x749050 | 0x749053 | 1 |
| 12 | 0x749054 | 0x749077 | 9 |
| 13 | 0x749078 | 0x749083 | 3 |
| 14 | 0x749084 | 0x749097 | 5 |
| 15 | 0x749098 | 0x74909f | 2 |
| 16 | 0x7490a0 | 0x7490a3 | 1 |
| 17 | 0x7490a4 | 0x7490c3 | 8 |
| 18 | 0x7490c4 | 0x7490cf | 3 |
| 19 | 0x7490d0 | 0x7490df | 4 |
| 20 | 0x7490e0 | 0x7490e7 | 2 |
| 21 | 0x7490e8 | 0x7490ff | 6 |
| 22 | 0x749100 | 0x74910b | 3 |
| 23 | 0x74910c | 0x749117 | 3 |
| 24 | 0x749118 | 0x74911f | 2 |
| 25 | 0x749120 | 0x749127 | 2 |
| 26 | 0x749128 | 0x74912f | 2 |
| 27 | 0x749130 | 0x749133 | 1 |
| 28 | 0x749134 | 0x749137 | 1 |
| 29 | 0x749138 | 0x7491b3 | 31 |
| 30 | 0x7491b4 | 0x7491df | 11 |
| 31 | 0x7491e0 | 0x7491e3 | 1 |
| 32 | 0x7491e4 | 0x7491e7 | 1 |
| 33 | 0x7491e8 | 0x749207 | 8 |
| 34 | 0x749208 | 0x74921f | 6 |
| 35 | 0x749220 | 0x749243 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 5 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 4 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 2 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 28 | 32 |
| 28 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 39 |
| 0 | 40 |
| 36 | 41 |
| 33 | 42 |
| 33 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClimb * |
| parameter | pPed | CPed * |
| parameter | fBeta | float * |
| parameter | fAlpha | float * |
| parameter | fStickBeta | float * |
| parameter | fStickAlpha | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4020, 8) |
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
    GetCameraStickModifier["GetCameraStickModifier"]
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> GetCameraStickModifier
    AllocateMatrix_callee["AllocateMatrix"]
    GetCameraStickModifier -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    GetCameraStickModifier -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    GetCameraStickModifier -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    GetCameraStickModifier -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    GetCameraStickModifier -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    GetCameraStickModifier -->|"call"| sinf_callee
    cosf_callee["cosf"]
    GetCameraStickModifier -->|"call"| cosf_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    GetCameraStickModifier -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCameraStickModifier` | `CTaskSimpleClimb` | `0x3237b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x748fec` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x748ff8` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x749004` | No | Yes | operator* |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x749030` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x749048` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x74913c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x749158` | No | Yes | cosf |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7491ac` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c88` | — | — | DATA | No | Yes |
| `0x3237bc` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | COMPUTED_CALL | Yes | Yes |
| `0x8836a0` | — | — | INDIRECTION | No | Yes |
| `0x8fd9a0` | — | — | DATA | No | Yes |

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
