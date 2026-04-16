# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFollowPointRoute::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734af4` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFollowPointRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x734af4` .. `0x734d8b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1900
DWARF DIE: fbd791
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowPointRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x734af4
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: CTask * ControlSubTask(CTaskComplexFollowPointRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: CalcBlendRatio @ 0x734938 | CTaskComplexFollowPointRoute
 * CALLEE: BaseRatio @ 0x328590 | CTaskSimpleGoToPointFine
 * CALLEE: SetMoveRatio @ 0x32e810 | CTaskSimpleGoToPointFine
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CreateSubTask @ 0x733ee8 | CTaskComplexFollowPointRoute
 * TYPE: uint | uint
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: float | float
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1900
   DWARF DIE: fbd791
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowPointRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowPointRoute::ControlSubTask(CTaskComplexFollowPointRoute *this,CPed *pPed)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  CTaskSimpleGoToPointFine *pCVar7;
  CPointRoute *pCVar8;
  undefined8 uVar9;
  CTask *pCVar10;
  float fVar11;
  
  iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar5 == 0x2c0) goto LAB_00734b28;
  if ((0x1e < pPed->m_pPedIntelligence->m_iStaticCounter) || (this->m_pRoute->m_iRouteSize < 1)) {
    return (CTask *)0x0;
  }
  bVar1 = this->field_0x3c;
  if ((bVar1 >> 1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00734bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
    return (CTask *)(ulong)uVar6;
  }
  if ((bVar1 >> 3 & 1) != 0) {
    iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    bVar1 = this->field_0x3c;
    if (iVar5 == 200) {
      pCVar10 = (this->super_CTaskComplex).m_pSubTask;
      this->field_0x3c = bVar1 & 0x8f;
      return pCVar10;
    }
  }
  if ((bVar1 >> 3 & 1) == 0) goto LAB_00734b28;
                    /* Begin: lexical_block_3
                       Unresolved local var: float r@[???] */
  if ((bVar1 >> 5 & 1) == 0) {
LAB_00734c20:
    if (((bVar1 >> 6 & 1) != 0) &&
       (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 == 0x39e)) {
      fVar11 = CalcBlendRatio(this,pPed,false);
      if (fVar11 < 0.0) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CTask * gtp@[???] */
        pCVar7 = (CTaskSimpleGoToPointFine *)(this->super_CTaskComplex).m_pSubTask;
        this->field_0x3c = this->field_0x3c & 0xbf;
        fVar11 = CTaskSimpleGoToPointFine::BaseRatio(this->m_iMoveState);
        CTaskSimpleGoToPointFine::SetMoveRatio(pCVar7,fVar11);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowPointRoute * this, int
                       iTaskType, CPed * pPed)
                       Unresolved local var: CTask * p@[???] */
        pCVar10 = CTask::operator_new(0x38);
        pCVar8 = this->m_pRoute;
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
        iVar4 = this->m_iProgress;
        iVar5 = this->m_iMoveState;
        bVar1 = this->field_0x3c;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar10);
        *(int *)&pCVar10[1]._vptr_CTask = iVar5;
        bVar2 = *(undefined1 *)((long)&pCVar10[2]._vptr_CTask + 5);
        pCVar10->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
        *(RwReal *)((long)&pCVar10[1].m_pParent + 4) = pCVar8->m_routePoints[iVar4].super_RwV3d.z;
        uVar9 = *(undefined8 *)&pCVar8->m_routePoints[iVar4].super_RwV3d;
        *(undefined4 *)&pCVar10[2]._vptr_CTask = 0x3f000000;
        bVar3 = *(undefined1 *)((long)&pCVar10[2]._vptr_CTask + 4);
        *(undefined8 *)((long)&pCVar10[1]._vptr_CTask + 4) = uVar9;
        *(byte *)((long)&pCVar10[2]._vptr_CTask + 5) = bVar2 & 0xe0 | (bVar1 & 1) << 3;
        *(byte *)((long)&pCVar10[2]._vptr_CTask + 4) = bVar3 & 0xc0;
        pCVar10->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
        return pCVar10;
      }
      goto LAB_00734cfc;
    }
  }
  else {
    iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar5 != 0x39e) {
      bVar1 = this->field_0x3c;
      goto LAB_00734c20;
    }
    fVar11 = CalcBlendRatio(this,pPed,true);
    if (fVar11 < 0.0) {
      fVar11 = CTaskSimpleGoToPointFine::BaseRatio(this->m_iMoveState);
    }
LAB_00734cfc:
    CTaskSimpleGoToPointFine::SetMoveRatio
              ((CTaskSimpleGoToPointFine *)(this->super_CTaskComplex).m_pSubTask,fVar11);
  }
  if (((this->field_0x3c & 0x30) == 0x10) &&
     (fVar11 = CalcBlendRatio(this,pPed,true), 0.0 <= fVar11)) {
    pCVar10 = (this->super_CTaskComplex).m_pSubTask;
    this->field_0x3c = this->field_0x3c & 0x8f | 0x20;
    iVar5 = (*pCVar10->_vptr_CTask[5])();
    if (iVar5 != 0x39e) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CTask * gtpf@[???]
                       Unresolved local var: CTaskSimpleGoToPoint * gtp@[???] */
      pCVar7 = (CTaskSimpleGoToPointFine *)CreateSubTask(this,0x39e,pPed);
      CTaskSimpleGoToPointFine::SetMoveRatio(pCVar7,fVar11);
      return (CTask *)pCVar7;
    }
    CTaskSimpleGoToPointFine::SetMoveRatio
              ((CTaskSimpleGoToPointFine *)(this->super_CTaskComplex).m_pSubTask,fVar11);
  }
LAB_00734b28:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734b0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x734b0c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x734b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x734b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 4 | `0x734b14` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x734b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x734b18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x734b1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x734b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 9 | `0x734b24` | **CBRANCH** | `` | `(ram, 0x734b30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x734b28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x734b28` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x734b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x734b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x734b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x734b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x734b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x734b48` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1e, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 18 | `0x734b48` | **CBRANCH** | `` | `(ram, 0x734b98, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x734b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x734b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x734b50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 22 | `0x734b50` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x734b58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 24 | `0x734b58` | **CBRANCH** | `` | `(ram, 0x734b98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x734b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x734b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x734b60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x734b60` | **CBRANCH** | `` | `(ram, 0x734bb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x734b60` | **INT_RIGHT** | `(unique, 0x100000db, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x734b60` | **INT_AND** | `(unique, 0x100000dc, 1)` | `(unique, 0x100000db, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x734b64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000af, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x734b64` | **CBRANCH** | `` | `(ram, 0x734bd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x734b64` | **INT_RIGHT** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x734b64` | **INT_AND** | `(unique, 0x100000af, 1)` | `(unique, 0x100000ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x734b68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x734b68` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x734b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x734b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 39 | `0x734b6c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x734b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x734b70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x734b74` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x734b78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x734b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x734b7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 46 | `0x734b80` | **CBRANCH** | `` | `(ram, 0x734bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x734b84` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x734b84` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x734b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x734b8c` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x8f, 1)` | Bitwise AND |
| 51 | `0x734b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 52 | `0x734b90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x734b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 54 | `0x734b9c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x734b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x734b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x734b9c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 58 | `0x734bb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x734bb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x734bb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x734bb0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000625, 8)` | Return from current function |
| 62 | `0x734bb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 63 | `0x734bb0` | **CAST** | `(unique, 0x10000625, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x734bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000494, 8)` | Load value from memory address |
| 65 | `0x734bb4` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x734bb4` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x734bb4` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x734bc4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x734bc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x734bd4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x734bd4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 72 | `0x734bd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 73 | `0x734bd4` | **INT_ZEXT** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x734bd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000575, 8)` | Type cast without changing bit representation |
| 75 | `0x734bd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000de, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x734bd8` | **CBRANCH** | `` | `(ram, 0x734b28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x734bd8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x734bd8` | **INT_RIGHT** | `(unique, 0x100000dd, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x734bd8` | **INT_AND** | `(unique, 0x100000de, 1)` | `(unique, 0x100000dd, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x734bdc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x734bdc` | **CBRANCH** | `` | `(ram, 0x734c20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x734bdc` | **INT_RIGHT** | `(unique, 0x100000b4, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x734bdc` | **INT_AND** | `(unique, 0x100000b5, 1)` | `(unique, 0x100000b4, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x734be0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x734be0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x734be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x734be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 88 | `0x734be4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x734be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x734be8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x734bec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 92 | `0x734bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer inequality comparison (!=) |
| 93 | `0x734bf4` | **CBRANCH** | `` | `(ram, 0x734c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x734c04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x734938, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 95 | `0x734c08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 96 | `0x734c0c` | **CBRANCH** | `` | `(ram, 0x734cfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x734c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x734c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x734c14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (unique, 0x48f00, 4)` | Direct function call |
| 100 | `0x734c18` | **BRANCH** | `` | `(ram, 0x734cfc, 1)` | Unconditional jump to target address |
| 101 | `0x734c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x734c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x734c20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x734c20` | **CBRANCH** | `` | `(ram, 0x734d04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x734c20` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x734c20` | **INT_RIGHT** | `(unique, 0x100000e1, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x734c20` | **INT_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x100000e1, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x734c24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x734c24` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x734c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x734c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 112 | `0x734c28` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x734c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x734c2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x734c30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 116 | `0x734c34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| 117 | `0x734c38` | **CBRANCH** | `` | `(ram, 0x734d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x734c48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x734938, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 119 | `0x734c4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 120 | `0x734c50` | **CBRANCH** | `` | `(ram, 0x734cfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x734c54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x734c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x734c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x734c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x734c5c` | **LOAD** | `(unique, 0x1000057d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x734c5c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x734c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000224, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x734c5c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000057d, 8)` | Type cast without changing bit representation |
| 129 | `0x734c64` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 130 | `0x734c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 131 | `0x734c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x734c6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (unique, 0x48f00, 4)` | Direct function call |
| 133 | `0x734c74` | **CALL** | `` | `(ram, 0x32e810, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 134 | `0x734c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 135 | `0x734c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x734c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x734c84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x734c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x734c84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x734c84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x734c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x734c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x734c8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x734c8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x734c9c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000585, 8)` | Direct function call |
| 146 | `0x734c9c` | **CAST** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x734ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 148 | `0x734ca8` | **PTRADD** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x734ca8` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x734ca8` | **CAST** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000565, 8)` | Type cast without changing bit representation |
| 151 | `0x734cb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 152 | `0x734cb0` | **PTRADD** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x734cb0` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x734cb0` | **INT_ADD** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000595, 8), (const, 0x5, 8)` | Integer addition |
| 155 | `0x734cb0` | **CAST** | `(unique, 0x10000595, 8)` | `(unique, 0x100004d4, 8)` | Type cast without changing bit representation |
| 156 | `0x734cb0` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000059d, 8)` | Type cast without changing bit representation |
| 157 | `0x734cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100005a5, 8)` | Store value to memory address |
| 158 | `0x734cb8` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x734cb8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x734cb8` | **CAST** | `(unique, 0x100005a5, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 161 | `0x734cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x734cbc` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x734cbc` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002cc, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x734cbc` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x734cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x734cc4` | **INT_AND** | `(unique, 0x100000eb, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 167 | `0x734cc4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000eb, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 168 | `0x734cc4` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x100000e7, 1), (const, 0x3, 1)` | Left bit shift |
| 169 | `0x734cc4` | **INT_AND** | `(unique, 0x100000e7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 170 | `0x734cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 171 | `0x734cc8` | **PTRADD** | `(unique, 0x100004e4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x734cc8` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x100004e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x734cc8` | **INT_ADD** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005ad, 8), (const, 0x4, 8)` | Integer addition |
| 174 | `0x734cc8` | **CAST** | `(unique, 0x100005ad, 8)` | `(unique, 0x100004ec, 8)` | Type cast without changing bit representation |
| 175 | `0x734cc8` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x100005b5, 8)` | Type cast without changing bit representation |
| 176 | `0x734ccc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8)` | Load value from memory address |
| 177 | `0x734ccc` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x734ccc` | **PTRADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000033c, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x734ccc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x734ccc` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 181 | `0x734cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 182 | `0x734cd0` | **PTRADD** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x734cd0` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x734cd0` | **CAST** | `(unique, 0x100005c5, 8)` | `(unique, 0x1000056d, 8)` | Type cast without changing bit representation |
| 185 | `0x734cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8)` | Load value from memory address |
| 186 | `0x734cd8` | **PTRADD** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x734cd8` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x734cd8` | **INT_ADD** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005cd, 8), (const, 0x4, 8)` | Integer addition |
| 189 | `0x734cd8` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0x1000050c, 8)` | Type cast without changing bit representation |
| 190 | `0x734cd8` | **CAST** | `(unique, 0x1000037c, 8)` | `(unique, 0x100005d5, 8)` | Type cast without changing bit representation |
| 191 | `0x734ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000394, 8), (register, 0x4058, 8)` | Store value to memory address |
| 192 | `0x734ce0` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x734ce0` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x734ce0` | **INT_ADD** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (const, 0x4, 8)` | Integer addition |
| 195 | `0x734ce0` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x10000524, 8)` | Type cast without changing bit representation |
| 196 | `0x734ce0` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x100005e5, 8)` | Type cast without changing bit representation |
| 197 | `0x734ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 198 | `0x734ce4` | **PTRADD** | `(unique, 0x10000534, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x734ce4` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x734ce4` | **INT_ADD** | `(unique, 0x100005f5, 8)` | `(unique, 0x100005ed, 8), (const, 0x5, 8)` | Integer addition |
| 201 | `0x734ce4` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 202 | `0x734ce4` | **CAST** | `(unique, 0x100003b4, 8)` | `(unique, 0x100005f5, 8)` | Type cast without changing bit representation |
| 203 | `0x734ce8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 204 | `0x734cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cc, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 205 | `0x734cf0` | **PTRADD** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x734cf0` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x734cf0` | **INT_ADD** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (const, 0x4, 8)` | Integer addition |
| 208 | `0x734cf0` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0x10000554, 8)` | Type cast without changing bit representation |
| 209 | `0x734cf0` | **CAST** | `(unique, 0x100003cc, 8)` | `(unique, 0x10000605, 8)` | Type cast without changing bit representation |
| 210 | `0x734cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e4, 8), (unique, 0x1000060d, 8)` | Store value to memory address |
| 211 | `0x734cf4` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x734cf4` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x734cf4` | **CAST** | `(unique, 0x1000060d, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 214 | `0x734cfc` | **LOAD** | `(unique, 0x10000615, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x734cfc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x734cfc` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x734cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x734cfc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000615, 8)` | Type cast without changing bit representation |
| 219 | `0x734d00` | **CALL** | `` | `(ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 220 | `0x734d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x734d04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x734d08` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x30, 1)` | Bitwise AND |
| 223 | `0x734d0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 224 | `0x734d10` | **CBRANCH** | `` | `(ram, 0x734b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x734d20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x734938, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 226 | `0x734d28` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 227 | `0x734d2c` | **CBRANCH** | `` | `(ram, 0x734b28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 228 | `0x734d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x734d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x734d38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x734d38` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x734d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000414, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x734d3c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8f, 1)` | Bitwise AND |
| 234 | `0x734d40` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 235 | `0x734d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 236 | `0x734d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x734d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000434, 8)` | Load value from memory address |
| 238 | `0x734d48` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x734d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x734d4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x734d50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 242 | `0x734d54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer inequality comparison (!=) |
| 243 | `0x734d58` | **CBRANCH** | `` | `(ram, 0x734d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x734d5c` | **LOAD** | `(unique, 0x1000062d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x734d5c` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x734d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x734d5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000062d, 8)` | Type cast without changing bit representation |
| 248 | `0x734d64` | **CALL** | `` | `(ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 249 | `0x734d68` | **BRANCH** | `` | `(ram, 0x734b28, 1)` | Unconditional jump to target address |
| 250 | `0x734d78` | **CALL** | `(unique, 0x1000061d, 8)` | `(ram, 0x733ee8, 8), (register, 0x4000, 8), (const, 0x39e, 4), (regist...` | Direct function call |
| 251 | `0x734d78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000061d, 8)` | Type cast without changing bit representation |
| 252 | `0x734d84` | **CALL** | `` | `(ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x4000, 4) | ? | — | 519 | 978 | 459 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 318 | 1876 | 1558 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 388 | 1856 | 1468 |
| pPed | (register, 0x4008, 8) | ? | — | 202 | 1707 | 1505 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 397 | 1747 | 1350 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 400 | 417 | 17 |
| iVar5 | (register, 0x4000, 4) | ? | — | 37 | 43 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 142 | 151 | 9 |
| iVar5 | (register, 0x4000, 4) | ? | — | 185 | 191 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 336 | 342 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 287 | 293 | 6 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 422 | 451 | 29 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 463 | 1462 | 999 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1493 | 1496 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1418 | 1493 | 75 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 122 | 1489 | 1367 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 144 | 1418 | 1274 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 321 | 1493 | 1172 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 403 | 1691 | 1288 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 393 | 1857 | 1464 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 273 | 1802 | 1529 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 159 | 1830 | 1671 |
| fVar11 | (register, 0x5000, 4) | ? | — | 227 | 1425 | 1198 |
| fVar11 | (register, 0x5000, 4) | ? | — | 202 | 1429 | 1227 |
| fVar11 | (register, 0x5000, 4) | ? | — | 222 | 1425 | 1203 |
| fVar11 | (register, 0x5000, 4) | ? | — | 354 | 1438 | 1084 |
| fVar11 | (register, 0x5000, 4) | ? | — | 385 | 388 | 3 |
| fVar11 | (register, 0x5000, 4) | ? | — | 249 | 1470 | 1221 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 395 | 1771 | 1376 |
| this | (register, 0x4000, 8) | ? | — | 202 | 1803 | 1601 |
| uVar9 | (register, 0x4058, 8) | ? | — | 458 | 469 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowPointRoute * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CTaskSimpleGoToPointFine * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFollowPointRoute * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | 0x734c20 | INT_RIGHT@0x734c20 |
| bVar1 | (unique, 0x4a100, 1) | 0x734bd8 | INT_RIGHT@0x734bd8, INT_RIGHT@0x734bdc, MULTIEQUAL@0x734c20 |
| fVar11 | (register, 0x5000, 4) | 0x734cfc | CALL@0x734d00 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 119

## Decompiler AST

Nodes: 533 | Edges: 532

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x734af4 | — |
| block_1 | BlockNode | B1 | 0x734b30 | — |
| block_2 | BlockNode | B2 | 0x734b4c | — |
| block_3 | BlockNode | B3 | 0x734b98 | — |
| block_4 | BlockNode | B4 | 0x734b5c | — |
| block_5 | BlockNode | B5 | 0x734bb4 | — |
| block_6 | BlockNode | B6 | 0x734b64 | — |
| block_7 | BlockNode | B7 | 0x734b68 | — |
| block_8 | BlockNode | B8 | 0x734b84 | — |
| block_9 | BlockNode | B9 | 0x734bd8 | — |
| block_10 | BlockNode | B10 | 0x734bdc | — |
| block_11 | BlockNode | B11 | 0x734be0 | — |
| block_12 | BlockNode | B12 | 0x734c1c | — |
| block_13 | BlockNode | B13 | 0x734c20 | — |
| block_14 | BlockNode | B14 | 0x734c24 | — |
| block_15 | BlockNode | B15 | 0x734c3c | — |
| block_16 | BlockNode | B16 | 0x734b9c | — |
| block_17 | BlockNode | B17 | 0x734bf8 | — |
| block_18 | BlockNode | B18 | 0x734c10 | — |
| block_19 | BlockNode | B19 | 0x734cfc | — |
| block_20 | BlockNode | B20 | 0x734d04 | — |
| block_21 | BlockNode | B21 | 0x734d14 | — |
| block_22 | BlockNode | B22 | 0x734d30 | — |
| block_23 | BlockNode | B23 | 0x734b9c | — |
| block_24 | BlockNode | B24 | 0x734d5c | — |
| block_25 | BlockNode | B25 | 0x734b28 | — |
| stmt_0 | StmtNode | load | 0x734b0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x734b0c | 1 |
| expr_3 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x734b0c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x734b14 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x734b14 | 4 |
| expr_9 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x734b18 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x734b18 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x734b1c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x734b20 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x734b24 | 9 |
| expr_19 | ExprNode | None (ram, 0x734b30, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x734b28 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x734b28 | 11 |
| expr_23 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x734b28 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x734b34 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x734b34 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_30 | StmtNode | load | 0x734b3c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x734b3c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x734b48 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (const, 0x1e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x734b48 | 18 |
| expr_37 | ExprNode | None (ram, 0x734b98, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | load | 0x734b4c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x734b4c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | load | 0x734b50 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x734b50 | 22 |
| expr_45 | ExprNode | (unique, 0x10000164, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x734b58 | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x734b58 | 24 |
| expr_49 | ExprNode | None (ram, 0x734b98, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x734b5c | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x734b5c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x734b60 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dc, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x734b60 | 28 |
| expr_57 | ExprNode | None (ram, 0x734bb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x734b60 | 29 |
| expr_59 | ExprNode | (unique, 0x100000db, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x734b60 | 30 |
| expr_61 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x100000db, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x734b64 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000af, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x734b64 | 32 |
| expr_65 | ExprNode | None (ram, 0x734bd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x734b64 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x734b64 | 34 |
| expr_69 | ExprNode | (unique, 0x100000af, 1) (unique, 0x100000ae, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | load | 0x734b68 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x734b68 | 36 |
| expr_73 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x734b68 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | load | 0x734b6c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x734b6c | 39 |
| expr_79 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x734b70 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x734b70 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x734b74 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | load | 0x734b78 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x734b78 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x734b7c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x734b80 | 46 |
| expr_93 | ExprNode | None (ram, 0x734bd8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x734b84 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x734b84 | 48 |
| expr_97 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x734b84 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x734b8c | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x8f, 1) | — | — |
| stmt_102 | StmtNode | store | 0x734b90 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x734b90 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x734b9c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x734b9c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x734b9c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x734b9c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x734b9c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_116 | StmtNode | return | 0x734bb0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x734bb0 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x734bb0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x734bb0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x10000625, 8) | — | — |
| stmt_124 | StmtNode | return | 0x734bb0 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x734bb0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000625, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | load | 0x734bb4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000494, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x734bb4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x734bb4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000464, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x734bb4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000494, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x734bc4 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x734bc4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x734bd4 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_142 | StmtNode | return | 0x734bd4 | 71 |
| expr_143 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x734bd4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x734bd4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000575, 8) (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x734bd4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x10000575, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x734bd8 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000de, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x734bd8 | 76 |
| expr_153 | ExprNode | None (ram, 0x734b28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x734bd8 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x734bd8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x734bd8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000de, 1) (unique, 0x100000dd, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x734bdc | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b5, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x734bdc | 81 |
| expr_163 | ExprNode | None (ram, 0x734c20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x734bdc | 82 |
| expr_165 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x734bdc | 83 |
| expr_167 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x100000b4, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | load | 0x734be0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x734be0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x734be0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c4, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | load | 0x734be4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x734be4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x734be8 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x734be8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x734bec | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x734bf0 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39e, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x734bf4 | 93 |
| expr_187 | ExprNode | None (ram, 0x734c1c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | call | 0x734c04 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (ram, 0x734938, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x734c08 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x734c0c | 96 |
| expr_193 | ExprNode | None (ram, 0x734cfc, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | load | 0x734c10 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x734c10 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | call | 0x734c14 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x734c18 | 100 |
| expr_201 | ExprNode | None (ram, 0x734cfc, 1) | — | — |
| stmt_202 | StmtNode | load | 0x734c1c | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x734c1c | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x734c20 | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e2, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x734c20 | 104 |
| expr_209 | ExprNode | None (ram, 0x734d04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x734c20 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x734c20 | 106 |
| expr_213 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x734c20 | 107 |
| expr_215 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x100000e1, 1), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | load | 0x734c24 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x734c24 | 109 |
| expr_219 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x734c24 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | load | 0x734c28 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x734c28 | 112 |
| expr_225 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x734c2c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x734c2c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x734c30 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x734c34 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39e, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x734c38 | 117 |
| expr_235 | ExprNode | None (ram, 0x734d04, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | call | 0x734c48 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0x734938, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x734c4c | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x734c50 | 120 |
| expr_241 | ExprNode | None (ram, 0x734cfc, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | load | 0x734c54 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x734c54 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_246 | StmtNode | load | 0x734c58 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x734c58 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | load | 0x734c5c | 125 |
| expr_251 | ExprNode | (unique, 0x1000057d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x734c5c | 126 |
| expr_253 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x734c5c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000224, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x734c5c | 128 |
| expr_257 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000057d, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x734c64 | 129 |
| expr_259 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xbf, 1) | — | — |
| stmt_260 | StmtNode | store | 0x734c68 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x734c68 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_264 | StmtNode | call | 0x734c6c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | call | 0x734c74 | 133 |
| expr_267 | ExprNode | None (ram, 0x32e810, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | call | 0x734c7c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_270 | StmtNode | load | 0x734c80 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x734c80 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | load | 0x734c84 | 137 |
| expr_275 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x734c84 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x734c84 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x734c84 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_282 | StmtNode | load | 0x734c88 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x734c88 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | load | 0x734c8c | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x734c8c | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_290 | StmtNode | call | 0x734c9c | 145 |
| expr_291 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000585, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x734c9c | 146 |
| expr_293 | ExprNode | (unique, 0x10000585, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | store | 0x734ca8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x734ca8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x734ca8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000565, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x734ca8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x10000565, 8) | — | — |
| stmt_302 | StmtNode | load | 0x734cb0 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002a4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x734cb0 | 152 |
| expr_305 | ExprNode | (unique, 0x100004cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x734cb0 | 153 |
| expr_307 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x734cb0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x10000595, 8), (const, 0x5, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x734cb0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000595, 8) (unique, 0x100004d4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x734cb0 | 156 |
| expr_313 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000059d, 8) | — | — |
| stmt_314 | StmtNode | store | 0x734cb8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100005a5, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x734cb8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x734cb8 | 159 |
| expr_319 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x734cb8 | 160 |
| expr_321 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x10000104, 8) | — | — |
| stmt_322 | StmtNode | load | 0x734cbc | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x734cbc | 162 |
| expr_325 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x734cbc | 163 |
| expr_327 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002cc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x734cbc | 164 |
| expr_329 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x734cbc | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x734cc4 | 166 |
| expr_333 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x734cc4 | 167 |
| expr_335 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000eb, 1), (unique, 0x28200, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x734cc4 | 168 |
| expr_337 | ExprNode | (unique, 0x28200, 1) (unique, 0x100000e7, 1), (const, 0x3, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x734cc4 | 169 |
| expr_339 | ExprNode | (unique, 0x100000e7, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | store | 0x734cc8 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x734cc8 | 171 |
| expr_343 | ExprNode | (unique, 0x100004e4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x734cc8 | 172 |
| expr_345 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x100004e4, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x734cc8 | 173 |
| expr_347 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x100005ad, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x734cc8 | 174 |
| expr_349 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x100004ec, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x734cc8 | 175 |
| expr_351 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100005b5, 8) | — | — |
| stmt_352 | StmtNode | load | 0x734ccc | 176 |
| expr_353 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100005bd, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x734ccc | 177 |
| expr_355 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x734ccc | 178 |
| expr_357 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000033c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_358 | StmtNode | assignment | 0x734ccc | 179 |
| expr_359 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x734ccc | 180 |
| expr_361 | ExprNode | (unique, 0x100005bd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_362 | StmtNode | store | 0x734cd0 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x3f000000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x734cd0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x734cd0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x734cd0 | 184 |
| expr_369 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x1000056d, 8) | — | — |
| stmt_370 | StmtNode | load | 0x734cd8 | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000037c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x734cd8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000504, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x734cd8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000504, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x734cd8 | 188 |
| expr_377 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100005cd, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x734cd8 | 189 |
| expr_379 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x1000050c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x734cd8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x100005d5, 8) | — | — |
| stmt_382 | StmtNode | store | 0x734ce0 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000394, 8), (register, 0x4058, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x734ce0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x734ce0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000524, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x734ce0 | 194 |
| expr_389 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x100005dd, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x734ce0 | 195 |
| expr_391 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x10000524, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x734ce0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000394, 8) (unique, 0x100005e5, 8) | — | — |
| stmt_394 | StmtNode | store | 0x734ce4 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b4, 8), (unique, 0x74700, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x734ce4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000534, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x734ce4 | 199 |
| expr_399 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x734ce4 | 200 |
| expr_401 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x100005ed, 8), (const, 0x5, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x734ce4 | 201 |
| expr_403 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x1000053c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x734ce4 | 202 |
| expr_405 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100005f5, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x734ce8 | 203 |
| expr_407 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_408 | StmtNode | store | 0x734cf0 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cc, 8), (unique, 0x24300, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x734cf0 | 205 |
| expr_411 | ExprNode | (unique, 0x1000054c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x734cf0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000554, 8) (unique, 0x1000054c, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x734cf0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000605, 8) (unique, 0x100005fd, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x734cf0 | 208 |
| expr_417 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x10000554, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x734cf0 | 209 |
| expr_419 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x10000605, 8) | — | — |
| stmt_420 | StmtNode | store | 0x734cf4 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e4, 8), (unique, 0x1000060d, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x734cf4 | 211 |
| expr_423 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x734cf4 | 212 |
| expr_425 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x734cf4 | 213 |
| expr_427 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_428 | StmtNode | load | 0x734cfc | 214 |
| expr_429 | ExprNode | (unique, 0x10000615, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x734cfc | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_432 | StmtNode | assignment | 0x734cfc | 216 |
| expr_433 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x734cfc | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ec, 8), (const, 0x10, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x734cfc | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (unique, 0x10000615, 8) | — | — |
| stmt_438 | StmtNode | call | 0x734d00 | 219 |
| expr_439 | ExprNode | None (ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | load | 0x734d04 | 220 |
| expr_441 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x734d04 | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x734d08 | 222 |
| expr_445 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x30, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x734d0c | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x734d10 | 224 |
| expr_449 | ExprNode | None (ram, 0x734b28, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | call | 0x734d20 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (ram, 0x734938, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_452 | StmtNode | assignment | 0x734d28 | 226 |
| expr_453 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x734d2c | 227 |
| expr_455 | ExprNode | None (ram, 0x734b28, 1), (register, 0x100, 1) | — | — |
| stmt_456 | StmtNode | load | 0x734d30 | 228 |
| expr_457 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x734d30 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_460 | StmtNode | load | 0x734d38 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x734d38 | 231 |
| expr_463 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x734d38 | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000414, 8), (const, 0x10, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x734d3c | 233 |
| expr_467 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8f, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x734d40 | 234 |
| expr_469 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x20, 1) | — | — |
| stmt_470 | StmtNode | store | 0x734d44 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x734d44 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x734b0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x734b0c | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x734b0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8), (const, 0x10, 8) | inferred |
| 3 | 0x734b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 4 | 0x734b14 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x734b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x734b18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x734b1c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x734b20 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 9 | 0x734b24 | if ((register, 0x108, 1)) goto (ram, 0x734b30, 1) |  | (ram, 0x734b30, 1), (register, 0x108, 1) | inferred |
| 10 | 0x734b28 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x734b28 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x734b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8), (const, 0x10, 8) | inferred |
| 13 | 0x734b34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x734b34 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 15 | 0x734b3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x734b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 17 | 0x734b48 | (unique, 0x2800, 1) = int_sless((const, 0x1e, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0x1e, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x734b48 | if ((unique, 0x2800, 1)) goto (ram, 0x734b98, 1) |  | (ram, 0x734b98, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x734b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x734b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x734b50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 22 | 0x734b50 | (unique, 0x10000164, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x734b58 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 24 | 0x734b58 | if ((unique, 0x2400, 1)) goto (ram, 0x734b98, 1) |  | (ram, 0x734b98, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x734b5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x734b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 27 | 0x734b60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000dc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000dc, 1), (const, 0x0, 1) | inferred |
| 28 | 0x734b60 | if ((unique, 0x30c00, 1)) goto (ram, 0x734bb4, 1) |  | (ram, 0x734bb4, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x734b60 | (unique, 0x100000db, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000db, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 30 | 0x734b60 | (unique, 0x100000dc, 1) = int_and((unique, 0x100000db, 1), (const, 0x1, 1)) | (unique, 0x100000dc, 1) | (unique, 0x100000db, 1), (const, 0x1, 1) | inferred |
| 31 | 0x734b64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000af, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000af, 1), (const, 0x0, 1) | inferred |
| 32 | 0x734b64 | if ((unique, 0x30c00, 1)) goto (ram, 0x734bd8, 1) |  | (ram, 0x734bd8, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x734b64 | (unique, 0x100000ae, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 34 | 0x734b64 | (unique, 0x100000af, 1) = int_and((unique, 0x100000ae, 1), (const, 0x1, 1)) | (unique, 0x100000af, 1) | (unique, 0x100000ae, 1), (const, 0x1, 1) | inferred |
| 35 | 0x734b68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x734b68 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x734b68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8), (const, 0x10, 8) | inferred |
| 38 | 0x734b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 39 | 0x734b6c | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x734b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x734b70 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x734b74 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 43 | 0x734b78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x734b78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 45 | 0x734b7c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 46 | 0x734b80 | if ((register, 0x108, 1)) goto (ram, 0x734bd8, 1) |  | (ram, 0x734bd8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x734b84 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x734b84 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x734b84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8), (const, 0x10, 8) | inferred |
| 50 | 0x734b8c | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0x8f, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x8f, 1) | inferred |
| 51 | 0x734b90 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 52 | 0x734b90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 53 | 0x734b9c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 54 | 0x734b9c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x734b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x734b9c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x734b9c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 58 | 0x734bb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x734bb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x734bb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x734bb0 | return (unique, 0x10000625, 8) |  | (const, 0x0, 8), (unique, 0x10000625, 8) | inferred |
| 62 | 0x734bb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x734bb0 | (unique, 0x10000625, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000625, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x734bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000494, 8) | exact |
| 65 | 0x734bb4 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x734bb4 | (unique, 0x10000464, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 67 | 0x734bb4 | (unique, 0x10000494, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 68 | 0x734bc4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x734bc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 70 | 0x734bd4 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x734bd4 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 72 | 0x734bd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x734bd4 | (unique, 0x10000575, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000575, 8) | (register, 0x4000, 4) | inferred |
| 74 | 0x734bd4 | (register, 0x4000, 8) = cast((unique, 0x10000575, 8)) | (register, 0x4000, 8) | (unique, 0x10000575, 8) | inferred |
| 75 | 0x734bd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000de, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000de, 1), (const, 0x0, 1) | inferred |
| 76 | 0x734bd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x734b28, 1) |  | (ram, 0x734b28, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x734bd8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 78 | 0x734bd8 | (unique, 0x100000dd, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000dd, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 79 | 0x734bd8 | (unique, 0x100000de, 1) = int_and((unique, 0x100000dd, 1), (const, 0x1, 1)) | (unique, 0x100000de, 1) | (unique, 0x100000dd, 1), (const, 0x1, 1) | inferred |
| 80 | 0x734bdc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b5, 1), (const, 0x0, 1) | inferred |
| 81 | 0x734bdc | if ((unique, 0x30c00, 1)) goto (ram, 0x734c20, 1) |  | (ram, 0x734c20, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x734bdc | (unique, 0x100000b4, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000b4, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 83 | 0x734bdc | (unique, 0x100000b5, 1) = int_and((unique, 0x100000b4, 1), (const, 0x1, 1)) | (unique, 0x100000b5, 1) | (unique, 0x100000b4, 1), (const, 0x1, 1) | inferred |
| 84 | 0x734be0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x734be0 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x734be0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c4, 8), (const, 0x10, 8) | inferred |
| 87 | 0x734be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 88 | 0x734be4 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x734be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x734be8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 91 | 0x734bec | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 92 | 0x734bf0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 93 | 0x734bf4 | if ((register, 0x108, 1)) goto (ram, 0x734c1c, 1) |  | (ram, 0x734c1c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x734c04 | (register, 0x5000, 4) = (ram, 0x734938, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) | (register, 0x5000, 4) | (ram, 0x734938, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 95 | 0x734c08 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x734c0c | if ((register, 0x100, 1)) goto (ram, 0x734cfc, 1) |  | (ram, 0x734cfc, 1), (register, 0x100, 1) | inferred |
| 97 | 0x734c10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x734c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 99 | 0x734c14 | (register, 0x5000, 4) = (ram, 0x328590, 8)((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (unique, 0x48f00, 4) | inferred |
| 100 | 0x734c18 | branch((ram, 0x734cfc, 1)) |  | (ram, 0x734cfc, 1) | inferred |
| 101 | 0x734c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x734c1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 103 | 0x734c20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e2, 1), (const, 0x0, 1) | inferred |
| 104 | 0x734c20 | if ((unique, 0x30c00, 1)) goto (ram, 0x734d04, 1) |  | (ram, 0x734d04, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x734c20 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 106 | 0x734c20 | (unique, 0x100000e1, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000e1, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 107 | 0x734c20 | (unique, 0x100000e2, 1) = int_and((unique, 0x100000e1, 1), (const, 0x1, 1)) | (unique, 0x100000e2, 1) | (unique, 0x100000e1, 1), (const, 0x1, 1) | inferred |
| 108 | 0x734c24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x734c24 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x734c24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8), (const, 0x10, 8) | inferred |
| 111 | 0x734c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 112 | 0x734c28 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x734c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x734c2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 115 | 0x734c30 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 116 | 0x734c34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 117 | 0x734c38 | if ((register, 0x108, 1)) goto (ram, 0x734d04, 1) |  | (ram, 0x734d04, 1), (register, 0x108, 1) | inferred |
| 118 | 0x734c48 | (register, 0x5000, 4) = (ram, 0x734938, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x734938, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 119 | 0x734c4c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 120 | 0x734c50 | if ((register, 0x100, 1)) goto (ram, 0x734cfc, 1) |  | (ram, 0x734cfc, 1), (register, 0x100, 1) | inferred |
| 121 | 0x734c54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x734c54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 123 | 0x734c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x734c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 125 | 0x734c5c | (unique, 0x1000057d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000057d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x734c5c | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x734c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000224, 8), (const, 0x10, 8) | inferred |
| 128 | 0x734c5c | (register, 0x40a0, 8) = cast((unique, 0x1000057d, 8)) | (register, 0x40a0, 8) | (unique, 0x1000057d, 8) | inferred |
| 129 | 0x734c64 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xbf, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xbf, 1) | inferred |
| 130 | 0x734c68 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 131 | 0x734c68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 132 | 0x734c6c | (register, 0x5000, 4) = (ram, 0x328590, 8)((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (unique, 0x48f00, 4) | inferred |
| 133 | 0x734c74 | (ram, 0x32e810, 8)((register, 0x40a0, 8), (register, 0x5000, 4)) |  | (ram, 0x32e810, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | inferred |
| 134 | 0x734c7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 135 | 0x734c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x734c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 137 | 0x734c84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x734c84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 139 | 0x734c84 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 140 | 0x734c84 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 141 | 0x734c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x734c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 143 | 0x734c8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x734c8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 145 | 0x734c9c | (ram, 0x32b7f0, 8)((unique, 0x10000585, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000585, 8) | inferred |
| 146 | 0x734c9c | (unique, 0x10000585, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x734ca8 | *((unique, 0x1000058d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058d, 8), (unique, 0x48f00, 4) | exact |
| 148 | 0x734ca8 | (unique, 0x10000284, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 149 | 0x734ca8 | (unique, 0x10000565, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 150 | 0x734ca8 | (unique, 0x1000058d, 8) = cast((unique, 0x10000565, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000565, 8) | inferred |
| 151 | 0x734cb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 152 | 0x734cb0 | (unique, 0x100004cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 153 | 0x734cb0 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 154 | 0x734cb0 | (unique, 0x1000059d, 8) = (unique, 0x10000595, 8) + (const, 0x5, 8) | (unique, 0x1000059d, 8) | (unique, 0x10000595, 8), (const, 0x5, 8) | exact |
| 155 | 0x734cb0 | (unique, 0x10000595, 8) = cast((unique, 0x100004d4, 8)) | (unique, 0x10000595, 8) | (unique, 0x100004d4, 8) | inferred |
| 156 | 0x734cb0 | (unique, 0x100002a4, 8) = cast((unique, 0x1000059d, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000059d, 8) | inferred |
| 157 | 0x734cb8 | *((unique, 0x100002bc, 8)) = (unique, 0x100005a5, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100005a5, 8) | exact |
| 158 | 0x734cb8 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 159 | 0x734cb8 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x734cb8 | (unique, 0x100005a5, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x100005a5, 8) | (unique, 0x10000104, 8) | inferred |
| 161 | 0x734cbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x734cbc | (unique, 0x100002cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 163 | 0x734cbc | (unique, 0x100002dc, 8) = ptradd((unique, 0x100002cc, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002cc, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 164 | 0x734cbc | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 165 | 0x734cbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 166 | 0x734cc4 | (unique, 0x100000eb, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x100000eb, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 167 | 0x734cc4 | (unique, 0x74700, 1) = int_or((unique, 0x100000eb, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x100000eb, 1), (unique, 0x28200, 1) | inferred |
| 168 | 0x734cc4 | (unique, 0x28200, 1) = int_left((unique, 0x100000e7, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (unique, 0x100000e7, 1), (const, 0x3, 1) | inferred |
| 169 | 0x734cc4 | (unique, 0x100000e7, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000e7, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 170 | 0x734cc8 | *((unique, 0x100002fc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (unique, 0x48f00, 4) | exact |
| 171 | 0x734cc8 | (unique, 0x100004e4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004e4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 172 | 0x734cc8 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x8, 8)) | (unique, 0x100004ec, 8) | (unique, 0x100004e4, 8), (const, 0x8, 8) | inferred |
| 173 | 0x734cc8 | (unique, 0x100005b5, 8) = (unique, 0x100005ad, 8) + (const, 0x4, 8) | (unique, 0x100005b5, 8) | (unique, 0x100005ad, 8), (const, 0x4, 8) | exact |
| 174 | 0x734cc8 | (unique, 0x100005ad, 8) = cast((unique, 0x100004ec, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100004ec, 8) | inferred |
| 175 | 0x734cc8 | (unique, 0x100002fc, 8) = cast((unique, 0x100005b5, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100005b5, 8) | inferred |
| 176 | 0x734ccc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100005bd, 8) | exact |
| 177 | 0x734ccc | (unique, 0x1000033c, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000033c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 178 | 0x734ccc | (unique, 0x1000034c, 8) = ptradd((unique, 0x1000033c, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000033c, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 179 | 0x734ccc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 180 | 0x734ccc | (unique, 0x100005bd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005bd, 8) | (unique, 0xcb00, 8) | inferred |
| 181 | 0x734cd0 | *((unique, 0x100005c5, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x3f000000, 4) | exact |
| 182 | 0x734cd0 | (unique, 0x1000035c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 183 | 0x734cd0 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 184 | 0x734cd0 | (unique, 0x100005c5, 8) = cast((unique, 0x1000056d, 8)) | (unique, 0x100005c5, 8) | (unique, 0x1000056d, 8) | inferred |
| 185 | 0x734cd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000037c, 8) | exact |
| 186 | 0x734cd8 | (unique, 0x10000504, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000504, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 187 | 0x734cd8 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 188 | 0x734cd8 | (unique, 0x100005d5, 8) = (unique, 0x100005cd, 8) + (const, 0x4, 8) | (unique, 0x100005d5, 8) | (unique, 0x100005cd, 8), (const, 0x4, 8) | exact |
| 189 | 0x734cd8 | (unique, 0x100005cd, 8) = cast((unique, 0x1000050c, 8)) | (unique, 0x100005cd, 8) | (unique, 0x1000050c, 8) | inferred |
| 190 | 0x734cd8 | (unique, 0x1000037c, 8) = cast((unique, 0x100005d5, 8)) | (unique, 0x1000037c, 8) | (unique, 0x100005d5, 8) | inferred |
| 191 | 0x734ce0 | *((unique, 0x10000394, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000394, 8), (register, 0x4058, 8) | exact |
| 192 | 0x734ce0 | (unique, 0x1000051c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 193 | 0x734ce0 | (unique, 0x10000524, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 194 | 0x734ce0 | (unique, 0x100005e5, 8) = (unique, 0x100005dd, 8) + (const, 0x4, 8) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (const, 0x4, 8) | exact |
| 195 | 0x734ce0 | (unique, 0x100005dd, 8) = cast((unique, 0x10000524, 8)) | (unique, 0x100005dd, 8) | (unique, 0x10000524, 8) | inferred |
| 196 | 0x734ce0 | (unique, 0x10000394, 8) = cast((unique, 0x100005e5, 8)) | (unique, 0x10000394, 8) | (unique, 0x100005e5, 8) | inferred |
| 197 | 0x734ce4 | *((unique, 0x100003b4, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b4, 8), (unique, 0x74700, 1) | exact |
| 198 | 0x734ce4 | (unique, 0x10000534, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000534, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 199 | 0x734ce4 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 200 | 0x734ce4 | (unique, 0x100005f5, 8) = (unique, 0x100005ed, 8) + (const, 0x5, 8) | (unique, 0x100005f5, 8) | (unique, 0x100005ed, 8), (const, 0x5, 8) | exact |
| 201 | 0x734ce4 | (unique, 0x100005ed, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0x100005ed, 8) | (unique, 0x1000053c, 8) | inferred |
| 202 | 0x734ce4 | (unique, 0x100003b4, 8) = cast((unique, 0x100005f5, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100005f5, 8) | inferred |
| 203 | 0x734ce8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 204 | 0x734cf0 | *((unique, 0x100003cc, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100003cc, 8), (unique, 0x24300, 1) | exact |
| 205 | 0x734cf0 | (unique, 0x1000054c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000054c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 206 | 0x734cf0 | (unique, 0x10000554, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x1000054c, 8), (const, 0x0, 8) | inferred |
| 207 | 0x734cf0 | (unique, 0x10000605, 8) = (unique, 0x100005fd, 8) + (const, 0x4, 8) | (unique, 0x10000605, 8) | (unique, 0x100005fd, 8), (const, 0x4, 8) | exact |
| 208 | 0x734cf0 | (unique, 0x100005fd, 8) = cast((unique, 0x10000554, 8)) | (unique, 0x100005fd, 8) | (unique, 0x10000554, 8) | inferred |
| 209 | 0x734cf0 | (unique, 0x100003cc, 8) = cast((unique, 0x10000605, 8)) | (unique, 0x100003cc, 8) | (unique, 0x10000605, 8) | inferred |
| 210 | 0x734cf4 | *((unique, 0x100003e4, 8)) = (unique, 0x1000060d, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e4, 8), (unique, 0x1000060d, 8) | exact |
| 211 | 0x734cf4 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 212 | 0x734cf4 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x734cf4 | (unique, 0x1000060d, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000060d, 8) | (unique, 0x1000010c, 8) | inferred |
| 214 | 0x734cfc | (unique, 0x10000615, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000615, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x734cfc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x734cfc | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x734cfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ec, 8), (const, 0x10, 8) | inferred |
| 218 | 0x734cfc | (register, 0x4000, 8) = cast((unique, 0x10000615, 8)) | (register, 0x4000, 8) | (unique, 0x10000615, 8) | inferred |
| 219 | 0x734d00 | (ram, 0x32e810, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 220 | 0x734d04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x734d04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 222 | 0x734d08 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x30, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x30, 1) | inferred |
| 223 | 0x734d0c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 224 | 0x734d10 | if ((register, 0x108, 1)) goto (ram, 0x734b28, 1) |  | (ram, 0x734b28, 1), (register, 0x108, 1) | inferred |
| 225 | 0x734d20 | (register, 0x5000, 4) = (ram, 0x734938, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) | (register, 0x5000, 4) | (ram, 0x734938, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 226 | 0x734d28 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x734d2c | if ((register, 0x100, 1)) goto (ram, 0x734b28, 1) |  | (ram, 0x734b28, 1), (register, 0x100, 1) | inferred |
| 228 | 0x734d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x734d30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 230 | 0x734d38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x734d38 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x734d38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000414, 8), (const, 0x10, 8) | inferred |
| 233 | 0x734d3c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8f, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8f, 1) | inferred |
| 234 | 0x734d40 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 235 | 0x734d44 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 236 | 0x734d44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 237 | 0x734d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000434, 8) | exact |
| 238 | 0x734d48 | (unique, 0x10000434, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x734d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x734d4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 241 | 0x734d50 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 242 | 0x734d54 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 243 | 0x734d58 | if ((register, 0x108, 1)) goto (ram, 0x734d6c, 1) |  | (ram, 0x734d6c, 1), (register, 0x108, 1) | inferred |
| 244 | 0x734d5c | (unique, 0x1000062d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000062d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x734d5c | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x734d5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043c, 8), (const, 0x10, 8) | inferred |
| 247 | 0x734d5c | (register, 0x4000, 8) = cast((unique, 0x1000062d, 8)) | (register, 0x4000, 8) | (unique, 0x1000062d, 8) | inferred |
| 248 | 0x734d64 | (ram, 0x32e810, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 249 | 0x734d68 | branch((ram, 0x734b28, 1)) |  | (ram, 0x734b28, 1) | inferred |
| 250 | 0x734d78 | (unique, 0x1000061d, 8) = (ram, 0x733ee8, 8)((register, 0x4000, 8), (const, 0x39e, 4), (register, 0x4008, 8)) | (unique, 0x1000061d, 8) | (ram, 0x733ee8, 8), (register, 0x4000, 8), (const, 0x39e, 4), (regi... | inferred |
| 251 | 0x734d78 | (register, 0x4000, 8) = cast((unique, 0x1000061d, 8)) | (register, 0x4000, 8) | (unique, 0x1000061d, 8) | inferred |
| 252 | 0x734d84 | (ram, 0x32e810, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x734af4\n0x734b24"]
    BB1["Block 1\n0x734b30\n0x734b48"]
    BB2["Block 2\n0x734b4c\n0x734b58"]
    BB3["Block 3\n0x734b98\n0x734bb0"]
    BB4["Block 4\n0x734b5c\n0x734b60"]
    BB5["Block 5\n0x734bb4\n0x734bd4"]
    BB6["Block 6\n0x734b64\n0x734b64"]
    BB7["Block 7\n0x734b68\n0x734b80"]
    BB8["Block 8\n0x734b84\n0x734bb0"]
    BB9["Block 9\n0x734bd8\n0x734bd8"]
    BB10["Block 10\n0x734bdc\n0x734bdc"]
    BB11["Block 11\n0x734be0\n0x734bf4"]
    BB12["Block 12\n0x734c1c\n0x734c1c"]
    BB13["Block 13\n0x734c20\n0x734c20"]
    BB14["Block 14\n0x734c24\n0x734c38"]
    BB15["Block 15\n0x734c3c\n0x734c50"]
    BB16["Block 16\n0x734b9c\n0x734cf8"]
    BB17["Block 17\n0x734bf8\n0x734c0c"]
    BB18["Block 18\n0x734c10\n0x734c18"]
    BB19["Block 19\n0x734cfc\n0x734d00"]
    BB20["Block 20\n0x734d04\n0x734d10"]
    BB21["Block 21\n0x734d14\n0x734d2c"]
    BB22["Block 22\n0x734d30\n0x734d58"]
    BB23["Block 23\n0x734b9c\n0x734d88"]
    BB24["Block 24\n0x734d5c\n0x734d68"]
    BB25["Block 25\n0x734b28\n0x734bb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB25
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734af4 | 0x734b24 | 0 | 2 |
| 1 | 0x734b30 | 0x734b48 | 1 | 2 |
| 2 | 0x734b4c | 0x734b58 | 1 | 2 |
| 3 | 0x734b98 | 0x734bb0 | 2 | 0 |
| 4 | 0x734b5c | 0x734b60 | 1 | 2 |
| 5 | 0x734bb4 | 0x734bd4 | 1 | 0 |
| 6 | 0x734b64 | 0x734b64 | 1 | 2 |
| 7 | 0x734b68 | 0x734b80 | 1 | 2 |
| 8 | 0x734b84 | 0x734bb0 | 1 | 0 |
| 9 | 0x734bd8 | 0x734bd8 | 2 | 2 |
| 10 | 0x734bdc | 0x734bdc | 1 | 2 |
| 11 | 0x734be0 | 0x734bf4 | 1 | 2 |
| 12 | 0x734c1c | 0x734c1c | 1 | 1 |
| 13 | 0x734c20 | 0x734c20 | 2 | 2 |
| 14 | 0x734c24 | 0x734c38 | 1 | 2 |
| 15 | 0x734c3c | 0x734c50 | 1 | 2 |
| 16 | 0x734b9c | 0x734cf8 | 1 | 0 |
| 17 | 0x734bf8 | 0x734c0c | 1 | 2 |
| 18 | 0x734c10 | 0x734c18 | 1 | 1 |
| 19 | 0x734cfc | 0x734d00 | 3 | 1 |
| 20 | 0x734d04 | 0x734d10 | 3 | 2 |
| 21 | 0x734d14 | 0x734d2c | 1 | 2 |
| 22 | 0x734d30 | 0x734d58 | 1 | 2 |
| 23 | 0x734b9c | 0x734d88 | 1 | 0 |
| 24 | 0x734d5c | 0x734d68 | 1 | 1 |
| 25 | 0x734b28 | 0x734bb0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x734af4\n0x734b27"]
    BB1["Block 1\n0x734b28\n0x734b2f"]
    BB2["Block 2\n0x734b30\n0x734b4b"]
    BB3["Block 3\n0x734b4c\n0x734b5b"]
    BB4["Block 4\n0x734b5c\n0x734b63"]
    BB5["Block 5\n0x734b64\n0x734b67"]
    BB6["Block 6\n0x734b68\n0x734b83"]
    BB7["Block 7\n0x734b84\n0x734b97"]
    BB8["Block 8\n0x734b98\n0x734b9b"]
    BB9["Block 9\n0x734b9c\n0x734bb3"]
    BB10["Block 10\n0x734bb4\n0x734bd7"]
    BB11["Block 11\n0x734bd8\n0x734bdb"]
    BB12["Block 12\n0x734bdc\n0x734bdf"]
    BB13["Block 13\n0x734be0\n0x734bf7"]
    BB14["Block 14\n0x734bf8\n0x734c0f"]
    BB15["Block 15\n0x734c10\n0x734c1b"]
    BB16["Block 16\n0x734c1c\n0x734c1f"]
    BB17["Block 17\n0x734c20\n0x734c23"]
    BB18["Block 18\n0x734c24\n0x734c3b"]
    BB19["Block 19\n0x734c3c\n0x734c53"]
    BB20["Block 20\n0x734c54\n0x734cfb"]
    BB21["Block 21\n0x734cfc\n0x734d03"]
    BB22["Block 22\n0x734d04\n0x734d13"]
    BB23["Block 23\n0x734d14\n0x734d2f"]
    BB24["Block 24\n0x734d30\n0x734d5b"]
    BB25["Block 25\n0x734d5c\n0x734d6b"]
    BB26["Block 26\n0x734d6c\n0x734d8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB9
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB1
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB1
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB1
    BB26 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x734af4 | 0x734b27 | 13 |
| 1 | 0x734b28 | 0x734b2f | 2 |
| 2 | 0x734b30 | 0x734b4b | 7 |
| 3 | 0x734b4c | 0x734b5b | 4 |
| 4 | 0x734b5c | 0x734b63 | 2 |
| 5 | 0x734b64 | 0x734b67 | 1 |
| 6 | 0x734b68 | 0x734b83 | 7 |
| 7 | 0x734b84 | 0x734b97 | 5 |
| 8 | 0x734b98 | 0x734b9b | 1 |
| 9 | 0x734b9c | 0x734bb3 | 6 |
| 10 | 0x734bb4 | 0x734bd7 | 9 |
| 11 | 0x734bd8 | 0x734bdb | 1 |
| 12 | 0x734bdc | 0x734bdf | 1 |
| 13 | 0x734be0 | 0x734bf7 | 6 |
| 14 | 0x734bf8 | 0x734c0f | 6 |
| 15 | 0x734c10 | 0x734c1b | 3 |
| 16 | 0x734c1c | 0x734c1f | 1 |
| 17 | 0x734c20 | 0x734c23 | 1 |
| 18 | 0x734c24 | 0x734c3b | 6 |
| 19 | 0x734c3c | 0x734c53 | 6 |
| 20 | 0x734c54 | 0x734cfb | 42 |
| 21 | 0x734cfc | 0x734d03 | 2 |
| 22 | 0x734d04 | 0x734d13 | 4 |
| 23 | 0x734d14 | 0x734d2f | 7 |
| 24 | 0x734d30 | 0x734d5b | 11 |
| 25 | 0x734d5c | 0x734d6b | 4 |
| 26 | 0x734d6c | 0x734d8b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 17 |
| 17 | 18 |
| 10 | 19 |
| 10 | 20 |
| 20 | 21 |
| 21 | 22 |
| 10 | 23 |
| 22 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowPointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000625 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x734938, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x734938, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| call_arg | callee: (ram, 0x32e810, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000058d, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0x100005c5, 8) |
| global_write | addr: (unique, 0x10000394, 8) |
| global_write | addr: (unique, 0x100003b4, 8) |
| global_write | addr: (unique, 0x100003cc, 8) |
| global_write | addr: (unique, 0x100003e4, 8) |
| call_arg | callee: (ram, 0x32e810, 8) |
| call_arg | callee: (ram, 0x734938, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CalcBlendRatio_callee["CalcBlendRatio"]
    ControlSubTask -->|"call"| CalcBlendRatio_callee
    BaseRatio_callee["BaseRatio"]
    ControlSubTask -->|"call"| BaseRatio_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CalcBlendRatio_callee["CalcBlendRatio"]
    ControlSubTask -->|"call"| CalcBlendRatio_callee
    BaseRatio_callee["BaseRatio"]
    ControlSubTask -->|"call"| BaseRatio_callee
    SetMoveRatio_callee["SetMoveRatio"]
    ControlSubTask -->|"call"| SetMoveRatio_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
    SetMoveRatio_callee["SetMoveRatio"]
    ControlSubTask -->|"call"| SetMoveRatio_callee
    CalcBlendRatio_callee["CalcBlendRatio"]
    ControlSubTask -->|"call"| CalcBlendRatio_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    SetMoveRatio_callee["SetMoveRatio"]
    ControlSubTask -->|"call"| SetMoveRatio_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
    SetMoveRatio_callee["SetMoveRatio"]
    ControlSubTask -->|"call"| SetMoveRatio_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734b1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734b74` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x734bd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734bec` | Yes | No |  |
| `CalcBlendRatio` | `CTaskComplexFollowPointRoute` | `0x734938` | `0x734c04` | No | No |  |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x734c14` | No | Yes | BaseRatio |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734c30` | Yes | No |  |
| `CalcBlendRatio` | `CTaskComplexFollowPointRoute` | `0x734938` | `0x734c48` | No | No |  |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x734c6c` | No | Yes | BaseRatio |
| `SetMoveRatio` | `CTaskSimpleGoToPointFine` | `0x32e810` | `0x734c74` | No | Yes | SetMoveRatio |
| `operator_new` | `CTask` | `0x32c460` | `0x734c7c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x734c9c` | No | Yes | CTaskSimple |
| `SetMoveRatio` | `CTaskSimpleGoToPointFine` | `0x32e810` | `0x734d00` | No | Yes | SetMoveRatio |
| `CalcBlendRatio` | `CTaskComplexFollowPointRoute` | `0x734938` | `0x734d20` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734d50` | Yes | No |  |
| `SetMoveRatio` | `CTaskSimpleGoToPointFine` | `0x32e810` | `0x734d64` | No | Yes | SetMoveRatio |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` | `0x734d78` | No | No |  |
| `SetMoveRatio` | `CTaskSimpleGoToPointFine` | `0x32e810` | `0x734d84` | No | Yes | SetMoveRatio |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8829c8` | — | — | INDIRECTION | No | Yes |
| `0x8fa430` | — | — | DATA | No | Yes |
| `0x939290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
