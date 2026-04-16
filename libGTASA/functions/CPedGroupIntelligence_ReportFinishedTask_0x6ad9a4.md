# Function: `ReportFinishedTask`

> **Qualified Name:** `CPedGroupIntelligence::ReportFinishedTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad9a4` |
| **Signature** | `bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed, CTask * finishedTask)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x6ad9a4` .. `0x6adba3` |

## Function Metadata

**Comment:**

PedGroup.cpp:1226
DWARF DIE: db1279
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed, CTask * finishedTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ad9a4
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed, CTask * finishedTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: long | long
 * TYPE: CTask * * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1226
   DWARF DIE: db1279
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed,
   CTask * finishedTask) */

bool __thiscall
CPedGroupIntelligence::ReportFinishedTask
          (CPedGroupIntelligence *this,CPed *pPed,CTask *finishedTask)

{
  CPedGroupIntelligence *pCVar1;
  CPedTaskPair *pCVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  CTask **ppCVar6;
  long lVar7;
  
                    /* Unresolved local var: bool b@[???] */
                    /* Begin: inline bool ReportFinishedTask(CPedGroupIntelligence * this, CPed *
                       pPed, CTask * finishedTask, CPedTaskPair * pPedTaskPairs)
                       Unresolved local var: int i@[???]
                       Unresolved local var: bool bFoundTask@[???] */
  pCVar2 = this->m_scriptCommandPedTaskPairs;
  lVar7 = -1;
  do {
    ppCVar6 = &pCVar2->m_pTask;
    if ((pCVar2->m_pPed == pPed) && (*ppCVar6 != (CTask *)0x0)) {
      iVar4 = (*finishedTask->_vptr_CTask[5])(finishedTask);
      iVar5 = (*(*ppCVar6)->_vptr_CTask[5])(*ppCVar6);
      if (iVar4 == iVar5) goto LAB_006adb3c;
    }
    lVar7 = lVar7 + 1;
    pCVar2 = pCVar2 + 1;
  } while (lVar7 < 7);
  lVar7 = -1;
  pCVar1 = this;
  do {
                    /* Begin: inline bool ReportFinishedTask(CPedGroupIntelligence * this, CPed *
                       pPed, CTask * finishedTask, CPedTaskPair * pPedTaskPairs) */
    ppCVar6 = &pCVar1->m_pedTaskPairs[0].m_pTask;
    if ((pCVar1->m_pedTaskPairs[0].m_pPed == pPed) && (*ppCVar6 != (CTask *)0x0)) {
      iVar4 = (*finishedTask->_vptr_CTask[5])(finishedTask);
      iVar5 = (*(*ppCVar6)->_vptr_CTask[5])(*ppCVar6);
      if (iVar4 == iVar5) goto LAB_006adb3c;
    }
    lVar7 = lVar7 + 1;
    pCVar1 = (CPedGroupIntelligence *)ppCVar6;
  } while (lVar7 < 7);
                    /* Begin: inline bool ReportFinishedTask(CPedGroupIntelligence * this, CPed *
                       pPed, CTask * finishedTask, CPedTaskPair * pPedTaskPairs)
                       Unresolved local var: bool bFoundTask@[???] */
  ppCVar6 = &this->m_secondaryPedTaskPairs[0].m_pTask;
  lVar7 = -1;
  do {
    if ((((CPedTaskPair *)(ppCVar6 + -1))->m_pPed == pPed) && (*ppCVar6 != (CTask *)0x0)) {
      iVar4 = (*finishedTask->_vptr_CTask[5])(finishedTask);
      iVar5 = (*(*ppCVar6)->_vptr_CTask[5])(*ppCVar6);
      if (iVar4 == iVar5) {
        if (*ppCVar6 != (CTask *)0x0) {
          (*(*ppCVar6)->_vptr_CTask[1])();
        }
        *ppCVar6 = (CTask *)0x0;
        break;
      }
    }
    lVar7 = lVar7 + 1;
    ppCVar6 = ppCVar6 + 4;
  } while (lVar7 < 7);
                    /* Begin: inline bool ReportFinishedTask(CPedGroupIntelligence * this, CPed *
                       pPed, CTask * finishedTask, CPedTaskPair * pPedTaskPairs) */
  pCVar2 = this->m_defaultPedTaskPairs;
  lVar7 = -1;
  do {
    ppCVar6 = &pCVar2->m_pTask;
    if ((pCVar2->m_pPed == pPed) && (*ppCVar6 != (CTask *)0x0)) {
      iVar4 = (*finishedTask->_vptr_CTask[5])(finishedTask);
      iVar5 = (*(*ppCVar6)->_vptr_CTask[5])(*ppCVar6);
      if (iVar4 == iVar5) {
        bVar3 = false;
        if (*ppCVar6 != (CTask *)0x0) {
          (*(*ppCVar6)->_vptr_CTask[1])();
          bVar3 = false;
        }
        goto LAB_006adb54;
      }
    }
    lVar7 = lVar7 + 1;
    pCVar2 = pCVar2 + 1;
    if (6 < lVar7) {
      return false;
    }
  } while( true );
LAB_006adb3c:
  if (*ppCVar6 != (CTask *)0x0) {
    (*(*ppCVar6)->_vptr_CTask[1])();
  }
  bVar3 = true;
LAB_006adb54:
  *ppCVar6 = (CTask *)0x0;
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad9c4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ad9c4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ad9c8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 3 | `0x6ad9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002df, 8)` | Load value from memory address |
| 4 | `0x6ad9cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6ad9cc` | **MULTIEQUAL** | `(unique, 0x10000226, 8)` | `(unique, 0x100000ce, 8), (unique, 0x10000116, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6ad9cc` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ad9d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 8 | `0x6ad9d4` | **CBRANCH** | `` | `(ram, 0x6ada10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6ad9d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 10 | `0x6ad9dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6ad9dc` | **CBRANCH** | `` | `(ram, 0x6ada10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6ad9e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 13 | `0x6ad9e0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ad9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6ad9e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6ad9ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x6ad9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 18 | `0x6ad9f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 19 | `0x6ad9f8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ada00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 21 | `0x6ada00` | **PTRADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6ada04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x6ada08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 24 | `0x6ada0c` | **CBRANCH** | `` | `(ram, 0x6adb3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6ada10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x6ada18` | **PTRADD** | `(unique, 0x10000116, 8)` | `(unique, 0x10000226, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ada1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 28 | `0x6ada1c` | **CBRANCH** | `` | `(ram, 0x6ad9cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ada20` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ada20` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ada24` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 32 | `0x6ada24` | **COPY** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x6ada28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 34 | `0x6ada28` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6ada28` | **MULTIEQUAL** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000032f, 8), (unique, 0x10000337, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6ada28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ada28` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ada2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 39 | `0x6ada30` | **CBRANCH** | `` | `(ram, 0x6ada6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6ada34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 41 | `0x6ada38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6ada38` | **CBRANCH** | `` | `(ram, 0x6ada6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6ada3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 44 | `0x6ada3c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ada44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6ada44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6ada48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x6ada4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 49 | `0x6ada54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 50 | `0x6ada54` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ada5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 52 | `0x6ada5c` | **PTRADD** | `(unique, 0x1000025f, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6ada60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x6ada64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 55 | `0x6ada68` | **CBRANCH** | `` | `(ram, 0x6adb3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6ada6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x6ada78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 58 | `0x6ada78` | **CBRANCH** | `` | `(ram, 0x6ada28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6ada78` | **COPY** | `(unique, 0x10000337, 8)` | `(unique, 0x1000033f, 8)` | Direct copy/assignment of a value |
| 60 | `0x6ada78` | **CAST** | `(unique, 0x1000033f, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 61 | `0x6ada7c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ada7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ada80` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 64 | `0x6ada84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 65 | `0x6ada84` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6ada84` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6ada84` | **PTRADD** | `(unique, 0x10000347, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6ada84` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ada84` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 70 | `0x6ada88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 71 | `0x6ada8c` | **CBRANCH** | `` | `(ram, 0x6adac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6ada90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 73 | `0x6ada94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x6ada94` | **CBRANCH** | `` | `(ram, 0x6adac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6ada98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 76 | `0x6ada98` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6adaa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6adaa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6adaa4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x6adaa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 81 | `0x6adab0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 82 | `0x6adab0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6adab8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6adab8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6adabc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x6adac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 87 | `0x6adac4` | **CBRANCH** | `` | `(ram, 0x6adb6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6adac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 89 | `0x6adad0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6adad4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 91 | `0x6adad4` | **CBRANCH** | `` | `(ram, 0x6ada84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6adad8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6adad8` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6adadc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 95 | `0x6adae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 96 | `0x6adae0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6adae0` | **MULTIEQUAL** | `(unique, 0x1000022e, 8)` | `(unique, 0x1000019e, 8), (unique, 0x100001e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6adae0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6adae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 100 | `0x6adae8` | **CBRANCH** | `` | `(ram, 0x6adb24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6adaec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 102 | `0x6adaf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x6adaf0` | **CBRANCH** | `` | `(ram, 0x6adb24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6adaf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 105 | `0x6adaf4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6adafc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x6adafc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6adb00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 109 | `0x6adb04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 110 | `0x6adb0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 111 | `0x6adb0c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6adb14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 113 | `0x6adb14` | **PTRADD** | `(unique, 0x1000028f, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6adb18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 115 | `0x6adb1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 116 | `0x6adb20` | **CBRANCH** | `` | `(ram, 0x6adb88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6adb24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x6adb2c` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x1000022e, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6adb30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 120 | `0x6adb30` | **CBRANCH** | `` | `(ram, 0x6adae0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6adb3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 122 | `0x6adb3c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6adb40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x6adb40` | **CBRANCH** | `` | `(ram, 0x6adb50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6adb44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 126 | `0x6adb44` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6adb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 128 | `0x6adb48` | **PTRADD** | `(unique, 0x1000029f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6adb4c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 130 | `0x6adb50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x6adb54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x6adb54` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6adb54` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x100000c6, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6adb68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 135 | `0x6adb68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x6adb68` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 137 | `0x6adb68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 138 | `0x6adb6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 139 | `0x6adb70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x6adb70` | **CBRANCH** | `` | `(ram, 0x6adb80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6adb74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 142 | `0x6adb74` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6adb78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6adb78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6adb7c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 146 | `0x6adb80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 147 | `0x6adb84` | **BRANCH** | `` | `(ram, 0x6adad8, 1)` | Unconditional jump to target address |
| 148 | `0x6adb88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 149 | `0x6adb8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x6adb8c` | **CBRANCH** | `` | `(ram, 0x6adb54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6adb8c` | **COPY** | `(unique, 0x100000c6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x6adb90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8)` | Load value from memory address |
| 153 | `0x6adb90` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6adb94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8)` | Load value from memory address |
| 155 | `0x6adb94` | **PTRADD** | `(unique, 0x100002bf, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6adb98` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 157 | `0x6adb9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 158 | `0x6adba0` | **BRANCH** | `` | `(ram, 0x6adb54, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 66 | 82 | 16 |
| iVar4 | (register, 0x4000, 4) | ? | — | 146 | 162 | 16 |
| iVar4 | (register, 0x4000, 4) | ? | — | 226 | 242 | 16 |
| iVar4 | (register, 0x4000, 4) | ? | — | 306 | 322 | 16 |
| bVar3 | (unique, 0x100000c6, 1) | ? | — | 1279 | 1282 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1282 | 1284 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1280 | 1282 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1281 | 1282 | 1 |
| pCVar2 | (unique, 0x100000ce, 8) | ? | — | 1286 | 1329 | 43 |
| pCVar2 | (unique, 0x10000116, 8) | ? | — | 1329 | 1355 | 26 |
| pCVar2 | (unique, 0x1000019e, 8) | ? | — | 1312 | 1330 | 18 |
| pCVar2 | (unique, 0x100001e6, 8) | ? | — | 1330 | 1360 | 30 |
| pCVar2 | (unique, 0x10000226, 8) | ? | — | 1329 | 1355 | 26 |
| pCVar2 | (unique, 0x1000022e, 8) | ? | — | 1330 | 1360 | 30 |
| pCVar1 | (unique, 0x100000b3, 8) | ? | — | 1066 | 1299 | 233 |
| pCVar1 | (unique, 0x1000032f, 8) | ? | — | 1066 | 1363 | 297 |
| pCVar1 | (unique, 0x10000337, 8) | ? | — | 1066 | 1364 | 298 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 91 | 1020 | 929 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 171 | 1018 | 847 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 251 | 1014 | 763 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 331 | 995 | 664 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 331 | 995 | 664 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 281 | 995 | 714 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 91 | 1020 | 929 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 41 | 1020 | 979 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 171 | 1018 | 847 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 121 | 1018 | 897 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 251 | 1014 | 763 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 201 | 1014 | 813 |
| ppCVar6 | (unique, 0x23700, 8) | ? | — | 1009 | 1339 | 330 |
| ppCVar6 | (unique, 0x23700, 8) | ? | — | 1009 | 1311 | 302 |
| ppCVar6 | (register, 0x40b8, 8) | ? | — | 400 | 1008 | 608 |
| ppCVar6 | (register, 0x40b8, 8) | ? | — | 296 | 1357 | 1061 |
| ppCVar6 | (register, 0x40b8, 8) | ? | — | 417 | 1012 | 595 |
| ppCVar6 | (register, 0x40b8, 8) | ? | — | 56 | 1352 | 1296 |
| ppCVar6 | (register, 0x40b8, 8) | ? | — | 136 | 1365 | 1229 |
| ppCVar6 | (register, 0x40b8, 8) | ? | — | 216 | 1311 | 1095 |
| iVar5 | (register, 0x4000, 4) | ? | — | 77 | 82 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 157 | 162 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 237 | 242 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 317 | 322 | 5 |
| finishedTask | (register, 0x4010, 8) | ? | — | 66 | 1318 | 1252 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 288 | 240 |
| this | (register, 0x4000, 8) | ? | — | 1286 | 1363 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| finishedTask | CTask * | 1 |
| pPed | CPed * | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x6adb54 | COPY@0x6adb68 |
| pCVar2 | (unique, 0x10000226, 8) | 0x6ad9cc | PTRSUB@0x6ad9c4, PTRSUB@0x6ad9cc, PTRADD@0x6ada18 |
| pCVar2 | (unique, 0x1000022e, 8) | 0x6adae0 | PTRSUB@0x6adad8, PTRSUB@0x6adae0, PTRADD@0x6adb2c |
| pCVar1 | (unique, 0x100000b3, 8) | 0x6ada28 | PTRSUB@0x6ada20, PTRSUB@0x6ada28 |
| lVar7 | (register, 0x40b0, 8) | 0x6adae0 | INT_ADD@0x6adb24 |
| lVar7 | (register, 0x40c0, 8) | 0x6ad9cc | INT_ADD@0x6ada10 |
| lVar7 | (register, 0x40c0, 8) | 0x6ada28 | INT_ADD@0x6ada6c |
| lVar7 | (register, 0x40c0, 8) | 0x6ada84 | INT_ADD@0x6adac8 |
| ppCVar6 | (register, 0x40b8, 8) | 0x6adb54 | STORE@0x6adb54 |
| ppCVar6 | (register, 0x40b8, 8) | 0x6adb3c | LOAD@0x6adb3c, MULTIEQUAL@0x6adb54 |
| ppCVar6 | (register, 0x40b8, 8) | 0x6ada84 | PTRADD@0x6ada84, LOAD@0x6ada90, LOAD@0x6adaa8, LOAD@0x6adb6c, STORE@0x6adb80, PTRADD@0x... |

### SSA Def-Use Graph

Nodes: 44 | Edges: 122

## Decompiler AST

Nodes: 349 | Edges: 348

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ad9a4 | — |
| block_1 | BlockNode | B1 | 0x6ad9cc | — |
| block_2 | BlockNode | B2 | 0x6ad9d8 | — |
| block_3 | BlockNode | B3 | 0x6ad9e0 | — |
| block_4 | BlockNode | B4 | 0x6ada10 | — |
| block_5 | BlockNode | B5 | 0x6ada20 | — |
| block_6 | BlockNode | B6 | 0x6ada28 | — |
| block_7 | BlockNode | B7 | 0x6ada34 | — |
| block_8 | BlockNode | B8 | 0x6ada3c | — |
| block_9 | BlockNode | B9 | 0x6adb3c | — |
| block_10 | BlockNode | B10 | 0x6adb44 | — |
| block_11 | BlockNode | B11 | 0x6adb50 | — |
| block_12 | BlockNode | B12 | 0x6ada6c | — |
| block_13 | BlockNode | B13 | 0x6ada7c | — |
| block_14 | BlockNode | B14 | 0x6ada84 | — |
| block_15 | BlockNode | B15 | 0x6ada90 | — |
| block_16 | BlockNode | B16 | 0x6ada98 | — |
| block_17 | BlockNode | B17 | 0x6adb6c | — |
| block_18 | BlockNode | B18 | 0x6adb74 | — |
| block_19 | BlockNode | B19 | 0x6adb80 | — |
| block_20 | BlockNode | B20 | 0x6adac8 | — |
| block_21 | BlockNode | B21 | 0x6adad8 | — |
| block_22 | BlockNode | B22 | 0x6adae0 | — |
| block_23 | BlockNode | B23 | 0x6adaec | — |
| block_24 | BlockNode | B24 | 0x6adaf4 | — |
| block_25 | BlockNode | B25 | 0x6adb88 | — |
| block_26 | BlockNode | B26 | 0x6adb90 | — |
| block_27 | BlockNode | B27 | 0x6adb54 | — |
| block_28 | BlockNode | B28 | 0x6adb24 | — |
| block_29 | BlockNode | B29 | 0x6adb34 | — |
| stmt_0 | StmtNode | assignment | 0x6ad9c4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ad9c4 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000226, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ad9c8 | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ad9cc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002df, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ad9cc | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ad9cc | 5 |
| expr_11 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100000ce, 8), (unique, 0x10000116, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ad9cc | 6 |
| expr_13 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ad9d0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6ad9d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6ada10, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6ad9d8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ad9dc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6ad9dc | 11 |
| expr_23 | ExprNode | None (ram, 0x6ada10, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6ad9e0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ad9e0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6ad9e8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ad9e8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6ad9ec | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6ad9f0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6ad9f8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ad9f8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6ada00 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ada00 | 21 |
| expr_43 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6ada04 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ada08 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6ada0c | 24 |
| expr_49 | ExprNode | None (ram, 0x6adb3c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ada10 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ada18 | 26 |
| expr_53 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000226, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x6ada1c | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ada1c | 28 |
| expr_57 | ExprNode | None (ram, 0x6ad9cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ada20 | 29 |
| expr_59 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000b3, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ada20 | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ada24 | 31 |
| expr_63 | ExprNode | (register, 0x40c0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ada24 | 32 |
| expr_65 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6ada28 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ada28 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ada28 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000032f, 8), (unique, 0x10000337, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ada28 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b3, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ada28 | 37 |
| expr_75 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ada2c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6ada30 | 39 |
| expr_79 | ExprNode | None (ram, 0x6ada6c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6ada34 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ada38 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6ada38 | 42 |
| expr_85 | ExprNode | None (ram, 0x6ada6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6ada3c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ada3c | 44 |
| expr_89 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6ada44 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ada44 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6ada48 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6ada4c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6ada54 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ada54 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6ada5c | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ada5c | 52 |
| expr_105 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6ada60 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ada64 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6ada68 | 55 |
| expr_111 | ExprNode | None (ram, 0x6adb3c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ada6c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ada78 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6ada78 | 58 |
| expr_117 | ExprNode | None (ram, 0x6ada28, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ada78 | 59 |
| expr_119 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ada78 | 60 |
| expr_121 | ExprNode | (unique, 0x1000033f, 8) (register, 0x40b8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ada7c | 61 |
| expr_123 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ada7c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ada80 | 63 |
| expr_127 | ExprNode | (register, 0x40c0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6ada84 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ada84 | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ada84 | 66 |
| expr_133 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ada84 | 67 |
| expr_135 | ExprNode | (unique, 0x10000347, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x6ada84 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ada84 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000347, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ada88 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6ada8c | 71 |
| expr_143 | ExprNode | None (ram, 0x6adac8, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6ada90 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ada94 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6ada94 | 74 |
| expr_149 | ExprNode | None (ram, 0x6adac8, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x6ada98 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ada98 | 76 |
| expr_153 | ExprNode | (unique, 0x10000186, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6adaa0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6adaa0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6adaa4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6adaa8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6adab0 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6adab0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6adab8 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6adab8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6adabc | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6adac0 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6adac4 | 87 |
| expr_175 | ExprNode | None (ram, 0x6adb6c, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6adac8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6adad0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6adad4 | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6adad4 | 91 |
| expr_183 | ExprNode | None (ram, 0x6ada84, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6adad8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6adad8 | 93 |
| expr_187 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6adadc | 94 |
| expr_189 | ExprNode | (register, 0x40b0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6adae0 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6adae0 | 96 |
| expr_193 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6adae0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x1000019e, 8), (unique, 0x100001e6, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6adae0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000307, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6adae4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6adae8 | 100 |
| expr_201 | ExprNode | None (ram, 0x6adb24, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6adaec | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6adaf0 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6adaf0 | 103 |
| expr_207 | ExprNode | None (ram, 0x6adb24, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6adaf4 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6adaf4 | 105 |
| expr_211 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6adafc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6adafc | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x6adb00 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6adb04 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6adb0c | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6adb0c | 111 |
| expr_223 | ExprNode | (unique, 0x100001de, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6adb14 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6adb14 | 113 |
| expr_227 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x6adb18 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6adb1c | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6adb20 | 116 |
| expr_233 | ExprNode | None (ram, 0x6adb88, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6adb24 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6adb2c | 118 |
| expr_237 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x1000022e, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_238 | StmtNode | assignment | 0x6adb30 | 119 |
| expr_239 | ExprNode | (unique, 0x2400, 1) (const, 0x6, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6adb30 | 120 |
| expr_241 | ExprNode | None (ram, 0x6adae0, 1), (unique, 0x2400, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6adb3c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6adb3c | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6adb40 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x6adb40 | 124 |
| expr_249 | ExprNode | None (ram, 0x6adb50, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | load | 0x6adb44 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6adb44 | 126 |
| expr_253 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6adb48 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6adb48 | 128 |
| expr_257 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | call | 0x6adb4c | 129 |
| expr_259 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6adb50 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | store | 0x6adb54 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6adb54 | 132 |
| expr_265 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x6adb54 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (unique, 0x100000c6, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_268 | StmtNode | return | 0x6adb68 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6adb68 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6adb68 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | return | 0x6adb68 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | load | 0x6adb6c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6adb70 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x6adb70 | 140 |
| expr_281 | ExprNode | None (ram, 0x6adb80, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | load | 0x6adb74 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6adb74 | 142 |
| expr_285 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6adb78 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6adb78 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x6adb7c | 145 |
| expr_291 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6adb80 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6adb84 | 147 |
| expr_295 | ExprNode | None (ram, 0x6adad8, 1) | — | — |
| stmt_296 | StmtNode | load | 0x6adb88 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6adb8c | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x6adb8c | 150 |
| expr_301 | ExprNode | None (ram, 0x6adb54, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6adb8c | 151 |
| expr_303 | ExprNode | (unique, 0x100000c6, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | load | 0x6adb90 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021e, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6adb90 | 153 |
| expr_307 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6adb94 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002bf, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6adb94 | 155 |
| expr_311 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | call | 0x6adb98 | 156 |
| expr_313 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6adb9c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x6adba0 | 158 |
| expr_317 | ExprNode | None (ram, 0x6adb54, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ad9c4 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 1 | 0x6ad9c4 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000226, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6ad9c8 | (register, 0x40c0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40c0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 3 | 0x6ad9cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002df, 8) | exact |
| 4 | 0x6ad9cc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6ad9cc | (unique, 0x10000226, 8) = phi((unique, 0x100000ce, 8), (unique, 0x10000116, 8)) | (unique, 0x10000226, 8) | (unique, 0x100000ce, 8), (unique, 0x10000116, 8) | inferred |
| 6 | 0x6ad9cc | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ad9d0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6ad9d4 | if ((register, 0x108, 1)) goto (ram, 0x6ada10, 1) |  | (ram, 0x6ada10, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6ad9d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 10 | 0x6ad9dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ad9dc | if ((unique, 0x31600, 1)) goto (ram, 0x6ada10, 1) |  | (ram, 0x6ada10, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6ad9e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 13 | 0x6ad9e0 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ad9e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6ad9e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6ad9ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 17 | 0x6ad9f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 18 | 0x6ad9f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 19 | 0x6ad9f8 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ada00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 21 | 0x6ada00 | (unique, 0x1000023f, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000023f, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6ada04 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x6ada08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x6ada0c | if ((register, 0x108, 1)) goto (ram, 0x6adb3c, 1) |  | (ram, 0x6adb3c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6ada10 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 26 | 0x6ada18 | (unique, 0x10000116, 8) = ptradd((unique, 0x10000226, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000226, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6ada1c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 28 | 0x6ada1c | if ((unique, 0x2400, 1)) goto (ram, 0x6ad9cc, 1) |  | (ram, 0x6ad9cc, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x6ada20 | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x18, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000b3, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6ada20 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6ada24 | (register, 0x40c0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40c0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 32 | 0x6ada24 | (unique, 0x1000032f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x6ada28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 34 | 0x6ada28 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x6ada28 | (unique, 0x100000b3, 8) = phi((unique, 0x1000032f, 8), (unique, 0x10000337, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000032f, 8), (unique, 0x10000337, 8) | inferred |
| 36 | 0x6ada28 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b3, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6ada28 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ada2c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x6ada30 | if ((register, 0x108, 1)) goto (ram, 0x6ada6c, 1) |  | (ram, 0x6ada6c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6ada34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 41 | 0x6ada38 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ada38 | if ((unique, 0x31600, 1)) goto (ram, 0x6ada6c, 1) |  | (ram, 0x6ada6c, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6ada3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 44 | 0x6ada3c | (unique, 0x1000014e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ada44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6ada44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6ada48 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 48 | 0x6ada4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 49 | 0x6ada54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 50 | 0x6ada54 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ada5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 52 | 0x6ada5c | (unique, 0x1000025f, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000025f, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6ada60 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 54 | 0x6ada64 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 55 | 0x6ada68 | if ((register, 0x108, 1)) goto (ram, 0x6adb3c, 1) |  | (ram, 0x6adb3c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6ada6c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 57 | 0x6ada78 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 58 | 0x6ada78 | if ((unique, 0x2400, 1)) goto (ram, 0x6ada28, 1) |  | (ram, 0x6ada28, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x6ada78 | (unique, 0x10000337, 8) = copy((unique, 0x1000033f, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000033f, 8) | inferred |
| 60 | 0x6ada78 | (unique, 0x1000033f, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000033f, 8) | (register, 0x40b8, 8) | inferred |
| 61 | 0x6ada7c | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 62 | 0x6ada7c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6ada80 | (register, 0x40c0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40c0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 64 | 0x6ada84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 65 | 0x6ada84 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x6ada84 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x6ada84 | (unique, 0x10000347, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000347, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6ada84 | (unique, 0x1000017e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ada84 | (unique, 0xcb00, 8) = cast((unique, 0x10000347, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000347, 8) | inferred |
| 70 | 0x6ada88 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x6ada8c | if ((register, 0x108, 1)) goto (ram, 0x6adac8, 1) |  | (ram, 0x6adac8, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6ada90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 73 | 0x6ada94 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6ada94 | if ((unique, 0x31600, 1)) goto (ram, 0x6adac8, 1) |  | (ram, 0x6adac8, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x6ada98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 76 | 0x6ada98 | (unique, 0x10000186, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6adaa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6adaa0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6adaa4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 80 | 0x6adaa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 81 | 0x6adab0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 82 | 0x6adab0 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6adab8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6adab8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6adabc | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 86 | 0x6adac0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 87 | 0x6adac4 | if ((register, 0x108, 1)) goto (ram, 0x6adb6c, 1) |  | (ram, 0x6adb6c, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6adac8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 89 | 0x6adad0 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6adad4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 91 | 0x6adad4 | if ((unique, 0x2400, 1)) goto (ram, 0x6ada84, 1) |  | (ram, 0x6ada84, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x6adad8 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 93 | 0x6adad8 | (register, 0x40b8, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6adadc | (register, 0x40b0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 95 | 0x6adae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 96 | 0x6adae0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x6adae0 | (unique, 0x1000022e, 8) = phi((unique, 0x1000019e, 8), (unique, 0x100001e6, 8)) | (unique, 0x1000022e, 8) | (unique, 0x1000019e, 8), (unique, 0x100001e6, 8) | inferred |
| 98 | 0x6adae0 | (unique, 0x10000307, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6adae4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 100 | 0x6adae8 | if ((register, 0x108, 1)) goto (ram, 0x6adb24, 1) |  | (ram, 0x6adb24, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6adaec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 102 | 0x6adaf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6adaf0 | if ((unique, 0x31600, 1)) goto (ram, 0x6adb24, 1) |  | (ram, 0x6adb24, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x6adaf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 105 | 0x6adaf4 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6adafc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x6adafc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6adb00 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 109 | 0x6adb04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 110 | 0x6adb0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 111 | 0x6adb0c | (unique, 0x100001de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6adb14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 113 | 0x6adb14 | (unique, 0x1000028f, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000028f, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6adb18 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 115 | 0x6adb1c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 116 | 0x6adb20 | if ((register, 0x108, 1)) goto (ram, 0x6adb88, 1) |  | (ram, 0x6adb88, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6adb24 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 118 | 0x6adb2c | (unique, 0x100001e6, 8) = ptradd((unique, 0x1000022e, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001e6, 8) | (unique, 0x1000022e, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 119 | 0x6adb30 | (unique, 0x2400, 1) = int_sless((const, 0x6, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x6, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x6adb30 | if ((unique, 0x2400, 1)) goto (ram, 0x6adae0, 1) |  | (ram, 0x6adae0, 1), (unique, 0x2400, 1) | inferred |
| 121 | 0x6adb3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 122 | 0x6adb3c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 123 | 0x6adb40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6adb40 | if ((unique, 0x31600, 1)) goto (ram, 0x6adb50, 1) |  | (ram, 0x6adb50, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x6adb44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 126 | 0x6adb44 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6adb48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 128 | 0x6adb48 | (unique, 0x1000029f, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000029f, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6adb4c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 130 | 0x6adb50 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x6adb54 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 132 | 0x6adb54 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 133 | 0x6adb54 | (register, 0x4000, 1) = phi((unique, 0x100000c6, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x100000c6, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 134 | 0x6adb68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 135 | 0x6adb68 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x6adb68 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 137 | 0x6adb68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 138 | 0x6adb6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 139 | 0x6adb70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6adb70 | if ((unique, 0x31600, 1)) goto (ram, 0x6adb80, 1) |  | (ram, 0x6adb80, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x6adb74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 142 | 0x6adb74 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6adb78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6adb78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 145 | 0x6adb7c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 146 | 0x6adb80 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 147 | 0x6adb84 | branch((ram, 0x6adad8, 1)) |  | (ram, 0x6adad8, 1) | inferred |
| 148 | 0x6adb88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 149 | 0x6adb8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6adb8c | if ((unique, 0x31600, 1)) goto (ram, 0x6adb54, 1) |  | (ram, 0x6adb54, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x6adb8c | (unique, 0x100000c6, 1) = copy((const, 0x0, 1)) | (unique, 0x100000c6, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x6adb90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021e, 8) | exact |
| 153 | 0x6adb90 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6adb94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002bf, 8) | exact |
| 155 | 0x6adb94 | (unique, 0x100002bf, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100002bf, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 156 | 0x6adb98 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 157 | 0x6adb9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 158 | 0x6adba0 | branch((ram, 0x6adb54, 1)) |  | (ram, 0x6adb54, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad9a4\n0x6ad9c8"]
    BB1["Block 1\n0x6ad9cc\n0x6ad9d4"]
    BB2["Block 2\n0x6ad9d8\n0x6ad9dc"]
    BB3["Block 3\n0x6ad9e0\n0x6ada0c"]
    BB4["Block 4\n0x6ada10\n0x6ada1c"]
    BB5["Block 5\n0x6ada20\n0x6ada24"]
    BB6["Block 6\n0x6ada28\n0x6ada30"]
    BB7["Block 7\n0x6ada34\n0x6ada38"]
    BB8["Block 8\n0x6ada3c\n0x6ada68"]
    BB9["Block 9\n0x6adb3c\n0x6adb40"]
    BB10["Block 10\n0x6adb44\n0x6adb4c"]
    BB11["Block 11\n0x6adb50\n0x6adb50"]
    BB12["Block 12\n0x6ada6c\n0x6ada78"]
    BB13["Block 13\n0x6ada7c\n0x6ada80"]
    BB14["Block 14\n0x6ada84\n0x6ada8c"]
    BB15["Block 15\n0x6ada90\n0x6ada94"]
    BB16["Block 16\n0x6ada98\n0x6adac4"]
    BB17["Block 17\n0x6adb6c\n0x6adb70"]
    BB18["Block 18\n0x6adb74\n0x6adb7c"]
    BB19["Block 19\n0x6adb80\n0x6adb84"]
    BB20["Block 20\n0x6adac8\n0x6adad4"]
    BB21["Block 21\n0x6adad8\n0x6adadc"]
    BB22["Block 22\n0x6adae0\n0x6adae8"]
    BB23["Block 23\n0x6adaec\n0x6adaf0"]
    BB24["Block 24\n0x6adaf4\n0x6adb20"]
    BB25["Block 25\n0x6adb88\n0x6adb8c"]
    BB26["Block 26\n0x6adb90\n0x6adba0"]
    BB27["Block 27\n0x6adb54\n0x6adb68"]
    BB28["Block 28\n0x6adb24\n0x6adb30"]
    BB29["Block 29\n0x6adb34\n0x6adb68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB14
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB22
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ad9a4 | 0x6ad9c8 | 0 | 1 |
| 1 | 0x6ad9cc | 0x6ad9d4 | 2 | 2 |
| 2 | 0x6ad9d8 | 0x6ad9dc | 1 | 2 |
| 3 | 0x6ad9e0 | 0x6ada0c | 1 | 2 |
| 4 | 0x6ada10 | 0x6ada1c | 3 | 2 |
| 5 | 0x6ada20 | 0x6ada24 | 1 | 1 |
| 6 | 0x6ada28 | 0x6ada30 | 2 | 2 |
| 7 | 0x6ada34 | 0x6ada38 | 1 | 2 |
| 8 | 0x6ada3c | 0x6ada68 | 1 | 2 |
| 9 | 0x6adb3c | 0x6adb40 | 2 | 2 |
| 10 | 0x6adb44 | 0x6adb4c | 1 | 1 |
| 11 | 0x6adb50 | 0x6adb50 | 2 | 1 |
| 12 | 0x6ada6c | 0x6ada78 | 3 | 2 |
| 13 | 0x6ada7c | 0x6ada80 | 1 | 1 |
| 14 | 0x6ada84 | 0x6ada8c | 2 | 2 |
| 15 | 0x6ada90 | 0x6ada94 | 1 | 2 |
| 16 | 0x6ada98 | 0x6adac4 | 1 | 2 |
| 17 | 0x6adb6c | 0x6adb70 | 1 | 2 |
| 18 | 0x6adb74 | 0x6adb7c | 1 | 1 |
| 19 | 0x6adb80 | 0x6adb84 | 2 | 1 |
| 20 | 0x6adac8 | 0x6adad4 | 3 | 2 |
| 21 | 0x6adad8 | 0x6adadc | 2 | 1 |
| 22 | 0x6adae0 | 0x6adae8 | 2 | 2 |
| 23 | 0x6adaec | 0x6adaf0 | 1 | 2 |
| 24 | 0x6adaf4 | 0x6adb20 | 1 | 2 |
| 25 | 0x6adb88 | 0x6adb8c | 1 | 2 |
| 26 | 0x6adb90 | 0x6adba0 | 1 | 1 |
| 27 | 0x6adb54 | 0x6adb68 | 3 | 0 |
| 28 | 0x6adb24 | 0x6adb30 | 3 | 2 |
| 29 | 0x6adb34 | 0x6adb68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad9a4\n0x6ad9cb"]
    BB1["Block 1\n0x6ad9cc\n0x6ad9d7"]
    BB2["Block 2\n0x6ad9d8\n0x6ad9df"]
    BB3["Block 3\n0x6ad9e0\n0x6ada0f"]
    BB4["Block 4\n0x6ada10\n0x6ada1f"]
    BB5["Block 5\n0x6ada20\n0x6ada27"]
    BB6["Block 6\n0x6ada28\n0x6ada33"]
    BB7["Block 7\n0x6ada34\n0x6ada3b"]
    BB8["Block 8\n0x6ada3c\n0x6ada6b"]
    BB9["Block 9\n0x6ada6c\n0x6ada7b"]
    BB10["Block 10\n0x6ada7c\n0x6ada83"]
    BB11["Block 11\n0x6ada84\n0x6ada8f"]
    BB12["Block 12\n0x6ada90\n0x6ada97"]
    BB13["Block 13\n0x6ada98\n0x6adac7"]
    BB14["Block 14\n0x6adac8\n0x6adad7"]
    BB15["Block 15\n0x6adad8\n0x6adadf"]
    BB16["Block 16\n0x6adae0\n0x6adaeb"]
    BB17["Block 17\n0x6adaec\n0x6adaf3"]
    BB18["Block 18\n0x6adaf4\n0x6adb23"]
    BB19["Block 19\n0x6adb24\n0x6adb33"]
    BB20["Block 20\n0x6adb34\n0x6adb3b"]
    BB21["Block 21\n0x6adb3c\n0x6adb43"]
    BB22["Block 22\n0x6adb44\n0x6adb4f"]
    BB23["Block 23\n0x6adb50\n0x6adb53"]
    BB24["Block 24\n0x6adb54\n0x6adb57"]
    BB25["Block 25\n0x6adb58\n0x6adb6b"]
    BB26["Block 26\n0x6adb6c\n0x6adb73"]
    BB27["Block 27\n0x6adb74\n0x6adb7f"]
    BB28["Block 28\n0x6adb80\n0x6adb87"]
    BB29["Block 29\n0x6adb88\n0x6adb8f"]
    BB30["Block 30\n0x6adb90\n0x6adba3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB15
    BB29 -->|"CONDITIONAL JUMP"| BB24
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ad9a4 | 0x6ad9cb | 10 |
| 1 | 0x6ad9cc | 0x6ad9d7 | 3 |
| 2 | 0x6ad9d8 | 0x6ad9df | 2 |
| 3 | 0x6ad9e0 | 0x6ada0f | 12 |
| 4 | 0x6ada10 | 0x6ada1f | 4 |
| 5 | 0x6ada20 | 0x6ada27 | 2 |
| 6 | 0x6ada28 | 0x6ada33 | 3 |
| 7 | 0x6ada34 | 0x6ada3b | 2 |
| 8 | 0x6ada3c | 0x6ada6b | 12 |
| 9 | 0x6ada6c | 0x6ada7b | 4 |
| 10 | 0x6ada7c | 0x6ada83 | 2 |
| 11 | 0x6ada84 | 0x6ada8f | 3 |
| 12 | 0x6ada90 | 0x6ada97 | 2 |
| 13 | 0x6ada98 | 0x6adac7 | 12 |
| 14 | 0x6adac8 | 0x6adad7 | 4 |
| 15 | 0x6adad8 | 0x6adadf | 2 |
| 16 | 0x6adae0 | 0x6adaeb | 3 |
| 17 | 0x6adaec | 0x6adaf3 | 2 |
| 18 | 0x6adaf4 | 0x6adb23 | 12 |
| 19 | 0x6adb24 | 0x6adb33 | 4 |
| 20 | 0x6adb34 | 0x6adb3b | 2 |
| 21 | 0x6adb3c | 0x6adb43 | 2 |
| 22 | 0x6adb44 | 0x6adb4f | 3 |
| 23 | 0x6adb50 | 0x6adb53 | 1 |
| 24 | 0x6adb54 | 0x6adb57 | 1 |
| 25 | 0x6adb58 | 0x6adb6b | 5 |
| 26 | 0x6adb6c | 0x6adb73 | 2 |
| 27 | 0x6adb74 | 0x6adb7f | 3 |
| 28 | 0x6adb80 | 0x6adb87 | 2 |
| 29 | 0x6adb88 | 0x6adb8f | 2 |
| 30 | 0x6adb90 | 0x6adba3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 1 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 14 | 20 |
| 14 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 1 | 27 |
| 22 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | finishedTask | CTask * |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    ReportFinishedTask["ReportFinishedTask"]
    ReportFinishedTask_caller["ReportFinishedTask"]
    ReportFinishedTask_caller --> ReportFinishedTask
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
    None_callee[""]
    ReportFinishedTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportFinishedTask` | `CPedGroupIntelligence` | `0x329df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad9ec` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6ada04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ada48` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6ada60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adaa4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6adabc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adb00` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6adb18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adb4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adb7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adb98` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945fa8` | — | — | DATA | No | Yes |
| `0x329dfc` | CPedGroupIntelligence::ReportFinishedTask | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d558` | — | — | INDIRECTION | No | Yes |
| `0x8e4ae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedGroupIntelligence::ReportFinishedTask | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

