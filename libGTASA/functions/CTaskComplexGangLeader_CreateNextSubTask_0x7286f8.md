# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGangLeader::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7286f8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGangLeader * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x7286f8` .. `0x7288af` |

## Function Metadata

**Comment:**

TaskGangs.cpp:119
DWARF DIE: f8e1c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGangLeader * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7286f8
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: CTask * CreateNextSubTask(CTaskComplexGangLeader * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembers @ 0x3293b0 | CPedGroupMembership
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexWanderGang @ 0x323930 | CTaskComplexWanderGang
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGangLeader * | CTaskComplexGangLeader
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* TaskGangs.cpp:119
   DWARF DIE: f8e1c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGangLeader * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexGangLeader::CreateNextSubTask(CTaskComplexGangLeader *this,CPed *pPed)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  CPed *pEntity;
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  CTaskComplexWanderGang *this_01;
  CTask *pCVar4;
  
                    /* Unresolved local var: int32 numMembers@[???]
                       Unresolved local var: int32 randNum@[???] */
  iVar1 = CPedGroupMembership::CountMembers(&this->m_pPedGroup->m_membership);
  pCVar4 = (this->super_CTaskComplex).m_pSubTask;
  if ((pCVar4 != (CTask *)0x0) &&
     ((iVar2 = (*pCVar4->_vptr_CTask[5])(pCVar4), iVar2 == 0xcb ||
      (iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar2 == 0x1aa)))) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: CPed * pMember@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    pEntity = CPedGroupMembership::GetMember
                        (&this->m_pPedGroup->m_membership,
                         (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * (float)iVar1));
    if (pEntity != (CPed *)0x0) {
      this_00 = CTask::operator_new(0x38);
      CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                (this_00,(CEntity *)pEntity,0.5,0.2);
      return (CTask *)this_00;
    }
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar3 = rand();
  if ((iVar1 < 3) || (0x5f < (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 100.0))) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 timeToWander@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_wanderTimer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
    (this->m_wanderTimer).m_iDuration =
         (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 15000.0) + 15000;
    (this->m_wanderTimer).m_bIsActive = '\x01';
    this_01 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    CTaskComplexWanderGang::CTaskComplexWanderGang
              (this_01,4,(UINT8)(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 8.0),5000,true,0.05)
    ;
  }
  else {
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill
              ((CTaskSimpleStandStill *)this_01,5000,false,false,8.0);
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x728710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x728710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x728714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x728718` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3293b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x728718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x72871c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x72871c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72871c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x728724` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x728724` | **CBRANCH** | `` | `(ram, 0x7287c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x728728` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 11 | `0x728728` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x728730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x728730` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x728734` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x728734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x728738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 17 | `0x72873c` | **CBRANCH** | `` | `(ram, 0x728758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x728740` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x728740` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x728740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x728744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 22 | `0x728744` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x728748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x728748` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x72874c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x72874c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x728750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1aa, 4)` | Integer equality comparison (==) |
| 28 | `0x728754` | **CBRANCH** | `` | `(ram, 0x7287c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x728758` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 30 | `0x728758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x728758` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x728764` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 33 | `0x728768` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x728768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72876c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 36 | `0x728770` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 37 | `0x728774` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 38 | `0x728778` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x72877c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x728780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x728784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 42 | `0x728784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x72878c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x72878c` | **CBRANCH** | `` | `(ram, 0x7287c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x728794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 46 | `0x728794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7287b8` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000141, 8), (...` | Direct function call |
| 48 | `0x7287b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7287b8` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x7287c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 51 | `0x7287c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7287c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7287d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 54 | `0x7287d0` | **CBRANCH** | `` | `(ram, 0x72881c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7287dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 56 | `0x7287e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 57 | `0x7287e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 58 | `0x7287e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 59 | `0x7287ec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 60 | `0x7287f4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x5f, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 61 | `0x7287f4` | **CBRANCH** | `` | `(ram, 0x72881c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7287fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 63 | `0x7287fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x728814` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000151, 8), (const, 0x1388, 4), (con...` | Direct function call |
| 65 | `0x728814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x728814` | **CAST** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x728818` | **BRANCH** | `` | `(ram, 0x728898, 1)` | Unconditional jump to target address |
| 68 | `0x72881c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 69 | `0x72881c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x728830` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 71 | `0x728834` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 72 | `0x728838` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 73 | `0x728840` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x466a6000, 4)` | Floating-point multiplication |
| 74 | `0x728848` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 75 | `0x72884c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x3a98, 4)` | Integer addition |
| 76 | `0x728858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 77 | `0x728858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 78 | `0x728858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x728858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x728858` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x728858` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x728858` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x728858` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72885c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 85 | `0x72885c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x72885c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72885c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x728860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 89 | `0x728860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x728868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 91 | `0x728868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x72886c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 93 | `0x728870` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 94 | `0x728874` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 95 | `0x72887c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 96 | `0x72887c` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 97 | `0x728894` | **CALL** | `` | `(ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 98 | `0x728894` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x728894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x728898` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 101 | `0x728898` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x728898` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x728898` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 104 | `0x7288ac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000159, 8)` | Return from current function |
| 105 | `0x7288ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x7288ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 107 | `0x7288ac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000149, 8)` | Return from current function |
| 108 | `0x7288ac` | **CAST** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 109 | `0x7288ac` | **CAST** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 36 | 1298 | 1262 |
| this_00 | (register, 0x4000, 8) | ? | — | 131 | 1291 | 1160 |
| this_01 | (register, 0x4000, 8) | ? | — | 239 | 1318 | 1079 |
| this_01 | (register, 0x4000, 8) | ? | — | 308 | 788 | 480 |
| this_01 | (register, 0x4098, 8) | ? | — | 155 | 788 | 633 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 1294 | 1308 | 14 |
| uVar3 | (register, 0x4000, 4) | ? | — | 81 | 89 | 8 |
| uVar3 | (register, 0x4000, 4) | ? | — | 179 | 206 | 27 |
| uVar3 | (register, 0x4000, 4) | ? | — | 255 | 266 | 11 |
| uVar3 | (register, 0x4000, 4) | ? | — | 311 | 312 | 1 |
| pEntity | (register, 0x4000, 8) | ? | — | 123 | 1316 | 1193 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 197 | 163 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 53 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 67 | 73 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGangLeader * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4098, 8) | 0x728898 | COPY@0x728898 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 40

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7286f8 | — |
| block_1 | BlockNode | B1 | 0x728728 | — |
| block_2 | BlockNode | B2 | 0x728740 | — |
| block_3 | BlockNode | B3 | 0x728758 | — |
| block_4 | BlockNode | B4 | 0x728790 | — |
| block_5 | BlockNode | B5 | 0x7287c0 | — |
| block_6 | BlockNode | B6 | 0x7287d4 | — |
| block_7 | BlockNode | B7 | 0x72881c | — |
| block_8 | BlockNode | B8 | 0x7287f8 | — |
| block_9 | BlockNode | B9 | 0x728898 | — |
| stmt_0 | StmtNode | load | 0x728710 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x728710 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x728714 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x728718 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3293b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x728718 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | load | 0x72871c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72871c | 6 |
| expr_13 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72871c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x728724 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x728724 | 9 |
| expr_19 | ExprNode | None (ram, 0x7287c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x728728 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x728728 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x728730 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x728730 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x728734 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x728734 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x728738 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x72873c | 17 |
| expr_35 | ExprNode | None (ram, 0x728758, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x728740 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x728740 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x728740 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x728744 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x728744 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x728748 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x728748 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x72874c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72874c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x728750 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1aa, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x728754 | 28 |
| expr_57 | ExprNode | None (ram, 0x7287c0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x728758 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x728758 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x728758 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x728764 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_66 | StmtNode | load | 0x728768 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x728768 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72876c | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x728770 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x728774 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x728778 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x72877c | 39 |
| expr_79 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x728780 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | call | 0x728784 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x728784 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x72878c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x72878c | 44 |
| expr_89 | ExprNode | None (ram, 0x7287c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x728794 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x728794 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_94 | StmtNode | call | 0x7287b8 | 47 |
| expr_95 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000141, 8), (con... | — | — |
| stmt_96 | StmtNode | assignment | 0x7287b8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7287b8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | call | 0x7287c0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7287c0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7287c0 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7287d0 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7287d0 | 54 |
| expr_109 | ExprNode | None (ram, 0x72881c, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7287dc | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7287e0 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7287e4 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7287e8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7287ec | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7287f4 | 60 |
| expr_121 | ExprNode | (unique, 0x2200, 1) (const, 0x5f, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7287f4 | 61 |
| expr_123 | ExprNode | None (ram, 0x72881c, 1), (unique, 0x2200, 1) | — | — |
| stmt_124 | StmtNode | call | 0x7287fc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7287fc | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_128 | StmtNode | call | 0x728814 | 64 |
| expr_129 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000151, 8), (const, 0x1388, 4), (const,... | — | — |
| stmt_130 | StmtNode | assignment | 0x728814 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x728814 | 66 |
| expr_133 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x728818 | 67 |
| expr_135 | ExprNode | None (ram, 0x728898, 1) | — | — |
| stmt_136 | StmtNode | call | 0x72881c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72881c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x728830 | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x728834 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x728838 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x728840 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x466a6000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x728848 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x72884c | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (const, 0x3a98, 4) | — | — |
| stmt_152 | StmtNode | store | 0x728858 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | store | 0x728858 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x728858 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x728858 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x728858 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x728858 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x728858 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x728858 | 83 |
| expr_167 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000f1, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x72885c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x72885c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x72885c | 86 |
| expr_173 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72885c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x728860 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x728860 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x134, 4) | — | — |
| stmt_180 | StmtNode | call | 0x728868 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x728868 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x72886c | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x728870 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x728874 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x72887c | 95 |
| expr_191 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x72887c | 96 |
| expr_193 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_194 | StmtNode | call | 0x728894 | 97 |
| expr_195 | ExprNode | None (ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x728894 | 98 |
| expr_197 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x728894 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x154, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x728898 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x728898 | 101 |
| expr_203 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x728898 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x728898 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | return | 0x7288ac | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (unique, 0x10000159, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7288ac | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7288ac | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | return | 0x7288ac | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (unique, 0x10000149, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7288ac | 108 |
| expr_217 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7288ac | 109 |
| expr_219 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x728710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x728710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x728714 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 3 | 0x728718 | (register, 0x4000, 4) = (ram, 0x3293b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3293b0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x728718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 5 | 0x72871c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x72871c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72871c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x728724 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x728724 | if ((unique, 0x31600, 1)) goto (ram, 0x7287c0, 1) |  | (ram, 0x7287c0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x728728 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 11 | 0x728728 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x728730 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x728730 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x728734 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x728734 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x728738 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 17 | 0x72873c | if ((register, 0x108, 1)) goto (ram, 0x728758, 1) |  | (ram, 0x728758, 1), (register, 0x108, 1) | inferred |
| 18 | 0x728740 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x728740 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x728740 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x10, 8) | inferred |
| 21 | 0x728744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 22 | 0x728744 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x728748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x728748 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 25 | 0x72874c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 26 | 0x72874c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 27 | 0x728750 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1aa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1aa, 4) | inferred |
| 28 | 0x728754 | if ((register, 0x108, 1)) goto (ram, 0x7287c0, 1) |  | (ram, 0x7287c0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x728758 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 30 | 0x728758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 31 | 0x728758 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 32 | 0x728764 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 33 | 0x728768 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x728768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x72876c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 36 | 0x728770 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 37 | 0x728774 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 38 | 0x728778 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x72877c | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x728780 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 41 | 0x728784 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 42 | 0x728784 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 43 | 0x72878c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x72878c | if ((unique, 0x31600, 1)) goto (ram, 0x7287c0, 1) |  | (ram, 0x7287c0, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x728794 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 46 | 0x728794 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 47 | 0x7287b8 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x10000141, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000141, 8),... | inferred |
| 48 | 0x7287b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 49 | 0x7287b8 | (unique, 0x10000141, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x7287c0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 51 | 0x7287c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 52 | 0x7287c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x7287d0 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 54 | 0x7287d0 | if ((unique, 0x2400, 1)) goto (ram, 0x72881c, 1) |  | (ram, 0x72881c, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x7287dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 56 | 0x7287e0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 57 | 0x7287e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 58 | 0x7287e8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 59 | 0x7287ec | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x7287f4 | (unique, 0x2200, 1) = int_sless((const, 0x5f, 4), (register, 0x4040, 4)) | (unique, 0x2200, 1) | (const, 0x5f, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x7287f4 | if ((unique, 0x2200, 1)) goto (ram, 0x72881c, 1) |  | (ram, 0x72881c, 1), (unique, 0x2200, 1) | inferred |
| 62 | 0x7287fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 63 | 0x7287fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 64 | 0x728814 | (ram, 0x322130, 8)((unique, 0x10000151, 8), (const, 0x1388, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000151, 8), (const, 0x1388, 4), (c... | inferred |
| 65 | 0x728814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 66 | 0x728814 | (unique, 0x10000151, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x728818 | branch((ram, 0x728898, 1)) |  | (ram, 0x728898, 1) | inferred |
| 68 | 0x72881c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 69 | 0x72881c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 70 | 0x728830 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 71 | 0x728834 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 72 | 0x728838 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 73 | 0x728840 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x466a6000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x466a6000, 4) | inferred |
| 74 | 0x728848 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x72884c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (const, 0x3a98, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x3a98, 4) | exact |
| 76 | 0x728858 | *((unique, 0x100000e9, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (ram, 0xcdc558, 4) | exact |
| 77 | 0x728858 | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 78 | 0x728858 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 79 | 0x728858 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 80 | 0x728858 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x728858 | (unique, 0x100000e9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x728858 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 83 | 0x728858 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000f1, 8), (const, 0x4, 8) | inferred |
| 84 | 0x72885c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 85 | 0x72885c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 86 | 0x72885c | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 87 | 0x72885c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 88 | 0x728860 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 89 | 0x728860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 90 | 0x728868 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 91 | 0x728868 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 92 | 0x72886c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 93 | 0x728870 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 94 | 0x728874 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 95 | 0x72887c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 96 | 0x72887c | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 97 | 0x728894 | (ram, 0x323930, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1388, 4), (const, 0x1, 1), (const, 0x3d4ccccd, 4)) |  | (ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 98 | 0x728894 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 99 | 0x728894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x154, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x154, 4) | inferred |
| 100 | 0x728898 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 101 | 0x728898 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x728898 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 103 | 0x728898 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x7288ac | return (unique, 0x10000159, 8) |  | (const, 0x0, 8), (unique, 0x10000159, 8) | inferred |
| 105 | 0x7288ac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x7288ac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 107 | 0x7288ac | return (unique, 0x10000149, 8) |  | (const, 0x0, 8), (unique, 0x10000149, 8) | inferred |
| 108 | 0x7288ac | (unique, 0x10000149, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x7288ac | (unique, 0x10000159, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7286f8\n0x728724"]
    BB1["Block 1\n0x728728\n0x72873c"]
    BB2["Block 2\n0x728740\n0x728754"]
    BB3["Block 3\n0x728758\n0x72878c"]
    BB4["Block 4\n0x728790\n0x7288ac"]
    BB5["Block 5\n0x7287c0\n0x7287d0"]
    BB6["Block 6\n0x7287d4\n0x7287f4"]
    BB7["Block 7\n0x72881c\n0x728894"]
    BB8["Block 8\n0x7287f8\n0x728818"]
    BB9["Block 9\n0x728898\n0x7288ac"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7286f8 | 0x728724 | 0 | 2 |
| 1 | 0x728728 | 0x72873c | 1 | 2 |
| 2 | 0x728740 | 0x728754 | 1 | 2 |
| 3 | 0x728758 | 0x72878c | 2 | 2 |
| 4 | 0x728790 | 0x7288ac | 1 | 0 |
| 5 | 0x7287c0 | 0x7287d0 | 3 | 2 |
| 6 | 0x7287d4 | 0x7287f4 | 1 | 2 |
| 7 | 0x72881c | 0x728894 | 2 | 1 |
| 8 | 0x7287f8 | 0x728818 | 1 | 1 |
| 9 | 0x728898 | 0x7288ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7286f8\n0x728727"]
    BB1["Block 1\n0x728728\n0x72873f"]
    BB2["Block 2\n0x728740\n0x728757"]
    BB3["Block 3\n0x728758\n0x72878f"]
    BB4["Block 4\n0x728790\n0x7287bf"]
    BB5["Block 5\n0x7287c0\n0x7287d3"]
    BB6["Block 6\n0x7287d4\n0x7287f7"]
    BB7["Block 7\n0x7287f8\n0x72881b"]
    BB8["Block 8\n0x72881c\n0x728897"]
    BB9["Block 9\n0x728898\n0x7288af"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7286f8 | 0x728727 | 12 |
| 1 | 0x728728 | 0x72873f | 6 |
| 2 | 0x728740 | 0x728757 | 6 |
| 3 | 0x728758 | 0x72878f | 14 |
| 4 | 0x728790 | 0x7287bf | 12 |
| 5 | 0x7287c0 | 0x7287d3 | 5 |
| 6 | 0x7287d4 | 0x7287f7 | 9 |
| 7 | 0x7287f8 | 0x72881b | 9 |
| 8 | 0x72881c | 0x728897 | 31 |
| 9 | 0x728898 | 0x7288af | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGangLeader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3293b0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323930, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000159 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000149 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    CountMembers_callee["CountMembers"]
    CreateNextSubTask -->|"call"| CountMembers_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    GetMember_callee["GetMember"]
    CreateNextSubTask -->|"call"| GetMember_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateNextSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    CTaskComplexWanderGang_callee["CTaskComplexWanderGang"]
    CreateNextSubTask -->|"call"| CTaskComplexWanderGang_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembers` | `CPedGroupMembership` | `0x3293b0` | `0x728718` | No | Yes | CountMembers |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x728734` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72874c` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728758` | No | Yes | rand |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x728784` | No | Yes | GetMember |
| `operator_new` | `CTask` | `0x32c460` | `0x728794` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x7287b8` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7287c0` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x7287fc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x728814` | No | Yes | CTaskSimpleStandStill |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72881c` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x728860` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728868` | No | Yes | rand |
| `CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x323930` | `0x728894` | No | Yes | CTaskComplexWanderGang |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882318` | — | — | INDIRECTION | No | Yes |
| `0x8f8890` | — | — | DATA | No | Yes |
| `0x9387d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGangLeader::CreateNextSubTask | CTaskComplexGangLeader | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
