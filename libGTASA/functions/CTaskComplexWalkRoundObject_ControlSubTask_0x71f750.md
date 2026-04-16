# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundObject::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71f750` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x71f750` .. `0x71f937` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2438
DWARF DIE: f596a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71f750
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: CTask * ControlSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2438
   DWARF DIE: f596a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkRoundObject * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexWalkRoundObject::ControlSubTask(CTaskComplexWalkRoundObject *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  uint32 uVar3;
  int iVar4;
  uint uVar5;
  CTask *pCVar6;
  CTaskSimpleStandStill *this_00;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  CEntity *this_01;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
                    /* Unresolved local var: eTaskType newTaskType@[???] */
  if (this->m_pObject != (CEntity *)0x0) {
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((iVar4 == 0x389) && ((this->m_timer).m_bIsActive != '\0')) {
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar2 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar3;
        uVar2 = uVar3;
      }
      if ((this->m_timer).m_iDuration + uVar2 <= uVar3) goto LAB_0071f8dc;
    }
    if (pPed->m_pPedIntelligence->m_iStaticCounter < 0x1f) {
      iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (iVar4 == 0xcb) goto LAB_0071f920;
                    /* Begin: lexical_block_3
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: CVector diff@[???] */
      this_01 = this->m_pObject;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar7 = (this_01->super_CPlaceable).m_pMat;
      pCVar8 = pCVar7;
      if (pCVar7 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this_01->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this_01->super_CPlaceable).m_transform,(this_01->super_CPlaceable).m_pMat);
        pCVar7 = (this_01->super_CPlaceable).m_pMat;
        this_01 = this->m_pObject;
        pCVar8 = (this_01->super_CPlaceable).m_pMat;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &(this_01->super_CPlaceable).m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar10 = (this->m_ObjectPos).super_RwV3d.y;
      uVar13 = (this->m_ObjectPos).super_RwV3d.z;
      uVar16 = (pCVar1->m_translate).super_RwV3d.y;
      uVar19 = (pCVar1->m_translate).super_RwV3d.z;
      fVar9 = (this->m_ObjectPos).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (((((float)uVar10 - (float)uVar16) * ((float)uVar10 - (float)uVar16) + fVar9 * fVar9 +
            ((float)uVar13 - (float)uVar19) * ((float)uVar13 - (float)uVar19) <= 0.0625) &&
          (uVar11 = (this->m_ObjectForwardsVec).super_RwV3d.y,
          uVar14 = (this->m_ObjectForwardsVec).super_RwV3d.z, uVar17 = pCVar7->yy,
          uVar20 = pCVar7->zy,
          0.9 <= (float)uVar11 * (float)uVar17 +
                 pCVar7->xy * (this->m_ObjectForwardsVec).super_RwV3d.x +
                 (float)uVar14 * (float)uVar20)) &&
         (uVar12 = (this->m_ObjectRightVec).super_RwV3d.y,
         uVar15 = (this->m_ObjectRightVec).super_RwV3d.z, uVar18 = pCVar7->yx, uVar21 = pCVar7->zx,
         0.9 <= (float)uVar12 * (float)uVar18 + pCVar7->xx * (this->m_ObjectRightVec).super_RwV3d.x
                + (float)uVar15 * (float)uVar21)) goto LAB_0071f920;
    }
  }
LAB_0071f8dc:
  pCVar6 = (this->super_CTaskComplex).m_pSubTask;
  uVar5 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0);
  if ((uVar5 & 1) != 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWalkRoundObject * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,500,false,false,8.0);
    return (CTask *)this_00;
  }
LAB_0071f920:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71f764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71f76c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x71f76c` | **CBRANCH** | `` | `(ram, 0x71f8dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71f770` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x71f770` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71f770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71f774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 8 | `0x71f774` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71f778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x71f778` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x71f77c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x71f77c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x71f77c` | **COPY** | `(unique, 0x10000450, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x71f780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| 15 | `0x71f784` | **CBRANCH** | `` | `(ram, 0x71f7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x71f788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x71f788` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71f788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71f78c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x71f78c` | **CBRANCH** | `` | `(ram, 0x71f7d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x71f790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x71f790` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71f790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71f794` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x71f794` | **CBRANCH** | `` | `(ram, 0x71f7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x71f7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x71f7a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x71f7a4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71f7a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71f7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x10000450, 4)` | Store value to memory address |
| 31 | `0x71f7ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x71f7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71f7ac` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71f7b0` | **BRANCH** | `` | `(ram, 0x71f7c4, 1)` | Unconditional jump to target address |
| 35 | `0x71f7b0` | **COPY** | `(unique, 0x10000474, 4)` | `(unique, 0x10000450, 4)` | Direct copy/assignment of a value |
| 36 | `0x71f7b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 37 | `0x71f7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71f7b8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71f7c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x71f7c4` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(unique, 0x10000474, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x71f7c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x71f7c4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71f7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71f7c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000043, 4)` | Integer addition |
| 45 | `0x71f7d0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000450, 4)` | Unsigned integer less-than-or-equal (<=) |
| 46 | `0x71f7d0` | **CBRANCH** | `` | `(ram, 0x71f8dc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x71f7d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x71f7d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x71f7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71f7e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x71f7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71f7ec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 53 | `0x71f7ec` | **CBRANCH** | `` | `(ram, 0x71f8dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 54 | `0x71f7f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x71f7f0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71f7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71f7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 58 | `0x71f7f4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71f7f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x71f7f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x71f7fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x71f7fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x71f800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 64 | `0x71f804` | **CBRANCH** | `` | `(ram, 0x71f920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x71f808` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x71f808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71f80c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x71f80c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71f80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000127, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71f810` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x71f810` | **CBRANCH** | `` | `(ram, 0x71f81c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x71f810` | **COPY** | `(unique, 0x1000046c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 73 | `0x71f820` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000478, 8)` | Direct function call |
| 74 | `0x71f820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x71f820` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x71f824` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x71f824` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71f824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71f828` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71f828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000147, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71f82c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x71f82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x71f830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x71f830` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x71f830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71f834` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x71f834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71f838` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x71f838` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x71f838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71f838` | **COPY** | `(unique, 0x10000464, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 92 | `0x71f83c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x71f83c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000464, 8), (unique, 0x1000046c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x71f83c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x71f83c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x71f83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71f840` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x71f840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000187, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x71f844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x71f848` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x71f848` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000454, 8), (unique, 0x1000045c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x71f848` | **COPY** | `(unique, 0x10000454, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x71f848` | **COPY** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000480, 8)` | Direct copy/assignment of a value |
| 104 | `0x71f848` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 105 | `0x71f84c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 106 | `0x71f84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x71f84c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x71f84c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x71f850` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 110 | `0x71f850` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x71f850` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x71f850` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x71f854` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x71f854` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71f854` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x71f854` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71f854` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x71f854` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71f854` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 120 | `0x71f854` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 121 | `0x71f858` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x71f858` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71f858` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71f858` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x71f858` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x71f858` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x71f858` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 128 | `0x71f858` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8)` | Load value from memory address |
| 129 | `0x71f860` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 130 | `0x71f864` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000488, 4), (unique, 0x1000048c, 4)` | Floating-point subtraction |
| 131 | `0x71f864` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000490, 4), (unique, 0x10000494, 4)` | Floating-point subtraction |
| 132 | `0x71f864` | **CAST** | `(unique, 0x10000488, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 133 | `0x71f864` | **CAST** | `(unique, 0x1000048c, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 134 | `0x71f864` | **CAST** | `(unique, 0x10000490, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 135 | `0x71f864` | **CAST** | `(unique, 0x10000494, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 136 | `0x71f86c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 137 | `0x71f86c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 138 | `0x71f870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 139 | `0x71f870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x71f878` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 141 | `0x71f880` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point less-than-or-equal |
| 142 | `0x71f880` | **CBRANCH** | `` | `(ram, 0x71f8dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 143 | `0x71f884` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x71f884` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x71f884` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x71f884` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x71f884` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x71f884` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x71f884` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 150 | `0x71f884` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8)` | Load value from memory address |
| 151 | `0x71f888` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x71f888` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x71f888` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 154 | `0x71f888` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000408, 8)` | Load value from memory address |
| 155 | `0x71f88c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 156 | `0x71f88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x71f88c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x71f88c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x71f890` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x71f890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x71f89c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000498, 4), (unique, 0x1000049c, 4)` | Floating-point multiplication |
| 162 | `0x71f89c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x100004a0, 4), (unique, 0x100004a4, 4)` | Floating-point multiplication |
| 163 | `0x71f89c` | **CAST** | `(unique, 0x10000498, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 164 | `0x71f89c` | **CAST** | `(unique, 0x1000049c, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 165 | `0x71f89c` | **CAST** | `(unique, 0x100004a0, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 166 | `0x71f89c` | **CAST** | `(unique, 0x100004a4, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 167 | `0x71f8a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 168 | `0x71f8a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x71f8a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 170 | `0x71f8ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 171 | `0x71f8b0` | **CBRANCH** | `` | `(ram, 0x71f8dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 172 | `0x71f8b4` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x71f8b4` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x71f8b4` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x71f8b4` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x71f8b4` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x71f8b4` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x71f8b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 179 | `0x71f8b4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 180 | `0x71f8b8` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x71f8b8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x71f8b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 183 | `0x71f8b8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000448, 8)` | Load value from memory address |
| 184 | `0x71f8bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8)` | Load value from memory address |
| 185 | `0x71f8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x71f8bc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x71f8bc` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x71f8c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 189 | `0x71f8c0` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x71f8c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100004a8, 4), (unique, 0x100004ac, 4)` | Floating-point multiplication |
| 191 | `0x71f8c4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x100004b0, 4), (unique, 0x100004b4, 4)` | Floating-point multiplication |
| 192 | `0x71f8c4` | **CAST** | `(unique, 0x100004a8, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 193 | `0x71f8c4` | **CAST** | `(unique, 0x100004ac, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 194 | `0x71f8c4` | **CAST** | `(unique, 0x100004b0, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 195 | `0x71f8c4` | **CAST** | `(unique, 0x100004b4, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 196 | `0x71f8c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 197 | `0x71f8c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x71f8d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 199 | `0x71f8d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 200 | `0x71f8d8` | **CBRANCH** | `` | `(ram, 0x71f920, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 201 | `0x71f8dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x71f8dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x71f8dc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x71f8dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x71f8ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 206 | `0x71f8ec` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x71f8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x71f8f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x71f8f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 210 | `0x71f8f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x71f8f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 212 | `0x71f8f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x71f8f8` | **CBRANCH** | `` | `(ram, 0x71f920, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x71f900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 215 | `0x71f900` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x71f918` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const,...` | Direct function call |
| 217 | `0x71f918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x71f920` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x71f920` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x71f920` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x71f920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x71f924` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 223 | `0x71f924` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 224 | `0x71f924` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 225 | `0x71f934` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 226 | `0x71f934` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 227 | `0x71f934` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 228 | `0x71f934` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004b8, 8)` | Return from current function |
| 229 | `0x71f934` | **CAST** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1281 | 1424 | 143 |
| uVar18 | (register, 0x5060, 4) | ? | — | 1433 | 1452 | 19 |
| uVar17 | (register, 0x5060, 4) | ? | — | 1419 | 1448 | 29 |
| uVar20 | (register, 0x5064, 4) | ? | — | 1420 | 1450 | 30 |
| uVar19 | (register, 0x5064, 4) | ? | — | 1406 | 1446 | 40 |
| uVar14 | (register, 0x5044, 4) | ? | — | 1415 | 1449 | 34 |
| uVar13 | (register, 0x5044, 4) | ? | — | 1397 | 1445 | 48 |
| uVar16 | (register, 0x5060, 4) | ? | — | 1405 | 1444 | 39 |
| uVar15 | (register, 0x5044, 4) | ? | — | 1429 | 1453 | 24 |
| uVar21 | (register, 0x5064, 4) | ? | — | 1434 | 1454 | 20 |
| iVar4 | (register, 0x4000, 4) | ? | — | 36 | 42 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 127 | 133 | 6 |
| uVar3 | (unique, 0x10000450, 4) | ? | — | 71 | 1440 | 1369 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 361 | 1338 | 977 |
| uVar5 | (register, 0x4000, 4) | ? | — | 371 | 373 | 2 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 436 | 1158 | 722 |
| uVar2 | (unique, 0x10000043, 4) | ? | — | 79 | 1158 | 1079 |
| uVar2 | (unique, 0x10000474, 4) | ? | — | 1158 | 1440 | 282 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 573 | 1401 | 828 |
| pCVar1 | (unique, 0x10000454, 8) | ? | — | 573 | 1436 | 863 |
| pCVar1 | (unique, 0x1000045c, 8) | ? | — | 573 | 1437 | 864 |
| uVar10 | (register, 0x5040, 4) | ? | — | 1396 | 1443 | 47 |
| fVar9 | (register, 0x5000, 4) | ? | — | 198 | 219 | 21 |
| uVar12 | (register, 0x5040, 4) | ? | — | 1428 | 1451 | 23 |
| uVar11 | (register, 0x5040, 4) | ? | — | 1414 | 1447 | 33 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 795 | 1431 | 636 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 429 | 795 | 366 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 142 | 1439 | 1297 |
| this_00 | (register, 0x4000, 8) | ? | — | 379 | 1380 | 1001 |
| this_01 | (register, 0x40a8, 8) | ? | — | 848 | 1315 | 467 |
| this_01 | (register, 0x40a8, 8) | ? | — | 431 | 1312 | 881 |
| this_01 | (register, 0x40a8, 8) | ? | — | 140 | 1441 | 1301 |
| pCVar8 | (unique, 0x10000464, 8) | ? | — | 817 | 1438 | 621 |
| pCVar8 | (unique, 0x1000046c, 8) | ? | — | 817 | 1439 | 622 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 166 | 1314 | 1148 |
| pPed | (register, 0x4008, 8) | ? | — | 371 | 1297 | 926 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x10000043, 4) | 0x71f7c4 | INT_ADD@0x71f7c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x71f848 | PTRSUB@0x71f850, PTRSUB@0x71f858, PTRSUB@0x71f858 |
| pCVar7 | (register, 0x4040, 8) | 0x71f83c | PTRSUB@0x71f888, PTRSUB@0x71f888, PTRSUB@0x71f890, PTRSUB@0x71f8b8, PTRSUB@0x71f8b8, PT... |
| this_01 | (register, 0x40a8, 8) | 0x71f83c | PTRSUB@0x71f840 |
| pCVar8 | (register, 0x4048, 8) | 0x71f83c | PTRSUB@0x71f83c, INT_NOTEQUAL@0x71f844 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 113

## Decompiler AST

Nodes: 480 | Edges: 479

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71f750 | — |
| block_1 | BlockNode | B1 | 0x71f770 | — |
| block_2 | BlockNode | B2 | 0x71f788 | — |
| block_3 | BlockNode | B3 | 0x71f790 | — |
| block_4 | BlockNode | B4 | 0x71f7b4 | — |
| block_5 | BlockNode | B5 | 0x71f798 | — |
| block_6 | BlockNode | B6 | 0x71f7c4 | — |
| block_7 | BlockNode | B7 | 0x71f7d4 | — |
| block_8 | BlockNode | B8 | 0x71f7f0 | — |
| block_9 | BlockNode | B9 | 0x71f808 | — |
| block_10 | BlockNode | B10 | 0x71f81c | — |
| block_11 | BlockNode | B11 | 0x71f83c | — |
| block_12 | BlockNode | B12 | 0x71f848 | — |
| block_13 | BlockNode | B13 | 0x71f848 | — |
| block_14 | BlockNode | B14 | 0x71f884 | — |
| block_15 | BlockNode | B15 | 0x71f8b4 | — |
| block_16 | BlockNode | B16 | 0x71f8dc | — |
| block_17 | BlockNode | B17 | 0x71f8fc | — |
| block_18 | BlockNode | B18 | 0x71f920 | — |
| stmt_0 | StmtNode | load | 0x71f764 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71f764 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71f76c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x71f76c | 3 |
| expr_7 | ExprNode | None (ram, 0x71f8dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x71f770 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71f770 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71f770 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x71f774 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71f774 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x71f778 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71f778 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x71f77c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71f77c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x71f77c | 13 |
| expr_27 | ExprNode | (unique, 0x10000450, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x71f780 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x389, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x71f784 | 15 |
| expr_31 | ExprNode | None (ram, 0x71f7d4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x71f788 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71f788 | 17 |
| expr_35 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71f788 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71f78c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x71f78c | 20 |
| expr_41 | ExprNode | None (ram, 0x71f7d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x71f790 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71f790 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71f790 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71f794 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x71f794 | 25 |
| expr_51 | ExprNode | None (ram, 0x71f7b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | store | 0x71f7a4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x71f7a4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71f7a4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71f7a4 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8), (const, 0x9, 8) | — | — |
| stmt_60 | StmtNode | store | 0x71f7ac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x10000450, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x71f7ac | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71f7ac | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71f7ac | 33 |
| expr_67 | ExprNode | (unique, 0x100000cf, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x71f7b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x71f7c4, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x71f7b0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000474, 4) (unique, 0x10000450, 4) | — | — |
| stmt_72 | StmtNode | load | 0x71f7b8 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71f7b8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71f7b8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000df, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x71f7c4 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71f7c4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000043, 4) (unique, 0x10000474, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x71f7c4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x71f7c4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71f7c4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e7, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71f7c8 | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000043, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x71f7d0 | 45 |
| expr_91 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x10000450, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x71f7d0 | 46 |
| expr_93 | ExprNode | None (ram, 0x71f8dc, 1), (unique, 0x2000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x71f7d4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | load | 0x71f7d8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71f7d8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_100 | StmtNode | load | 0x71f7e0 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71f7e0 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71f7ec | 52 |
| expr_105 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x71f7ec | 53 |
| expr_107 | ExprNode | None (ram, 0x71f8dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_108 | StmtNode | load | 0x71f7f0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71f7f0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71f7f0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | load | 0x71f7f4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71f7f4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x71f7f8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71f7f8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x71f7fc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71f7fc | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x71f800 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x71f804 | 64 |
| expr_129 | ExprNode | None (ram, 0x71f920, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x71f808 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71f808 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | load | 0x71f80c | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71f80c | 68 |
| expr_137 | ExprNode | (unique, 0x10000127, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71f80c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000127, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71f810 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x71f810 | 71 |
| expr_143 | ExprNode | None (ram, 0x71f81c, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x71f810 | 72 |
| expr_145 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | call | 0x71f820 | 73 |
| expr_147 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000478, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71f820 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x71f820 | 75 |
| expr_151 | ExprNode | (unique, 0x10000478, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | load | 0x71f824 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71f824 | 77 |
| expr_155 | ExprNode | (unique, 0x10000137, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71f824 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71f828 | 79 |
| expr_159 | ExprNode | (unique, 0x10000147, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71f828 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000147, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x71f82c | 81 |
| expr_163 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71f82c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ab, 4) | — | — |
| stmt_166 | StmtNode | load | 0x71f830 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71f830 | 84 |
| expr_169 | ExprNode | (unique, 0x10000157, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71f830 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | load | 0x71f834 | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71f834 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | load | 0x71f838 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71f838 | 89 |
| expr_179 | ExprNode | (unique, 0x1000016f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71f838 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016f, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71f838 | 91 |
| expr_183 | ExprNode | (unique, 0x10000464, 8) (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71f83c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71f83c | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x10000464, 8), (unique, 0x1000046c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71f83c | 94 |
| expr_189 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71f83c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x71f83c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71f840 | 97 |
| expr_195 | ExprNode | (unique, 0x10000187, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x71f840 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000187, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x71f844 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x71f848 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x71f848 | 101 |
| expr_203 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000454, 8), (unique, 0x1000045c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71f848 | 102 |
| expr_205 | ExprNode | (unique, 0x10000454, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x71f848 | 103 |
| expr_207 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000480, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71f848 | 104 |
| expr_209 | ExprNode | (unique, 0x10000480, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | load | 0x71f84c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002c7, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71f84c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71f84c | 107 |
| expr_215 | ExprNode | (unique, 0x1000019f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x71f84c | 108 |
| expr_217 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x71f850 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000342, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x71f850 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x71f850 | 111 |
| expr_223 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x71f850 | 112 |
| expr_225 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71f854 | 113 |
| expr_227 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71f854 | 114 |
| expr_229 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71f854 | 115 |
| expr_231 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71f854 | 116 |
| expr_233 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71f854 | 117 |
| expr_235 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71f854 | 118 |
| expr_237 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x71f854 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000380, 8) | — | — |
| stmt_240 | StmtNode | load | 0x71f854 | 120 |
| expr_241 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000398, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71f858 | 121 |
| expr_243 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71f858 | 122 |
| expr_245 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71f858 | 123 |
| expr_247 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71f858 | 124 |
| expr_249 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71f858 | 125 |
| expr_251 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71f858 | 126 |
| expr_253 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x71f858 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003b0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x71f858 | 128 |
| expr_257 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100003c8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71f860 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x71f864 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (unique, 0x10000488, 4), (unique, 0x1000048c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x71f864 | 131 |
| expr_263 | ExprNode | (register, 0x5024, 4) (unique, 0x10000490, 4), (unique, 0x10000494, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x71f864 | 132 |
| expr_265 | ExprNode | (unique, 0x10000488, 4) (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x71f864 | 133 |
| expr_267 | ExprNode | (unique, 0x1000048c, 4) (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x71f864 | 134 |
| expr_269 | ExprNode | (unique, 0x10000490, 4) (register, 0x5044, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x71f864 | 135 |
| expr_271 | ExprNode | (unique, 0x10000494, 4) (register, 0x5064, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x71f86c | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x71f86c | 137 |
| expr_275 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x71f870 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x71f870 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x71f878 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x71f880 | 141 |
| expr_283 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x71f880 | 142 |
| expr_285 | ExprNode | None (ram, 0x71f8dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x71f884 | 143 |
| expr_287 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x71f884 | 144 |
| expr_289 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x71f884 | 145 |
| expr_291 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x71f884 | 146 |
| expr_293 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x71f884 | 147 |
| expr_295 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x71f884 | 148 |
| expr_297 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x71f884 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003e0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x71f884 | 150 |
| expr_301 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100003f8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x71f888 | 151 |
| expr_303 | ExprNode | (unique, 0x10000400, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x71f888 | 152 |
| expr_305 | ExprNode | (unique, 0x10000408, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | load | 0x71f888 | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000400, 8) | — | — |
| stmt_308 | StmtNode | load | 0x71f888 | 154 |
| expr_309 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000408, 8) | — | — |
| stmt_310 | StmtNode | load | 0x71f88c | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x71f88c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x71f88c | 157 |
| expr_315 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x71f88c | 158 |
| expr_317 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x71f890 | 159 |
| expr_319 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x71f890 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x71f89c | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (unique, 0x10000498, 4), (unique, 0x1000049c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x71f89c | 162 |
| expr_325 | ExprNode | (register, 0x5044, 4) (unique, 0x100004a0, 4), (unique, 0x100004a4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x71f89c | 163 |
| expr_327 | ExprNode | (unique, 0x10000498, 4) (register, 0x5040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x71f89c | 164 |
| expr_329 | ExprNode | (unique, 0x1000049c, 4) (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x71f89c | 165 |
| expr_331 | ExprNode | (unique, 0x100004a0, 4) (register, 0x5044, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x71f89c | 166 |
| expr_333 | ExprNode | (unique, 0x100004a4, 4) (register, 0x5064, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x71f8a0 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x71f8a0 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x71f8a8 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x71f8ac | 170 |
| expr_341 | ExprNode | (register, 0x100, 1) (const, 0x3f666666, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x71f8b0 | 171 |
| expr_343 | ExprNode | None (ram, 0x71f8dc, 1), (register, 0x100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x71f8b4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x71f8b4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x71f8b4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000418, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x71f8b4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x71f8b4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x71f8b4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | load | 0x71f8b4 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000420, 8) | — | — |
| stmt_358 | StmtNode | load | 0x71f8b4 | 179 |
| expr_359 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000438, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x71f8b8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000440, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x71f8b8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000448, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x71f8b8 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_366 | StmtNode | load | 0x71f8b8 | 183 |
| expr_367 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000448, 8) | — | — |
| stmt_368 | StmtNode | load | 0x71f8bc | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000031f, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x71f8bc | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x71f8bc | 186 |
| expr_373 | ExprNode | (unique, 0x1000021f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x71f8bc | 187 |
| expr_375 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x71f8c0 | 188 |
| expr_377 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x71f8c0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000227, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x71f8c4 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (unique, 0x100004a8, 4), (unique, 0x100004ac, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x71f8c4 | 191 |
| expr_383 | ExprNode | (register, 0x5044, 4) (unique, 0x100004b0, 4), (unique, 0x100004b4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x71f8c4 | 192 |
| expr_385 | ExprNode | (unique, 0x100004a8, 4) (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x71f8c4 | 193 |
| expr_387 | ExprNode | (unique, 0x100004ac, 4) (register, 0x5060, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x71f8c4 | 194 |
| expr_389 | ExprNode | (unique, 0x100004b0, 4) (register, 0x5044, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x71f8c4 | 195 |
| expr_391 | ExprNode | (unique, 0x100004b4, 4) (register, 0x5064, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x71f8c8 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x71f8c8 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x71f8d0 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x71f8d4 | 199 |
| expr_399 | ExprNode | (register, 0x100, 1) (const, 0x3f666666, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x71f8d8 | 200 |
| expr_401 | ExprNode | None (ram, 0x71f920, 1), (register, 0x100, 1) | — | — |
| stmt_402 | StmtNode | load | 0x71f8dc | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x71f8dc | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_406 | StmtNode | assignment | 0x71f8dc | 203 |
| expr_407 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x71f8dc | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022f, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | load | 0x71f8ec | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x71f8ec | 206 |
| expr_413 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | load | 0x71f8f0 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x71f8f0 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | call | 0x71f8f4 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_420 | StmtNode | assignment | 0x71f8f4 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x173, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x71f8f8 | 211 |
| expr_423 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x71f8f8 | 212 |
| expr_425 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x71f8f8 | 213 |
| expr_427 | ExprNode | None (ram, 0x71f920, 1), (unique, 0x30c00, 1) | — | — |
| stmt_428 | StmtNode | call | 0x71f900 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x71f900 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17b, 4) | — | — |
| stmt_432 | StmtNode | call | 0x71f918 | 216 |
| expr_433 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x... | — | — |
| stmt_434 | StmtNode | assignment | 0x71f918 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x188, 4) | — | — |
| stmt_436 | StmtNode | load | 0x71f920 | 218 |
| expr_437 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x71f920 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x71f920 | 220 |
| expr_441 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x71f920 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x71f924 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x71f924 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x71f924 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | return | 0x71f934 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x71f934 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x71f934 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_456 | StmtNode | return | 0x71f934 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (unique, 0x100004b8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x71f934 | 229 |
| expr_459 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71f764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71f764 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x71f76c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71f76c | if ((unique, 0x31600, 1)) goto (ram, 0x71f8dc, 1) |  | (ram, 0x71f8dc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x71f770 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x71f770 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71f770 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x10, 8) | inferred |
| 7 | 0x71f774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 8 | 0x71f774 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71f778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x71f778 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x71f77c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x71f77c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 13 | 0x71f77c | (unique, 0x10000450, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000450, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x71f780 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x389, 4) | inferred |
| 15 | 0x71f784 | if ((register, 0x108, 1)) goto (ram, 0x71f7d4, 1) |  | (ram, 0x71f7d4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x71f788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x71f788 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x71f788 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 19 | 0x71f78c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x71f78c | if ((unique, 0x31500, 1)) goto (ram, 0x71f7d4, 1) |  | (ram, 0x71f7d4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x71f790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x71f790 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x71f790 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x9, 8) | inferred |
| 24 | 0x71f794 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x71f794 | if ((unique, 0x31500, 1)) goto (ram, 0x71f7b4, 1) |  | (ram, 0x71f7b4, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x71f7a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 27 | 0x71f7a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 28 | 0x71f7a4 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x71f7a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8), (const, 0x9, 8) | inferred |
| 30 | 0x71f7ac | *((unique, 0x100000cf, 8)) = (unique, 0x10000450, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x10000450, 4) | exact |
| 31 | 0x71f7ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 32 | 0x71f7ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 33 | 0x71f7ac | (unique, 0x100000cf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71f7b0 | branch((ram, 0x71f7c4, 1)) |  | (ram, 0x71f7c4, 1) | inferred |
| 35 | 0x71f7b0 | (unique, 0x10000474, 4) = copy((unique, 0x10000450, 4)) | (unique, 0x10000474, 4) | (unique, 0x10000450, 4) | inferred |
| 36 | 0x71f7b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 37 | 0x71f7b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 38 | 0x71f7b8 | (unique, 0x100000df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x71f7c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x71f7c4 | (unique, 0x10000043, 4) = phi((unique, 0x10000474, 4), (unique, 0x48f00, 4)) | (unique, 0x10000043, 4) | (unique, 0x10000474, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x71f7c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 42 | 0x71f7c4 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x71f7c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e7, 8), (const, 0x4, 8) | inferred |
| 44 | 0x71f7c8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000043, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000043, 4) | exact |
| 45 | 0x71f7d0 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000450, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x10000450, 4) | inferred |
| 46 | 0x71f7d0 | if ((unique, 0x2000, 1)) goto (ram, 0x71f8dc, 1) |  | (ram, 0x71f8dc, 1), (unique, 0x2000, 1) | inferred |
| 47 | 0x71f7d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x71f7d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x71f7d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 50 | 0x71f7e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x71f7e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 52 | 0x71f7ec | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 53 | 0x71f7ec | if ((unique, 0x2800, 1)) goto (ram, 0x71f8dc, 1) |  | (ram, 0x71f8dc, 1), (unique, 0x2800, 1) | inferred |
| 54 | 0x71f7f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x71f7f0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71f7f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x10, 8) | inferred |
| 57 | 0x71f7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 58 | 0x71f7f4 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x71f7f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x71f7f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x71f7fc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 62 | 0x71f7fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 63 | 0x71f800 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 64 | 0x71f804 | if ((register, 0x108, 1)) goto (ram, 0x71f920, 1) |  | (ram, 0x71f920, 1), (register, 0x108, 1) | inferred |
| 65 | 0x71f808 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x71f808 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x71f80c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x71f80c | (unique, 0x10000127, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 69 | 0x71f80c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000127, 8), (const, 0x18, 8) | inferred |
| 70 | 0x71f810 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x71f810 | if ((unique, 0x31600, 1)) goto (ram, 0x71f81c, 1) |  | (ram, 0x71f81c, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x71f810 | (unique, 0x1000046c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000046c, 8) | (register, 0x4048, 8) | inferred |
| 73 | 0x71f820 | (ram, 0x325610, 8)((unique, 0x10000478, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000478, 8) | inferred |
| 74 | 0x71f820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 75 | 0x71f820 | (unique, 0x10000478, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000478, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 76 | 0x71f824 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x71f824 | (unique, 0x10000137, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x71f824 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8), (const, 0x18, 8) | inferred |
| 79 | 0x71f828 | (unique, 0x10000147, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x71f828 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000147, 8), (const, 0x8, 8) | inferred |
| 81 | 0x71f82c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x71f82c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 83 | 0x71f830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x71f830 | (unique, 0x10000157, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x71f830 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8), (const, 0x18, 8) | inferred |
| 86 | 0x71f834 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x71f834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 88 | 0x71f838 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x71f838 | (unique, 0x1000016f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x71f838 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016f, 8), (const, 0x18, 8) | inferred |
| 91 | 0x71f838 | (unique, 0x10000464, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000464, 8) | (register, 0x4048, 8) | inferred |
| 92 | 0x71f83c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 93 | 0x71f83c | (register, 0x4048, 8) = phi((unique, 0x10000464, 8), (unique, 0x1000046c, 8)) | (register, 0x4048, 8) | (unique, 0x10000464, 8), (unique, 0x1000046c, 8) | inferred |
| 94 | 0x71f83c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 95 | 0x71f83c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 96 | 0x71f83c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 97 | 0x71f840 | (unique, 0x10000187, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x71f840 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000187, 8), (const, 0x8, 8) | inferred |
| 99 | 0x71f844 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 100 | 0x71f848 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x71f848 | (unique, 0x3b500, 8) = phi((unique, 0x10000454, 8), (unique, 0x1000045c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000454, 8), (unique, 0x1000045c, 8) | inferred |
| 102 | 0x71f848 | (unique, 0x10000454, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000454, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x71f848 | (unique, 0x1000045c, 8) = copy((unique, 0x10000480, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000480, 8) | inferred |
| 104 | 0x71f848 | (unique, 0x10000480, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000480, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x71f84c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 106 | 0x71f84c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 107 | 0x71f84c | (unique, 0x1000019f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x71f84c | (unique, 0x100002c7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 109 | 0x71f850 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 110 | 0x71f850 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x71f850 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 112 | 0x71f850 | (unique, 0x10000342, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 113 | 0x71f854 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 114 | 0x71f854 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 115 | 0x71f854 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x4, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0x4, 8) | inferred |
| 116 | 0x71f854 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 117 | 0x71f854 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 118 | 0x71f854 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x8, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x8, 8) | inferred |
| 119 | 0x71f854 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000380, 8) | exact |
| 120 | 0x71f854 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 121 | 0x71f858 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x71f858 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71f858 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x4, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x4, 8) | inferred |
| 124 | 0x71f858 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x71f858 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x71f858 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x8, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x8, 8) | inferred |
| 127 | 0x71f858 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 128 | 0x71f858 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100003c8, 8) | exact |
| 129 | 0x71f860 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x71f864 | (register, 0x5020, 4) = float_sub((unique, 0x10000488, 4), (unique, 0x1000048c, 4)) | (register, 0x5020, 4) | (unique, 0x10000488, 4), (unique, 0x1000048c, 4) | inferred |
| 131 | 0x71f864 | (register, 0x5024, 4) = float_sub((unique, 0x10000490, 4), (unique, 0x10000494, 4)) | (register, 0x5024, 4) | (unique, 0x10000490, 4), (unique, 0x10000494, 4) | inferred |
| 132 | 0x71f864 | (unique, 0x10000488, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000488, 4) | (register, 0x5040, 4) | inferred |
| 133 | 0x71f864 | (unique, 0x1000048c, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000048c, 4) | (register, 0x5060, 4) | inferred |
| 134 | 0x71f864 | (unique, 0x10000490, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000490, 4) | (register, 0x5044, 4) | inferred |
| 135 | 0x71f864 | (unique, 0x10000494, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000494, 4) | (register, 0x5064, 4) | inferred |
| 136 | 0x71f86c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x71f86c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 138 | 0x71f870 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x71f870 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x71f878 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 141 | 0x71f880 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 142 | 0x71f880 | if ((unique, 0x2800, 1)) goto (ram, 0x71f8dc, 1) |  | (ram, 0x71f8dc, 1), (unique, 0x2800, 1) | inferred |
| 143 | 0x71f884 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 144 | 0x71f884 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x71f884 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x4, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x4, 8) | inferred |
| 146 | 0x71f884 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 147 | 0x71f884 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 148 | 0x71f884 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x8, 8) | inferred |
| 149 | 0x71f884 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 150 | 0x71f884 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100003f8, 8) | exact |
| 151 | 0x71f888 | (unique, 0x10000400, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000400, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 152 | 0x71f888 | (unique, 0x10000408, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000408, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 153 | 0x71f888 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 154 | 0x71f888 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000408, 8) | exact |
| 155 | 0x71f88c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 156 | 0x71f88c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 157 | 0x71f88c | (unique, 0x100001ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x71f88c | (unique, 0x10000307, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 159 | 0x71f890 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x71f890 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 161 | 0x71f89c | (register, 0x5040, 4) = float_mult((unique, 0x10000498, 4), (unique, 0x1000049c, 4)) | (register, 0x5040, 4) | (unique, 0x10000498, 4), (unique, 0x1000049c, 4) | inferred |
| 162 | 0x71f89c | (register, 0x5044, 4) = float_mult((unique, 0x100004a0, 4), (unique, 0x100004a4, 4)) | (register, 0x5044, 4) | (unique, 0x100004a0, 4), (unique, 0x100004a4, 4) | inferred |
| 163 | 0x71f89c | (unique, 0x10000498, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000498, 4) | (register, 0x5040, 4) | inferred |
| 164 | 0x71f89c | (unique, 0x1000049c, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000049c, 4) | (register, 0x5060, 4) | inferred |
| 165 | 0x71f89c | (unique, 0x100004a0, 4) = cast((register, 0x5044, 4)) | (unique, 0x100004a0, 4) | (register, 0x5044, 4) | inferred |
| 166 | 0x71f89c | (unique, 0x100004a4, 4) = cast((register, 0x5064, 4)) | (unique, 0x100004a4, 4) | (register, 0x5064, 4) | inferred |
| 167 | 0x71f8a0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x71f8a0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x71f8a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 170 | 0x71f8ac | (register, 0x100, 1) = float_lessequal((const, 0x3f666666, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f666666, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x71f8b0 | if ((register, 0x100, 1)) goto (ram, 0x71f8dc, 1) |  | (ram, 0x71f8dc, 1), (register, 0x100, 1) | inferred |
| 172 | 0x71f8b4 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 173 | 0x71f8b4 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 174 | 0x71f8b4 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x4, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x4, 8) | inferred |
| 175 | 0x71f8b4 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 176 | 0x71f8b4 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 177 | 0x71f8b4 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x8, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x8, 8) | inferred |
| 178 | 0x71f8b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 179 | 0x71f8b4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 180 | 0x71f8b8 | (unique, 0x10000440, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000440, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 181 | 0x71f8b8 | (unique, 0x10000448, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000448, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 182 | 0x71f8b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 183 | 0x71f8b8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000448, 8) | exact |
| 184 | 0x71f8bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000031f, 8) | exact |
| 185 | 0x71f8bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 186 | 0x71f8bc | (unique, 0x1000021f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x71f8bc | (unique, 0x1000031f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 188 | 0x71f8c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 189 | 0x71f8c0 | (unique, 0x10000227, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x71f8c4 | (register, 0x5040, 4) = float_mult((unique, 0x100004a8, 4), (unique, 0x100004ac, 4)) | (register, 0x5040, 4) | (unique, 0x100004a8, 4), (unique, 0x100004ac, 4) | inferred |
| 191 | 0x71f8c4 | (register, 0x5044, 4) = float_mult((unique, 0x100004b0, 4), (unique, 0x100004b4, 4)) | (register, 0x5044, 4) | (unique, 0x100004b0, 4), (unique, 0x100004b4, 4) | inferred |
| 192 | 0x71f8c4 | (unique, 0x100004a8, 4) = cast((register, 0x5040, 4)) | (unique, 0x100004a8, 4) | (register, 0x5040, 4) | inferred |
| 193 | 0x71f8c4 | (unique, 0x100004ac, 4) = cast((register, 0x5060, 4)) | (unique, 0x100004ac, 4) | (register, 0x5060, 4) | inferred |
| 194 | 0x71f8c4 | (unique, 0x100004b0, 4) = cast((register, 0x5044, 4)) | (unique, 0x100004b0, 4) | (register, 0x5044, 4) | inferred |
| 195 | 0x71f8c4 | (unique, 0x100004b4, 4) = cast((register, 0x5064, 4)) | (unique, 0x100004b4, 4) | (register, 0x5064, 4) | inferred |
| 196 | 0x71f8c8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x71f8c8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x71f8d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 199 | 0x71f8d4 | (register, 0x100, 1) = float_lessequal((const, 0x3f666666, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f666666, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x71f8d8 | if ((register, 0x100, 1)) goto (ram, 0x71f920, 1) |  | (ram, 0x71f920, 1), (register, 0x100, 1) | inferred |
| 201 | 0x71f8dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x71f8dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 203 | 0x71f8dc | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x71f8dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022f, 8), (const, 0x10, 8) | inferred |
| 205 | 0x71f8ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 206 | 0x71f8ec | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x71f8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x71f8f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 209 | 0x71f8f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 210 | 0x71f8f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x173, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x173, 4) | inferred |
| 211 | 0x71f8f8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 212 | 0x71f8f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 213 | 0x71f8f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x71f920, 1) |  | (ram, 0x71f920, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x71f900 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 215 | 0x71f900 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 216 | 0x71f918 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (cons... | inferred |
| 217 | 0x71f918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 218 | 0x71f920 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x71f920 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 220 | 0x71f920 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x71f920 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8), (const, 0x10, 8) | inferred |
| 222 | 0x71f924 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 223 | 0x71f924 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 224 | 0x71f924 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x71f934 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x71f934 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 227 | 0x71f934 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 228 | 0x71f934 | return (unique, 0x100004b8, 8) |  | (const, 0x0, 8), (unique, 0x100004b8, 8) | inferred |
| 229 | 0x71f934 | (unique, 0x100004b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x71f750\n0x71f76c"]
    BB1["Block 1\n0x71f770\n0x71f784"]
    BB2["Block 2\n0x71f788\n0x71f78c"]
    BB3["Block 3\n0x71f790\n0x71f794"]
    BB4["Block 4\n0x71f7b4\n0x71f7c0"]
    BB5["Block 5\n0x71f798\n0x71f7b0"]
    BB6["Block 6\n0x71f7c4\n0x71f7d0"]
    BB7["Block 7\n0x71f7d4\n0x71f7ec"]
    BB8["Block 8\n0x71f7f0\n0x71f804"]
    BB9["Block 9\n0x71f808\n0x71f810"]
    BB10["Block 10\n0x71f81c\n0x71f838"]
    BB11["Block 11\n0x71f83c\n0x71f848"]
    BB12["Block 12\n0x71f848\n0x71f848"]
    BB13["Block 13\n0x71f848\n0x71f880"]
    BB14["Block 14\n0x71f884\n0x71f8b0"]
    BB15["Block 15\n0x71f8b4\n0x71f8d8"]
    BB16["Block 16\n0x71f8dc\n0x71f8f8"]
    BB17["Block 17\n0x71f8fc\n0x71f934"]
    BB18["Block 18\n0x71f920\n0x71f934"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71f750 | 0x71f76c | 0 | 2 |
| 1 | 0x71f770 | 0x71f784 | 1 | 2 |
| 2 | 0x71f788 | 0x71f78c | 1 | 2 |
| 3 | 0x71f790 | 0x71f794 | 1 | 2 |
| 4 | 0x71f7b4 | 0x71f7c0 | 1 | 1 |
| 5 | 0x71f798 | 0x71f7b0 | 1 | 1 |
| 6 | 0x71f7c4 | 0x71f7d0 | 2 | 2 |
| 7 | 0x71f7d4 | 0x71f7ec | 3 | 2 |
| 8 | 0x71f7f0 | 0x71f804 | 1 | 2 |
| 9 | 0x71f808 | 0x71f810 | 1 | 2 |
| 10 | 0x71f81c | 0x71f838 | 1 | 1 |
| 11 | 0x71f83c | 0x71f848 | 2 | 2 |
| 12 | 0x71f848 | 0x71f848 | 1 | 1 |
| 13 | 0x71f848 | 0x71f880 | 2 | 2 |
| 14 | 0x71f884 | 0x71f8b0 | 1 | 2 |
| 15 | 0x71f8b4 | 0x71f8d8 | 1 | 2 |
| 16 | 0x71f8dc | 0x71f8f8 | 6 | 2 |
| 17 | 0x71f8fc | 0x71f934 | 1 | 0 |
| 18 | 0x71f920 | 0x71f934 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x71f750\n0x71f76f"]
    BB1["Block 1\n0x71f770\n0x71f787"]
    BB2["Block 2\n0x71f788\n0x71f78f"]
    BB3["Block 3\n0x71f790\n0x71f797"]
    BB4["Block 4\n0x71f798\n0x71f7b3"]
    BB5["Block 5\n0x71f7b4\n0x71f7c3"]
    BB6["Block 6\n0x71f7c4\n0x71f7d3"]
    BB7["Block 7\n0x71f7d4\n0x71f7ef"]
    BB8["Block 8\n0x71f7f0\n0x71f807"]
    BB9["Block 9\n0x71f808\n0x71f813"]
    BB10["Block 10\n0x71f814\n0x71f81b"]
    BB11["Block 11\n0x71f81c\n0x71f83b"]
    BB12["Block 12\n0x71f83c\n0x71f883"]
    BB13["Block 13\n0x71f884\n0x71f8b3"]
    BB14["Block 14\n0x71f8b4\n0x71f8db"]
    BB15["Block 15\n0x71f8dc\n0x71f8fb"]
    BB16["Block 16\n0x71f8fc\n0x71f91f"]
    BB17["Block 17\n0x71f920\n0x71f923"]
    BB18["Block 18\n0x71f924\n0x71f937"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71f750 | 0x71f76f | 8 |
| 1 | 0x71f770 | 0x71f787 | 6 |
| 2 | 0x71f788 | 0x71f78f | 2 |
| 3 | 0x71f790 | 0x71f797 | 2 |
| 4 | 0x71f798 | 0x71f7b3 | 7 |
| 5 | 0x71f7b4 | 0x71f7c3 | 4 |
| 6 | 0x71f7c4 | 0x71f7d3 | 4 |
| 7 | 0x71f7d4 | 0x71f7ef | 7 |
| 8 | 0x71f7f0 | 0x71f807 | 6 |
| 9 | 0x71f808 | 0x71f813 | 3 |
| 10 | 0x71f814 | 0x71f81b | 2 |
| 11 | 0x71f81c | 0x71f83b | 8 |
| 12 | 0x71f83c | 0x71f883 | 18 |
| 13 | 0x71f884 | 0x71f8b3 | 12 |
| 14 | 0x71f8b4 | 0x71f8db | 10 |
| 15 | 0x71f8dc | 0x71f8fb | 8 |
| 16 | 0x71f8fc | 0x71f91f | 9 |
| 17 | 0x71f920 | 0x71f923 | 1 |
| 18 | 0x71f924 | 0x71f937 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 14 | 15 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundObject * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100004b8 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ControlSubTask -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ControlSubTask -->|"call"| UpdateMatrix_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71f77c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71f7fc` | Yes | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x71f820` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x71f82c` | No | Yes | UpdateMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71f8f4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x71f900` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x71f918` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b90` | — | — | INDIRECTION | No | Yes |
| `0x8f6a08` | — | — | DATA | No | Yes |
| `0x937dc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkRoundObject::ControlSubTask | CTaskComplexWalkRoundObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
