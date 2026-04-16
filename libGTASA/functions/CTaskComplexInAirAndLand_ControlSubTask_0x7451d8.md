# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexInAirAndLand::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7451d8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInAirAndLand` |
| **Class** | `CTaskComplexInAirAndLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x7451d8` .. `0x745327` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:985
DWARF DIE: ffa356
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7451d8
 * Qualified namespace: CTaskComplexInAirAndLand
 * Class / struct (namespace): CTaskComplexInAirAndLand
 * Signature: CTask * ControlSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: undefined1 | undefined1
 * TYPE: CTaskComplexInAirAndLand * | CTaskComplexInAirAndLand
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:985
   DWARF DIE: ffa356
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexInAirAndLand * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexInAirAndLand::ControlSubTask(CTaskComplexInAirAndLand *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 uVar5;
  CMatrix *pCVar6;
  CTask *this_00;
  CTask *ppAddress;
  CTask *pCVar7;
  CTask *pCVar8;
  
                    /* Unresolved local var: CTask * pNewSubtask@[???] */
  this_00 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleInAir * pTaskInAir@[???] */
  if ((((this_00 != (CTask *)0x0) && (this->m_bIsFallingToDeath == '\0')) &&
      (iVar4 = (*this_00->_vptr_CTask[5])(this_00), iVar4 == 0xf1)) &&
     ((this->m_bDisableClimb == '\0' &&
      (pCVar7 = (this->super_CTaskComplex).m_pSubTask, pCVar7[4].m_pParent != (CTask *)0x0)))) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uint8 nHeight@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    uVar5 = 2;
    if (CTaskSimpleClimb::ms_fMinForStretchGrab + -0.3 <=
        *(float *)&pCVar7[1].m_pParent - (pCVar1->m_translate).super_RwV3d.z) {
      uVar5 = 1;
    }
    this_00 = CTask::operator_new(0x48);
    pCVar8 = pCVar7[4].m_pParent;
    uVar2 = *(undefined4 *)((long)&pCVar7[1].m_pParent + 4);
    uVar3 = *(undefined1 *)&pCVar7[2]._vptr_CTask;
                    /* Begin: inline void CTaskSimpleClimb(CTaskSimpleClimb * this, CEntity *
                       pClimbEnt, CVector * vecTarget, float fHeading, uint8 nSurfaceType, int8
                       nHeight, bool bForceClimb) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(undefined2 *)&this_00[1]._vptr_CTask = 0;
    *(undefined1 *)((long)&this_00[1]._vptr_CTask + 2) = 0;
    *(undefined1 *)((long)&this_00[1]._vptr_CTask + 4) = 0;
    this_00->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleClimb_0093a658;
    ppAddress = this_00 + 3;
    ppAddress->_vptr_CTask = (_func_int **)pCVar8;
    this_00[4]._vptr_CTask = (_func_int **)0x0;
    CWidgetHelpText::ConditionSatisfied(0x400);
    if ((CEntity *)ppAddress->_vptr_CTask != (CEntity *)0x0) {
      CEntity::RegisterReference((CEntity *)ppAddress->_vptr_CTask,(CEntity **)ppAddress);
    }
    *(undefined4 *)&this_00[2].m_pParent = *(undefined4 *)&pCVar7[1].m_pParent;
    this_00[2]._vptr_CTask = pCVar7[1]._vptr_CTask;
    *(undefined4 *)((long)&this_00[1].m_pParent + 4) = uVar2;
    *(undefined1 *)((long)&this_00[1]._vptr_CTask + 7) = uVar3;
    *(undefined1 *)((long)&this_00[1]._vptr_CTask + 5) = uVar5;
    *(undefined1 *)((long)&this_00[1]._vptr_CTask + 3) = 0;
    *(undefined1 *)((long)&this_00[1]._vptr_CTask + 6) = 0;
    *(undefined1 *)&this_00[1].m_pParent = 0xff;
    *(undefined2 *)&this_00[3].m_pParent = 0;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7451f4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7451f4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7451f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7451fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7451fc` | **CBRANCH** | `` | `(ram, 0x74530c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x745200` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x745200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x745204` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x745204` | **CBRANCH** | `` | `(ram, 0x74530c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x745208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 10 | `0x745208` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x745210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x745210` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x745214` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x745214` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x745218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf1, 4)` | Integer equality comparison (==) |
| 16 | `0x74521c` | **CBRANCH** | `` | `(ram, 0x74530c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x745220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x745220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x745224` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x745224` | **CBRANCH** | `` | `(ram, 0x74530c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x745228` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x745228` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x745228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74522c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x74522c` | **PTRADD** | `(unique, 0x10000087, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x74522c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x745230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x745230` | **CBRANCH** | `` | `(ram, 0x74530c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x745238` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 30 | `0x745238` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x745238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x745238` | **CAST** | `(unique, 0x100002ef, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x74523c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x74523c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74523c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74523c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74523c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x745244` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x745244` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x745244` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x745244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74524c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x745254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x745258` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x745258` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002df, 8), (unique, 0x100002e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x745258` | **COPY** | `(unique, 0x100002df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x745258` | **COPY** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002f7, 8)` | Direct copy/assignment of a value |
| 48 | `0x745258` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x745260` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x745260` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x745260` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x745260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74526c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x98cde4, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 54 | `0x745270` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 55 | `0x745274` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 56 | `0x745278` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x74527c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x74527c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 59 | `0x74527c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x74527c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x745280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 62 | `0x745280` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x745284` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x745284` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x745284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x745288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x745288` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x745288` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x745288` | **INT_ADD** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x745288` | **CAST** | `(unique, 0x100002ff, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 71 | `0x745288` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 72 | `0x74528c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 73 | `0x74528c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x74528c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74528c` | **CAST** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 76 | `0x745294` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000317, 8)` | Direct function call |
| 77 | `0x745294` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x745294` | **CAST** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 79 | `0x7452a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 2)` | Store value to memory address |
| 80 | `0x7452a8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7452a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7452a8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7452a8` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 84 | `0x7452b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x7452b0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7452b0` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7452b0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7452b0` | **INT_ADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x2, 8)` | Integer addition |
| 89 | `0x7452b0` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 90 | `0x7452b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 91 | `0x7452b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x7452b4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7452b4` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7452b4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7452b4` | **INT_ADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x4, 8)` | Integer addition |
| 96 | `0x7452b4` | **CAST** | `(unique, 0x10000337, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 97 | `0x7452b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033f, 8)` | Type cast without changing bit representation |
| 98 | `0x7452b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7452bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x10000347, 8)` | Store value to memory address |
| 100 | `0x7452bc` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7452bc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x93a658, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7452bc` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7452bc` | **CAST** | `(unique, 0x10000347, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 104 | `0x7452c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x1000034f, 8)` | Store value to memory address |
| 105 | `0x7452c0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7452c0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7452c0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7452c0` | **CAST** | `(unique, 0x1000034f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 109 | `0x7452c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x7452c4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7452c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7452c4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7452c8` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x400, 4)` | Direct function call |
| 114 | `0x7452c8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7452cc` | **LOAD** | `(unique, 0x10000357, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 116 | `0x7452cc` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7452cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 118 | `0x7452d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x7452d0` | **CBRANCH** | `` | `(ram, 0x7452dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7452d8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000035f, 8)` | Direct function call |
| 121 | `0x7452d8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7452d8` | **CAST** | `(unique, 0x1000035f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 123 | `0x7452dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000367, 8)` | Load value from memory address |
| 124 | `0x7452dc` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7452dc` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7452dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7452dc` | **CAST** | `(unique, 0x10000367, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 128 | `0x7452e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 129 | `0x7452e4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7452e4` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7452e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7452e4` | **CAST** | `(unique, 0x1000036f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 133 | `0x7452e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 134 | `0x7452e8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7452ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (register, 0x4040, 8)` | Store value to memory address |
| 136 | `0x7452ec` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7452ec` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7452f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 139 | `0x7452f0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7452f0` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7452f0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7452f0` | **INT_ADD** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000377, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x7452f0` | **CAST** | `(unique, 0x10000377, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 144 | `0x7452f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 145 | `0x7452f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 146 | `0x7452f4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7452f4` | **PTRADD** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7452f4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7452f4` | **INT_ADD** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000387, 8), (const, 0x7, 8)` | Integer addition |
| 150 | `0x7452f4` | **CAST** | `(unique, 0x10000387, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 151 | `0x7452f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038f, 8)` | Type cast without changing bit representation |
| 152 | `0x7452f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 153 | `0x7452f8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7452f8` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7452f8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7452f8` | **INT_ADD** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000397, 8), (const, 0x5, 8)` | Integer addition |
| 157 | `0x7452f8` | **CAST** | `(unique, 0x10000397, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 158 | `0x7452f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039f, 8)` | Type cast without changing bit representation |
| 159 | `0x7452fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x7452fc` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7452fc` | **PTRADD** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7452fc` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7452fc` | **INT_ADD** | `(unique, 0x100003af, 8)` | `(unique, 0x100003a7, 8), (const, 0x3, 8)` | Integer addition |
| 164 | `0x7452fc` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 165 | `0x7452fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| 166 | `0x745300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x745300` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x745300` | **PTRADD** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x745300` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x745300` | **INT_ADD** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003b7, 8), (const, 0x6, 8)` | Integer addition |
| 171 | `0x745300` | **CAST** | `(unique, 0x100003b7, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 172 | `0x745300` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bf, 8)` | Type cast without changing bit representation |
| 173 | `0x745304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8), (const, 0xff, 1)` | Store value to memory address |
| 174 | `0x745304` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x745304` | **PTRADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x745304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x745304` | **CAST** | `(unique, 0x100003c7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 178 | `0x745308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x0, 2)` | Store value to memory address |
| 179 | `0x745308` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x745308` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x745308` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x745308` | **CAST** | `(unique, 0x100003cf, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 183 | `0x74530c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 184 | `0x74530c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x74530c` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x745324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 187 | `0x745324` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 182 | 251 | 69 |
| this | (register, 0x4000, 8) | ? | — | 753 | 758 | 5 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 179 | 248 | 69 |
| uVar5 | (unique, 0x3c500, 1) | ? | — | 254 | 647 | 393 |
| uVar5 | (unique, 0x3c500, 1) | ? | — | 646 | 647 | 1 |
| uVar5 | (register, 0x4040, 1) | ? | — | 645 | 647 | 2 |
| iVar4 | (register, 0x4000, 4) | ? | — | 55 | 61 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 175 | 842 | 667 |
| this_00 | (register, 0x4098, 8) | ? | — | 270 | 477 | 207 |
| this_00 | (register, 0x4098, 8) | ? | — | 39 | 756 | 717 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 87 | 768 | 681 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 74 | 794 | 720 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 789 | 851 | 62 |
| pCVar8 | (register, 0x40d0, 8) | ? | — | 177 | 849 | 672 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 338 | 769 | 431 |
| pCVar1 | (unique, 0x100002df, 8) | ? | — | 338 | 835 | 497 |
| pCVar1 | (unique, 0x100002e7, 8) | ? | — | 338 | 836 | 498 |
| pPed | (register, 0x4008, 8) | ? | — | 764 | 766 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInAirAndLand * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexInAirAndLand * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3c500, 1) | 0x74527c | STORE@0x7452f8 |
| this_00 | (register, 0x4098, 8) | 0x74530c | COPY@0x74530c |
| pCVar1 | (unique, 0x3b500, 8) | 0x745258 | PTRSUB@0x745260 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 70

## Decompiler AST

Nodes: 390 | Edges: 389

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7451d8 | — |
| block_1 | BlockNode | B1 | 0x745200 | — |
| block_2 | BlockNode | B2 | 0x745208 | — |
| block_3 | BlockNode | B3 | 0x745220 | — |
| block_4 | BlockNode | B4 | 0x745228 | — |
| block_5 | BlockNode | B5 | 0x745234 | — |
| block_6 | BlockNode | B6 | 0x745258 | — |
| block_7 | BlockNode | B7 | 0x745258 | — |
| block_8 | BlockNode | B8 | 0x74527c | — |
| block_9 | BlockNode | B9 | 0x74527c | — |
| block_10 | BlockNode | B10 | 0x7452d4 | — |
| block_11 | BlockNode | B11 | 0x7452dc | — |
| block_12 | BlockNode | B12 | 0x74530c | — |
| stmt_0 | StmtNode | load | 0x7451f4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7451f4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7451f4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7451fc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7451fc | 4 |
| expr_9 | ExprNode | None (ram, 0x74530c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x745200 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x745200 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x745204 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x745204 | 8 |
| expr_17 | ExprNode | None (ram, 0x74530c, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | load | 0x745208 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x745208 | 10 |
| expr_21 | ExprNode | (unique, 0x10000067, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x745210 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x745210 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x745214 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x745214 | 14 |
| expr_29 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x745218 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x74521c | 16 |
| expr_33 | ExprNode | None (ram, 0x74530c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x745220 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x745220 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x745224 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x745224 | 20 |
| expr_41 | ExprNode | None (ram, 0x74530c, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x745228 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x745228 | 22 |
| expr_45 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x745228 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | load | 0x74522c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74522c | 25 |
| expr_51 | ExprNode | (unique, 0x10000087, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74522c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x745230 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x745230 | 28 |
| expr_57 | ExprNode | None (ram, 0x74530c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x745238 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x745238 | 30 |
| expr_61 | ExprNode | (unique, 0x10000097, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x745238 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x745238 | 32 |
| expr_65 | ExprNode | (unique, 0x100002ef, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x74523c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74523c | 34 |
| expr_69 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74523c | 35 |
| expr_71 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74523c | 36 |
| expr_73 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74523c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a7, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x745244 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x745244 | 39 |
| expr_79 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x745244 | 40 |
| expr_81 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x745244 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b7, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74524c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x745254 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x745258 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x745258 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002df, 8), (unique, 0x100002e7, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x745258 | 46 |
| expr_93 | ExprNode | (unique, 0x100002df, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x745258 | 47 |
| expr_95 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x745258 | 48 |
| expr_97 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x745260 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x745260 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x745260 | 51 |
| expr_103 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x745260 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000297, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74526c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (ram, 0x98cde4, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x745270 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x745274 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x745278 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x74527c | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x74527c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x74527c | 59 |
| expr_119 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x74527c | 60 |
| expr_121 | ExprNode | (unique, 0x3c500, 1) (register, 0x4040, 1), (unique, 0x3c500, 1) | — | — |
| stmt_122 | StmtNode | call | 0x745280 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x745280 | 62 |
| expr_125 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xaf, 4) | — | — |
| stmt_126 | StmtNode | load | 0x745284 | 63 |
| expr_127 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x745284 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e7, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x745284 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x745288 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x745288 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x745288 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x745288 | 69 |
| expr_139 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002ff, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x745288 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x745288 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000307, 8) | — | — |
| stmt_144 | StmtNode | load | 0x74528c | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000030f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74528c | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74528c | 74 |
| expr_149 | ExprNode | (unique, 0x10000117, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74528c | 75 |
| expr_151 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000117, 8) | — | — |
| stmt_152 | StmtNode | call | 0x745294 | 76 |
| expr_153 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000317, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x745294 | 77 |
| expr_155 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xba, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x745294 | 78 |
| expr_157 | ExprNode | (unique, 0x10000317, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7452a8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7452a8 | 80 |
| expr_161 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xc3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7452a8 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7452a8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000127, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7452a8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000127, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7452b0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7452b0 | 85 |
| expr_171 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xce, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7452b0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7452b0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7452b0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7452b0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000137, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7452b0 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032f, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7452b4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7452b4 | 92 |
| expr_185 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xd2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7452b4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7452b4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7452b4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7452b4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7452b4 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7452b8 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7452bc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x10000347, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7452bc | 100 |
| expr_201 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xdb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7452bc | 101 |
| expr_203 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x93a658, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7452bc | 102 |
| expr_205 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7452bc | 103 |
| expr_207 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000047, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7452c0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x1000034f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7452c0 | 105 |
| expr_211 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xde, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7452c0 | 106 |
| expr_213 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7452c0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000177, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7452c0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000034f, 8) (register, 0x40d0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x7452c4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7452c4 | 110 |
| expr_221 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xe1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7452c4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7452c4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000187, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x7452c8 | 113 |
| expr_227 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7452c8 | 114 |
| expr_229 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xe3, 4) | — | — |
| stmt_230 | StmtNode | load | 0x7452cc | 115 |
| expr_231 | ExprNode | (unique, 0x10000357, 8) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7452cc | 116 |
| expr_233 | ExprNode | (unique, 0x1000018f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7452cc | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x10000357, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7452d0 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x7452d0 | 119 |
| expr_239 | ExprNode | None (ram, 0x7452dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | call | 0x7452d8 | 120 |
| expr_241 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000035f, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7452d8 | 121 |
| expr_243 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xea, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7452d8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000035f, 8) (register, 0x40a0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7452dc | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000367, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7452dc | 124 |
| expr_249 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7452dc | 125 |
| expr_251 | ExprNode | (unique, 0x10000197, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7452dc | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7452dc | 127 |
| expr_255 | ExprNode | (unique, 0x10000367, 8) (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | store | 0x7452e4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7452e4 | 129 |
| expr_259 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xf2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7452e4 | 130 |
| expr_261 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7452e4 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7452e4 | 132 |
| expr_265 | ExprNode | (unique, 0x1000036f, 8) (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7452e8 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7452e8 | 134 |
| expr_269 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | store | 0x7452ec | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7452ec | 136 |
| expr_273 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xf6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7452ec | 137 |
| expr_275 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7452f0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7452f0 | 139 |
| expr_279 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xf8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7452f0 | 140 |
| expr_281 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7452f0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7452f0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x10000377, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7452f0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000377, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7452f0 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_290 | StmtNode | store | 0x7452f4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7452f4 | 146 |
| expr_293 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xfb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7452f4 | 147 |
| expr_295 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7452f4 | 148 |
| expr_297 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7452f4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x10000387, 8), (const, 0x7, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7452f4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7452f4 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038f, 8) | — | — |
| stmt_304 | StmtNode | store | 0x7452f8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7452f8 | 153 |
| expr_307 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xfe, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7452f8 | 154 |
| expr_309 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7452f8 | 155 |
| expr_311 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7452f8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000397, 8), (const, 0x5, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7452f8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7452f8 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039f, 8) | — | — |
| stmt_318 | StmtNode | store | 0x7452fc | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7452fc | 160 |
| expr_321 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x102, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7452fc | 161 |
| expr_323 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7452fc | 162 |
| expr_325 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7452fc | 163 |
| expr_327 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100003a7, 8), (const, 0x3, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7452fc | 164 |
| expr_329 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x10000217, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7452fc | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003af, 8) | — | — |
| stmt_332 | StmtNode | store | 0x745300 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x745300 | 167 |
| expr_335 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x106, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x745300 | 168 |
| expr_337 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x745300 | 169 |
| expr_339 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x745300 | 170 |
| expr_341 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100003b7, 8), (const, 0x6, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x745300 | 171 |
| expr_343 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x745300 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003bf, 8) | — | — |
| stmt_346 | StmtNode | store | 0x745304 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c7, 8), (const, 0xff, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x745304 | 174 |
| expr_349 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x109, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x745304 | 175 |
| expr_351 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x745304 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x745304 | 177 |
| expr_355 | ExprNode | (unique, 0x100003c7, 8) (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | store | 0x745308 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x0, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x745308 | 179 |
| expr_359 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x10d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x745308 | 180 |
| expr_361 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x745308 | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024f, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x745308 | 182 |
| expr_365 | ExprNode | (unique, 0x100003cf, 8) (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x74530c | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x74530c | 184 |
| expr_369 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_370 | StmtNode | assignment | 0x74530c | 185 |
| expr_371 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4)... | — | — |
| stmt_372 | StmtNode | return | 0x745324 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x745324 | 187 |
| expr_375 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7451f4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7451f4 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7451f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7451fc | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7451fc | if ((unique, 0x31600, 1)) goto (ram, 0x74530c, 1) |  | (ram, 0x74530c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x745200 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x745200 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 7 | 0x745204 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x745204 | if ((unique, 0x31300, 1)) goto (ram, 0x74530c, 1) |  | (ram, 0x74530c, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x745208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 10 | 0x745208 | (unique, 0x10000067, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 11 | 0x745210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x745210 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 13 | 0x745214 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x745214 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x37, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x37, 4) | inferred |
| 15 | 0x745218 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf1, 4) | inferred |
| 16 | 0x74521c | if ((register, 0x108, 1)) goto (ram, 0x74530c, 1) |  | (ram, 0x74530c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x745220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x745220 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 19 | 0x745224 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x745224 | if ((unique, 0x31300, 1)) goto (ram, 0x74530c, 1) |  | (ram, 0x74530c, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x745228 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x745228 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x745228 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x10, 8) | inferred |
| 24 | 0x74522c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x74522c | (unique, 0x10000087, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000087, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 26 | 0x74522c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 27 | 0x745230 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x745230 | if ((unique, 0x31600, 1)) goto (ram, 0x74530c, 1) |  | (ram, 0x74530c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x745238 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 30 | 0x745238 | (unique, 0x10000097, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000097, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x745238 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 32 | 0x745238 | (unique, 0x100002ef, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002ef, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x74523c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x74523c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x74523c | (unique, 0x10000277, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74523c | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 37 | 0x74523c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a7, 8), (const, 0x18, 8) | inferred |
| 38 | 0x745244 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x745244 | (unique, 0x10000287, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 40 | 0x745244 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 41 | 0x745244 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b7, 8), (const, 0x8, 8) | inferred |
| 42 | 0x74524c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x745254 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 44 | 0x745258 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x745258 | (unique, 0x3b500, 8) = phi((unique, 0x100002df, 8), (unique, 0x100002e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002df, 8), (unique, 0x100002e7, 8) | inferred |
| 46 | 0x745258 | (unique, 0x100002df, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002df, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x745258 | (unique, 0x100002e7, 8) = copy((unique, 0x100002f7, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002f7, 8) | inferred |
| 48 | 0x745258 | (unique, 0x100002f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f7, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x745260 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x745260 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x745260 | (unique, 0x10000297, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 52 | 0x745260 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 53 | 0x74526c | (register, 0x5020, 4) = float_add((ram, 0x98cde4, 4), (const, 0xbe99999a, 4)) | (register, 0x5020, 4) | (ram, 0x98cde4, 4), (const, 0xbe99999a, 4) | inferred |
| 54 | 0x745270 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x745274 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x745278 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 57 | 0x74527c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 58 | 0x74527c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 59 | 0x74527c | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x74527c | (unique, 0x3c500, 1) = phi((register, 0x4040, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4040, 1), (unique, 0x3c500, 1) | inferred |
| 61 | 0x745280 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 62 | 0x745280 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xaf, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xaf, 4) | inferred |
| 63 | 0x745284 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x745284 | (unique, 0x100000e7, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000e7, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 65 | 0x745284 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 66 | 0x745288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x745288 | (unique, 0x100000f7, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f7, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 68 | 0x745288 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 69 | 0x745288 | (unique, 0x10000307, 8) = (unique, 0x100002ff, 8) + (const, 0x4, 8) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x4, 8) | exact |
| 70 | 0x745288 | (unique, 0x100002ff, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100000ff, 8) | inferred |
| 71 | 0x745288 | (unique, 0xc000, 8) = cast((unique, 0x10000307, 8)) | (unique, 0xc000, 8) | (unique, 0x10000307, 8) | inferred |
| 72 | 0x74528c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 73 | 0x74528c | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 74 | 0x74528c | (unique, 0x10000117, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x74528c | (unique, 0x1000030f, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000117, 8) | inferred |
| 76 | 0x745294 | (ram, 0x32b7f0, 8)((unique, 0x10000317, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000317, 8) | inferred |
| 77 | 0x745294 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xba, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xba, 4) | inferred |
| 78 | 0x745294 | (unique, 0x10000317, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x7452a8 | *((unique, 0x1000031f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 2) | exact |
| 80 | 0x7452a8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xc3, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xc3, 4) | inferred |
| 81 | 0x7452a8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x7452a8 | (unique, 0x10000127, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7452a8 | (unique, 0x1000031f, 8) = cast((unique, 0x10000127, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000127, 8) | inferred |
| 84 | 0x7452b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 85 | 0x7452b0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xce, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xce, 4) | inferred |
| 86 | 0x7452b0 | (unique, 0x1000012f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x7452b0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7452b0 | (unique, 0x1000032f, 8) = (unique, 0x10000327, 8) + (const, 0x2, 8) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (const, 0x2, 8) | exact |
| 89 | 0x7452b0 | (unique, 0x10000327, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000137, 8) | inferred |
| 90 | 0x7452b0 | (unique, 0xbc00, 8) = cast((unique, 0x1000032f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032f, 8) | inferred |
| 91 | 0x7452b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 92 | 0x7452b4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xd2, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xd2, 4) | inferred |
| 93 | 0x7452b4 | (unique, 0x10000147, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 94 | 0x7452b4 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7452b4 | (unique, 0x1000033f, 8) = (unique, 0x10000337, 8) + (const, 0x4, 8) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x4, 8) | exact |
| 96 | 0x7452b4 | (unique, 0x10000337, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000014f, 8) | inferred |
| 97 | 0x7452b4 | (unique, 0xbc00, 8) = cast((unique, 0x1000033f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033f, 8) | inferred |
| 98 | 0x7452b8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 99 | 0x7452bc | *((unique, 0x10000167, 8)) = (unique, 0x10000347, 8) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x10000347, 8) | exact |
| 100 | 0x7452bc | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xdb, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xdb, 4) | inferred |
| 101 | 0x7452bc | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x93a658, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x93a658, 8) | inferred |
| 102 | 0x7452bc | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7452bc | (unique, 0x10000347, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000047, 8) | inferred |
| 104 | 0x7452c0 | *((unique, 0x10000177, 8)) = (unique, 0x1000034f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x1000034f, 8) | exact |
| 105 | 0x7452c0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xde, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xde, 4) | inferred |
| 106 | 0x7452c0 | (register, 0x40a0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 107 | 0x7452c0 | (unique, 0x10000177, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7452c0 | (unique, 0x1000034f, 8) = cast((register, 0x40d0, 8)) | (unique, 0x1000034f, 8) | (register, 0x40d0, 8) | inferred |
| 109 | 0x7452c4 | *((unique, 0x10000187, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x0, 8) | exact |
| 110 | 0x7452c4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xe1, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xe1, 4) | inferred |
| 111 | 0x7452c4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 112 | 0x7452c4 | (unique, 0x10000187, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7452c8 | (ram, 0x31ae10, 8)((const, 0x400, 4)) |  | (ram, 0x31ae10, 8), (const, 0x400, 4) | inferred |
| 114 | 0x7452c8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xe3, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xe3, 4) | inferred |
| 115 | 0x7452cc | (unique, 0x10000357, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000357, 8) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 116 | 0x7452cc | (unique, 0x1000018f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7452cc | (register, 0x4000, 8) = cast((unique, 0x10000357, 8)) | (register, 0x4000, 8) | (unique, 0x10000357, 8) | inferred |
| 118 | 0x7452d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7452d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7452dc, 1) |  | (ram, 0x7452dc, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x7452d8 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x1000035f, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000035f, 8) | inferred |
| 121 | 0x7452d8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xea, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xea, 4) | inferred |
| 122 | 0x7452d8 | (unique, 0x1000035f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000035f, 8) | (register, 0x40a0, 8) | inferred |
| 123 | 0x7452dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000367, 8) | exact |
| 124 | 0x7452dc | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | inferred |
| 125 | 0x7452dc | (unique, 0x10000197, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000197, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 126 | 0x7452dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 127 | 0x7452dc | (unique, 0x10000367, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000367, 8) | (unique, 0xc000, 8) | inferred |
| 128 | 0x7452e4 | *((unique, 0x1000036f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036f, 8), (unique, 0x48f00, 4) | exact |
| 129 | 0x7452e4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xf2, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xf2, 4) | inferred |
| 130 | 0x7452e4 | (unique, 0x100001a7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 131 | 0x7452e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 132 | 0x7452e4 | (unique, 0x1000036f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000036f, 8) | (unique, 0xc000, 8) | inferred |
| 133 | 0x7452e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 134 | 0x7452e8 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7452ec | *((unique, 0x100001bf, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (register, 0x4040, 8) | exact |
| 136 | 0x7452ec | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xf6, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xf6, 4) | inferred |
| 137 | 0x7452ec | (unique, 0x100001bf, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7452f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 139 | 0x7452f0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xf8, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xf8, 4) | inferred |
| 140 | 0x7452f0 | (unique, 0x100001c7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 141 | 0x7452f0 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 142 | 0x7452f0 | (unique, 0x1000037f, 8) = (unique, 0x10000377, 8) + (const, 0x4, 8) | (unique, 0x1000037f, 8) | (unique, 0x10000377, 8), (const, 0x4, 8) | exact |
| 143 | 0x7452f0 | (unique, 0x10000377, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0x10000377, 8) | (unique, 0x100001cf, 8) | inferred |
| 144 | 0x7452f0 | (unique, 0xc000, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037f, 8) | inferred |
| 145 | 0x7452f4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 146 | 0x7452f4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xfb, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xfb, 4) | inferred |
| 147 | 0x7452f4 | (unique, 0x100001df, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 148 | 0x7452f4 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7452f4 | (unique, 0x1000038f, 8) = (unique, 0x10000387, 8) + (const, 0x7, 8) | (unique, 0x1000038f, 8) | (unique, 0x10000387, 8), (const, 0x7, 8) | exact |
| 150 | 0x7452f4 | (unique, 0x10000387, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0x10000387, 8) | (unique, 0x100001e7, 8) | inferred |
| 151 | 0x7452f4 | (unique, 0xbc00, 8) = cast((unique, 0x1000038f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038f, 8) | inferred |
| 152 | 0x7452f8 | *((unique, 0xbc00, 8)) = (unique, 0x3c500, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1) | exact |
| 153 | 0x7452f8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xfe, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xfe, 4) | inferred |
| 154 | 0x7452f8 | (unique, 0x100001f7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 155 | 0x7452f8 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7452f8 | (unique, 0x1000039f, 8) = (unique, 0x10000397, 8) + (const, 0x5, 8) | (unique, 0x1000039f, 8) | (unique, 0x10000397, 8), (const, 0x5, 8) | exact |
| 157 | 0x7452f8 | (unique, 0x10000397, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x10000397, 8) | (unique, 0x100001ff, 8) | inferred |
| 158 | 0x7452f8 | (unique, 0xbc00, 8) = cast((unique, 0x1000039f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039f, 8) | inferred |
| 159 | 0x7452fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 160 | 0x7452fc | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x102, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x102, 4) | inferred |
| 161 | 0x7452fc | (unique, 0x1000020f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 162 | 0x7452fc | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7452fc | (unique, 0x100003af, 8) = (unique, 0x100003a7, 8) + (const, 0x3, 8) | (unique, 0x100003af, 8) | (unique, 0x100003a7, 8), (const, 0x3, 8) | exact |
| 164 | 0x7452fc | (unique, 0x100003a7, 8) = cast((unique, 0x10000217, 8)) | (unique, 0x100003a7, 8) | (unique, 0x10000217, 8) | inferred |
| 165 | 0x7452fc | (unique, 0xbc00, 8) = cast((unique, 0x100003af, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003af, 8) | inferred |
| 166 | 0x745300 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 167 | 0x745300 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x106, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x106, 4) | inferred |
| 168 | 0x745300 | (unique, 0x10000227, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 169 | 0x745300 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 170 | 0x745300 | (unique, 0x100003bf, 8) = (unique, 0x100003b7, 8) + (const, 0x6, 8) | (unique, 0x100003bf, 8) | (unique, 0x100003b7, 8), (const, 0x6, 8) | exact |
| 171 | 0x745300 | (unique, 0x100003b7, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0x100003b7, 8) | (unique, 0x1000022f, 8) | inferred |
| 172 | 0x745300 | (unique, 0xbc00, 8) = cast((unique, 0x100003bf, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bf, 8) | inferred |
| 173 | 0x745304 | *((unique, 0x100003c7, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c7, 8), (const, 0xff, 1) | exact |
| 174 | 0x745304 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x109, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x109, 4) | inferred |
| 175 | 0x745304 | (unique, 0x1000023f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 176 | 0x745304 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 177 | 0x745304 | (unique, 0x100003c7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003c7, 8) | (unique, 0xbc00, 8) | inferred |
| 178 | 0x745308 | *((unique, 0x100003cf, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x0, 2) | exact |
| 179 | 0x745308 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x10d, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x10d, 4) | inferred |
| 180 | 0x745308 | (unique, 0x1000024f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 181 | 0x745308 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024f, 8), (const, 0x8, 8) | inferred |
| 182 | 0x745308 | (unique, 0x100003cf, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003cf, 8) | (unique, 0xbe00, 8) | inferred |
| 183 | 0x74530c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 184 | 0x74530c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 185 | 0x74530c | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0... | inferred |
| 186 | 0x745324 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 187 | 0x745324 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7451d8\n0x7451fc"]
    BB1["Block 1\n0x745200\n0x745204"]
    BB2["Block 2\n0x745208\n0x74521c"]
    BB3["Block 3\n0x745220\n0x745224"]
    BB4["Block 4\n0x745228\n0x745230"]
    BB5["Block 5\n0x745234\n0x745258"]
    BB6["Block 6\n0x745258\n0x745258"]
    BB7["Block 7\n0x745258\n0x74527c"]
    BB8["Block 8\n0x74527c\n0x74527c"]
    BB9["Block 9\n0x74527c\n0x7452d0"]
    BB10["Block 10\n0x7452d4\n0x7452d8"]
    BB11["Block 11\n0x7452dc\n0x745308"]
    BB12["Block 12\n0x74530c\n0x745324"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7451d8 | 0x7451fc | 0 | 2 |
| 1 | 0x745200 | 0x745204 | 1 | 2 |
| 2 | 0x745208 | 0x74521c | 1 | 2 |
| 3 | 0x745220 | 0x745224 | 1 | 2 |
| 4 | 0x745228 | 0x745230 | 1 | 2 |
| 5 | 0x745234 | 0x745258 | 1 | 2 |
| 6 | 0x745258 | 0x745258 | 1 | 1 |
| 7 | 0x745258 | 0x74527c | 2 | 2 |
| 8 | 0x74527c | 0x74527c | 1 | 1 |
| 9 | 0x74527c | 0x7452d0 | 2 | 2 |
| 10 | 0x7452d4 | 0x7452d8 | 1 | 1 |
| 11 | 0x7452dc | 0x745308 | 2 | 1 |
| 12 | 0x74530c | 0x745324 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7451d8\n0x7451ff"]
    BB1["Block 1\n0x745200\n0x745207"]
    BB2["Block 2\n0x745208\n0x74521f"]
    BB3["Block 3\n0x745220\n0x745227"]
    BB4["Block 4\n0x745228\n0x745233"]
    BB5["Block 5\n0x745234\n0x7452d3"]
    BB6["Block 6\n0x7452d4\n0x7452db"]
    BB7["Block 7\n0x7452dc\n0x74530b"]
    BB8["Block 8\n0x74530c\n0x745327"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7451d8 | 0x7451ff | 10 |
| 1 | 0x745200 | 0x745207 | 2 |
| 2 | 0x745208 | 0x74521f | 6 |
| 3 | 0x745220 | 0x745227 | 2 |
| 4 | 0x745228 | 0x745233 | 3 |
| 5 | 0x745234 | 0x7452d3 | 40 |
| 6 | 0x7452d4 | 0x7452db | 2 |
| 7 | 0x7452dc | 0x74530b | 12 |
| 8 | 0x74530c | 0x745327 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInAirAndLand * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000031f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000036f, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003c7, 8) |
| global_write | addr: (unique, 0x100003cf, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    ControlSubTask -->|"call"| ConditionSatisfied_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x745214` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x745280` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x745294` | No | Yes | CTaskSimple |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x7452c8` | No | Yes | ConditionSatisfied |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7452d8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8834f0` | — | — | INDIRECTION | No | Yes |
| `0x8fd240` | — | — | DATA | No | Yes |
| `0x93a418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexInAirAndLand::ControlSubTask | CTaskComplexInAirAndLand | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInAirAndLand`

```mermaid
classDiagram
    class CTaskComplexInAirAndLand {
        CTaskComplex super_CTaskComplex
        uint8 m_bIsJumping
        uint8 m_bIsFallingToDeath
        uint8 m_bDisableClimb
        CTaskComplexInAirAndLand()
        CreateTask()
        CreateTask()
        CTaskComplexInAirAndLand()
        virtual ~CTaskComplexInAirAndLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a3a8`
