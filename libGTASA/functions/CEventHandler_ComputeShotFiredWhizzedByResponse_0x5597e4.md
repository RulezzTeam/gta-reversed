# Function: `ComputeShotFiredWhizzedByResponse`

> **Qualified Name:** `CEventHandler::ComputeShotFiredWhizzedByResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5597e4` |
| **Signature** | `void ComputeShotFiredWhizzedByResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x5597e4` .. `0x559903` |

## Function Metadata

**Comment:**

EventHandler.cpp:6626
DWARF DIE: 7ede24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeShotFiredWhizzedByResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5597e4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeShotFiredWhizzedByResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: RestartTask @ 0x32c380 | CTaskSimpleDuck
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CPed * | CPed
 * TYPE: short | short
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6626
   DWARF DIE: 7ede24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeShotFiredWhizzedByResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeShotFiredWhizzedByResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  CPed *pPed;
  CTaskSimpleDuck *pCVar4;
  
                    /* Unresolved local var: CEventGunShotWhizzedBy * pEventShot@[???]
                       Unresolved local var: CEntity * pFiringEntity@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
  sVar1 = *(short *)&pEvent->field_0xe;
  iVar2 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
  if (iVar2 == 0) {
    return;
  }
  if (sVar1 == 200) {
    pCVar4 = (CTaskSimpleDuck *)0x0;
  }
  else {
    if (sVar1 != 0x137) {
      return;
    }
    if (((pTaskActiveSimplest == (CTask *)0x0) ||
        (iVar2 = (*pTaskActiveSimplest->_vptr_CTask[5])(pTaskActiveSimplest), iVar2 != 0x19f)) ||
       (*(short *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 6) < 0)) {
      pCVar4 = CPedIntelligence::GetTaskDuck(this->m_pPed->m_pPedIntelligence,true);
      if ((pCVar4 == (CTaskSimpleDuck *)0x0) ||
         (pCVar4 = CPedIntelligence::GetTaskDuck(this->m_pPed->m_pPedIntelligence,true),
         pCVar4->m_nShotWhizzingCounter < 0)) {
        pCVar4 = CTask::operator_new(0x38);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar3 = rand();
        CTaskSimpleDuck::CTaskSimpleDuck
                  (pCVar4,'\x01',
                   (short)(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 2000.0) + 3000,1000);
        goto LAB_005598f0;
      }
      pTaskActiveSimplest =
           (CTask *)CPedIntelligence::GetTaskDuck(this->m_pPed->m_pPedIntelligence,true);
      pPed = this->m_pPed;
    }
    else {
      pPed = this->m_pPed;
    }
    CTaskSimpleDuck::RestartTask((CTaskSimpleDuck *)pTaskActiveSimplest,pPed);
    pCVar4 = (CTaskSimpleDuck *)0x0;
  }
LAB_005598f0:
  this->m_pTaskEventResponse = (CTask *)pCVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5597f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 1 | `0x5597f4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5597f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 3 | `0x5597f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5597f8` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 5 | `0x559804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x559804` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x55980c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x559810` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x559810` | **CBRANCH** | `` | `(ram, 0x5598f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x559814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 11 | `0x559818` | **CBRANCH** | `` | `(ram, 0x559854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55981c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x137, 2)` | Integer inequality comparison (!=) |
| 13 | `0x559820` | **CBRANCH** | `` | `(ram, 0x5598f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x559824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x559824` | **CBRANCH** | `` | `(ram, 0x55985c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x559828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 17 | `0x559828` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x559830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x559830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x559834` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x559838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19f, 4)` | Integer inequality comparison (!=) |
| 22 | `0x55983c` | **CBRANCH** | `` | `(ram, 0x55985c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x559840` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x559840` | **PTRADD** | `(unique, 0x10000081, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x559840` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x559840` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x6, 8)` | Integer addition |
| 27 | `0x559840` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 28 | `0x559840` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 29 | `0x559844` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 30 | `0x559844` | **CBRANCH** | `` | `(ram, 0x55985c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x559848` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 32 | `0x559848` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x559850` | **BRANCH** | `` | `(ram, 0x55989c, 1)` | Unconditional jump to target address |
| 34 | `0x559854` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x559858` | **BRANCH** | `` | `(ram, 0x5598f0, 1)` | Unconditional jump to target address |
| 36 | `0x55985c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 37 | `0x55985c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x559864` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x559864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x559868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 41 | `0x55986c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x55986c` | **CBRANCH** | `` | `(ram, 0x5598a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x559870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 44 | `0x559870` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x559878` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x559878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x55987c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 48 | `0x559880` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x559880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x559884` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 51 | `0x559884` | **CBRANCH** | `` | `(ram, 0x5598a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x559888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 53 | `0x559888` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x559890` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x559890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x559894` | **CALL** | `(unique, 0x10000111, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 57 | `0x559894` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 58 | `0x559898` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 59 | `0x559898` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x55989c` | **CALL** | `` | `(ram, 0x32c380, 8), (unique, 0x10000119, 8), (register, 0x4008, 8)` | Direct function call |
| 61 | `0x55989c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4018, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x55989c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x55989c` | **CAST** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x5598a0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x5598a4` | **BRANCH** | `` | `(ram, 0x5598f0, 1)` | Unconditional jump to target address |
| 66 | `0x5598ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 67 | `0x5598b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 68 | `0x5598c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 69 | `0x5598cc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 70 | `0x5598d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 71 | `0x5598d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 72 | `0x5598d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 73 | `0x5598dc` | **INT_ADD** | `(register, 0x4010, 2)` | `(unique, 0x10000065, 2), (const, 0xbb8, 2)` | Integer addition |
| 74 | `0x5598ec` | **CALL** | `` | `(ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 75 | `0x5598ec` | **SUBPIECE** | `(unique, 0x10000065, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x5598f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000121, 8)` | Store value to memory address |
| 77 | `0x5598f0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5598f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5598f0` | **CAST** | `(unique, 0x10000121, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 80 | `0x559900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x559900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x559900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 154 | 513 | 359 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 123 | 124 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 132 | 838 | 706 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 513 | 852 | 339 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 96 | 513 | 417 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 203 | 513 | 310 |
| pPed | (register, 0x4008, 8) | ? | — | 95 | 454 | 359 |
| pPed | (register, 0x4008, 8) | ? | — | 91 | 454 | 363 |
| pPed | (register, 0x4008, 8) | ? | — | 149 | 454 | 305 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 25 | 53 | 28 |
| this | (register, 0x4000, 8) | ? | — | 835 | 841 | 6 |
| uVar3 | (register, 0x4000, 4) | ? | — | 157 | 172 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 69 | 75 | 6 |
| pEvent | (register, 0x4008, 8) | ? | — | 34 | 830 | 796 |
| pTaskActiveSimplest | (register, 0x4000, 8) | ? | — | 436 | 851 | 415 |
| pTaskActiveSimplest | (register, 0x4000, 8) | ? | — | 436 | 850 | 414 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 60 | 832 | 772 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 3 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x40a0, 8) | 0x5598f0 | CAST@0x5598f0 |
| pPed | (register, 0x4008, 8) | 0x55989c | CALL@0x55989c |
| pTaskActiveSimplest | (register, 0x4000, 8) | 0x55989c | CAST@0x55989c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5597e4 | — |
| block_1 | BlockNode | B1 | 0x5598f4 | — |
| block_2 | BlockNode | B2 | 0x559814 | — |
| block_3 | BlockNode | B3 | 0x559854 | — |
| block_4 | BlockNode | B4 | 0x55981c | — |
| block_5 | BlockNode | B5 | 0x5598f4 | — |
| block_6 | BlockNode | B6 | 0x559824 | — |
| block_7 | BlockNode | B7 | 0x559828 | — |
| block_8 | BlockNode | B8 | 0x559840 | — |
| block_9 | BlockNode | B9 | 0x55985c | — |
| block_10 | BlockNode | B10 | 0x559870 | — |
| block_11 | BlockNode | B11 | 0x5598a8 | — |
| block_12 | BlockNode | B12 | 0x559888 | — |
| block_13 | BlockNode | B13 | 0x559848 | — |
| block_14 | BlockNode | B14 | 0x55989c | — |
| block_15 | BlockNode | B15 | 0x5598f0 | — |
| stmt_0 | StmtNode | load | 0x5597f4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5597f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5597f8 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5597f8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5597f8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x559804 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x559804 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x55980c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x559810 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x559810 | 9 |
| expr_19 | ExprNode | None (ram, 0x5598f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x559814 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x559818 | 11 |
| expr_23 | ExprNode | None (ram, 0x559854, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x55981c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x137, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x559820 | 13 |
| expr_27 | ExprNode | None (ram, 0x5598f4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x559824 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x559824 | 15 |
| expr_31 | ExprNode | None (ram, 0x55985c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x559828 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x559828 | 17 |
| expr_35 | ExprNode | (unique, 0x10000079, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x559830 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x559830 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x559834 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x559838 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19f, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x55983c | 22 |
| expr_45 | ExprNode | None (ram, 0x55985c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x559840 | 23 |
| expr_47 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x559840 | 24 |
| expr_49 | ExprNode | (unique, 0x10000081, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x559840 | 25 |
| expr_51 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x559840 | 26 |
| expr_53 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x6, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x559840 | 27 |
| expr_55 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000089, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x559840 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000109, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x559844 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x559844 | 30 |
| expr_61 | ExprNode | None (ram, 0x55985c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x559848 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x559848 | 32 |
| expr_65 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x559850 | 33 |
| expr_67 | ExprNode | None (ram, 0x55989c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x559854 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x559858 | 35 |
| expr_71 | ExprNode | None (ram, 0x5598f0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x55985c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55985c | 37 |
| expr_75 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x559864 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x559864 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_80 | StmtNode | call | 0x559868 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x55986c | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x55986c | 42 |
| expr_85 | ExprNode | None (ram, 0x5598a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x559870 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x559870 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x559878 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x559878 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | call | 0x55987c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | load | 0x559880 | 48 |
| expr_97 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x559880 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x559884 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x559884 | 51 |
| expr_103 | ExprNode | None (ram, 0x5598a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | load | 0x559888 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x559888 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x559890 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x559890 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_112 | StmtNode | call | 0x559894 | 56 |
| expr_113 | ExprNode | (unique, 0x10000111, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x559894 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x10000111, 8) | — | — |
| stmt_116 | StmtNode | load | 0x559898 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x559898 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x55989c | 60 |
| expr_121 | ExprNode | None (ram, 0x32c380, 8), (unique, 0x10000119, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55989c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4018, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55989c | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55989c | 63 |
| expr_127 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5598a0 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5598a4 | 65 |
| expr_131 | ExprNode | None (ram, 0x5598f0, 1) | — | — |
| stmt_132 | StmtNode | call | 0x5598ac | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5598b4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5598c8 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5598cc | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5598d0 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5598d4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5598d8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5598dc | 73 |
| expr_147 | ExprNode | (register, 0x4010, 2) (unique, 0x10000065, 2), (const, 0xbb8, 2) | — | — |
| stmt_148 | StmtNode | call | 0x5598ec | 74 |
| expr_149 | ExprNode | None (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x1, 1), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x5598ec | 75 |
| expr_151 | ExprNode | (unique, 0x10000065, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x5598f0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000121, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5598f0 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_156 | StmtNode | assignment | 0x5598f0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5598f0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000121, 8) (register, 0x40a0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x559900 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | return | 0x559900 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x559900 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5597f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 1 | 0x5597f4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5597f8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 3 | 0x5597f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 4 | 0x5597f8 | (unique, 0x100000f9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000f9, 8) | (unique, 0xbe00, 8) | inferred |
| 5 | 0x559804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x559804 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 7 | 0x55980c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x559810 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x559810 | if ((unique, 0x31600, 1)) goto (ram, 0x5598f4, 1) |  | (ram, 0x5598f4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x559814 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 11 | 0x559818 | if ((register, 0x108, 1)) goto (ram, 0x559854, 1) |  | (ram, 0x559854, 1), (register, 0x108, 1) | inferred |
| 12 | 0x55981c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x137, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x137, 2) | inferred |
| 13 | 0x559820 | if ((register, 0x108, 1)) goto (ram, 0x5598f4, 1) |  | (ram, 0x5598f4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x559824 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x559824 | if ((unique, 0x31600, 1)) goto (ram, 0x55985c, 1) |  | (ram, 0x55985c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x559828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 17 | 0x559828 | (unique, 0x10000079, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x559830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x559830 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x559834 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 21 | 0x559838 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19f, 4) | inferred |
| 22 | 0x55983c | if ((register, 0x108, 1)) goto (ram, 0x55985c, 1) |  | (ram, 0x55985c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x559840 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x559840 | (unique, 0x10000081, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000081, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x559840 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 26 | 0x559840 | (unique, 0x10000109, 8) = (unique, 0x10000101, 8) + (const, 0x6, 8) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x6, 8) | exact |
| 27 | 0x559840 | (unique, 0x10000101, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000089, 8) | inferred |
| 28 | 0x559840 | (unique, 0xbe00, 8) = cast((unique, 0x10000109, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000109, 8) | inferred |
| 29 | 0x559844 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 30 | 0x559844 | if ((unique, 0x30c00, 1)) goto (ram, 0x55985c, 1) |  | (ram, 0x55985c, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x559848 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 32 | 0x559848 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x559850 | branch((ram, 0x55989c, 1)) |  | (ram, 0x55989c, 1) | inferred |
| 34 | 0x559854 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x559858 | branch((ram, 0x5598f0, 1)) |  | (ram, 0x5598f0, 1) | inferred |
| 36 | 0x55985c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 37 | 0x55985c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x559864 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x559864 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 40 | 0x559868 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 41 | 0x55986c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x55986c | if ((unique, 0x31600, 1)) goto (ram, 0x5598a8, 1) |  | (ram, 0x5598a8, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x559870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 44 | 0x559870 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x559878 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x559878 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 47 | 0x55987c | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 48 | 0x559880 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x559880 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 50 | 0x559884 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 51 | 0x559884 | if ((unique, 0x30c00, 1)) goto (ram, 0x5598a8, 1) |  | (ram, 0x5598a8, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x559888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 53 | 0x559888 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x559890 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x559890 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 56 | 0x559894 | (unique, 0x10000111, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (unique, 0x10000111, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 57 | 0x559894 | (register, 0x4000, 8) = cast((unique, 0x10000111, 8)) | (register, 0x4000, 8) | (unique, 0x10000111, 8) | inferred |
| 58 | 0x559898 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 59 | 0x559898 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x55989c | (ram, 0x32c380, 8)((unique, 0x10000119, 8), (register, 0x4008, 8)) |  | (ram, 0x32c380, 8), (unique, 0x10000119, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x55989c | (register, 0x4000, 8) = phi((register, 0x4018, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4018, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x55989c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x55989c | (unique, 0x10000119, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x5598a0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x5598a4 | branch((ram, 0x5598f0, 1)) |  | (ram, 0x5598f0, 1) | inferred |
| 66 | 0x5598ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 67 | 0x5598b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 68 | 0x5598c8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 69 | 0x5598cc | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 70 | 0x5598d0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 71 | 0x5598d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 72 | 0x5598d8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x5598dc | (register, 0x4010, 2) = (unique, 0x10000065, 2) + (const, 0xbb8, 2) | (register, 0x4010, 2) | (unique, 0x10000065, 2), (const, 0xbb8, 2) | exact |
| 74 | 0x5598ec | (ram, 0x327410, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4010, 2), (const, 0x3e8, 2)) |  | (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 75 | 0x5598ec | (unique, 0x10000065, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000065, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 76 | 0x5598f0 | *((unique, 0xc200, 8)) = (unique, 0x10000121, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000121, 8) | exact |
| 77 | 0x5598f0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 78 | 0x5598f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 79 | 0x5598f0 | (unique, 0x10000121, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000121, 8) | (register, 0x40a0, 8) | inferred |
| 80 | 0x559900 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x559900 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x559900 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5597e4\n0x559810"]
    BB1["Block 1\n0x5598f4\n0x559900"]
    BB2["Block 2\n0x559814\n0x559818"]
    BB3["Block 3\n0x559854\n0x559858"]
    BB4["Block 4\n0x55981c\n0x559820"]
    BB5["Block 5\n0x5598f4\n0x559900"]
    BB6["Block 6\n0x559824\n0x559824"]
    BB7["Block 7\n0x559828\n0x55983c"]
    BB8["Block 8\n0x559840\n0x559844"]
    BB9["Block 9\n0x55985c\n0x55986c"]
    BB10["Block 10\n0x559870\n0x559884"]
    BB11["Block 11\n0x5598a8\n0x5598ec"]
    BB12["Block 12\n0x559888\n0x559898"]
    BB13["Block 13\n0x559848\n0x559850"]
    BB14["Block 14\n0x55989c\n0x5598a4"]
    BB15["Block 15\n0x5598f0\n0x559900"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5597e4 | 0x559810 | 0 | 2 |
| 1 | 0x5598f4 | 0x559900 | 1 | 0 |
| 2 | 0x559814 | 0x559818 | 1 | 2 |
| 3 | 0x559854 | 0x559858 | 1 | 1 |
| 4 | 0x55981c | 0x559820 | 1 | 2 |
| 5 | 0x5598f4 | 0x559900 | 1 | 0 |
| 6 | 0x559824 | 0x559824 | 1 | 2 |
| 7 | 0x559828 | 0x55983c | 1 | 2 |
| 8 | 0x559840 | 0x559844 | 1 | 2 |
| 9 | 0x55985c | 0x55986c | 3 | 2 |
| 10 | 0x559870 | 0x559884 | 1 | 2 |
| 11 | 0x5598a8 | 0x5598ec | 2 | 1 |
| 12 | 0x559888 | 0x559898 | 1 | 1 |
| 13 | 0x559848 | 0x559850 | 1 | 1 |
| 14 | 0x55989c | 0x5598a4 | 2 | 1 |
| 15 | 0x5598f0 | 0x559900 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5597e4\n0x559813"]
    BB1["Block 1\n0x559814\n0x55981b"]
    BB2["Block 2\n0x55981c\n0x559823"]
    BB3["Block 3\n0x559824\n0x559827"]
    BB4["Block 4\n0x559828\n0x55983f"]
    BB5["Block 5\n0x559840\n0x559847"]
    BB6["Block 6\n0x559848\n0x559853"]
    BB7["Block 7\n0x559854\n0x55985b"]
    BB8["Block 8\n0x55985c\n0x55986f"]
    BB9["Block 9\n0x559870\n0x559887"]
    BB10["Block 10\n0x559888\n0x55989b"]
    BB11["Block 11\n0x55989c\n0x5598a7"]
    BB12["Block 12\n0x5598a8\n0x5598ef"]
    BB13["Block 13\n0x5598f0\n0x5598f3"]
    BB14["Block 14\n0x5598f4\n0x559903"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5597e4 | 0x559813 | 12 |
| 1 | 0x559814 | 0x55981b | 2 |
| 2 | 0x55981c | 0x559823 | 2 |
| 3 | 0x559824 | 0x559827 | 1 |
| 4 | 0x559828 | 0x55983f | 6 |
| 5 | 0x559840 | 0x559847 | 2 |
| 6 | 0x559848 | 0x559853 | 3 |
| 7 | 0x559854 | 0x55985b | 2 |
| 8 | 0x55985c | 0x55986f | 5 |
| 9 | 0x559870 | 0x559887 | 6 |
| 10 | 0x559888 | 0x55989b | 5 |
| 11 | 0x55989c | 0x5598a7 | 3 |
| 12 | 0x5598a8 | 0x5598ef | 18 |
| 13 | 0x5598f0 | 0x5598f3 | 1 |
| 14 | 0x5598f4 | 0x559903 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 8 | 13 |
| 6 | 14 |
| 2 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x32c380, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeShotFiredWhizzedByResponse["ComputeShotFiredWhizzedByResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeShotFiredWhizzedByResponse
    None_callee[""]
    ComputeShotFiredWhizzedByResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeShotFiredWhizzedByResponse --->|"indirect"| None_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ComputeShotFiredWhizzedByResponse -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ComputeShotFiredWhizzedByResponse -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ComputeShotFiredWhizzedByResponse -->|"call"| GetTaskDuck_callee
    RestartTask_callee["RestartTask"]
    ComputeShotFiredWhizzedByResponse -->|"call"| RestartTask_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredWhizzedByResponse -->|"call"| operator_new_callee
    rand_callee["rand"]
    ComputeShotFiredWhizzedByResponse -->|"call"| rand_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ComputeShotFiredWhizzedByResponse -->|"call"| CTaskSimpleDuck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55980c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x559834` | Yes | No |  |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x559868` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x55987c` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x559894` | No | Yes | GetTaskDuck |
| `RestartTask` | `CTaskSimpleDuck` | `0x32c380` | `0x55989c` | No | Yes | RestartTask |
| `operator_new` | `CTask` | `0x32c460` | `0x5598ac` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5598b4` | No | Yes | rand |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x5598ec` | No | Yes | CTaskSimpleDuck |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875348` | — | — | INDIRECTION | No | Yes |
| `0x8c2cc8` | — | — | DATA | No | Yes |
| `0x55147c` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeShotFiredWhizzedByResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

