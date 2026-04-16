# Function: `FlushTasks`

> **Qualified Name:** `CPedGroupIntelligence::FlushTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ae4bc` |
| **Signature** | `void FlushTasks(CPedGroupIntelligence * this, CPedTaskPair * a, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x6ae4bc` .. `0x6ae61b` |

## Function Metadata

**Comment:**

PedGroup.cpp:1639
DWARF DIE: db188c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FlushTasks(CPedGroupIntelligence * this, CPedTaskPair * a, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ae4bc
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void FlushTasks(CPedGroupIntelligence * this, CPedTaskPair * a, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1639
   DWARF DIE: db188c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FlushTasks(CPedGroupIntelligence * this, CPedTaskPair * a, CPed *
   pPed) */

void __thiscall
CPedGroupIntelligence::FlushTasks(CPedGroupIntelligence *this,CPedTaskPair *a,CPed *pPed)

{
                    /* Unresolved local var: int i@[???] */
  if ((pPed == (CPed *)0x0) || (a->m_pPed == pPed)) {
    if (a->m_pTask != (CTask *)0x0) {
      (*a->m_pTask->_vptr_CTask[1])();
    }
    a->m_pTask = (CTask *)0x0;
    if (pPed != (CPed *)0x0) goto LAB_006ae4fc;
LAB_006ae508:
    if (a[1].m_pTask != (CTask *)0x0) {
      (*(a[1].m_pTask)->_vptr_CTask[1])();
    }
    a[1].m_pTask = (CTask *)0x0;
    if (pPed != (CPed *)0x0) goto LAB_006ae524;
LAB_006ae530:
    if (a[2].m_pTask != (CTask *)0x0) {
      (*(a[2].m_pTask)->_vptr_CTask[1])();
    }
    a[2].m_pTask = (CTask *)0x0;
    if (pPed != (CPed *)0x0) goto LAB_006ae54c;
LAB_006ae558:
    if (a[3].m_pTask != (CTask *)0x0) {
      (*(a[3].m_pTask)->_vptr_CTask[1])();
    }
    a[3].m_pTask = (CTask *)0x0;
    if (pPed != (CPed *)0x0) goto LAB_006ae574;
LAB_006ae580:
    if (a[4].m_pTask != (CTask *)0x0) {
      (*(a[4].m_pTask)->_vptr_CTask[1])();
    }
    a[4].m_pTask = (CTask *)0x0;
    if (pPed != (CPed *)0x0) goto LAB_006ae59c;
LAB_006ae5a8:
    if (a[5].m_pTask != (CTask *)0x0) {
      (*(a[5].m_pTask)->_vptr_CTask[1])();
    }
    a[5].m_pTask = (CTask *)0x0;
    if (pPed != (CPed *)0x0) goto LAB_006ae5c4;
LAB_006ae5d0:
    if (a[6].m_pTask != (CTask *)0x0) {
      (*(a[6].m_pTask)->_vptr_CTask[1])();
    }
    a[6].m_pTask = (CTask *)0x0;
    if (pPed == (CPed *)0x0) goto LAB_006ae5f8;
  }
  else {
LAB_006ae4fc:
    if (a[1].m_pPed == pPed) goto LAB_006ae508;
LAB_006ae524:
    if (a[2].m_pPed == pPed) goto LAB_006ae530;
LAB_006ae54c:
    if (a[3].m_pPed == pPed) goto LAB_006ae558;
LAB_006ae574:
    if (a[4].m_pPed == pPed) goto LAB_006ae580;
LAB_006ae59c:
    if (a[5].m_pPed == pPed) goto LAB_006ae5a8;
LAB_006ae5c4:
    if (a[6].m_pPed == pPed) goto LAB_006ae5d0;
  }
  if (a[7].m_pPed != pPed) {
    return;
  }
LAB_006ae5f8:
  if (a[7].m_pTask != (CTask *)0x0) {
    (*(a[7].m_pTask)->_vptr_CTask[1])();
  }
  a[7].m_pTask = (CTask *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ae4d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6ae4d0` | **CBRANCH** | `` | `(ram, 0x6ae4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ae4d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 3 | `0x6ae4d4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ae4d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 5 | `0x6ae4dc` | **CBRANCH** | `` | `(ram, 0x6ae4fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ae4e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6ae4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ae4e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6ae4e4` | **CBRANCH** | `` | `(ram, 0x6ae4f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ae4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 11 | `0x6ae4e8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ae4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6ae4ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ae4f0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x6ae4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x6ae4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ae4f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6ae4f8` | **CBRANCH** | `` | `(ram, 0x6ae508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6ae4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 20 | `0x6ae4fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ae4fc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ae500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 23 | `0x6ae504` | **CBRANCH** | `` | `(ram, 0x6ae524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ae508` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6ae508` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ae508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ae50c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6ae50c` | **CBRANCH** | `` | `(ram, 0x6ae51c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ae510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 30 | `0x6ae510` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ae514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ae514` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ae518` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x6ae51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x6ae51c` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6ae51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ae520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6ae520` | **CBRANCH** | `` | `(ram, 0x6ae530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6ae524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 40 | `0x6ae524` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ae524` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ae528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 43 | `0x6ae52c` | **CBRANCH** | `` | `(ram, 0x6ae54c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6ae530` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6ae530` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6ae530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ae534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6ae534` | **CBRANCH** | `` | `(ram, 0x6ae544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ae538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 50 | `0x6ae538` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ae53c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6ae53c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6ae540` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x6ae544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x6ae544` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6ae544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ae548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6ae548` | **CBRANCH** | `` | `(ram, 0x6ae558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6ae54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 60 | `0x6ae54c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6ae54c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ae550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 63 | `0x6ae554` | **CBRANCH** | `` | `(ram, 0x6ae574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6ae558` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6ae558` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6ae558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ae55c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6ae55c` | **CBRANCH** | `` | `(ram, 0x6ae56c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6ae560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 70 | `0x6ae560` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ae564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6ae564` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6ae568` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x6ae56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x6ae56c` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6ae56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6ae570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6ae570` | **CBRANCH** | `` | `(ram, 0x6ae580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6ae574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 80 | `0x6ae574` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6ae574` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ae578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 83 | `0x6ae57c` | **CBRANCH** | `` | `(ram, 0x6ae59c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6ae580` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x6ae580` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6ae580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6ae584` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x6ae584` | **CBRANCH** | `` | `(ram, 0x6ae594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6ae588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 90 | `0x6ae588` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ae58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6ae58c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6ae590` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x6ae594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x6ae594` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6ae594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ae598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x6ae598` | **CBRANCH** | `` | `(ram, 0x6ae5a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6ae59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 100 | `0x6ae59c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6ae59c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6ae5a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 103 | `0x6ae5a4` | **CBRANCH** | `` | `(ram, 0x6ae5c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6ae5a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6ae5a8` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6ae5a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ae5ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x6ae5ac` | **CBRANCH** | `` | `(ram, 0x6ae5bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6ae5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 110 | `0x6ae5b0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ae5b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x6ae5b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6ae5b8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 114 | `0x6ae5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x6ae5bc` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6ae5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ae5c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x6ae5c0` | **CBRANCH** | `` | `(ram, 0x6ae5d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6ae5c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 120 | `0x6ae5c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6ae5c4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6ae5c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 123 | `0x6ae5cc` | **CBRANCH** | `` | `(ram, 0x6ae5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6ae5d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6ae5d0` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6ae5d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6ae5d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x6ae5d4` | **CBRANCH** | `` | `(ram, 0x6ae5e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6ae5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 130 | `0x6ae5d8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ae5dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6ae5dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6ae5e0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x6ae5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x6ae5e4` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6ae5e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6ae5e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x6ae5e8` | **CBRANCH** | `` | `(ram, 0x6ae5f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6ae5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 140 | `0x6ae5ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6ae5ec` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ae5f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 143 | `0x6ae5f4` | **CBRANCH** | `` | `(ram, 0x6ae610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6ae5f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6ae5f8` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6ae5f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6ae5fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x6ae5fc` | **CBRANCH** | `` | `(ram, 0x6ae60c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6ae600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 150 | `0x6ae600` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6ae604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x6ae604` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6ae608` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 154 | `0x6ae60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x6ae60c` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6ae60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000236, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ae618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 158 | `0x6ae618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| a | (register, 0x4008, 8) | ? | — | 1015 | 1066 | 51 |
| pPed | (register, 0x4010, 8) | ? | — | 21 | 232 | 211 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | CPedTaskPair * | 1 |
| pPed | CPed * | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 40

## Decompiler AST

Nodes: 353 | Edges: 352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ae4bc | — |
| block_1 | BlockNode | B1 | 0x6ae4d4 | — |
| block_2 | BlockNode | B2 | 0x6ae4e0 | — |
| block_3 | BlockNode | B3 | 0x6ae4e8 | — |
| block_4 | BlockNode | B4 | 0x6ae4f4 | — |
| block_5 | BlockNode | B5 | 0x6ae4fc | — |
| block_6 | BlockNode | B6 | 0x6ae508 | — |
| block_7 | BlockNode | B7 | 0x6ae510 | — |
| block_8 | BlockNode | B8 | 0x6ae51c | — |
| block_9 | BlockNode | B9 | 0x6ae524 | — |
| block_10 | BlockNode | B10 | 0x6ae530 | — |
| block_11 | BlockNode | B11 | 0x6ae538 | — |
| block_12 | BlockNode | B12 | 0x6ae544 | — |
| block_13 | BlockNode | B13 | 0x6ae54c | — |
| block_14 | BlockNode | B14 | 0x6ae558 | — |
| block_15 | BlockNode | B15 | 0x6ae560 | — |
| block_16 | BlockNode | B16 | 0x6ae56c | — |
| block_17 | BlockNode | B17 | 0x6ae574 | — |
| block_18 | BlockNode | B18 | 0x6ae580 | — |
| block_19 | BlockNode | B19 | 0x6ae588 | — |
| block_20 | BlockNode | B20 | 0x6ae594 | — |
| block_21 | BlockNode | B21 | 0x6ae59c | — |
| block_22 | BlockNode | B22 | 0x6ae5a8 | — |
| block_23 | BlockNode | B23 | 0x6ae5b0 | — |
| block_24 | BlockNode | B24 | 0x6ae5bc | — |
| block_25 | BlockNode | B25 | 0x6ae5c4 | — |
| block_26 | BlockNode | B26 | 0x6ae5d0 | — |
| block_27 | BlockNode | B27 | 0x6ae5d8 | — |
| block_28 | BlockNode | B28 | 0x6ae5e4 | — |
| block_29 | BlockNode | B29 | 0x6ae5ec | — |
| block_30 | BlockNode | B30 | 0x6ae610 | — |
| block_31 | BlockNode | B31 | 0x6ae5f8 | — |
| block_32 | BlockNode | B32 | 0x6ae600 | — |
| block_33 | BlockNode | B33 | 0x6ae60c | — |
| stmt_0 | StmtNode | assignment | 0x6ae4d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6ae4d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ae4e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6ae4d4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ae4d4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ae4d8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6ae4dc | 5 |
| expr_11 | ExprNode | None (ram, 0x6ae4fc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6ae4e0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ae4e0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ae4e4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ae4e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ae4f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6ae4e8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ae4e8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6ae4ec | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ae4ec | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6ae4f0 | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6ae4f4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ae4f4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ae4f8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6ae4f8 | 18 |
| expr_37 | ExprNode | None (ram, 0x6ae508, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6ae4fc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ae4fc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ae4fc | 21 |
| expr_43 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ae500 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6ae504 | 23 |
| expr_47 | ExprNode | None (ram, 0x6ae524, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6ae508 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ae508 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ae508 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ae50c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ae50c | 28 |
| expr_57 | ExprNode | None (ram, 0x6ae51c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6ae510 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ae510 | 30 |
| expr_61 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6ae514 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ae514 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6ae518 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6ae51c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ae51c | 35 |
| expr_71 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ae51c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ae520 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6ae520 | 38 |
| expr_77 | ExprNode | None (ram, 0x6ae530, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6ae524 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ae524 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ae524 | 41 |
| expr_83 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ae528 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6ae52c | 43 |
| expr_87 | ExprNode | None (ram, 0x6ae54c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6ae530 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ae530 | 45 |
| expr_91 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ae530 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ae534 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ae534 | 48 |
| expr_97 | ExprNode | None (ram, 0x6ae544, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6ae538 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ae538 | 50 |
| expr_101 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6ae53c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ae53c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6ae540 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6ae544 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ae544 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ae544 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ae548 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6ae548 | 58 |
| expr_117 | ExprNode | None (ram, 0x6ae558, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6ae54c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ae54c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ae54c | 61 |
| expr_123 | ExprNode | (unique, 0x10000136, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ae550 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6ae554 | 63 |
| expr_127 | ExprNode | None (ram, 0x6ae574, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6ae558 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ae558 | 65 |
| expr_131 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ae558 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ae55c | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6ae55c | 68 |
| expr_137 | ExprNode | None (ram, 0x6ae56c, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6ae560 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ae560 | 70 |
| expr_141 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6ae564 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ae564 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6ae568 | 73 |
| expr_147 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6ae56c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ae56c | 75 |
| expr_151 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ae56c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ae570 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6ae570 | 78 |
| expr_157 | ExprNode | None (ram, 0x6ae580, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6ae574 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ae574 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ae574 | 81 |
| expr_163 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ae578 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6ae57c | 83 |
| expr_167 | ExprNode | None (ram, 0x6ae59c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6ae580 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ae580 | 85 |
| expr_171 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ae580 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ae584 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6ae584 | 88 |
| expr_177 | ExprNode | None (ram, 0x6ae594, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6ae588 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ae588 | 90 |
| expr_181 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6ae58c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ae58c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6ae590 | 93 |
| expr_187 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6ae594 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ae594 | 95 |
| expr_191 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ae594 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ae598 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6ae598 | 98 |
| expr_197 | ExprNode | None (ram, 0x6ae5a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | load | 0x6ae59c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ae59c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ae59c | 101 |
| expr_203 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ae5a0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6ae5a4 | 103 |
| expr_207 | ExprNode | None (ram, 0x6ae5c4, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6ae5a8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ae5a8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ae5a8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ae5ac | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6ae5ac | 108 |
| expr_217 | ExprNode | None (ram, 0x6ae5bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6ae5b0 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ae5b0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6ae5b4 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ae5b4 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x6ae5b8 | 113 |
| expr_227 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6ae5bc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ae5bc | 115 |
| expr_231 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ae5bc | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ae5c0 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6ae5c0 | 118 |
| expr_237 | ExprNode | None (ram, 0x6ae5d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6ae5c4 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ae5c4 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ae5c4 | 121 |
| expr_243 | ExprNode | (unique, 0x100001de, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ae5c8 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6ae5cc | 123 |
| expr_247 | ExprNode | None (ram, 0x6ae5ec, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x6ae5d0 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ae5d0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ae5d0 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ae5d4 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x6ae5d4 | 128 |
| expr_257 | ExprNode | None (ram, 0x6ae5e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | load | 0x6ae5d8 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ae5d8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6ae5dc | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ae5dc | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6ae5e0 | 133 |
| expr_267 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6ae5e4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ae5e4 | 135 |
| expr_271 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ae5e4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fe, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ae5e8 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6ae5e8 | 138 |
| expr_277 | ExprNode | None (ram, 0x6ae5f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | load | 0x6ae5ec | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ae5ec | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ae5ec | 141 |
| expr_283 | ExprNode | (unique, 0x10000216, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ae5f0 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6ae5f4 | 143 |
| expr_287 | ExprNode | None (ram, 0x6ae610, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | load | 0x6ae5f8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ae5f8 | 145 |
| expr_291 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ae5f8 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ae5fc | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x6ae5fc | 148 |
| expr_297 | ExprNode | None (ram, 0x6ae60c, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | load | 0x6ae600 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022e, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ae600 | 150 |
| expr_301 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6ae604 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ae604 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x6ae608 | 153 |
| expr_307 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_308 | StmtNode | store | 0x6ae60c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ae60c | 155 |
| expr_311 | ExprNode | (unique, 0x10000236, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ae60c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000236, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | return | 0x6ae618 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | return | 0x6ae618 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ae4d0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6ae4d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae4e0, 1) |  | (ram, 0x6ae4e0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6ae4d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 3 | 0x6ae4d4 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ae4d8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 5 | 0x6ae4dc | if ((register, 0x108, 1)) goto (ram, 0x6ae4fc, 1) |  | (ram, 0x6ae4fc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6ae4e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6ae4e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6ae4e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ae4e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae4f4, 1) |  | (ram, 0x6ae4f4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6ae4e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 11 | 0x6ae4e8 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ae4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6ae4ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6ae4f0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 15 | 0x6ae4f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x6ae4f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6ae4f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6ae4f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae508, 1) |  | (ram, 0x6ae508, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6ae4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 20 | 0x6ae4fc | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6ae4fc | (unique, 0x100000c6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ae500 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 23 | 0x6ae504 | if ((register, 0x108, 1)) goto (ram, 0x6ae524, 1) |  | (ram, 0x6ae524, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6ae508 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6ae508 | (unique, 0x100000ce, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6ae508 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6ae50c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ae50c | if ((unique, 0x31600, 1)) goto (ram, 0x6ae51c, 1) |  | (ram, 0x6ae51c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6ae510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 30 | 0x6ae510 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6ae514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ae514 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6ae518 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 34 | 0x6ae51c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x6ae51c | (unique, 0x100000e6, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000e6, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6ae51c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6ae520 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ae520 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae530, 1) |  | (ram, 0x6ae530, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6ae524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 40 | 0x6ae524 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6ae524 | (unique, 0x100000fe, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ae528 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 43 | 0x6ae52c | if ((register, 0x108, 1)) goto (ram, 0x6ae54c, 1) |  | (ram, 0x6ae54c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6ae530 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6ae530 | (unique, 0x10000106, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 46 | 0x6ae530 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6ae534 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ae534 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae544, 1) |  | (ram, 0x6ae544, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6ae538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 50 | 0x6ae538 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ae53c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6ae53c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6ae540 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 54 | 0x6ae544 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x6ae544 | (unique, 0x1000011e, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000011e, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 56 | 0x6ae544 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6ae548 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ae548 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae558, 1) |  | (ram, 0x6ae558, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x6ae54c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 60 | 0x6ae54c | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 61 | 0x6ae54c | (unique, 0x10000136, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ae550 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 63 | 0x6ae554 | if ((register, 0x108, 1)) goto (ram, 0x6ae574, 1) |  | (ram, 0x6ae574, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6ae558 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6ae558 | (unique, 0x1000013e, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000013e, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 66 | 0x6ae558 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6ae55c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6ae55c | if ((unique, 0x31600, 1)) goto (ram, 0x6ae56c, 1) |  | (ram, 0x6ae56c, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6ae560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 70 | 0x6ae560 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ae564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6ae564 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6ae568 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 74 | 0x6ae56c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 75 | 0x6ae56c | (unique, 0x10000156, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 76 | 0x6ae56c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6ae570 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6ae570 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae580, 1) |  | (ram, 0x6ae580, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x6ae574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 80 | 0x6ae574 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 81 | 0x6ae574 | (unique, 0x1000016e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6ae578 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 83 | 0x6ae57c | if ((register, 0x108, 1)) goto (ram, 0x6ae59c, 1) |  | (ram, 0x6ae59c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x6ae580 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x6ae580 | (unique, 0x10000176, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 86 | 0x6ae580 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6ae584 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6ae584 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae594, 1) |  | (ram, 0x6ae594, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x6ae588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 90 | 0x6ae588 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6ae58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6ae58c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6ae590 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 94 | 0x6ae594 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 95 | 0x6ae594 | (unique, 0x1000018e, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000018e, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 96 | 0x6ae594 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6ae598 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ae598 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae5a8, 1) |  | (ram, 0x6ae5a8, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x6ae59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 100 | 0x6ae59c | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6ae59c | (unique, 0x100001a6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6ae5a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 103 | 0x6ae5a4 | if ((register, 0x108, 1)) goto (ram, 0x6ae5c4, 1) |  | (ram, 0x6ae5c4, 1), (register, 0x108, 1) | inferred |
| 104 | 0x6ae5a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6ae5a8 | (unique, 0x100001ae, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100001ae, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 106 | 0x6ae5a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6ae5ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6ae5ac | if ((unique, 0x31600, 1)) goto (ram, 0x6ae5bc, 1) |  | (ram, 0x6ae5bc, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x6ae5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 110 | 0x6ae5b0 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6ae5b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x6ae5b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6ae5b8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 114 | 0x6ae5bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 115 | 0x6ae5bc | (unique, 0x100001c6, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100001c6, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 116 | 0x6ae5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6ae5c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6ae5c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae5d0, 1) |  | (ram, 0x6ae5d0, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x6ae5c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 120 | 0x6ae5c4 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 121 | 0x6ae5c4 | (unique, 0x100001de, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6ae5c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 123 | 0x6ae5cc | if ((register, 0x108, 1)) goto (ram, 0x6ae5ec, 1) |  | (ram, 0x6ae5ec, 1), (register, 0x108, 1) | inferred |
| 124 | 0x6ae5d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6ae5d0 | (unique, 0x100001e6, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100001e6, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 126 | 0x6ae5d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6ae5d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6ae5d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae5e4, 1) |  | (ram, 0x6ae5e4, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x6ae5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 130 | 0x6ae5d8 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6ae5dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6ae5dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6ae5e0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 134 | 0x6ae5e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 135 | 0x6ae5e4 | (unique, 0x100001fe, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100001fe, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 136 | 0x6ae5e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6ae5e8 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6ae5e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae5f8, 1) |  | (ram, 0x6ae5f8, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x6ae5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 140 | 0x6ae5ec | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 141 | 0x6ae5ec | (unique, 0x10000216, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6ae5f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 143 | 0x6ae5f4 | if ((register, 0x108, 1)) goto (ram, 0x6ae610, 1) |  | (ram, 0x6ae610, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6ae5f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6ae5f8 | (unique, 0x1000021e, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x1000021e, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 146 | 0x6ae5f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 147 | 0x6ae5fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6ae5fc | if ((unique, 0x31600, 1)) goto (ram, 0x6ae60c, 1) |  | (ram, 0x6ae60c, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x6ae600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 150 | 0x6ae600 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6ae604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x6ae604 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6ae608 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 154 | 0x6ae60c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 155 | 0x6ae60c | (unique, 0x10000236, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000236, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 156 | 0x6ae60c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000236, 8), (const, 0x8, 8) | inferred |
| 157 | 0x6ae618 | return  |  | (const, 0x0, 8) | inferred |
| 158 | 0x6ae618 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae4bc\n0x6ae4d0"]
    BB1["Block 1\n0x6ae4d4\n0x6ae4dc"]
    BB2["Block 2\n0x6ae4e0\n0x6ae4e4"]
    BB3["Block 3\n0x6ae4e8\n0x6ae4f0"]
    BB4["Block 4\n0x6ae4f4\n0x6ae4f8"]
    BB5["Block 5\n0x6ae4fc\n0x6ae504"]
    BB6["Block 6\n0x6ae508\n0x6ae50c"]
    BB7["Block 7\n0x6ae510\n0x6ae518"]
    BB8["Block 8\n0x6ae51c\n0x6ae520"]
    BB9["Block 9\n0x6ae524\n0x6ae52c"]
    BB10["Block 10\n0x6ae530\n0x6ae534"]
    BB11["Block 11\n0x6ae538\n0x6ae540"]
    BB12["Block 12\n0x6ae544\n0x6ae548"]
    BB13["Block 13\n0x6ae54c\n0x6ae554"]
    BB14["Block 14\n0x6ae558\n0x6ae55c"]
    BB15["Block 15\n0x6ae560\n0x6ae568"]
    BB16["Block 16\n0x6ae56c\n0x6ae570"]
    BB17["Block 17\n0x6ae574\n0x6ae57c"]
    BB18["Block 18\n0x6ae580\n0x6ae584"]
    BB19["Block 19\n0x6ae588\n0x6ae590"]
    BB20["Block 20\n0x6ae594\n0x6ae598"]
    BB21["Block 21\n0x6ae59c\n0x6ae5a4"]
    BB22["Block 22\n0x6ae5a8\n0x6ae5ac"]
    BB23["Block 23\n0x6ae5b0\n0x6ae5b8"]
    BB24["Block 24\n0x6ae5bc\n0x6ae5c0"]
    BB25["Block 25\n0x6ae5c4\n0x6ae5cc"]
    BB26["Block 26\n0x6ae5d0\n0x6ae5d4"]
    BB27["Block 27\n0x6ae5d8\n0x6ae5e0"]
    BB28["Block 28\n0x6ae5e4\n0x6ae5e8"]
    BB29["Block 29\n0x6ae5ec\n0x6ae5f4"]
    BB30["Block 30\n0x6ae610\n0x6ae618"]
    BB31["Block 31\n0x6ae5f8\n0x6ae5fc"]
    BB32["Block 32\n0x6ae600\n0x6ae608"]
    BB33["Block 33\n0x6ae60c\n0x6ae618"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ae4bc | 0x6ae4d0 | 0 | 2 |
| 1 | 0x6ae4d4 | 0x6ae4dc | 1 | 2 |
| 2 | 0x6ae4e0 | 0x6ae4e4 | 2 | 2 |
| 3 | 0x6ae4e8 | 0x6ae4f0 | 1 | 1 |
| 4 | 0x6ae4f4 | 0x6ae4f8 | 2 | 2 |
| 5 | 0x6ae4fc | 0x6ae504 | 2 | 2 |
| 6 | 0x6ae508 | 0x6ae50c | 2 | 2 |
| 7 | 0x6ae510 | 0x6ae518 | 1 | 1 |
| 8 | 0x6ae51c | 0x6ae520 | 2 | 2 |
| 9 | 0x6ae524 | 0x6ae52c | 2 | 2 |
| 10 | 0x6ae530 | 0x6ae534 | 2 | 2 |
| 11 | 0x6ae538 | 0x6ae540 | 1 | 1 |
| 12 | 0x6ae544 | 0x6ae548 | 2 | 2 |
| 13 | 0x6ae54c | 0x6ae554 | 2 | 2 |
| 14 | 0x6ae558 | 0x6ae55c | 2 | 2 |
| 15 | 0x6ae560 | 0x6ae568 | 1 | 1 |
| 16 | 0x6ae56c | 0x6ae570 | 2 | 2 |
| 17 | 0x6ae574 | 0x6ae57c | 2 | 2 |
| 18 | 0x6ae580 | 0x6ae584 | 2 | 2 |
| 19 | 0x6ae588 | 0x6ae590 | 1 | 1 |
| 20 | 0x6ae594 | 0x6ae598 | 2 | 2 |
| 21 | 0x6ae59c | 0x6ae5a4 | 2 | 2 |
| 22 | 0x6ae5a8 | 0x6ae5ac | 2 | 2 |
| 23 | 0x6ae5b0 | 0x6ae5b8 | 1 | 1 |
| 24 | 0x6ae5bc | 0x6ae5c0 | 2 | 2 |
| 25 | 0x6ae5c4 | 0x6ae5cc | 2 | 2 |
| 26 | 0x6ae5d0 | 0x6ae5d4 | 2 | 2 |
| 27 | 0x6ae5d8 | 0x6ae5e0 | 1 | 1 |
| 28 | 0x6ae5e4 | 0x6ae5e8 | 2 | 2 |
| 29 | 0x6ae5ec | 0x6ae5f4 | 2 | 2 |
| 30 | 0x6ae610 | 0x6ae618 | 1 | 0 |
| 31 | 0x6ae5f8 | 0x6ae5fc | 2 | 2 |
| 32 | 0x6ae600 | 0x6ae608 | 1 | 1 |
| 33 | 0x6ae60c | 0x6ae618 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae4bc\n0x6ae4d3"]
    BB1["Block 1\n0x6ae4d4\n0x6ae4df"]
    BB2["Block 2\n0x6ae4e0\n0x6ae4e7"]
    BB3["Block 3\n0x6ae4e8\n0x6ae4f3"]
    BB4["Block 4\n0x6ae4f4\n0x6ae4fb"]
    BB5["Block 5\n0x6ae4fc\n0x6ae507"]
    BB6["Block 6\n0x6ae508\n0x6ae50f"]
    BB7["Block 7\n0x6ae510\n0x6ae51b"]
    BB8["Block 8\n0x6ae51c\n0x6ae523"]
    BB9["Block 9\n0x6ae524\n0x6ae52f"]
    BB10["Block 10\n0x6ae530\n0x6ae537"]
    BB11["Block 11\n0x6ae538\n0x6ae543"]
    BB12["Block 12\n0x6ae544\n0x6ae54b"]
    BB13["Block 13\n0x6ae54c\n0x6ae557"]
    BB14["Block 14\n0x6ae558\n0x6ae55f"]
    BB15["Block 15\n0x6ae560\n0x6ae56b"]
    BB16["Block 16\n0x6ae56c\n0x6ae573"]
    BB17["Block 17\n0x6ae574\n0x6ae57f"]
    BB18["Block 18\n0x6ae580\n0x6ae587"]
    BB19["Block 19\n0x6ae588\n0x6ae593"]
    BB20["Block 20\n0x6ae594\n0x6ae59b"]
    BB21["Block 21\n0x6ae59c\n0x6ae5a7"]
    BB22["Block 22\n0x6ae5a8\n0x6ae5af"]
    BB23["Block 23\n0x6ae5b0\n0x6ae5bb"]
    BB24["Block 24\n0x6ae5bc\n0x6ae5c3"]
    BB25["Block 25\n0x6ae5c4\n0x6ae5cf"]
    BB26["Block 26\n0x6ae5d0\n0x6ae5d7"]
    BB27["Block 27\n0x6ae5d8\n0x6ae5e3"]
    BB28["Block 28\n0x6ae5e4\n0x6ae5eb"]
    BB29["Block 29\n0x6ae5ec\n0x6ae5f7"]
    BB30["Block 30\n0x6ae5f8\n0x6ae5ff"]
    BB31["Block 31\n0x6ae600\n0x6ae60b"]
    BB32["Block 32\n0x6ae60c\n0x6ae60f"]
    BB33["Block 33\n0x6ae610\n0x6ae61b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ae4bc | 0x6ae4d3 | 6 |
| 1 | 0x6ae4d4 | 0x6ae4df | 3 |
| 2 | 0x6ae4e0 | 0x6ae4e7 | 2 |
| 3 | 0x6ae4e8 | 0x6ae4f3 | 3 |
| 4 | 0x6ae4f4 | 0x6ae4fb | 2 |
| 5 | 0x6ae4fc | 0x6ae507 | 3 |
| 6 | 0x6ae508 | 0x6ae50f | 2 |
| 7 | 0x6ae510 | 0x6ae51b | 3 |
| 8 | 0x6ae51c | 0x6ae523 | 2 |
| 9 | 0x6ae524 | 0x6ae52f | 3 |
| 10 | 0x6ae530 | 0x6ae537 | 2 |
| 11 | 0x6ae538 | 0x6ae543 | 3 |
| 12 | 0x6ae544 | 0x6ae54b | 2 |
| 13 | 0x6ae54c | 0x6ae557 | 3 |
| 14 | 0x6ae558 | 0x6ae55f | 2 |
| 15 | 0x6ae560 | 0x6ae56b | 3 |
| 16 | 0x6ae56c | 0x6ae573 | 2 |
| 17 | 0x6ae574 | 0x6ae57f | 3 |
| 18 | 0x6ae580 | 0x6ae587 | 2 |
| 19 | 0x6ae588 | 0x6ae593 | 3 |
| 20 | 0x6ae594 | 0x6ae59b | 2 |
| 21 | 0x6ae59c | 0x6ae5a7 | 3 |
| 22 | 0x6ae5a8 | 0x6ae5af | 2 |
| 23 | 0x6ae5b0 | 0x6ae5bb | 3 |
| 24 | 0x6ae5bc | 0x6ae5c3 | 2 |
| 25 | 0x6ae5c4 | 0x6ae5cf | 3 |
| 26 | 0x6ae5d0 | 0x6ae5d7 | 2 |
| 27 | 0x6ae5d8 | 0x6ae5e3 | 3 |
| 28 | 0x6ae5e4 | 0x6ae5eb | 2 |
| 29 | 0x6ae5ec | 0x6ae5f7 | 3 |
| 30 | 0x6ae5f8 | 0x6ae5ff | 2 |
| 31 | 0x6ae600 | 0x6ae60b | 3 |
| 32 | 0x6ae60c | 0x6ae60f | 1 |
| 33 | 0x6ae610 | 0x6ae61b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |
| 0 | 18 |
| 18 | 19 |
| 18 | 20 |
| 0 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |
| 0 | 25 |
| 0 | 26 |
| 26 | 27 |
| 26 | 28 |
| 0 | 29 |
| 29 | 30 |
| 0 | 31 |
| 31 | 32 |
| 31 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | CPedTaskPair * |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushTasks["FlushTasks"]
    FlushTasks_caller["FlushTasks"]
    FlushTasks_caller --> FlushTasks
    SetDefaultTaskAllocator_caller["SetDefaultTaskAllocator"]
    SetDefaultTaskAllocator_caller --> FlushTasks
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> FlushTasks
    ComputeDefaultTasks_caller["ComputeDefaultTasks"]
    ComputeDefaultTasks_caller --> FlushTasks
    ProcessIgnorePlayerGroup_caller["ProcessIgnorePlayerGroup"]
    ProcessIgnorePlayerGroup_caller --> FlushTasks
    Process_caller["Process"]
    Process_caller --> FlushTasks
    SetDefaultTaskAllocatorType_caller["SetDefaultTaskAllocatorType"]
    SetDefaultTaskAllocatorType_caller --> FlushTasks
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> FlushTasks
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> FlushTasks
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> FlushTasks
    None_callee[""]
    FlushTasks --->|"indirect"| None_callee
    None_callee[""]
    FlushTasks --->|"indirect"| None_callee
    None_callee[""]
    FlushTasks --->|"indirect"| None_callee
    None_callee[""]
    FlushTasks --->|"indirect"| None_callee
    None_callee[""]
    FlushTasks --->|"indirect"| None_callee
    None_callee[""]
    FlushTasks --->|"indirect"| None_callee
    None_callee[""]
    FlushTasks --->|"indirect"| None_callee
    None_callee[""]
    FlushTasks --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushTasks` | `CPedGroupIntelligence` | `0x31ae60` |
| `SetDefaultTaskAllocator` | `CPedGroupIntelligence` | `0x6acd00` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `ComputeDefaultTasks` | `CPedGroupIntelligence` | `0x6acd50` |
| `ProcessIgnorePlayerGroup` | `CPedGroupIntelligence` | `0x6ae264` |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` |
| `SetDefaultTaskAllocatorType` | `CPedGroupIntelligence` | `0x6acc94` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `ComputeEventResponseTasks` | `CPedGroupIntelligence` | `0x6aea78` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae4f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae518` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae540` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae568` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae590` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae5b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae5e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae608` | Yes | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7e0` | — | — | DATA | No | Yes |
| `0x31ae6c` | CPedGroupIntelligence::FlushTasks | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d5a8` | — | — | INDIRECTION | No | Yes |
| `0x8e4c30` | — | — | DATA | No | Yes |
| `0x6acccc` | CPedGroupIntelligence::SetDefaultTaskAllocatorType | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acd1c` | CPedGroupIntelligence::SetDefaultTaskAllocator | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acd6c` | CPedGroupIntelligence::ComputeDefaultTasks | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae3e4` | CPedGroupIntelligence::ProcessIgnorePlayerGroup | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae8a0` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae8ac` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae8d4` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae914` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae990` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae99c` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aea90` | CPedGroupIntelligence::ComputeEventResponseTasks | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aea9c` | CPedGroupIntelligence::ComputeEventResponseTasks | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b318c` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3898` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3fa0` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae3f8` | CPedGroupIntelligence::ProcessIgnorePlayerGroup | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::FlushTasks | CPedGroupIntelligence | WRITE | Yes | Yes |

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

