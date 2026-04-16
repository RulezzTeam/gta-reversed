# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWander::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737540` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWander * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x737540` .. `0x7377a7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3213
DWARF DIE: fc2993
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexWander * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737540
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: CTask * ControlSubTask(CTaskComplexWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: TakeWidthIntoAccountForWandering @ 0x324520 | CPathFind
 * CALLEE: ScanForBlockedNodes @ 0x7377a8 | CTaskComplexWander
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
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
 * TYPE: CTask * | CTask
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGoTo.cpp:3213
   DWARF DIE: fc2993
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexWander * this, CPed * pPed) */

CTask * __thiscall CTaskComplexWander::ControlSubTask(CTaskComplexWander *this,CPed *pPed)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  CTaskSimpleRunAnim *pCVar4;
  CTask *pCVar5;
  _func_int **pp_Var6;
  CTaskSimpleRunAnim *this_00;
  float fVar7;
  CVector CVar8;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((iVar2 == 0x2c0) ||
     (iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar2 == 0x2cf)) {
    this_00 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
  }
  else {
    bVar1 = this->field_0x30;
    this_00 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
    if ((bVar1 >> 1 & 1) != 0) {
      iVar2 = (*(this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])
                        (this_00);
      bVar1 = this->field_0x30;
      if (iVar2 == 900) {
        pp_Var6 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
        this->field_0x30 = bVar1 & 0xfd;
        (this->m_NextNode).Region = 0xffff;
        (this->m_LastNode).Region = 0xffff;
                    /* WARNING: Could not recover jumptable at 0x007375fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*pp_Var6[0xb])(this,pPed);
        return (CTask *)(ulong)uVar3;
      }
    }
    if (((bVar1 >> 2 & 1) == 0) ||
       (iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar2 != 900)) {
      ScanForBlockedNodes(this,pPed);
      (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xe])(this,pPed);
      pCVar4 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector vTargetPos@[???]
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskSimpleGoToPoint@[???] */
                    /* Begin: inline void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed,
                       CVector * vTargetPos, CNodeAddress * nextNode) */
      this->field_0x30 = this->field_0x30 & 0xfb;
      CVar8 = CPathFind::TakeWidthIntoAccountForWandering
                        (&ThePaths,this->m_NextNode,(pPed->super_CPhysical).super_CEntity.RandomSeed
                        );
      pCVar4 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
      fVar7 = CVar8.super_RwV3d.z + 1.0;
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
      if ((((*(float *)((long)&(pCVar4->super_CTaskSimpleAnim).m_pAnim + 4) != CVar8.super_RwV3d.x)
           || (*(float *)&(pCVar4->super_CTaskSimpleAnim).field_0x18 != CVar8.super_RwV3d.y)) ||
          (*(float *)&(pCVar4->super_CTaskSimpleAnim).field_0x1c != fVar7)) ||
         (this_00 = pCVar4, (float)pCVar4->m_animID != 0.5)) {
        bVar1 = *(byte *)&pCVar4->m_fBlendDelta;
        pCVar4->m_animID = 0x3f000000;
        *(RwReal *)((long)&(pCVar4->super_CTaskSimpleAnim).m_pAnim + 4) = CVar8.super_RwV3d.x;
        *(RwReal *)&(pCVar4->super_CTaskSimpleAnim).field_0x18 = CVar8.super_RwV3d.y;
        *(float *)&(pCVar4->super_CTaskSimpleAnim).field_0x1c = fVar7;
        *(byte *)&pCVar4->m_fBlendDelta = bVar1 & 0xd0 | 0x20;
        pCVar4 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
        this_00 = pCVar4;
      }
    }
    iVar2 = (*(pCVar4->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])();
                    /* Begin: lexical_block_3
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskSimpleGoToPoint@[???] */
    if ((iVar2 == 900) &&
       (*(int *)&(this->super_CTaskComplex).m_pSubTask[1]._vptr_CTask = this->m_iMoveState,
       this->m_iMoveState < 5)) {
      CPed::Say(pPed,0x2d,0,0.1,'\0','\0','\0');
    }
    if ((0x1e < pPed->m_pPedIntelligence->m_iStaticCounter) &&
       (pCVar5 = (this->super_CTaskComplex).m_pSubTask,
       uVar3 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0), (uVar3 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWander * this, CPed * pPed,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                (this_00,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,"ScratchHead",false);
      (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleAnim_0092c180;
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x737554` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x737554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73755c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 4 | `0x73755c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x737560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x737560` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x737564` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x737568` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 9 | `0x73756c` | **CBRANCH** | `` | `(ram, 0x737588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x737570` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x737570` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x737570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x737574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 14 | `0x737574` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x737578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x737578` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x73757c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x737580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 19 | `0x737584` | **CBRANCH** | `` | `(ram, 0x7375a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x737588` | **LOAD** | `(unique, 0x10000449, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x737588` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x737588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x737588` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |
| 24 | `0x73758c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x737594` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 26 | `0x73759c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004dd, 8)` | Return from current function |
| 27 | `0x73759c` | **CAST** | `(unique, 0x100004dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x7375a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7375a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7375a4` | **LOAD** | `(unique, 0x10000451, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7375a4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7375a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7375a4` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000451, 8)` | Type cast without changing bit representation |
| 34 | `0x7375a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x7375a8` | **CBRANCH** | `` | `(ram, 0x737600, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7375a8` | **INT_RIGHT** | `(unique, 0x100000a5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x7375a8` | **INT_AND** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000a5, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x7375ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 39 | `0x7375ac` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7375ac` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7375ac` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7375ac` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7375b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7375b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7375b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x7375bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x7375bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7375c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 49 | `0x7375c4` | **CBRANCH** | `` | `(ram, 0x737600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7375c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 51 | `0x7375c8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7375c8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7375c8` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7375d4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 55 | `0x7375d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 56 | `0x7375d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7375dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0xffff, 2)` | Store value to memory address |
| 58 | `0x7375dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7375dc` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7375e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0xffff, 2)` | Store value to memory address |
| 61 | `0x7375e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7375e0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7375e4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x7375e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7375fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x7375fc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x7375fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 68 | `0x7375fc` | **INT_ZEXT** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x7375fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 70 | `0x737600` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x737600` | **CBRANCH** | `` | `(ram, 0x7376b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x737600` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x737600` | **INT_RIGHT** | `(unique, 0x100000a7, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x737600` | **INT_AND** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a7, 1), (const, 0x1, 1)` | Bitwise AND |
| 75 | `0x737604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x737604` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x737604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x737608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 79 | `0x737608` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73760c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x73760c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x737610` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x737614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 84 | `0x737618` | **CBRANCH** | `` | `(ram, 0x7376b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x73761c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x73761c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x737628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x737628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73762c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 90 | `0x737630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 91 | `0x737630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x737634` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x737634` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x737634` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x737634` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000335, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73763c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x100000cd, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 97 | `0x73763c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x73763c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x73763c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x73763c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x737640` | **LOAD** | `(unique, 0x10000469, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x737640` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x737640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x737640` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 105 | `0x737648` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 106 | `0x73764c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x73764c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x73764c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x100001bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73764c` | **INT_ADD** | `(unique, 0x10000479, 8)` | `(unique, 0x10000471, 8), (const, 0x4, 8)` | Integer addition |
| 110 | `0x73764c` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0x1000034d, 8)` | Type cast without changing bit representation |
| 111 | `0x73764c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000479, 8)` | Type cast without changing bit representation |
| 112 | `0x737650` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 113 | `0x737654` | **CBRANCH** | `` | `(ram, 0x737680, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 114 | `0x737658` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 115 | `0x737658` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x737658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x737658` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 118 | `0x73765c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 119 | `0x737660` | **CBRANCH** | `` | `(ram, 0x737680, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 120 | `0x737664` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000489, 8)` | Load value from memory address |
| 121 | `0x737664` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x737664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dd, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x737664` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 124 | `0x737668` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 125 | `0x73766c` | **CBRANCH** | `` | `(ram, 0x737680, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 126 | `0x737670` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x737670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x737678` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000491, 4), (const, 0x3f000000, 4)` | Floating-point inequality comparison |
| 129 | `0x737678` | **CAST** | `(unique, 0x10000491, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 130 | `0x73767c` | **CBRANCH** | `` | `(ram, 0x7377a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 131 | `0x73767c` | **COPY** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 132 | `0x737680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000495, 8)` | Load value from memory address |
| 133 | `0x737680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x737680` | **CAST** | `(unique, 0x10000495, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 135 | `0x737688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 136 | `0x737688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x737690` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 138 | `0x737694` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 139 | `0x737698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 140 | `0x737698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8), (register, 0x5020, 4)` | Store value to memory address |
| 141 | `0x737698` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x737698` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x737698` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000215, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x737698` | **INT_ADD** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000049d, 8), (const, 0x4, 8)` | Integer addition |
| 145 | `0x737698` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000225, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x737698` | **CAST** | `(unique, 0x1000049d, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 147 | `0x737698` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004a5, 8)` | Type cast without changing bit representation |
| 148 | `0x737698` | **CAST** | `(unique, 0x100004ad, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 149 | `0x73769c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8), (register, 0x5040, 4)` | Store value to memory address |
| 150 | `0x73769c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x73769c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000235, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x73769c` | **CAST** | `(unique, 0x100004b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 153 | `0x7376a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bd, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 154 | `0x7376a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7376a0` | **CAST** | `(unique, 0x100004bd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 156 | `0x7376a4` | **LOAD** | `(unique, 0x100004c5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x7376a4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7376a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7376a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004c5, 8)` | Type cast without changing bit representation |
| 160 | `0x7376ac` | **BRANCH** | `` | `(ram, 0x7376d4, 1)` | Unconditional jump to target address |
| 161 | `0x7376ac` | **COPY** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 162 | `0x7376b8` | **CALL** | `` | `(ram, 0x7377a8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 163 | `0x7376bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 164 | `0x7376bc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7376bc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7376bc` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7376c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x7376c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7376cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 170 | `0x7376d0` | **LOAD** | `(unique, 0x10000461, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x7376d0` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7376d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7376d0` | **COPY** | `(unique, 0x10000439, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 174 | `0x7376d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 175 | `0x7376d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 176 | `0x7376d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7376d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000431, 8), (unique, 0x10000439, 8), (unique, 0x10000441...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7376d4` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7376d4` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7376d4` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7376d4` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7376d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x7376d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7376dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 185 | `0x7376e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 186 | `0x7376e4` | **CBRANCH** | `` | `(ram, 0x737724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7376e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x7376e8` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7376e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7376ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x7376ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7376f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 193 | `0x7376f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7376f0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7376f0` | **CAST** | `(unique, 0x100004cd, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 196 | `0x7376f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x7376f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7376fc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 199 | `0x7376fc` | **CBRANCH** | `` | `(ram, 0x737724, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 200 | `0x737720` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x2d, 2), (const, ...` | Direct function call |
| 201 | `0x737728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x737728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x737730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x737730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x73773c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1e, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 206 | `0x73773c` | **CBRANCH** | `` | `(ram, 0x73758c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x737740` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x737740` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x737740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x737750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 211 | `0x737750` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x737754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x737754` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x737758` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 215 | `0x73775c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 216 | `0x73775c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x73775c` | **CBRANCH** | `` | `(ram, 0x73758c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x737764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 219 | `0x737788` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 220 | `0x737788` | **COPY** | `(unique, 0x100000bd, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 221 | `0x737798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x100004d5, 8)` | Store value to memory address |
| 222 | `0x737798` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x92c180, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x737798` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x737798` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x737798` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x737798` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x737798` | **CAST** | `(unique, 0x100004d5, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 228 | `0x73779c` | **BRANCH** | `` | `(ram, 0x73758c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 201 | 522 | 321 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 410 | 1751 | 1341 |
| pp_Var6 | (register, 0x4058, 8) | ? | — | 119 | 1795 | 1676 |
| this_00 | (unique, 0x10000431, 8) | ? | — | 1072 | 1799 | 727 |
| this_00 | (unique, 0x10000439, 8) | ? | — | 1072 | 1800 | 728 |
| this_00 | (unique, 0x10000441, 8) | ? | — | 1072 | 1801 | 729 |
| this_00 | (register, 0x4000, 8) | ? | — | 430 | 1752 | 1322 |
| this_00 | (register, 0x40a8, 8) | ? | — | 79 | 1073 | 994 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1073 | 1802 | 729 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1072 | 1073 | 1 |
| this_00 | (register, 0x40a8, 8) | ? | — | 102 | 1803 | 1701 |
| fVar7 | (register, 0x5040, 4) | ? | — | 209 | 1525 | 1316 |
| pPed | (register, 0x4008, 8) | ? | — | 155 | 1747 | 1592 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1565 | 1566 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 86 | 1565 | 1479 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 104 | 1667 | 1563 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 299 | 1534 | 1235 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 38 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 52 | 58 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 102 | 111 | 9 |
| iVar2 | (register, 0x4000, 4) | ? | — | 169 | 175 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 330 | 336 | 6 |
| uVar3 | (register, 0x4000, 4) | ? | — | 155 | 838 | 683 |
| uVar3 | (register, 0x4000, 4) | ? | — | 420 | 422 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 860 | 1740 | 880 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 860 | 1818 | 958 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 860 | 1805 | 945 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 860 | 1806 | 946 |
| this | (register, 0x4000, 8) | ? | — | 155 | 1749 | 1594 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWander * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar4 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar4 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar4 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar4 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this | CTaskComplexWander * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | 0x73758c | COPY@0x737594 |
| this_00 | (register, 0x40a8, 8) | 0x7376d4 | MULTIEQUAL@0x73758c, MULTIEQUAL@0x73758c |
| bVar1 | (unique, 0x4a100, 1) | 0x737600 | INT_RIGHT@0x737600 |
| pCVar4 | (register, 0x4000, 8) | 0x7376d4 | PTRSUB@0x7376d4 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 109

## Decompiler AST

Nodes: 480 | Edges: 479

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737540 | — |
| block_1 | BlockNode | B1 | 0x737570 | — |
| block_2 | BlockNode | B2 | 0x737588 | — |
| block_3 | BlockNode | B3 | 0x7375a0 | — |
| block_4 | BlockNode | B4 | 0x7375ac | — |
| block_5 | BlockNode | B5 | 0x7375c8 | — |
| block_6 | BlockNode | B6 | 0x737600 | — |
| block_7 | BlockNode | B7 | 0x737604 | — |
| block_8 | BlockNode | B8 | 0x7376b0 | — |
| block_9 | BlockNode | B9 | 0x73761c | — |
| block_10 | BlockNode | B10 | 0x737658 | — |
| block_11 | BlockNode | B11 | 0x737664 | — |
| block_12 | BlockNode | B12 | 0x737670 | — |
| block_13 | BlockNode | B13 | 0x737680 | — |
| block_14 | BlockNode | B14 | 0x7376d4 | — |
| block_15 | BlockNode | B15 | 0x7376e8 | — |
| block_16 | BlockNode | B16 | 0x737700 | — |
| block_17 | BlockNode | B17 | 0x737724 | — |
| block_18 | BlockNode | B18 | 0x737740 | — |
| block_19 | BlockNode | B19 | 0x737760 | — |
| block_20 | BlockNode | B20 | 0x73758c | — |
| stmt_0 | StmtNode | load | 0x737554 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x737554 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x737554 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73755c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73755c | 4 |
| expr_9 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x737560 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x737560 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x737564 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x737568 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x73756c | 9 |
| expr_19 | ExprNode | None (ram, 0x737588, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x737570 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x737570 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x737570 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x737574 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x737574 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x737578 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x737578 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x73757c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x737580 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x737584 | 19 |
| expr_39 | ExprNode | None (ram, 0x7375a0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x737588 | 20 |
| expr_41 | ExprNode | (unique, 0x10000449, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x737588 | 21 |
| expr_43 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x737588 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x737588 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000449, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73758c | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_50 | StmtNode | assignment | 0x737594 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | return | 0x73759c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x100004dd, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73759c | 27 |
| expr_55 | ExprNode | (unique, 0x100004dd, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7375a0 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7375a0 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7375a4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000451, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7375a4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7375a4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7375a4 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000451, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7375a8 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a6, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x7375a8 | 35 |
| expr_71 | ExprNode | None (ram, 0x737600, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7375a8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7375a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x100000a5, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7375ac | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000409, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7375ac | 39 |
| expr_79 | ExprNode | (unique, 0x1000012d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7375ac | 40 |
| expr_81 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7375ac | 41 |
| expr_83 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7375ac | 42 |
| expr_85 | ExprNode | (unique, 0x10000409, 8) (unique, 0x100003d9, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7375b4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7375b4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7375b8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7375bc | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7375bc | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7375c0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7375c4 | 49 |
| expr_99 | ExprNode | None (ram, 0x737600, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7375c8 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7375c8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7375c8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7375c8 | 53 |
| expr_107 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7375d4 | 54 |
| expr_109 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_110 | StmtNode | store | 0x7375d8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7375d8 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7375dc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0xffff, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x7375dc | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7375dc | 59 |
| expr_119 | ExprNode | (unique, 0x10000155, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7375e0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7375e0 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7375e0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000165, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7375e4 | 63 |
| expr_127 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7375e4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x7375fc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_132 | StmtNode | return | 0x7375fc | 66 |
| expr_133 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7375fc | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7375fc | 68 |
| expr_137 | ExprNode | (unique, 0x10000459, 8) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7375fc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x10000459, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x737600 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a8, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x737600 | 71 |
| expr_143 | ExprNode | None (ram, 0x7376b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x737600 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x737600 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x737600 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x100000a7, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | load | 0x737604 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x737604 | 76 |
| expr_153 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x737604 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | load | 0x737608 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x737608 | 79 |
| expr_159 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x73760c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73760c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x737610 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x737614 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x737618 | 84 |
| expr_169 | ExprNode | None (ram, 0x7376b0, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x73761c | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73761c | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | load | 0x737628 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x737628 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73762c | 89 |
| expr_179 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_180 | StmtNode | store | 0x737630 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x737630 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | load | 0x737634 | 92 |
| expr_185 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x737634 | 93 |
| expr_187 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x737634 | 94 |
| expr_189 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x737634 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000335, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | call | 0x73763c | 96 |
| expr_193 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324520, 8), (unique, 0x100000cd, 8), (unique, 0x4... | — | — |
| stmt_194 | StmtNode | assignment | 0x73763c | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73763c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x73763c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73763c | 100 |
| expr_201 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x737640 | 101 |
| expr_203 | ExprNode | (unique, 0x10000469, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x737640 | 102 |
| expr_205 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x737640 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x737640 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (unique, 0x10000469, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x737648 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_212 | StmtNode | load | 0x73764c | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73764c | 107 |
| expr_215 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73764c | 108 |
| expr_217 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x100001bd, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73764c | 109 |
| expr_219 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000471, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73764c | 110 |
| expr_221 | ExprNode | (unique, 0x10000471, 8) (unique, 0x1000034d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73764c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000479, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x737650 | 112 |
| expr_225 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x737654 | 113 |
| expr_227 | ExprNode | None (ram, 0x737680, 1), (register, 0x101, 1) | — | — |
| stmt_228 | StmtNode | load | 0x737658 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000481, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x737658 | 115 |
| expr_231 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x737658 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cd, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x737658 | 117 |
| expr_235 | ExprNode | (unique, 0x10000481, 8) (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73765c | 118 |
| expr_237 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x737660 | 119 |
| expr_239 | ExprNode | None (ram, 0x737680, 1), (register, 0x101, 1) | — | — |
| stmt_240 | StmtNode | load | 0x737664 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000489, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x737664 | 121 |
| expr_243 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x737664 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dd, 8), (const, 0x1c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x737664 | 123 |
| expr_247 | ExprNode | (unique, 0x10000489, 8) (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x737668 | 124 |
| expr_249 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x73766c | 125 |
| expr_251 | ExprNode | None (ram, 0x737680, 1), (register, 0x101, 1) | — | — |
| stmt_252 | StmtNode | load | 0x737670 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x737670 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x737678 | 128 |
| expr_257 | ExprNode | (register, 0x101, 1) (unique, 0x10000491, 4), (const, 0x3f000000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x737678 | 129 |
| expr_259 | ExprNode | (unique, 0x10000491, 4) (register, 0x5060, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x73767c | 130 |
| expr_261 | ExprNode | None (ram, 0x7377a0, 1), (register, 0x101, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x73767c | 131 |
| expr_263 | ExprNode | (unique, 0x10000441, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | load | 0x737680 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000495, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x737680 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x737680 | 134 |
| expr_269 | ExprNode | (unique, 0x10000495, 8) (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | store | 0x737688 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x737688 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x737690 | 137 |
| expr_275 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xd0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x737694 | 138 |
| expr_277 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x20, 1) | — | — |
| stmt_278 | StmtNode | store | 0x737698 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | store | 0x737698 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ad, 8), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x737698 | 141 |
| expr_283 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x737698 | 142 |
| expr_285 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x737698 | 143 |
| expr_287 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000215, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x737698 | 144 |
| expr_289 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x1000049d, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x737698 | 145 |
| expr_291 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000225, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x737698 | 146 |
| expr_293 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x1000036d, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x737698 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004a5, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x737698 | 148 |
| expr_297 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x282500, 8) | — | — |
| stmt_298 | StmtNode | store | 0x73769c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b5, 8), (register, 0x5040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x73769c | 150 |
| expr_301 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73769c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000235, 8), (const, 0x1c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x73769c | 152 |
| expr_305 | ExprNode | (unique, 0x100004b5, 8) (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | store | 0x7376a0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bd, 8), (unique, 0x59b00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7376a0 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7376a0 | 155 |
| expr_311 | ExprNode | (unique, 0x100004bd, 8) (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7376a4 | 156 |
| expr_313 | ExprNode | (unique, 0x100004c5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7376a4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7376a4 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024d, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7376a4 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (unique, 0x100004c5, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x7376ac | 160 |
| expr_321 | ExprNode | None (ram, 0x7376d4, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7376ac | 161 |
| expr_323 | ExprNode | (unique, 0x10000431, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | call | 0x7376b8 | 162 |
| expr_325 | ExprNode | None (ram, 0x7377a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7376bc | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003f1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7376bc | 164 |
| expr_329 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7376bc | 165 |
| expr_331 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7376bc | 166 |
| expr_333 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x7376c8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7376c8 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x7376cc | 169 |
| expr_339 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7376d0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000461, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7376d0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7376d0 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7376d0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000439, 8) (register, 0x40a8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7376d0 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (unique, 0x10000461, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7376d4 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7376d4 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_354 | StmtNode | assignment | 0x7376d4 | 177 |
| expr_355 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000431, 8), (unique, 0x10000439, 8), (uniq... | — | — |
| stmt_356 | StmtNode | assignment | 0x7376d4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7376d4 | 179 |
| expr_359 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7376d4 | 180 |
| expr_361 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7376d4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000421, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7376d8 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7376d8 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | call | 0x7376dc | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7376e0 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x7376e4 | 186 |
| expr_373 | ExprNode | None (ram, 0x737724, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | load | 0x7376e8 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7376e8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7376e8 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | load | 0x7376ec | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7376ec | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7376f0 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7376f0 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7376f0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000029d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7376f0 | 195 |
| expr_391 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_392 | StmtNode | load | 0x7376f4 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7376f4 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7376fc | 198 |
| expr_397 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x7376fc | 199 |
| expr_399 | ExprNode | None (ram, 0x737724, 1), (unique, 0x2800, 1) | — | — |
| stmt_400 | StmtNode | call | 0x737720 | 200 |
| expr_401 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x2d, 2), (const, 0x0... | — | — |
| stmt_402 | StmtNode | load | 0x737728 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x737728 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_406 | StmtNode | load | 0x737730 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x737730 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x73773c | 205 |
| expr_411 | ExprNode | (unique, 0x2b00, 1) (const, 0x1e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x73773c | 206 |
| expr_413 | ExprNode | None (ram, 0x73758c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_414 | StmtNode | load | 0x737740 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x737740 | 208 |
| expr_417 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x737740 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bd, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | load | 0x737750 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x737750 | 211 |
| expr_423 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x737754 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x737754 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | call | 0x737758 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_430 | StmtNode | assignment | 0x73775c | 215 |
| expr_431 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x73775c | 216 |
| expr_433 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x73775c | 217 |
| expr_435 | ExprNode | None (ram, 0x73758c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_436 | StmtNode | call | 0x737764 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_438 | StmtNode | call | 0x737788 | 219 |
| expr_439 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x87... | — | — |
| stmt_440 | StmtNode | assignment | 0x737788 | 220 |
| expr_441 | ExprNode | (unique, 0x100000bd, 8) (const, 0x843c84, 8) | — | — |
| stmt_442 | StmtNode | store | 0x737798 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x100004d5, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x737798 | 222 |
| expr_445 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x92c180, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x737798 | 223 |
| expr_447 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x737798 | 224 |
| expr_449 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x737798 | 225 |
| expr_451 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x737798 | 226 |
| expr_453 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x737798 | 227 |
| expr_455 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x73779c | 228 |
| expr_457 | ExprNode | None (ram, 0x73758c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x737554 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x737554 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (const, 0x10, 8) | inferred |
| 3 | 0x73755c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 4 | 0x73755c | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x737560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x737560 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x737564 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x737568 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 9 | 0x73756c | if ((register, 0x108, 1)) goto (ram, 0x737588, 1) |  | (ram, 0x737588, 1), (register, 0x108, 1) | inferred |
| 10 | 0x737570 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x737570 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x737570 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x10, 8) | inferred |
| 13 | 0x737574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 14 | 0x737574 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x737578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x737578 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x73757c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x737580 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 19 | 0x737584 | if ((register, 0x108, 1)) goto (ram, 0x7375a0, 1) |  | (ram, 0x7375a0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x737588 | (unique, 0x10000449, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000449, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x737588 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x737588 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x10, 8) | inferred |
| 23 | 0x737588 | (register, 0x40a8, 8) = cast((unique, 0x10000449, 8)) | (register, 0x40a8, 8) | (unique, 0x10000449, 8) | inferred |
| 24 | 0x73758c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 25 | 0x737594 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 26 | 0x73759c | return (unique, 0x100004dd, 8) |  | (const, 0x0, 8), (unique, 0x100004dd, 8) | inferred |
| 27 | 0x73759c | (unique, 0x100004dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004dd, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x7375a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7375a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x7375a4 | (unique, 0x10000451, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000451, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7375a4 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7375a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x10, 8) | inferred |
| 33 | 0x7375a4 | (register, 0x40a8, 8) = cast((unique, 0x10000451, 8)) | (register, 0x40a8, 8) | (unique, 0x10000451, 8) | inferred |
| 34 | 0x7375a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a6, 1), (const, 0x0, 1) | inferred |
| 35 | 0x7375a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x737600, 1) |  | (ram, 0x737600, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x7375a8 | (unique, 0x100000a5, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000a5, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 37 | 0x7375a8 | (unique, 0x100000a6, 1) = int_and((unique, 0x100000a5, 1), (const, 0x1, 1)) | (unique, 0x100000a6, 1) | (unique, 0x100000a5, 1), (const, 0x1, 1) | inferred |
| 38 | 0x7375ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 39 | 0x7375ac | (unique, 0x1000012d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7375ac | (unique, 0x1000030d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7375ac | (unique, 0x100003d9, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7375ac | (unique, 0x10000409, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7375b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7375b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7375b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 46 | 0x7375bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x7375bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 48 | 0x7375c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 49 | 0x7375c4 | if ((register, 0x108, 1)) goto (ram, 0x737600, 1) |  | (ram, 0x737600, 1), (register, 0x108, 1) | inferred |
| 50 | 0x7375c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 51 | 0x7375c8 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7375c8 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7375c8 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7375d4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 55 | 0x7375d8 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 56 | 0x7375d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x7375dc | *((unique, 0x10000155, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0xffff, 2) | exact |
| 58 | 0x7375dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x7375dc | (unique, 0x10000155, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7375e0 | *((unique, 0x10000165, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0xffff, 2) | exact |
| 61 | 0x7375e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 62 | 0x7375e0 | (unique, 0x10000165, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7375e4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x7375e4 | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7375fc | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x7375fc | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 67 | 0x7375fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x7375fc | (unique, 0x10000459, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000459, 8) | (register, 0x4000, 4) | inferred |
| 69 | 0x7375fc | (register, 0x4000, 8) = cast((unique, 0x10000459, 8)) | (register, 0x4000, 8) | (unique, 0x10000459, 8) | inferred |
| 70 | 0x737600 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a8, 1), (const, 0x0, 1) | inferred |
| 71 | 0x737600 | if ((unique, 0x30c00, 1)) goto (ram, 0x7376b0, 1) |  | (ram, 0x7376b0, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x737600 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 73 | 0x737600 | (unique, 0x100000a7, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000a7, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 74 | 0x737600 | (unique, 0x100000a8, 1) = int_and((unique, 0x100000a7, 1), (const, 0x1, 1)) | (unique, 0x100000a8, 1) | (unique, 0x100000a7, 1), (const, 0x1, 1) | inferred |
| 75 | 0x737604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x737604 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x737604 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x10, 8) | inferred |
| 78 | 0x737608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 79 | 0x737608 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x73760c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x73760c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 82 | 0x737610 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 83 | 0x737614 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 84 | 0x737618 | if ((register, 0x108, 1)) goto (ram, 0x7376b0, 1) |  | (ram, 0x7376b0, 1), (register, 0x108, 1) | inferred |
| 85 | 0x73761c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x73761c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 87 | 0x737628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x737628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 89 | 0x73762c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 90 | 0x737630 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 91 | 0x737630 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 92 | 0x737634 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x737634 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x737634 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 95 | 0x737634 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000335, 8), (const, 0x30, 8) | inferred |
| 96 | 0x73763c | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x100000cd, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x100000cd, 8), (unique, 0x48f00, 4), ... | inferred |
| 97 | 0x73763c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 98 | 0x73763c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 99 | 0x73763c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 100 | 0x73763c | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 101 | 0x737640 | (unique, 0x10000469, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000469, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x737640 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x737640 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x10, 8) | inferred |
| 104 | 0x737640 | (register, 0x4000, 8) = cast((unique, 0x10000469, 8)) | (register, 0x4000, 8) | (unique, 0x10000469, 8) | inferred |
| 105 | 0x737648 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 106 | 0x73764c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x73764c | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x73764c | (unique, 0x1000034d, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x10, 8)) | (unique, 0x1000034d, 8) | (unique, 0x100001bd, 8), (const, 0x10, 8) | inferred |
| 109 | 0x73764c | (unique, 0x10000479, 8) = (unique, 0x10000471, 8) + (const, 0x4, 8) | (unique, 0x10000479, 8) | (unique, 0x10000471, 8), (const, 0x4, 8) | exact |
| 110 | 0x73764c | (unique, 0x10000471, 8) = cast((unique, 0x1000034d, 8)) | (unique, 0x10000471, 8) | (unique, 0x1000034d, 8) | inferred |
| 111 | 0x73764c | (unique, 0xc000, 8) = cast((unique, 0x10000479, 8)) | (unique, 0xc000, 8) | (unique, 0x10000479, 8) | inferred |
| 112 | 0x737650 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x737654 | if ((register, 0x101, 1)) goto (ram, 0x737680, 1) |  | (ram, 0x737680, 1), (register, 0x101, 1) | inferred |
| 114 | 0x737658 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 115 | 0x737658 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x737658 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cd, 8), (const, 0x18, 8) | inferred |
| 117 | 0x737658 | (unique, 0x10000481, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000481, 8) | (unique, 0xc000, 8) | inferred |
| 118 | 0x73765c | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x737660 | if ((register, 0x101, 1)) goto (ram, 0x737680, 1) |  | (ram, 0x737680, 1), (register, 0x101, 1) | inferred |
| 120 | 0x737664 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000489, 8) | exact |
| 121 | 0x737664 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x737664 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dd, 8), (const, 0x1c, 8) | inferred |
| 123 | 0x737664 | (unique, 0x10000489, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000489, 8) | (unique, 0xc000, 8) | inferred |
| 124 | 0x737668 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x73766c | if ((register, 0x101, 1)) goto (ram, 0x737680, 1) |  | (ram, 0x737680, 1), (register, 0x101, 1) | inferred |
| 126 | 0x737670 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x737670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x737678 | (register, 0x101, 1) = float_notequal((unique, 0x10000491, 4), (const, 0x3f000000, 4)) | (register, 0x101, 1) | (unique, 0x10000491, 4), (const, 0x3f000000, 4) | inferred |
| 129 | 0x737678 | (unique, 0x10000491, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000491, 4) | (register, 0x5060, 4) | inferred |
| 130 | 0x73767c | if ((register, 0x101, 1)) goto (ram, 0x7377a0, 1) |  | (ram, 0x7377a0, 1), (register, 0x101, 1) | inferred |
| 131 | 0x73767c | (unique, 0x10000441, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000441, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x737680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000495, 8) | exact |
| 133 | 0x737680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 134 | 0x737680 | (unique, 0x10000495, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000495, 8) | (unique, 0xbc00, 8) | inferred |
| 135 | 0x737688 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 136 | 0x737688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x737690 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xd0, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xd0, 1) | inferred |
| 138 | 0x737694 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 139 | 0x737698 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 140 | 0x737698 | *((unique, 0x100004ad, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ad, 8), (register, 0x5020, 4) | exact |
| 141 | 0x737698 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x737698 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x737698 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x10, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000215, 8), (const, 0x10, 8) | inferred |
| 144 | 0x737698 | (unique, 0x100004a5, 8) = (unique, 0x1000049d, 8) + (const, 0x4, 8) | (unique, 0x100004a5, 8) | (unique, 0x1000049d, 8), (const, 0x4, 8) | exact |
| 145 | 0x737698 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000225, 8), (const, 0x18, 8) | inferred |
| 146 | 0x737698 | (unique, 0x1000049d, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0x1000049d, 8) | (unique, 0x1000036d, 8) | inferred |
| 147 | 0x737698 | (unique, 0xef00, 8) = cast((unique, 0x100004a5, 8)) | (unique, 0xef00, 8) | (unique, 0x100004a5, 8) | inferred |
| 148 | 0x737698 | (unique, 0x100004ad, 8) = cast((unique, 0x282500, 8)) | (unique, 0x100004ad, 8) | (unique, 0x282500, 8) | inferred |
| 149 | 0x73769c | *((unique, 0x100004b5, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b5, 8), (register, 0x5040, 4) | exact |
| 150 | 0x73769c | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x73769c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000235, 8), (const, 0x1c, 8) | inferred |
| 152 | 0x73769c | (unique, 0x100004b5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004b5, 8) | (unique, 0xc000, 8) | inferred |
| 153 | 0x7376a0 | *((unique, 0x100004bd, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100004bd, 8), (unique, 0x59b00, 1) | exact |
| 154 | 0x7376a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 155 | 0x7376a0 | (unique, 0x100004bd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004bd, 8) | (unique, 0xbc00, 8) | inferred |
| 156 | 0x7376a4 | (unique, 0x100004c5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004c5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x7376a4 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7376a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024d, 8), (const, 0x10, 8) | inferred |
| 159 | 0x7376a4 | (register, 0x4000, 8) = cast((unique, 0x100004c5, 8)) | (register, 0x4000, 8) | (unique, 0x100004c5, 8) | inferred |
| 160 | 0x7376ac | branch((ram, 0x7376d4, 1)) |  | (ram, 0x7376d4, 1) | inferred |
| 161 | 0x7376ac | (unique, 0x10000431, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x7376b8 | (ram, 0x7377a8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7377a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 163 | 0x7376bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 164 | 0x7376bc | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7376bc | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7376bc | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7376c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x7376c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 169 | 0x7376cc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 170 | 0x7376d0 | (unique, 0x10000461, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000461, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x7376d0 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7376d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (const, 0x10, 8) | inferred |
| 173 | 0x7376d0 | (unique, 0x10000439, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000439, 8) | (register, 0x40a8, 8) | inferred |
| 174 | 0x7376d0 | (register, 0x4000, 8) = cast((unique, 0x10000461, 8)) | (register, 0x4000, 8) | (unique, 0x10000461, 8) | inferred |
| 175 | 0x7376d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 176 | 0x7376d4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x7376d4 | (register, 0x40a8, 8) = phi((unique, 0x10000431, 8), (unique, 0x10000439, 8), (unique, 0x10000441, 8)) | (register, 0x40a8, 8) | (unique, 0x10000431, 8), (unique, 0x10000439, 8), (unique, 0x100004... | inferred |
| 178 | 0x7376d4 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7376d4 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7376d4 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7376d4 | (unique, 0x10000421, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7376d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x7376d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 184 | 0x7376dc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 185 | 0x7376e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 186 | 0x7376e4 | if ((register, 0x108, 1)) goto (ram, 0x737724, 1) |  | (ram, 0x737724, 1), (register, 0x108, 1) | inferred |
| 187 | 0x7376e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x7376e8 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7376e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x10, 8) | inferred |
| 190 | 0x7376ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x7376ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 192 | 0x7376f0 | *((unique, 0x100004cd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cd, 8), (unique, 0x48f00, 4) | exact |
| 193 | 0x7376f0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 194 | 0x7376f0 | (unique, 0x1000029d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7376f0 | (unique, 0x100004cd, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0x100004cd, 8) | (unique, 0x1000029d, 8) | inferred |
| 196 | 0x7376f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x7376f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 198 | 0x7376fc | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 199 | 0x7376fc | if ((unique, 0x2800, 1)) goto (ram, 0x737724, 1) |  | (ram, 0x737724, 1), (unique, 0x2800, 1) | inferred |
| 200 | 0x737720 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x2d, 2), (const, 0x0, 4), (const, 0x3dcccccd, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x2d, 2), (const... | inferred |
| 201 | 0x737728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x737728 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 203 | 0x737730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x737730 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 205 | 0x73773c | (unique, 0x2b00, 1) = int_sless((const, 0x1e, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x1e, 4), (unique, 0x48f00, 4) | inferred |
| 206 | 0x73773c | if ((unique, 0x2b00, 1)) goto (ram, 0x73758c, 1) |  | (ram, 0x73758c, 1), (unique, 0x2b00, 1) | inferred |
| 207 | 0x737740 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x737740 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x737740 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8), (const, 0x10, 8) | inferred |
| 210 | 0x737750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 211 | 0x737750 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x737754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x737754 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 214 | 0x737758 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 215 | 0x73775c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 216 | 0x73775c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 217 | 0x73775c | if ((unique, 0x30c00, 1)) goto (ram, 0x73758c, 1) |  | (ram, 0x73758c, 1), (unique, 0x30c00, 1) | inferred |
| 218 | 0x737764 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 219 | 0x737788 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x100000bd, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 220 | 0x737788 | (unique, 0x100000bd, 8) = copy((const, 0x843c84, 8)) | (unique, 0x100000bd, 8) | (const, 0x843c84, 8) | inferred |
| 221 | 0x737798 | *((unique, 0x10000429, 8)) = (unique, 0x100004d5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (unique, 0x100004d5, 8) | exact |
| 222 | 0x737798 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x92c180, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x92c180, 8) | inferred |
| 223 | 0x737798 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x737798 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 225 | 0x737798 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 226 | 0x737798 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 227 | 0x737798 | (unique, 0x100004d5, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100000c5, 8) | inferred |
| 228 | 0x73779c | branch((ram, 0x73758c, 1)) |  | (ram, 0x73758c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x737540\n0x73756c"]
    BB1["Block 1\n0x737570\n0x737584"]
    BB2["Block 2\n0x737588\n0x737588"]
    BB3["Block 3\n0x7375a0\n0x7375a8"]
    BB4["Block 4\n0x7375ac\n0x7375c4"]
    BB5["Block 5\n0x7375c8\n0x7375fc"]
    BB6["Block 6\n0x737600\n0x737600"]
    BB7["Block 7\n0x737604\n0x737618"]
    BB8["Block 8\n0x7376b0\n0x7376d0"]
    BB9["Block 9\n0x73761c\n0x737654"]
    BB10["Block 10\n0x737658\n0x737660"]
    BB11["Block 11\n0x737664\n0x73766c"]
    BB12["Block 12\n0x737670\n0x73767c"]
    BB13["Block 13\n0x737680\n0x7376ac"]
    BB14["Block 14\n0x7376d4\n0x7376e4"]
    BB15["Block 15\n0x7376e8\n0x7376fc"]
    BB16["Block 16\n0x737700\n0x737720"]
    BB17["Block 17\n0x737724\n0x73773c"]
    BB18["Block 18\n0x737740\n0x73775c"]
    BB19["Block 19\n0x737760\n0x73779c"]
    BB20["Block 20\n0x73758c\n0x73759c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737540 | 0x73756c | 0 | 2 |
| 1 | 0x737570 | 0x737584 | 1 | 2 |
| 2 | 0x737588 | 0x737588 | 2 | 1 |
| 3 | 0x7375a0 | 0x7375a8 | 1 | 2 |
| 4 | 0x7375ac | 0x7375c4 | 1 | 2 |
| 5 | 0x7375c8 | 0x7375fc | 1 | 0 |
| 6 | 0x737600 | 0x737600 | 2 | 2 |
| 7 | 0x737604 | 0x737618 | 1 | 2 |
| 8 | 0x7376b0 | 0x7376d0 | 2 | 1 |
| 9 | 0x73761c | 0x737654 | 1 | 2 |
| 10 | 0x737658 | 0x737660 | 1 | 2 |
| 11 | 0x737664 | 0x73766c | 1 | 2 |
| 12 | 0x737670 | 0x73767c | 1 | 2 |
| 13 | 0x737680 | 0x7376ac | 4 | 1 |
| 14 | 0x7376d4 | 0x7376e4 | 3 | 2 |
| 15 | 0x7376e8 | 0x7376fc | 1 | 2 |
| 16 | 0x737700 | 0x737720 | 1 | 1 |
| 17 | 0x737724 | 0x73773c | 3 | 2 |
| 18 | 0x737740 | 0x73775c | 1 | 2 |
| 19 | 0x737760 | 0x73779c | 1 | 1 |
| 20 | 0x73758c | 0x73759c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x737540\n0x73756f"]
    BB1["Block 1\n0x737570\n0x737587"]
    BB2["Block 2\n0x737588\n0x73758b"]
    BB3["Block 3\n0x73758c\n0x73759f"]
    BB4["Block 4\n0x7375a0\n0x7375ab"]
    BB5["Block 5\n0x7375ac\n0x7375c7"]
    BB6["Block 6\n0x7375c8\n0x7375ff"]
    BB7["Block 7\n0x737600\n0x737603"]
    BB8["Block 8\n0x737604\n0x73761b"]
    BB9["Block 9\n0x73761c\n0x737657"]
    BB10["Block 10\n0x737658\n0x737663"]
    BB11["Block 11\n0x737664\n0x73766f"]
    BB12["Block 12\n0x737670\n0x73767f"]
    BB13["Block 13\n0x737680\n0x7376af"]
    BB14["Block 14\n0x7376b0\n0x7376d3"]
    BB15["Block 15\n0x7376d4\n0x7376e7"]
    BB16["Block 16\n0x7376e8\n0x7376ff"]
    BB17["Block 17\n0x737700\n0x737723"]
    BB18["Block 18\n0x737724\n0x73773f"]
    BB19["Block 19\n0x737740\n0x73775f"]
    BB20["Block 20\n0x737760\n0x73779f"]
    BB21["Block 21\n0x7377a0\n0x7377a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB3
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB3
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB3
    BB21 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737540 | 0x73756f | 12 |
| 1 | 0x737570 | 0x737587 | 6 |
| 2 | 0x737588 | 0x73758b | 1 |
| 3 | 0x73758c | 0x73759f | 5 |
| 4 | 0x7375a0 | 0x7375ab | 3 |
| 5 | 0x7375ac | 0x7375c7 | 7 |
| 6 | 0x7375c8 | 0x7375ff | 14 |
| 7 | 0x737600 | 0x737603 | 1 |
| 8 | 0x737604 | 0x73761b | 6 |
| 9 | 0x73761c | 0x737657 | 15 |
| 10 | 0x737658 | 0x737663 | 3 |
| 11 | 0x737664 | 0x73766f | 3 |
| 12 | 0x737670 | 0x73767f | 4 |
| 13 | 0x737680 | 0x7376af | 12 |
| 14 | 0x7376b0 | 0x7376d3 | 9 |
| 15 | 0x7376d4 | 0x7376e7 | 5 |
| 16 | 0x7376e8 | 0x7376ff | 6 |
| 17 | 0x737700 | 0x737723 | 9 |
| 18 | 0x737724 | 0x73773f | 7 |
| 19 | 0x737740 | 0x73775f | 8 |
| 20 | 0x737760 | 0x73779f | 16 |
| 21 | 0x7377a0 | 0x7377a7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 6 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100004dd |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324520, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100004ad, 8) |
| global_write | addr: (unique, 0x100004b5, 8) |
| global_write | addr: (unique, 0x100004bd, 8) |
| call_arg | callee: (ram, 0x7377a8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100004cd, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x10000429, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlSubTask
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    ControlSubTask -->|"call"| TakeWidthIntoAccountForWandering_callee
    ScanForBlockedNodes_callee["ScanForBlockedNodes"]
    ControlSubTask -->|"call"| ScanForBlockedNodes_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWanderCop` | `0x73a4d8` |
| `ControlSubTask` | `CTaskComplexWander` | `0x31d9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x737564` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73757c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7375b8` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7375fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x737610` | Yes | No |  |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x73763c` | No | Yes | TakeWidthIntoAccountForWandering |
| `ScanForBlockedNodes` | `CTaskComplexWander` | `0x7377a8` | `0x7376b8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7376cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7376dc` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x737720` | No | Yes | Say |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x737758` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x737764` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x737788` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd88` | — | — | DATA | No | Yes |
| `0x31d9bc` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | COMPUTED_CALL | Yes | Yes |
| `0x882ac8` | — | — | INDIRECTION | No | Yes |
| `0x8fa850` | — | — | DATA | No | Yes |
| `0x73a5ac` | CTaskComplexWanderCop::ControlSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9383e0` | — | — | DATA | No | Yes |
| `0x939c80` | — | — | DATA | No | Yes |
| `0x939380` | — | — | DATA | No | Yes |
| `0x939508` | — | — | DATA | No | Yes |
| `0x939950` | — | — | DATA | No | Yes |
| `0x939a80` | — | — | DATA | No | Yes |
| `0x939e08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWander::ControlSubTask | CTaskComplexWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
