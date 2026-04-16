# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexPartner::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f9dc` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexPartner * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x74f9dc` .. `0x74fb13` |

## Function Metadata

**Comment:**

TaskPartner.cpp:405
DWARF DIE: 1016f08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexPartner * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f9dc
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: CTask * ControlSubTask(CTaskComplexPartner * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DropEntityThatThisPedIsHolding @ 0x322c50 | CPed
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 * TYPE: uint | uint
 * TYPE: short | short
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:405
   DWARF DIE: 1016f08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexPartner * this, CPed * pPed) */

CTask * __thiscall CTaskComplexPartner::ControlSubTask(CTaskComplexPartner *this,CPed *pPed)

{
  short sVar1;
  bool8 bVar2;
  uint uVar3;
  int iVar4;
  CTask *pCVar5;
  CPed *pCVar6;
  
  pCVar6 = this->m_pPartner;
  if (this->m_state < '\x02') {
    if (pCVar6 != (CPed *)0x0) {
      if (this->m_abortTask == '\0') goto LAB_0074fa64;
      goto LAB_0074fa14;
    }
  }
  else {
                    /* Begin: inline bool8 IsPartnerStillValid(CTaskComplexPartner * this, CPed *
                       pPed) */
    if (pCVar6 != (CPed *)0x0) {
LAB_0074fa14:
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CTaskComplexPartner * pTaskPartner@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar5 = CTaskManager::FindActiveTaskByType
                         (&pCVar6->m_pPedIntelligence->m_taskManager,this->m_taskType);
      if (((pCVar5 != (CTask *)0x0) && ((CPed *)pCVar5[4].m_pParent == pPed)) &&
         (this->m_abortTask == '\0')) goto LAB_0074fa64;
    }
  }
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  uVar3 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0);
  if ((uVar3 & 1) != 0) {
    return (CTask *)0x0;
  }
LAB_0074fa64:
  iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (((iVar4 == 0x387) && (sVar1 = this->m_timeout + 1, this->m_timeout = sVar1, 0x96 < sVar1)) &&
     (pCVar5 = (this->super_CTaskComplex).m_pSubTask,
     uVar3 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0), (uVar3 & 1) != 0)) {
    return (CTask *)0x0;
  }
  CPed::DropEntityThatThisPedIsHolding(pPed,'\x01');
  (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this);
  bVar2 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
  if (bVar2 != '\0') {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,500);
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f9ec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x74f9ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74f9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x74f9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74f9fc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 5 | `0x74f9fc` | **CBRANCH** | `` | `(ram, 0x74fa08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74fa00` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x74fa00` | **CBRANCH** | `` | `(ram, 0x74fa14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74fa08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x74fa08` | **CBRANCH** | `` | `(ram, 0x74fa3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74fa0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x74fa0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74fa10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x74fa10` | **CBRANCH** | `` | `(ram, 0x74fa64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x74fa14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x74fa14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74fa18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x74fa18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74fa1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74fa20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 20 | `0x74fa24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x74fa24` | **CBRANCH** | `` | `(ram, 0x74fa3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x74fa28` | **LOAD** | `(unique, 0x10000194, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x74fa28` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x74fa28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74fa28` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 26 | `0x74fa2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 27 | `0x74fa30` | **CBRANCH** | `` | `(ram, 0x74fa3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x74fa34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x74fa34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74fa38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x74fa38` | **CBRANCH** | `` | `(ram, 0x74fa64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x74fa3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x74fa3c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74fa3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74fa4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 36 | `0x74fa4c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74fa50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x74fa50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x74fa54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 40 | `0x74fa60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x74fa60` | **CBRANCH** | `` | `(ram, 0x74fb08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x74fa60` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 43 | `0x74fa64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x74fa64` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74fa64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74fa68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 47 | `0x74fa68` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74fa6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x74fa6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x74fa70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x74fa74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 52 | `0x74fa78` | **CBRANCH** | `` | `(ram, 0x74fabc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x74fa7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x74fa7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x74fa80` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 56 | `0x74fa8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 57 | `0x74fa8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74fa90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x96, 2), (unique, 0x22f00, 2)` | Signed integer less-than (<) |
| 59 | `0x74fa90` | **CBRANCH** | `` | `(ram, 0x74fabc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x74fa94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x74fa94` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74fa94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x74faa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 64 | `0x74faa4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74faa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x74faa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x74faac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 68 | `0x74fab8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x74fab8` | **CBRANCH** | `` | `(ram, 0x74fb08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x74fab8` | **INT_AND** | `(unique, 0x10000070, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 71 | `0x74fac4` | **CALL** | `` | `(ram, 0x322c50, 8), (register, 0x4008, 8), (const, 0x1, 1)` | Direct function call |
| 72 | `0x74fac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 73 | `0x74fac8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x74fac8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74fac8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x74fad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x74fad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x74fad4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x74fae4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000007a, 8), (register, 0x4008, 8)` | Direct function call |
| 80 | `0x74fae4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74faec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x74faec` | **CBRANCH** | `` | `(ram, 0x74fb04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x74fb00` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000082, 8), (register, 0x4008, 8), (...` | Direct function call |
| 84 | `0x74fb00` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x74fb04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x74fb04` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x74fb04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x74fb08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 89 | `0x74fb08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x74fb08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x74fb10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 92 | `0x74fb10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 93 | `0x74fb10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 53 | 197 | 144 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 24 | 649 | 625 |
| iVar4 | (register, 0x4000, 4) | ? | — | 69 | 75 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 188 | 652 | 464 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 43 | 657 | 614 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 111 | 665 | 554 |
| bVar2 | (register, 0x4000, 1) | ? | — | 146 | 149 | 3 |
| this | (register, 0x4000, 8) | ? | — | 140 | 667 | 527 |
| uVar3 | (register, 0x4000, 4) | ? | — | 53 | 582 | 529 |
| uVar3 | (register, 0x4000, 4) | ? | — | 121 | 583 | 462 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 107 | 569 | 462 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPartner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexPartner * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 43

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f9dc | — |
| block_1 | BlockNode | B1 | 0x74fa08 | — |
| block_2 | BlockNode | B2 | 0x74fa0c | — |
| block_3 | BlockNode | B3 | 0x74fa00 | — |
| block_4 | BlockNode | B4 | 0x74fa14 | — |
| block_5 | BlockNode | B5 | 0x74fa28 | — |
| block_6 | BlockNode | B6 | 0x74fa34 | — |
| block_7 | BlockNode | B7 | 0x74fa3c | — |
| block_8 | BlockNode | B8 | 0x74fb08 | — |
| block_9 | BlockNode | B9 | 0x74fa64 | — |
| block_10 | BlockNode | B10 | 0x74fa7c | — |
| block_11 | BlockNode | B11 | 0x74fa94 | — |
| block_12 | BlockNode | B12 | 0x74fb08 | — |
| block_13 | BlockNode | B13 | 0x74fabc | — |
| block_14 | BlockNode | B14 | 0x74faf0 | — |
| block_15 | BlockNode | B15 | 0x74fb04 | — |
| stmt_0 | StmtNode | load | 0x74f9ec | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74f9ec | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6d, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74f9f0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74f9f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74f9fc | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x74f9fc | 5 |
| expr_11 | ExprNode | None (ram, 0x74fa08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x74fa00 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x74fa00 | 7 |
| expr_15 | ExprNode | None (ram, 0x74fa14, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x74fa08 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x74fa08 | 9 |
| expr_19 | ExprNode | None (ram, 0x74fa3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x74fa0c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74fa0c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74fa10 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x74fa10 | 13 |
| expr_27 | ExprNode | None (ram, 0x74fa64, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x74fa14 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74fa14 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | load | 0x74fa18 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74fa18 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74fa1c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x74fa20 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_40 | StmtNode | assignment | 0x74fa24 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x74fa24 | 21 |
| expr_43 | ExprNode | None (ram, 0x74fa3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x74fa28 | 22 |
| expr_45 | ExprNode | (unique, 0x10000194, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74fa28 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74fa28 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74fa28 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x10000194, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74fa2c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x74fa30 | 27 |
| expr_55 | ExprNode | None (ram, 0x74fa3c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x74fa34 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74fa34 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74fa38 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x74fa38 | 31 |
| expr_63 | ExprNode | None (ram, 0x74fa64, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x74fa3c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74fa3c | 33 |
| expr_67 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74fa3c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | load | 0x74fa4c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74fa4c | 36 |
| expr_73 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x74fa50 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74fa50 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x74fa54 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x74fa60 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006c, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x74fa60 | 41 |
| expr_83 | ExprNode | None (ram, 0x74fb08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x74fa60 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006c, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | load | 0x74fa64 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74fa64 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74fa64 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | load | 0x74fa68 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74fa68 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x74fa6c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74fa6c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x74fa70 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74fa74 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x74fa78 | 52 |
| expr_105 | ExprNode | None (ram, 0x74fabc, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x74fa7c | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74fa7c | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74fa80 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_112 | StmtNode | store | 0x74fa8c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x74fa8c | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74fa90 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (const, 0x96, 2), (unique, 0x22f00, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x74fa90 | 59 |
| expr_119 | ExprNode | None (ram, 0x74fabc, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | load | 0x74fa94 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74fa94 | 61 |
| expr_123 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74fa94 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | load | 0x74faa4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74faa4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x74faa8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74faa8 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x74faac | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x74fab8 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000070, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x74fab8 | 69 |
| expr_139 | ExprNode | None (ram, 0x74fb08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x74fab8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000070, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | call | 0x74fac4 | 71 |
| expr_143 | ExprNode | None (ram, 0x322c50, 8), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | load | 0x74fac8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74fac8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74fac8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74fac8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x74fad0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74fad0 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x74fad4 | 78 |
| expr_157 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | call | 0x74fae4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x1000007a, 8), (register,... | — | — |
| stmt_160 | StmtNode | assignment | 0x74fae4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74faec | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x74faec | 82 |
| expr_165 | ExprNode | None (ram, 0x74fb04, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x74fb00 | 83 |
| expr_167 | ExprNode | None (ram, 0x331160, 8), (unique, 0x10000082, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_168 | StmtNode | assignment | 0x74fb00 | 84 |
| expr_169 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_170 | StmtNode | load | 0x74fb04 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74fb04 | 86 |
| expr_173 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74fb04 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74fb08 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74fb08 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74fb08 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | return | 0x74fb10 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | return | 0x74fb10 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | return | 0x74fb10 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f9ec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x74f9ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6d, 8) | inferred |
| 2 | 0x74f9f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x74f9f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x74f9fc | (unique, 0x2b00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x2, 1)) | (unique, 0x2b00, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 5 | 0x74f9fc | if ((unique, 0x2b00, 1)) goto (ram, 0x74fa08, 1) |  | (ram, 0x74fa08, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x74fa00 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74fa00 | if ((unique, 0x31400, 1)) goto (ram, 0x74fa14, 1) |  | (ram, 0x74fa14, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x74fa08 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74fa08 | if ((unique, 0x31600, 1)) goto (ram, 0x74fa3c, 1) |  | (ram, 0x74fa3c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x74fa0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x74fa0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 12 | 0x74fa10 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x74fa10 | if ((unique, 0x31500, 1)) goto (ram, 0x74fa64, 1) |  | (ram, 0x74fa64, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x74fa14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x74fa14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 16 | 0x74fa18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x74fa18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x74fa1c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x74fa20 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 20 | 0x74fa24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74fa24 | if ((unique, 0x31600, 1)) goto (ram, 0x74fa3c, 1) |  | (ram, 0x74fa3c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x74fa28 | (unique, 0x10000194, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000194, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x74fa28 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 24 | 0x74fa28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 25 | 0x74fa28 | (register, 0x4040, 8) = cast((unique, 0x10000194, 8)) | (register, 0x4040, 8) | (unique, 0x10000194, 8) | inferred |
| 26 | 0x74fa2c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x74fa30 | if ((register, 0x108, 1)) goto (ram, 0x74fa3c, 1) |  | (ram, 0x74fa3c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x74fa34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x74fa34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 30 | 0x74fa38 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x74fa38 | if ((unique, 0x31500, 1)) goto (ram, 0x74fa64, 1) |  | (ram, 0x74fa64, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x74fa3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x74fa3c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x74fa3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (const, 0x10, 8) | inferred |
| 35 | 0x74fa4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 36 | 0x74fa4c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x74fa50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x74fa50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 39 | 0x74fa54 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 40 | 0x74fa60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006c, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000006c, 4), (const, 0x0, 4) | inferred |
| 41 | 0x74fa60 | if ((unique, 0x30c00, 1)) goto (ram, 0x74fb08, 1) |  | (ram, 0x74fb08, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x74fa60 | (unique, 0x1000006c, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x1000006c, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 43 | 0x74fa64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x74fa64 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74fa64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (const, 0x10, 8) | inferred |
| 46 | 0x74fa68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 47 | 0x74fa68 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x74fa6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x74fa6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 50 | 0x74fa70 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 51 | 0x74fa74 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 52 | 0x74fa78 | if ((register, 0x108, 1)) goto (ram, 0x74fabc, 1) |  | (ram, 0x74fabc, 1), (register, 0x108, 1) | inferred |
| 53 | 0x74fa7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x74fa7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 55 | 0x74fa80 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 56 | 0x74fa8c | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 57 | 0x74fa8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 58 | 0x74fa90 | (unique, 0x2400, 1) = int_sless((const, 0x96, 2), (unique, 0x22f00, 2)) | (unique, 0x2400, 1) | (const, 0x96, 2), (unique, 0x22f00, 2) | inferred |
| 59 | 0x74fa90 | if ((unique, 0x2400, 1)) goto (ram, 0x74fabc, 1) |  | (ram, 0x74fabc, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x74fa94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x74fa94 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x74fa94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8), (const, 0x10, 8) | inferred |
| 63 | 0x74faa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 64 | 0x74faa4 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x74faa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x74faa8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 67 | 0x74faac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 68 | 0x74fab8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000070, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000070, 4), (const, 0x0, 4) | inferred |
| 69 | 0x74fab8 | if ((unique, 0x30c00, 1)) goto (ram, 0x74fb08, 1) |  | (ram, 0x74fb08, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x74fab8 | (unique, 0x10000070, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x10000070, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 71 | 0x74fac4 | (ram, 0x322c50, 8)((register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x322c50, 8), (register, 0x4008, 8), (const, 0x1, 1) | inferred |
| 72 | 0x74fac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 73 | 0x74fac8 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x74fac8 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x74fac8 | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 76 | 0x74fad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x74fad0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 78 | 0x74fad4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x74fae4 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000007a, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000007a, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x74fae4 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 81 | 0x74faec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 82 | 0x74faec | if ((unique, 0x31500, 1)) goto (ram, 0x74fb04, 1) |  | (ram, 0x74fb04, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x74fb00 | (ram, 0x331160, 8)((unique, 0x10000082, 8), (register, 0x4008, 8), (const, 0x1f4, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000082, 8), (register, 0x4008, 8),... | inferred |
| 84 | 0x74fb00 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 85 | 0x74fb04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x74fb04 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x74fb04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x10, 8) | inferred |
| 88 | 0x74fb08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x74fb08 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x74fb08 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x74fb10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x74fb10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x74fb10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x74f9dc\n0x74f9fc"]
    BB1["Block 1\n0x74fa08\n0x74fa08"]
    BB2["Block 2\n0x74fa0c\n0x74fa10"]
    BB3["Block 3\n0x74fa00\n0x74fa00"]
    BB4["Block 4\n0x74fa14\n0x74fa24"]
    BB5["Block 5\n0x74fa28\n0x74fa30"]
    BB6["Block 6\n0x74fa34\n0x74fa38"]
    BB7["Block 7\n0x74fa3c\n0x74fa60"]
    BB8["Block 8\n0x74fb08\n0x74fb10"]
    BB9["Block 9\n0x74fa64\n0x74fa78"]
    BB10["Block 10\n0x74fa7c\n0x74fa90"]
    BB11["Block 11\n0x74fa94\n0x74fab8"]
    BB12["Block 12\n0x74fb08\n0x74fb10"]
    BB13["Block 13\n0x74fabc\n0x74faec"]
    BB14["Block 14\n0x74faf0\n0x74fb00"]
    BB15["Block 15\n0x74fb04\n0x74fb10"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f9dc | 0x74f9fc | 0 | 2 |
| 1 | 0x74fa08 | 0x74fa08 | 1 | 2 |
| 2 | 0x74fa0c | 0x74fa10 | 1 | 2 |
| 3 | 0x74fa00 | 0x74fa00 | 1 | 2 |
| 4 | 0x74fa14 | 0x74fa24 | 2 | 2 |
| 5 | 0x74fa28 | 0x74fa30 | 1 | 2 |
| 6 | 0x74fa34 | 0x74fa38 | 1 | 2 |
| 7 | 0x74fa3c | 0x74fa60 | 5 | 2 |
| 8 | 0x74fb08 | 0x74fb10 | 1 | 0 |
| 9 | 0x74fa64 | 0x74fa78 | 3 | 2 |
| 10 | 0x74fa7c | 0x74fa90 | 1 | 2 |
| 11 | 0x74fa94 | 0x74fab8 | 1 | 2 |
| 12 | 0x74fb08 | 0x74fb10 | 1 | 0 |
| 13 | 0x74fabc | 0x74faec | 3 | 2 |
| 14 | 0x74faf0 | 0x74fb00 | 1 | 1 |
| 15 | 0x74fb04 | 0x74fb10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x74f9dc\n0x74f9ff"]
    BB1["Block 1\n0x74fa00\n0x74fa03"]
    BB2["Block 2\n0x74fa04\n0x74fa07"]
    BB3["Block 3\n0x74fa08\n0x74fa0b"]
    BB4["Block 4\n0x74fa0c\n0x74fa13"]
    BB5["Block 5\n0x74fa14\n0x74fa27"]
    BB6["Block 6\n0x74fa28\n0x74fa33"]
    BB7["Block 7\n0x74fa34\n0x74fa3b"]
    BB8["Block 8\n0x74fa3c\n0x74fa63"]
    BB9["Block 9\n0x74fa64\n0x74fa7b"]
    BB10["Block 10\n0x74fa7c\n0x74fa93"]
    BB11["Block 11\n0x74fa94\n0x74fabb"]
    BB12["Block 12\n0x74fabc\n0x74faef"]
    BB13["Block 13\n0x74faf0\n0x74fb03"]
    BB14["Block 14\n0x74fb04\n0x74fb07"]
    BB15["Block 15\n0x74fb08\n0x74fb13"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74f9dc | 0x74f9ff | 9 |
| 1 | 0x74fa00 | 0x74fa03 | 1 |
| 2 | 0x74fa04 | 0x74fa07 | 1 |
| 3 | 0x74fa08 | 0x74fa0b | 1 |
| 4 | 0x74fa0c | 0x74fa13 | 2 |
| 5 | 0x74fa14 | 0x74fa27 | 5 |
| 6 | 0x74fa28 | 0x74fa33 | 3 |
| 7 | 0x74fa34 | 0x74fa3b | 2 |
| 8 | 0x74fa3c | 0x74fa63 | 10 |
| 9 | 0x74fa64 | 0x74fa7b | 6 |
| 10 | 0x74fa7c | 0x74fa93 | 6 |
| 11 | 0x74fa94 | 0x74fabb | 10 |
| 12 | 0x74fabc | 0x74faef | 13 |
| 13 | 0x74faf0 | 0x74fb03 | 5 |
| 14 | 0x74fb04 | 0x74fb07 | 1 |
| 15 | 0x74fb08 | 0x74fb13 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 0 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322c50, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    ControlSubTask -->|"call"| DropEntityThatThisPedIsHolding_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ControlSubTask -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74fa20` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74fa54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74fa70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74faac` | Yes | No |  |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x322c50` | `0x74fac4` | No | Yes | DropEntityThatThisPedIsHolding |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74fad4` | Yes | No |  |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x74fae4` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x74fb00` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8839a0` | — | — | INDIRECTION | No | Yes |
| `0x8fe6c8` | — | — | DATA | No | Yes |
| `0x93a860` | — | — | DATA | No | Yes |
| `0x93a8f0` | — | — | DATA | No | Yes |
| `0x93a980` | — | — | DATA | No | Yes |
| `0x93aa10` | — | — | DATA | No | Yes |
| `0x93ab18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartner::ControlSubTask | CTaskComplexPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
