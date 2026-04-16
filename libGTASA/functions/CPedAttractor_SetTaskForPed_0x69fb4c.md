# Function: `SetTaskForPed`

> **Qualified Name:** `CPedAttractor::SetTaskForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69fb4c` |
| **Signature** | `void SetTaskForPed(CPedAttractor * this, CPed * pPed, CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x69fb4c` .. `0x69fd73` |

## Function Metadata

**Comment:**

PedAttractor.cpp:136
DWARF DIE: d66af3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTaskForPed(CPedAttractor * this, CPed * pPed, CTask * pTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69fb4c
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: void SetTaskForPed(CPedAttractor * this, CPed * pPed, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: bool * | bool
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: CTask * * | CTask
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:136
   DWARF DIE: d66af3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTaskForPed(CPedAttractor * this, CPed * pPed, CTask * pTask) */

void __thiscall CPedAttractor::SetTaskForPed(CPedAttractor *this,CPed *pPed,CTask *pTask)

{
  CTask **__ptr;
  CPedTaskPair *pCVar1;
  CTask *pCVar2;
  CTask **ppCVar3;
  long lVar4;
  uint uVar5;
  bool *pbVar6;
  CPedTaskPair *__src;
  ulong uVar7;
  uint local_48;
  ushort local_44;
  byte local_42;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: CPedTaskPair pedTaskPair@[???] */
                    /* Begin: inline uint n(SArray<CPedTaskPair> * this) */
  uVar5 = (this->m_pedTaskPairs).numEntries;
  uVar7 = (ulong)uVar5;
  if (0 < (int)uVar5) {
    lVar4 = 0;
    pbVar6 = &((this->m_pedTaskPairs).dataPtr)->m_bUsedTask;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedTaskPair * pedTaskPair@[???] */
      if (((CPedTaskPair *)(pbVar6 + -0x18))->m_pPed == pPed) {
        if ((*pbVar6 != false) || (pCVar2 = *(CTask **)(pbVar6 + -0x10), pCVar2 == (CTask *)0x0))
        goto LAB_0069fcd4;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint it@[???]
                       Begin: inline uint n(SArray<const_CTask_*> * this) */
        if (ms_tasks.numEntries == 0) goto LAB_0069fcc8;
        uVar5 = 0;
        goto LAB_0069fc7c;
      }
      lVar4 = lVar4 + 1;
      pbVar6 = pbVar6 + 0x20;
    } while (lVar4 < (int)uVar5);
  }
                    /* Begin: inline uint Add(SArray<CPedTaskPair> * this, CPedTaskPair * Item)
                       Begin: inline void CheckSize(SArray<CPedTaskPair> * this, uint neededSize) */
  if ((this->m_pedTaskPairs).numAlloced < uVar5 + 1) {
    uVar5 = ((uVar5 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedTaskPair> * this, uint newSize)
                       Unresolved local var: CPedTaskPair * newPtr@[???] */
    pCVar1 = malloc((ulong)uVar5 << 5);
    __src = (this->m_pedTaskPairs).dataPtr;
    if (__src != (CPedTaskPair *)0x0) {
      memmove(pCVar1,__src,uVar7 << 5);
      free(__src);
      uVar7 = (ulong)(this->m_pedTaskPairs).numEntries;
    }
    (this->m_pedTaskPairs).numAlloced = uVar5;
    (this->m_pedTaskPairs).dataPtr = pCVar1;
  }
  else {
    pCVar1 = (this->m_pedTaskPairs).dataPtr;
  }
  pCVar1 = pCVar1 + uVar7;
  pCVar1->m_pPed = pPed;
  pCVar1->m_pTask = pTask;
  pCVar1->m_iSlot = -1;
  pCVar1->m_matchID = 0;
  pCVar1->m_bUsedTask = false;
                    /* Begin: inline uint Add(SArray<const_CTask_*> * this, CTask * * Item) */
  pCVar1->field_0x1f = local_42;
  *(undefined2 *)&pCVar1->field_0x1d = local_44;
  *(undefined4 *)&pCVar1->field_0x19 = local_48;
  (this->m_pedTaskPairs).numEntries = (this->m_pedTaskPairs).numEntries + 1;
  goto LAB_0069fce0;
  while (uVar5 = uVar5 + 1, uVar5 < ms_tasks.numEntries) {
LAB_0069fc7c:
    ppCVar3 = ms_tasks.dataPtr + uVar5;
    if (*ppCVar3 == pCVar2) {
                    /* Begin: inline void Remove(SArray<const_CTask_*> * this, uint index) */
      memmove(ppCVar3,ppCVar3 + 1,(ulong)((ms_tasks.numEntries - 1) - uVar5) << 3);
      ms_tasks.numEntries = ms_tasks.numEntries - 1;
      pCVar2 = *(CTask **)(pbVar6 + -0x10);
      break;
    }
  }
  if (pCVar2 != (CTask *)0x0) {
LAB_0069fcc8:
    (*pCVar2->_vptr_CTask[1])();
  }
LAB_0069fcd4:
  *(CTask **)(pbVar6 + -0x10) = pTask;
  *pbVar6 = false;
LAB_0069fce0:
  uVar7 = (ulong)ms_tasks.numEntries;
                    /* Begin: inline void CheckSize(SArray<const_CTask_*> * this, uint neededSize)
                        */
  uVar5 = ms_tasks.numAlloced;
  ppCVar3 = ms_tasks.dataPtr;
  if (ms_tasks.numAlloced < ms_tasks.numEntries + 1) {
    uVar5 = ((ms_tasks.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<const_CTask_*> * this, uint newSize)
                       Unresolved local var: CTask * * newPtr@[???] */
    ppCVar3 = malloc((ulong)uVar5 << 3);
    __ptr = ms_tasks.dataPtr;
    if (ms_tasks.dataPtr != (CTask **)0x0) {
      memmove(ppCVar3,ms_tasks.dataPtr,uVar7 << 3);
      free(__ptr);
      uVar7 = (ulong)ms_tasks.numEntries;
    }
  }
  ms_tasks.dataPtr = ppCVar3;
  ms_tasks.numAlloced = uVar5;
  ms_tasks.dataPtr[uVar7] = pTask;
  ms_tasks.numEntries = ms_tasks.numEntries + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69fb68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69fb68` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x69fb68` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69fb68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69fb78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000021d, 4)` | Signed integer less-than (<) |
| 5 | `0x69fb78` | **CBRANCH** | `` | `(ram, 0x69fba8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69fb78` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x69fb7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x69fb7c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69fb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69fb80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x69fb84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000221, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x69fb84` | **CAST** | `(unique, 0x10000221, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 13 | `0x69fb88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69fb8c` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x69fb8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 16 | `0x69fb8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x69fb8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x69fb8c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69fb8c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 20 | `0x69fb90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 21 | `0x69fb94` | **CBRANCH** | `` | `(ram, 0x69fc54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x69fb98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x69fba0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x69fba4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 25 | `0x69fba4` | **CBRANCH** | `` | `(ram, 0x69fb8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x69fba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 27 | `0x69fba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69fba8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69fbac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x69fbb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x69fbb4` | **CBRANCH** | `` | `(ram, 0x69fc0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69fbbc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x69fbcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 34 | `0x69fbcc` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x69fbcc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 36 | `0x69fbd0` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x5, 8)` | Left bit shift |
| 37 | `0x69fbd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x69fbd4` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x69fbd4` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x69fbd4` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x69fbd8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x69fbd8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69fbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x69fbe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x69fbe0` | **CBRANCH** | `` | `(ram, 0x69fc00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x69fbe4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8)` | Left bit shift |
| 47 | `0x69fbf0` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 48 | `0x69fbf0` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x69fbf0` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x69fbf0` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x69fbf8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 52 | `0x69fbf8` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x69fbf8` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x69fbf8` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x69fbfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x69fbfc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x69fbfc` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69fbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69fc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 60 | `0x69fc00` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x69fc00` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x69fc00` | **MULTIEQUAL** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x69fc00` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x69fc00` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x69fc00` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x69fc00` | **MULTIEQUAL** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x69fc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69fc00` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x69fc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 70 | `0x69fc04` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x69fc04` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x69fc04` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x69fc04` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x69fc04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x69fc08` | **BRANCH** | `` | `(ram, 0x69fc10, 1)` | Unconditional jump to target address |
| 76 | `0x69fc0c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x69fc0c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x69fc0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x69fc10` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x69fc10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x69fc10` | **MULTIEQUAL** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x69fc10` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x69fc10` | **MULTIEQUAL** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x69fc14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x69fc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x4008, 8)` | Store value to memory address |
| 86 | `0x69fc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 87 | `0x69fc1c` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x69fc1c` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x69fc1c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x69fc1c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x69fc1c` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x69fc1c` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x69fc1c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x69fc1c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69fc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 96 | `0x69fc20` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x69fc20` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x69fc20` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x69fc20` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x69fc20` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x69fc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x69fc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x69fc24` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x69fc24` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x69fc24` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x69fc24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x69fc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbe, 1)` | Store value to memory address |
| 108 | `0x69fc30` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x69fc30` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x69fc30` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x69fc30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x69fc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 113 | `0x69fc38` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x69fc38` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x69fc38` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x69fc38` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x69fc38` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 118 | `0x69fc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 119 | `0x69fc40` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x69fc40` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x69fc40` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x69fc40` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x69fc40` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 124 | `0x69fc44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x69fc44` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x69fc44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x69fc48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x69fc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 129 | `0x69fc4c` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x69fc4c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x69fc4c` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x69fc4c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x69fc4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x69fc50` | **BRANCH** | `` | `(ram, 0x69fce0, 1)` | Unconditional jump to target address |
| 135 | `0x69fc54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 136 | `0x69fc58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x69fc58` | **CBRANCH** | `` | `(ram, 0x69fcd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x69fc5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x69fc5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 140 | `0x69fc5c` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 141 | `0x69fc60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 142 | `0x69fc60` | **CBRANCH** | `` | `(ram, 0x69fcd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x69fc70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd89bd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x69fc70` | **CBRANCH** | `` | `(ram, 0x69fcc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x69fc78` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x69fc7c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x69fc7c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x69fc7c` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0xd89bd8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x69fc80` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 150 | `0x69fc84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 151 | `0x69fc88` | **CBRANCH** | `` | `(ram, 0x69fc9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x69fc8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x69fc90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xd89bd4, 4)` | Unsigned integer less-than (<) |
| 154 | `0x69fc94` | **CBRANCH** | `` | `(ram, 0x69fc7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 155 | `0x69fc9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xd89bd4, 4), (const, 0x1, 4)` | Integer subtraction |
| 156 | `0x69fca0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 157 | `0x69fca0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x69fca4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x69fca8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 160 | `0x69fcb0` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 161 | `0x69fcb0` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x69fcb0` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x69fcb0` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x69fcb8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xd89bd4, 4), (const, 0x1, 4)` | Integer subtraction |
| 165 | `0x69fcc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x69fcc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 167 | `0x69fcc0` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 168 | `0x69fcc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x69fcc4` | **CBRANCH** | `` | `(ram, 0x69fcd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x69fcc4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x69fcc4` | **MULTIEQUAL** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x69fcc4` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(unique, 0x78c00, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x69fcc4` | **MULTIEQUAL** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x69fcc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 175 | `0x69fcc8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x69fcc8` | **MULTIEQUAL** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x69fcc8` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x69fcc8` | **MULTIEQUAL** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x69fcc8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x69fccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x69fccc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x69fcd0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 183 | `0x69fcd0` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x69fcd0` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x69fcd0` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x69fcd4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x69fcd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x4010, 8)` | Store value to memory address |
| 188 | `0x69fcd4` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x69fcd4` | **MULTIEQUAL** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x69fcd4` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x69fcd4` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x69fcd4` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x69fcd4` | **MULTIEQUAL** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x69fcd4` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 195 | `0x69fcd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x69fcd8` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x69fcd8` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x69fcd8` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x69fce0` | **MULTIEQUAL** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x69fce0` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x69fce0` | **MULTIEQUAL** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x69fce4` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0xd89bd4, 4)` | Zero-extend integer to a larger bit-width |
| 203 | `0x69fce8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd89bd4, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x69fcec` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xd89bd0, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 205 | `0x69fcf0` | **CBRANCH** | `` | `(ram, 0x69fd48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 206 | `0x69fcf0` | **COPY** | `(unique, 0x100001ed, 4)` | `(ram, 0xd89bd0, 4)` | Direct copy/assignment of a value |
| 207 | `0x69fcf0` | **COPY** | `(unique, 0x100001fd, 8)` | `(ram, 0xd89bd8, 8)` | Direct copy/assignment of a value |
| 208 | `0x69fcf8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 209 | `0x69fd08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 210 | `0x69fd08` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x69fd08` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 212 | `0x69fd0c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 213 | `0x69fd10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 214 | `0x69fd10` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x69fd10` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x69fd10` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x69fd10` | **COPY** | `(unique, 0x100001e5, 8)` | `(ram, 0xd89bd8, 8)` | Direct copy/assignment of a value |
| 218 | `0x69fd1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd89bd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x69fd1c` | **CBRANCH** | `` | `(ram, 0x69fd3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x69fd1c` | **COPY** | `(unique, 0x100001f1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 221 | `0x69fd1c` | **COPY** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 222 | `0x69fd20` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 223 | `0x69fd2c` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0xd89bd8, 8), (regis...` | Direct function call |
| 224 | `0x69fd2c` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x69fd2c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x69fd2c` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x69fd34` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100001e5, 8)` | Direct function call |
| 228 | `0x69fd34` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x69fd34` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x69fd34` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x69fd38` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(ram, 0xd89bd4, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x69fd38` | **COPY** | `(unique, 0x100001f5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 233 | `0x69fd38` | **COPY** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 234 | `0x69fd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8)` | Store value to memory address |
| 235 | `0x69fd4c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x69fd4c` | **INDIRECT** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x69fd4c` | **MULTIEQUAL** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001f1, 4), (unique, 0x100001f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x69fd4c` | **INDIRECT** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x69fd4c` | **MULTIEQUAL** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x69fd4c` | **INDIRECT** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x69fd4c` | **MULTIEQUAL** | `(unique, 0x10000215, 8)` | `(unique, 0x100001fd, 8), (unique, 0x10000205, 8), (unique, 0x1000020d...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x69fd4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd89bd8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x69fd4c` | **COPY** | `(ram, 0xd89bd0, 4)` | `(unique, 0x100001f9, 4)` | Direct copy/assignment of a value |
| 244 | `0x69fd4c` | **COPY** | `(ram, 0xd89bd8, 8)` | `(unique, 0x10000215, 8)` | Direct copy/assignment of a value |
| 245 | `0x69fd60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd89bd4, 4), (const, 0x1, 4)` | Integer addition |
| 246 | `0x69fd64` | **COPY** | `(ram, 0xd89bd4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 247 | `0x69fd70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 248 | `0x69fd70` | **COPY** | `(ram, 0xd89bd0, 4)` | `(ram, 0xd89bd0, 4)` | Direct copy/assignment of a value |
| 249 | `0x69fd70` | **COPY** | `(ram, 0xd89bd4, 4)` | `(ram, 0xd89bd4, 4)` | Direct copy/assignment of a value |
| 250 | `0x69fd70` | **COPY** | `(ram, 0xd89bd8, 8)` | `(ram, 0xd89bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x48200, 8) | ? | — | 222 | 969 | 747 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 969 | 1352 | 383 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 277 | 969 | 692 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 982 | 1337 | 355 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 981 | 982 | 1 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 37 | 982 | 945 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 155 | 981 | 826 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 78 | 859 | 781 |
| lVar4 | (register, 0x4040, 8) | ? | — | 78 | 859 | 781 |
| lVar4 | (register, 0x4040, 8) | ? | — | 54 | 859 | 805 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 380 | 1016 | 636 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 133 | 157 | 24 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 255 | 1369 | 1114 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 36 | 1376 | 1340 |
| uVar5 | (unique, 0x100001ed, 4) | ? | — | 1258 | 1367 | 109 |
| uVar5 | (unique, 0x100001f1, 4) | ? | — | 1258 | 1368 | 110 |
| uVar5 | (unique, 0x100001f5, 4) | ? | — | 1258 | 1369 | 111 |
| uVar5 | (unique, 0x100001f9, 4) | ? | — | 1258 | 1370 | 112 |
| uVar5 | (register, 0x4050, 4) | ? | — | 355 | 1016 | 661 |
| uVar5 | (register, 0x4050, 4) | ? | — | 1015 | 1016 | 1 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 962 | 1323 | 361 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 94 | 962 | 868 |
| pbVar6 | (register, 0x40b0, 8) | ? | — | 63 | 962 | 899 |
| __src | (register, 0x40b8, 8) | ? | — | 141 | 152 | 11 |
| __ptr | (unique, 0x100001e5, 8) | ? | — | 274 | 1366 | 1092 |
| local_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 195 | 195 | 0 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 189 | 189 | 0 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 1337 | 1364 | 27 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 139 | 963 | 824 |
| pCVar1 | (register, 0x40b0, 8) | ? | — | 963 | 1337 | 374 |
| pCVar1 | (register, 0x40b0, 8) | ? | — | 333 | 963 | 630 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 776 | 1351 | 575 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 396 | 776 | 380 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 436 | 774 | 338 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 340 | 776 | 436 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 201 | 201 | 0 |
| ppCVar3 | (unique, 0x22800, 8) | ? | — | 366 | 1350 | 984 |
| ppCVar3 | (unique, 0x100001fd, 8) | ? | — | 1318 | 1371 | 53 |
| ppCVar3 | (unique, 0x10000205, 8) | ? | — | 1318 | 1372 | 54 |
| ppCVar3 | (unique, 0x1000020d, 8) | ? | — | 1318 | 1373 | 55 |
| ppCVar3 | (unique, 0x10000215, 8) | ? | — | 1318 | 1374 | 56 |
| ppCVar3 | (register, 0x4000, 8) | ? | — | 261 | 1373 | 1112 |
| pPed | (register, 0x4008, 8) | ? | — | 69 | 174 | 105 |
| this | (register, 0x4000, 8) | ? | — | 1319 | 1347 | 28 |
| pTask | (register, 0x4010, 8) | ? | — | 176 | 407 | 231 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedAttractor * | 1 |
| pTask | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x40b8, 8) | 0x69fd4c | PTRADD@0x69fd4c |
| uVar7 | (register, 0x40c0, 8) | 0x69fc10 | PTRADD@0x69fc14 |
| uVar7 | (register, 0x40c0, 8) | 0x69fc00 | MULTIEQUAL@0x69fc10 |
| lVar4 | (register, 0x4040, 8) | 0x69fb8c | INT_ADD@0x69fb98 |
| uVar5 | (unique, 0x100001f9, 4) | 0x69fd4c | COPY@0x69fd4c |
| uVar5 | (register, 0x4050, 4) | 0x69fc7c | INT_ZEXT@0x69fc7c, INT_SUB@0x69fca0, INT_ADD@0x69fc8c |
| pbVar6 | (register, 0x40b0, 8) | 0x69fb8c | PTRADD@0x69fb8c, LOAD@0x69fc54, PTRADD@0x69fc5c, PTRADD@0x69fcc0, PTRADD@0x69fcd4, STOR... |
| pCVar1 | (register, 0x40b0, 8) | 0x69fc10 | PTRADD@0x69fc14 |
| pCVar2 | (register, 0x4000, 8) | 0x69fcc8 | PTRSUB@0x69fcc8 |
| pCVar2 | (register, 0x4000, 8) | 0x69fcc4 | INT_NOTEQUAL@0x69fcc4, MULTIEQUAL@0x69fcc8 |
| ppCVar3 | (unique, 0x10000215, 8) | 0x69fd4c | COPY@0x69fd4c |

### SSA Def-Use Graph

Nodes: 45 | Edges: 135

## Decompiler AST

Nodes: 527 | Edges: 526

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69fb4c | — |
| block_1 | BlockNode | B1 | 0x69fb7c | — |
| block_2 | BlockNode | B2 | 0x69fb8c | — |
| block_3 | BlockNode | B3 | 0x69fc54 | — |
| block_4 | BlockNode | B4 | 0x69fc5c | — |
| block_5 | BlockNode | B5 | 0x69fc64 | — |
| block_6 | BlockNode | B6 | 0x69fc74 | — |
| block_7 | BlockNode | B7 | 0x69fc7c | — |
| block_8 | BlockNode | B8 | 0x69fc9c | — |
| block_9 | BlockNode | B9 | 0x69fc8c | — |
| block_10 | BlockNode | B10 | 0x69fcc4 | — |
| block_11 | BlockNode | B11 | 0x69fcc8 | — |
| block_12 | BlockNode | B12 | 0x69fcd4 | — |
| block_13 | BlockNode | B13 | 0x69fb98 | — |
| block_14 | BlockNode | B14 | 0x69fba8 | — |
| block_15 | BlockNode | B15 | 0x69fc0c | — |
| block_16 | BlockNode | B16 | 0x69fbb8 | — |
| block_17 | BlockNode | B17 | 0x69fbe4 | — |
| block_18 | BlockNode | B18 | 0x69fc00 | — |
| block_19 | BlockNode | B19 | 0x69fc10 | — |
| block_20 | BlockNode | B20 | 0x69fce0 | — |
| block_21 | BlockNode | B21 | 0x69fcf4 | — |
| block_22 | BlockNode | B22 | 0x69fd20 | — |
| block_23 | BlockNode | B23 | 0x69fd4c | — |
| stmt_0 | StmtNode | load | 0x69fb68 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69fb68 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x69fb68 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69fb68 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69fb78 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000021d, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x69fb78 | 5 |
| expr_11 | ExprNode | None (ram, 0x69fba8, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x69fb78 | 6 |
| expr_13 | ExprNode | (unique, 0x1000021d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x69fb7c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69fb7c | 8 |
| expr_17 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69fb7c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69fb80 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69fb84 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x10000221, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x69fb84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000221, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x69fb88 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69fb8c | 14 |
| expr_29 | ExprNode | (unique, 0x10000225, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8)... | — | — |
| stmt_30 | StmtNode | load | 0x69fb8c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69fb8c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69fb8c | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69fb8c | 18 |
| expr_37 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69fb8c | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000225, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69fb90 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x69fb94 | 21 |
| expr_43 | ExprNode | None (ram, 0x69fc54, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x69fb98 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69fba0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69fba4 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x69fba4 | 25 |
| expr_51 | ExprNode | None (ram, 0x69fb8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | load | 0x69fba8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69fba8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69fba8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69fbac | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69fbb0 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x69fbb4 | 31 |
| expr_63 | ExprNode | None (ram, 0x69fc0c, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x69fbbc | 32 |
| expr_65 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69fbcc | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69fbcc | 34 |
| expr_69 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69fbcc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69fbd0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x5, 8) | — | — |
| stmt_74 | StmtNode | call | 0x69fbd4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69fbd4 | 38 |
| expr_77 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x8b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69fbd4 | 39 |
| expr_79 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x8b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69fbd4 | 40 |
| expr_81 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x8b, 4) | — | — |
| stmt_82 | StmtNode | load | 0x69fbd8 | 41 |
| expr_83 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69fbd8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69fbd8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69fbe0 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x69fbe0 | 45 |
| expr_91 | ExprNode | None (ram, 0x69fc00, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x69fbe4 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (register, 0x40c0, 8), (const, 0x5, 8) | — | — |
| stmt_94 | StmtNode | call | 0x69fbf0 | 47 |
| expr_95 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_96 | StmtNode | assignment | 0x69fbf0 | 48 |
| expr_97 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x95, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x69fbf0 | 49 |
| expr_99 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x95, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69fbf0 | 50 |
| expr_101 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x95, 4) | — | — |
| stmt_102 | StmtNode | call | 0x69fbf8 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69fbf8 | 52 |
| expr_105 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x98, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x69fbf8 | 53 |
| expr_107 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x98, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x69fbf8 | 54 |
| expr_109 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x98, 4) | — | — |
| stmt_110 | StmtNode | load | 0x69fbfc | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x69fbfc | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69fbfc | 57 |
| expr_115 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69fbfc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x69fc00 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x69fc00 | 60 |
| expr_121 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69fc00 | 61 |
| expr_123 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x9d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x69fc00 | 62 |
| expr_125 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x69fc00 | 63 |
| expr_127 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x9d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x69fc00 | 64 |
| expr_129 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x69fc00 | 65 |
| expr_131 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x69fc00 | 66 |
| expr_133 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69fc00 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69fc00 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x69fc04 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69fc04 | 70 |
| expr_141 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x9f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x69fc04 | 71 |
| expr_143 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x9f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x69fc04 | 72 |
| expr_145 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x69fc04 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69fc04 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x69fc08 | 75 |
| expr_151 | ExprNode | None (ram, 0x69fc10, 1) | — | — |
| stmt_152 | StmtNode | load | 0x69fc0c | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69fc0c | 77 |
| expr_155 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69fc0c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69fc10 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69fc10 | 80 |
| expr_161 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69fc10 | 81 |
| expr_163 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x69fc10 | 82 |
| expr_165 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69fc10 | 83 |
| expr_167 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69fc14 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | store | 0x69fc1c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | store | 0x69fc1c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69fc1c | 87 |
| expr_175 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0xae, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x69fc1c | 88 |
| expr_177 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0xb0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x69fc1c | 89 |
| expr_179 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x69fc1c | 90 |
| expr_181 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0xb0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x69fc1c | 91 |
| expr_183 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0xae, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x69fc1c | 92 |
| expr_185 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0xb0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x69fc1c | 93 |
| expr_187 | ExprNode | (unique, 0x10000114, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x69fc1c | 94 |
| expr_189 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x69fc20 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x69fc20 | 96 |
| expr_193 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0xb2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x69fc20 | 97 |
| expr_195 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0xb2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x69fc20 | 98 |
| expr_197 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0xb2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x69fc20 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69fc20 | 100 |
| expr_201 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x24100, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | store | 0x69fc20 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | store | 0x69fc24 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x69fc24 | 103 |
| expr_207 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0xb6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x69fc24 | 104 |
| expr_209 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0xb6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x69fc24 | 105 |
| expr_211 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0xb6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x69fc24 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | store | 0x69fc30 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbe, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x69fc30 | 108 |
| expr_217 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0xbd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x69fc30 | 109 |
| expr_219 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0xbd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x69fc30 | 110 |
| expr_221 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0xbd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x69fc30 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1f, 8) | — | — |
| stmt_224 | StmtNode | store | 0x69fc38 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (stack, 0xffffffffffffffbc, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x69fc38 | 113 |
| expr_227 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0xc3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x69fc38 | 114 |
| expr_229 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0xc3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x69fc38 | 115 |
| expr_231 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0xc3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x69fc38 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x1d, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x69fc38 | 117 |
| expr_235 | ExprNode | (unique, 0x10000245, 8) (unique, 0xcb00, 8) | — | — |
| stmt_236 | StmtNode | store | 0x69fc40 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x69fc40 | 119 |
| expr_239 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0xc9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x69fc40 | 120 |
| expr_241 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0xc9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x69fc40 | 121 |
| expr_243 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0xc9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x69fc40 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x19, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x69fc40 | 123 |
| expr_247 | ExprNode | (unique, 0x1000024d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_248 | StmtNode | load | 0x69fc44 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x69fc44 | 125 |
| expr_251 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x69fc44 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x69fc48 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | store | 0x69fc4c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x69fc4c | 129 |
| expr_259 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0xd5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x69fc4c | 130 |
| expr_261 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0xd5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x69fc4c | 131 |
| expr_263 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0xd5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x69fc4c | 132 |
| expr_265 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x69fc4c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x69fc50 | 134 |
| expr_269 | ExprNode | None (ram, 0x69fce0, 1) | — | — |
| stmt_270 | StmtNode | load | 0x69fc54 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x69fc58 | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x69fc58 | 137 |
| expr_275 | ExprNode | None (ram, 0x69fcd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x69fc5c | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_278 | StmtNode | load | 0x69fc5c | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x69fc5c | 140 |
| expr_281 | ExprNode | (unique, 0x1000022d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x69fc60 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x69fc60 | 142 |
| expr_285 | ExprNode | None (ram, 0x69fcd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x69fc70 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (ram, 0xd89bd4, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x69fc70 | 144 |
| expr_289 | ExprNode | None (ram, 0x69fcc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x69fc78 | 145 |
| expr_291 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x69fc7c | 146 |
| expr_293 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x69fc7c | 147 |
| expr_295 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x69fc7c | 148 |
| expr_297 | ExprNode | (unique, 0x22800, 8) (ram, 0xd89bd8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x69fc80 | 149 |
| expr_299 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x69fc84 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x69fc88 | 151 |
| expr_303 | ExprNode | None (ram, 0x69fc9c, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x69fc8c | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x69fc90 | 153 |
| expr_307 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x69fc94 | 154 |
| expr_309 | ExprNode | None (ram, 0x69fc7c, 1), (register, 0x105, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x69fc9c | 155 |
| expr_311 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd89bd4, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x69fca0 | 156 |
| expr_313 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4050, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x69fca0 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (unique, 0x79a00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x69fca4 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x69fca8 | 159 |
| expr_319 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_320 | StmtNode | call | 0x69fcb0 | 160 |
| expr_321 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_322 | StmtNode | assignment | 0x69fcb0 | 161 |
| expr_323 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x1ab, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x69fcb0 | 162 |
| expr_325 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x1ab, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x69fcb0 | 163 |
| expr_327 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x1ab, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x69fcb8 | 164 |
| expr_329 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd89bd4, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x69fcc0 | 165 |
| expr_331 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_332 | StmtNode | load | 0x69fcc0 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x69fcc0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000235, 8) (unique, 0xcb00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x69fcc4 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x69fcc4 | 169 |
| expr_339 | ExprNode | None (ram, 0x69fcd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x69fcc4 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x69fcc4 | 171 |
| expr_343 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x69fcc4 | 172 |
| expr_345 | ExprNode | (ram, 0xd89bd4, 4) (unique, 0x78c00, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x69fcc4 | 173 |
| expr_347 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | — | — |
| stmt_348 | StmtNode | load | 0x69fcc8 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x69fcc8 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x69fcc8 | 176 |
| expr_353 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x69fcc8 | 177 |
| expr_355 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x69fcc8 | 178 |
| expr_357 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x69fcc8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x69fccc | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x69fccc | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x69fcd0 | 182 |
| expr_365 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x69fcd0 | 183 |
| expr_367 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x194, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x69fcd0 | 184 |
| expr_369 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x194, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x69fcd0 | 185 |
| expr_371 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x194, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x69fcd4 | 186 |
| expr_373 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_374 | StmtNode | store | 0x69fcd4 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x4010, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x69fcd4 | 188 |
| expr_377 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x197, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x69fcd4 | 189 |
| expr_379 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x69fcd4 | 190 |
| expr_381 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x197, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x69fcd4 | 191 |
| expr_383 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)... | — | — |
| stmt_384 | StmtNode | assignment | 0x69fcd4 | 192 |
| expr_385 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x197, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x69fcd4 | 193 |
| expr_387 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x69fcd4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000023d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_390 | StmtNode | store | 0x69fcd8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x69fcd8 | 196 |
| expr_393 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x19b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x69fcd8 | 197 |
| expr_395 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x19b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x69fcd8 | 198 |
| expr_397 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x19b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x69fce0 | 199 |
| expr_399 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x69fce0 | 200 |
| expr_401 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x69fce0 | 201 |
| expr_403 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x69fce4 | 202 |
| expr_405 | ExprNode | (unique, 0x48200, 8) (ram, 0xd89bd4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x69fce8 | 203 |
| expr_407 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd89bd4, 4), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x69fcec | 204 |
| expr_409 | ExprNode | (register, 0x105, 1) (ram, 0xd89bd0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x69fcf0 | 205 |
| expr_411 | ExprNode | None (ram, 0x69fd48, 1), (register, 0x105, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x69fcf0 | 206 |
| expr_413 | ExprNode | (unique, 0x100001ed, 4) (ram, 0xd89bd0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x69fcf0 | 207 |
| expr_415 | ExprNode | (unique, 0x100001fd, 8) (ram, 0xd89bd8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x69fcf8 | 208 |
| expr_417 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x69fd08 | 209 |
| expr_419 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x69fd08 | 210 |
| expr_421 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x69fd08 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x69fd0c | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_426 | StmtNode | call | 0x69fd10 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x69fd10 | 214 |
| expr_429 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x105, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x69fd10 | 215 |
| expr_431 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x105, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x69fd10 | 216 |
| expr_433 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x105, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x69fd10 | 217 |
| expr_435 | ExprNode | (unique, 0x100001e5, 8) (ram, 0xd89bd8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x69fd1c | 218 |
| expr_437 | ExprNode | (unique, 0x31600, 1) (ram, 0xd89bd8, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x69fd1c | 219 |
| expr_439 | ExprNode | None (ram, 0x69fd3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x69fd1c | 220 |
| expr_441 | ExprNode | (unique, 0x100001f1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x69fd1c | 221 |
| expr_443 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x69fd20 | 222 |
| expr_445 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_446 | StmtNode | call | 0x69fd2c | 223 |
| expr_447 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0xd89bd8, 8), (register... | — | — |
| stmt_448 | StmtNode | assignment | 0x69fd2c | 224 |
| expr_449 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x10f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x69fd2c | 225 |
| expr_451 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x10f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x69fd2c | 226 |
| expr_453 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x10f, 4) | — | — |
| stmt_454 | StmtNode | call | 0x69fd34 | 227 |
| expr_455 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x69fd34 | 228 |
| expr_457 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x112, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x69fd34 | 229 |
| expr_459 | ExprNode | (ram, 0xd89bd4, 4) (ram, 0xd89bd4, 4), (const, 0x112, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x69fd34 | 230 |
| expr_461 | ExprNode | (ram, 0xd89bd8, 8) (ram, 0xd89bd8, 8), (const, 0x112, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x69fd38 | 231 |
| expr_463 | ExprNode | (register, 0x40b8, 8) (ram, 0xd89bd4, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x69fd38 | 232 |
| expr_465 | ExprNode | (unique, 0x100001f5, 4) (unique, 0x22f00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x69fd38 | 233 |
| expr_467 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8) | — | — |
| stmt_468 | StmtNode | store | 0x69fd4c | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x69fd4c | 235 |
| expr_471 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_472 | StmtNode | assignment | 0x69fd4c | 236 |
| expr_473 | ExprNode | (ram, 0xd89bd0, 4) (ram, 0xd89bd0, 4), (const, 0x120, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x69fd4c | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69fb68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69fb68 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x69fb68 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x69fb68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x4, 8) | inferred |
| 4 | 0x69fb78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000021d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000021d, 4) | inferred |
| 5 | 0x69fb78 | if ((unique, 0x2400, 1)) goto (ram, 0x69fba8, 1) |  | (ram, 0x69fba8, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x69fb78 | (unique, 0x1000021d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000021d, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x69fb7c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x69fb7c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x69fb7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 10 | 0x69fb80 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x69fb84 | (register, 0x4048, 8) = int_sext((unique, 0x10000221, 4)) | (register, 0x4048, 8) | (unique, 0x10000221, 4) | inferred |
| 12 | 0x69fb84 | (unique, 0x10000221, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000221, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x69fb88 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 14 | 0x69fb8c | (unique, 0x10000225, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0x10000225, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 15 | 0x69fb8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 16 | 0x69fb8c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x69fb8c | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x69fb8c | (unique, 0x100000a4, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69fb8c | (unique, 0xcb00, 8) = cast((unique, 0x10000225, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000225, 8) | inferred |
| 20 | 0x69fb90 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x69fb94 | if ((register, 0x108, 1)) goto (ram, 0x69fc54, 1) |  | (ram, 0x69fc54, 1), (register, 0x108, 1) | inferred |
| 22 | 0x69fb98 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 23 | 0x69fba0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 24 | 0x69fba4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 25 | 0x69fba4 | if ((unique, 0x2400, 1)) goto (ram, 0x69fb8c, 1) |  | (ram, 0x69fb8c, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x69fba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 27 | 0x69fba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x69fba8 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x69fbac | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 30 | 0x69fbb0 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x69fbb4 | if ((register, 0x105, 1)) goto (ram, 0x69fc0c, 1) |  | (ram, 0x69fc0c, 1), (register, 0x105, 1) | inferred |
| 32 | 0x69fbbc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 33 | 0x69fbcc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 34 | 0x69fbcc | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 35 | 0x69fbcc | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 36 | 0x69fbd0 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x5, 8) | inferred |
| 37 | 0x69fbd4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x69fbd4 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x8b, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x8b, 4) | inferred |
| 39 | 0x69fbd4 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x8b, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x8b, 4) | inferred |
| 40 | 0x69fbd4 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x8b, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x8b, 4) | inferred |
| 41 | 0x69fbd8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x69fbd8 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x69fbd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 44 | 0x69fbe0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x69fbe0 | if ((unique, 0x31600, 1)) goto (ram, 0x69fc00, 1) |  | (ram, 0x69fc00, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x69fbe4 | (register, 0x4010, 8) = int_left((register, 0x40c0, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x40c0, 8), (const, 0x5, 8) | inferred |
| 47 | 0x69fbf0 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 48 | 0x69fbf0 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x95, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x95, 4) | inferred |
| 49 | 0x69fbf0 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x95, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x95, 4) | inferred |
| 50 | 0x69fbf0 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x95, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x95, 4) | inferred |
| 51 | 0x69fbf8 | (ram, 0x32dd10, 8)((register, 0x40b8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b8, 8) | inferred |
| 52 | 0x69fbf8 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x98, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x98, 4) | inferred |
| 53 | 0x69fbf8 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x98, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x98, 4) | inferred |
| 54 | 0x69fbf8 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x98, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x98, 4) | inferred |
| 55 | 0x69fbfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x69fbfc | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 57 | 0x69fbfc | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 58 | 0x69fbfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 59 | 0x69fc00 | *((unique, 0x100000e4, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x22f00, 4) | exact |
| 60 | 0x69fc00 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 61 | 0x69fc00 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x9d, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x9d, 4) | inferred |
| 62 | 0x69fc00 | (ram, 0xd89bd0, 4) = phi((ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | inferred |
| 63 | 0x69fc00 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x9d, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x9d, 4) | inferred |
| 64 | 0x69fc00 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | inferred |
| 65 | 0x69fc00 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x9d, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x9d, 4) | inferred |
| 66 | 0x69fc00 | (ram, 0xd89bd8, 8) = phi((ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | inferred |
| 67 | 0x69fc00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 68 | 0x69fc00 | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x69fc04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 70 | 0x69fc04 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x9f, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x9f, 4) | inferred |
| 71 | 0x69fc04 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x9f, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x9f, 4) | inferred |
| 72 | 0x69fc04 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x9f, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x9f, 4) | inferred |
| 73 | 0x69fc04 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 74 | 0x69fc04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 75 | 0x69fc08 | branch((ram, 0x69fc10, 1)) |  | (ram, 0x69fc10, 1) | inferred |
| 76 | 0x69fc0c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x69fc0c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 78 | 0x69fc0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 79 | 0x69fc10 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 80 | 0x69fc10 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 81 | 0x69fc10 | (ram, 0xd89bd0, 4) = phi((ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | inferred |
| 82 | 0x69fc10 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | inferred |
| 83 | 0x69fc10 | (ram, 0xd89bd8, 8) = phi((ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | inferred |
| 84 | 0x69fc14 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 85 | 0x69fc1c | *((unique, 0x10000114, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x4008, 8) | exact |
| 86 | 0x69fc1c | *((unique, 0x74100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | exact |
| 87 | 0x69fc1c | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0xae, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0xae, 4) | inferred |
| 88 | 0x69fc1c | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0xb0, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0xb0, 4) | inferred |
| 89 | 0x69fc1c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xae, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xae, 4) | inferred |
| 90 | 0x69fc1c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xb0, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xb0, 4) | inferred |
| 91 | 0x69fc1c | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0xae, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0xae, 4) | inferred |
| 92 | 0x69fc1c | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0xb0, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0xb0, 4) | inferred |
| 93 | 0x69fc1c | (unique, 0x10000114, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 94 | 0x69fc1c | (unique, 0x74100, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 95 | 0x69fc20 | *((unique, 0x100001d5, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0xffffffff, 4) | exact |
| 96 | 0x69fc20 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0xb2, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0xb2, 4) | inferred |
| 97 | 0x69fc20 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xb2, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xb2, 4) | inferred |
| 98 | 0x69fc20 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0xb2, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0xb2, 4) | inferred |
| 99 | 0x69fc20 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100001d5, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 100 | 0x69fc20 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x14, 8)) | (unique, 0x100001dd, 8) | (unique, 0x24100, 8), (const, 0x14, 8) | inferred |
| 101 | 0x69fc20 | *((unique, 0x100001dd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4) | exact |
| 102 | 0x69fc24 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 103 | 0x69fc24 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0xb6, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0xb6, 4) | inferred |
| 104 | 0x69fc24 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xb6, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xb6, 4) | inferred |
| 105 | 0x69fc24 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0xb6, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0xb6, 4) | inferred |
| 106 | 0x69fc24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | inferred |
| 107 | 0x69fc30 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbe, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbe, 1) | exact |
| 108 | 0x69fc30 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0xbd, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0xbd, 4) | inferred |
| 109 | 0x69fc30 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xbd, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xbd, 4) | inferred |
| 110 | 0x69fc30 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0xbd, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0xbd, 4) | inferred |
| 111 | 0x69fc30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1f, 8) | inferred |
| 112 | 0x69fc38 | *((unique, 0x10000245, 8)) = (stack, 0xffffffffffffffbc, 2) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (stack, 0xfffffffffffff... | exact |
| 113 | 0x69fc38 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0xc3, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0xc3, 4) | inferred |
| 114 | 0x69fc38 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xc3, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xc3, 4) | inferred |
| 115 | 0x69fc38 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0xc3, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0xc3, 4) | inferred |
| 116 | 0x69fc38 | (unique, 0xcb00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1d, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x1d, 8) | inferred |
| 117 | 0x69fc38 | (unique, 0x10000245, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000245, 8) | (unique, 0xcb00, 8) | inferred |
| 118 | 0x69fc40 | *((unique, 0x1000024d, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (stack, 0xfffffffffffff... | exact |
| 119 | 0x69fc40 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0xc9, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0xc9, 4) | inferred |
| 120 | 0x69fc40 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xc9, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xc9, 4) | inferred |
| 121 | 0x69fc40 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0xc9, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0xc9, 4) | inferred |
| 122 | 0x69fc40 | (unique, 0xcb00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x19, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x19, 8) | inferred |
| 123 | 0x69fc40 | (unique, 0x1000024d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000024d, 8) | (unique, 0xcb00, 8) | inferred |
| 124 | 0x69fc44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x69fc44 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 126 | 0x69fc44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | inferred |
| 127 | 0x69fc48 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 128 | 0x69fc4c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 129 | 0x69fc4c | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0xd5, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0xd5, 4) | inferred |
| 130 | 0x69fc4c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0xd5, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0xd5, 4) | inferred |
| 131 | 0x69fc4c | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0xd5, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0xd5, 4) | inferred |
| 132 | 0x69fc4c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 133 | 0x69fc4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | inferred |
| 134 | 0x69fc50 | branch((ram, 0x69fce0, 1)) |  | (ram, 0x69fce0, 1) | inferred |
| 135 | 0x69fc54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 136 | 0x69fc58 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 137 | 0x69fc58 | if ((unique, 0x31300, 1)) goto (ram, 0x69fcd4, 1) |  | (ram, 0x69fcd4, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x69fc5c | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 139 | 0x69fc5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 140 | 0x69fc5c | (unique, 0x1000022d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000022d, 8) | (unique, 0xcb00, 8) | inferred |
| 141 | 0x69fc60 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x69fc60 | if ((unique, 0x31600, 1)) goto (ram, 0x69fcd4, 1) |  | (ram, 0x69fcd4, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x69fc70 | (unique, 0x31500, 1) = int_equal((ram, 0xd89bd4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd89bd4, 4), (const, 0x0, 4) | inferred |
| 144 | 0x69fc70 | if ((unique, 0x31500, 1)) goto (ram, 0x69fcc8, 1) |  | (ram, 0x69fcc8, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x69fc78 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x69fc7c | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 147 | 0x69fc7c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 148 | 0x69fc7c | (unique, 0x22800, 8) = ptradd((ram, 0xd89bd8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (ram, 0xd89bd8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 149 | 0x69fc80 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 150 | 0x69fc84 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x69fc88 | if ((register, 0x108, 1)) goto (ram, 0x69fc9c, 1) |  | (ram, 0x69fc9c, 1), (register, 0x108, 1) | inferred |
| 152 | 0x69fc8c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 153 | 0x69fc90 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xd89bd4, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xd89bd4, 4) | inferred |
| 154 | 0x69fc94 | if ((register, 0x105, 1)) goto (ram, 0x69fc7c, 1) |  | (ram, 0x69fc7c, 1), (register, 0x105, 1) | inferred |
| 155 | 0x69fc9c | (unique, 0x78c00, 4) = (ram, 0xd89bd4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xd89bd4, 4), (const, 0x1, 4) | exact |
| 156 | 0x69fca0 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4050, 4) | exact |
| 157 | 0x69fca0 | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 158 | 0x69fca4 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 159 | 0x69fca8 | (register, 0x4010, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 160 | 0x69fcb0 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 161 | 0x69fcb0 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x1ab, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x1ab, 4) | inferred |
| 162 | 0x69fcb0 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x1ab, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x1ab, 4) | inferred |
| 163 | 0x69fcb0 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x1ab, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x1ab, 4) | inferred |
| 164 | 0x69fcb8 | (unique, 0x78c00, 4) = (ram, 0xd89bd4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xd89bd4, 4), (const, 0x1, 4) | exact |
| 165 | 0x69fcc0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 166 | 0x69fcc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 167 | 0x69fcc0 | (unique, 0x10000235, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000235, 8) | (unique, 0xcb00, 8) | inferred |
| 168 | 0x69fcc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x69fcc4 | if ((unique, 0x31600, 1)) goto (ram, 0x69fcd4, 1) |  | (ram, 0x69fcd4, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x69fcc4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x69fcc4 | (ram, 0xd89bd0, 4) = phi((ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | inferred |
| 172 | 0x69fcc4 | (ram, 0xd89bd4, 4) = phi((unique, 0x78c00, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (unique, 0x78c00, 4), (ram, 0xd89bd4, 4) | inferred |
| 173 | 0x69fcc4 | (ram, 0xd89bd8, 8) = phi((ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | inferred |
| 174 | 0x69fcc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 175 | 0x69fcc8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x69fcc8 | (ram, 0xd89bd0, 4) = phi((ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | inferred |
| 177 | 0x69fcc8 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | inferred |
| 178 | 0x69fcc8 | (ram, 0xd89bd8, 8) = phi((ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | inferred |
| 179 | 0x69fcc8 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x69fccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x69fccc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 182 | 0x69fcd0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 183 | 0x69fcd0 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x194, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x194, 4) | inferred |
| 184 | 0x69fcd0 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x194, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x194, 4) | inferred |
| 185 | 0x69fcd0 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x194, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x194, 4) | inferred |
| 186 | 0x69fcd4 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 187 | 0x69fcd4 | *((unique, 0x1000023d, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x4010, 8) | exact |
| 188 | 0x69fcd4 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x197, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x197, 4) | inferred |
| 189 | 0x69fcd4 | (ram, 0xd89bd0, 4) = phi((ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4), (ram, 0... | inferred |
| 190 | 0x69fcd4 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x197, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x197, 4) | inferred |
| 191 | 0x69fcd4 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0... | inferred |
| 192 | 0x69fcd4 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x197, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x197, 4) | inferred |
| 193 | 0x69fcd4 | (ram, 0xd89bd8, 8) = phi((ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8), (ram, 0... | inferred |
| 194 | 0x69fcd4 | (unique, 0x1000023d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000023d, 8) | (unique, 0xcb00, 8) | inferred |
| 195 | 0x69fcd8 | *((register, 0x40b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1) | exact |
| 196 | 0x69fcd8 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x19b, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x19b, 4) | inferred |
| 197 | 0x69fcd8 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x19b, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x19b, 4) | inferred |
| 198 | 0x69fcd8 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x19b, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x19b, 4) | inferred |
| 199 | 0x69fce0 | (ram, 0xd89bd0, 4) = phi((ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (ram, 0xd89bd0, 4) | inferred |
| 200 | 0x69fce0 | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | inferred |
| 201 | 0x69fce0 | (ram, 0xd89bd8, 8) = phi((ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (ram, 0xd89bd8, 8) | inferred |
| 202 | 0x69fce4 | (unique, 0x48200, 8) = int_zext((ram, 0xd89bd4, 4)) | (unique, 0x48200, 8) | (ram, 0xd89bd4, 4) | inferred |
| 203 | 0x69fce8 | (unique, 0x22f00, 4) = (ram, 0xd89bd4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd89bd4, 4), (const, 0x1, 4) | exact |
| 204 | 0x69fcec | (register, 0x105, 1) = int_less((ram, 0xd89bd0, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0xd89bd0, 4), (unique, 0x22f00, 4) | inferred |
| 205 | 0x69fcf0 | if ((register, 0x105, 1)) goto (ram, 0x69fd48, 1) |  | (ram, 0x69fd48, 1), (register, 0x105, 1) | inferred |
| 206 | 0x69fcf0 | (unique, 0x100001ed, 4) = copy((ram, 0xd89bd0, 4)) | (unique, 0x100001ed, 4) | (ram, 0xd89bd0, 4) | inferred |
| 207 | 0x69fcf0 | (unique, 0x100001fd, 8) = copy((ram, 0xd89bd8, 8)) | (unique, 0x100001fd, 8) | (ram, 0xd89bd8, 8) | inferred |
| 208 | 0x69fcf8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 209 | 0x69fd08 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 210 | 0x69fd08 | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 211 | 0x69fd08 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 212 | 0x69fd0c | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 213 | 0x69fd10 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x69fd10 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x105, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x105, 4) | inferred |
| 215 | 0x69fd10 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x105, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x105, 4) | inferred |
| 216 | 0x69fd10 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x105, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x105, 4) | inferred |
| 217 | 0x69fd10 | (unique, 0x100001e5, 8) = copy((ram, 0xd89bd8, 8)) | (unique, 0x100001e5, 8) | (ram, 0xd89bd8, 8) | inferred |
| 218 | 0x69fd1c | (unique, 0x31600, 1) = int_notequal((ram, 0xd89bd8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd89bd8, 8), (const, 0x0, 8) | inferred |
| 219 | 0x69fd1c | if ((unique, 0x31600, 1)) goto (ram, 0x69fd3c, 1) |  | (ram, 0x69fd3c, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x69fd1c | (unique, 0x100001f1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001f1, 4) | (unique, 0x22f00, 4) | inferred |
| 221 | 0x69fd1c | (unique, 0x10000205, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8) | inferred |
| 222 | 0x69fd20 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 223 | 0x69fd2c | (ram, 0x328e30, 8)((register, 0x4000, 8), (ram, 0xd89bd8, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0xd89bd8, 8), (reg... | inferred |
| 224 | 0x69fd2c | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x10f, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x10f, 4) | inferred |
| 225 | 0x69fd2c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x10f, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x10f, 4) | inferred |
| 226 | 0x69fd2c | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x10f, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x10f, 4) | inferred |
| 227 | 0x69fd34 | (ram, 0x32dd10, 8)((unique, 0x100001e5, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100001e5, 8) | inferred |
| 228 | 0x69fd34 | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x112, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x112, 4) | inferred |
| 229 | 0x69fd34 | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x112, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x112, 4) | inferred |
| 230 | 0x69fd34 | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x112, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x112, 4) | inferred |
| 231 | 0x69fd38 | (register, 0x40b8, 8) = int_zext((ram, 0xd89bd4, 4)) | (register, 0x40b8, 8) | (ram, 0xd89bd4, 4) | inferred |
| 232 | 0x69fd38 | (unique, 0x100001f5, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001f5, 4) | (unique, 0x22f00, 4) | inferred |
| 233 | 0x69fd38 | (unique, 0x1000020d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8) | inferred |
| 234 | 0x69fd4c | *((unique, 0xe300, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | exact |
| 235 | 0x69fd4c | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 236 | 0x69fd4c | (ram, 0xd89bd0, 4) = indirect((ram, 0xd89bd0, 4), (const, 0x120, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4), (const, 0x120, 4) | inferred |
| 237 | 0x69fd4c | (unique, 0x100001f9, 4) = phi((unique, 0x100001ed, 4), (unique, 0x100001f1, 4), (unique, 0x100001f5, 4)) | (unique, 0x100001f9, 4) | (unique, 0x100001ed, 4), (unique, 0x100001f1, 4), (unique, 0x100001... | inferred |
| 238 | 0x69fd4c | (ram, 0xd89bd4, 4) = indirect((ram, 0xd89bd4, 4), (const, 0x120, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (const, 0x120, 4) | inferred |
| 239 | 0x69fd4c | (ram, 0xd89bd4, 4) = phi((ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4), (ram, 0xd89bd4, 4) | inferred |
| 240 | 0x69fd4c | (ram, 0xd89bd8, 8) = indirect((ram, 0xd89bd8, 8), (const, 0x120, 4)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8), (const, 0x120, 4) | inferred |
| 241 | 0x69fd4c | (unique, 0x10000215, 8) = phi((unique, 0x100001fd, 8), (unique, 0x10000205, 8), (unique, 0x1000020d, 8)) | (unique, 0x10000215, 8) | (unique, 0x100001fd, 8), (unique, 0x10000205, 8), (unique, 0x100002... | inferred |
| 242 | 0x69fd4c | (unique, 0xe300, 8) = ptradd((ram, 0xd89bd8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0xd89bd8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 243 | 0x69fd4c | (ram, 0xd89bd0, 4) = copy((unique, 0x100001f9, 4)) | (ram, 0xd89bd0, 4) | (unique, 0x100001f9, 4) | inferred |
| 244 | 0x69fd4c | (ram, 0xd89bd8, 8) = copy((unique, 0x10000215, 8)) | (ram, 0xd89bd8, 8) | (unique, 0x10000215, 8) | inferred |
| 245 | 0x69fd60 | (unique, 0x22f00, 4) = (ram, 0xd89bd4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd89bd4, 4), (const, 0x1, 4) | exact |
| 246 | 0x69fd64 | (ram, 0xd89bd4, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xd89bd4, 4) | (unique, 0x22f00, 4) | inferred |
| 247 | 0x69fd70 | return  |  | (const, 0x0, 8) | inferred |
| 248 | 0x69fd70 | (ram, 0xd89bd0, 4) = copy((ram, 0xd89bd0, 4)) | (ram, 0xd89bd0, 4) | (ram, 0xd89bd0, 4) | inferred |
| 249 | 0x69fd70 | (ram, 0xd89bd4, 4) = copy((ram, 0xd89bd4, 4)) | (ram, 0xd89bd4, 4) | (ram, 0xd89bd4, 4) | inferred |
| 250 | 0x69fd70 | (ram, 0xd89bd8, 8) = copy((ram, 0xd89bd8, 8)) | (ram, 0xd89bd8, 8) | (ram, 0xd89bd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined2 | local | 0 | 0 | 0 |
| -66 | local_42 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x69fb4c\n0x69fb78"]
    BB1["Block 1\n0x69fb7c\n0x69fb88"]
    BB2["Block 2\n0x69fb8c\n0x69fb94"]
    BB3["Block 3\n0x69fc54\n0x69fc58"]
    BB4["Block 4\n0x69fc5c\n0x69fc60"]
    BB5["Block 5\n0x69fc64\n0x69fc70"]
    BB6["Block 6\n0x69fc74\n0x69fc78"]
    BB7["Block 7\n0x69fc7c\n0x69fc88"]
    BB8["Block 8\n0x69fc9c\n0x69fcc0"]
    BB9["Block 9\n0x69fc8c\n0x69fc94"]
    BB10["Block 10\n0x69fcc4\n0x69fcc4"]
    BB11["Block 11\n0x69fcc8\n0x69fcd0"]
    BB12["Block 12\n0x69fcd4\n0x69fcdc"]
    BB13["Block 13\n0x69fb98\n0x69fba4"]
    BB14["Block 14\n0x69fba8\n0x69fbb4"]
    BB15["Block 15\n0x69fc0c\n0x69fc0c"]
    BB16["Block 16\n0x69fbb8\n0x69fbe0"]
    BB17["Block 17\n0x69fbe4\n0x69fbfc"]
    BB18["Block 18\n0x69fc00\n0x69fc08"]
    BB19["Block 19\n0x69fc10\n0x69fc50"]
    BB20["Block 20\n0x69fce0\n0x69fcf0"]
    BB21["Block 21\n0x69fcf4\n0x69fd1c"]
    BB22["Block 22\n0x69fd20\n0x69fd38"]
    BB23["Block 23\n0x69fd4c\n0x69fd70"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69fb4c | 0x69fb78 | 0 | 2 |
| 1 | 0x69fb7c | 0x69fb88 | 1 | 1 |
| 2 | 0x69fb8c | 0x69fb94 | 2 | 2 |
| 3 | 0x69fc54 | 0x69fc58 | 1 | 2 |
| 4 | 0x69fc5c | 0x69fc60 | 1 | 2 |
| 5 | 0x69fc64 | 0x69fc70 | 1 | 2 |
| 6 | 0x69fc74 | 0x69fc78 | 1 | 1 |
| 7 | 0x69fc7c | 0x69fc88 | 2 | 2 |
| 8 | 0x69fc9c | 0x69fcc0 | 1 | 1 |
| 9 | 0x69fc8c | 0x69fc94 | 1 | 2 |
| 10 | 0x69fcc4 | 0x69fcc4 | 2 | 2 |
| 11 | 0x69fcc8 | 0x69fcd0 | 2 | 1 |
| 12 | 0x69fcd4 | 0x69fcdc | 4 | 1 |
| 13 | 0x69fb98 | 0x69fba4 | 1 | 2 |
| 14 | 0x69fba8 | 0x69fbb4 | 2 | 2 |
| 15 | 0x69fc0c | 0x69fc0c | 1 | 1 |
| 16 | 0x69fbb8 | 0x69fbe0 | 1 | 2 |
| 17 | 0x69fbe4 | 0x69fbfc | 1 | 1 |
| 18 | 0x69fc00 | 0x69fc08 | 2 | 1 |
| 19 | 0x69fc10 | 0x69fc50 | 2 | 1 |
| 20 | 0x69fce0 | 0x69fcf0 | 2 | 2 |
| 21 | 0x69fcf4 | 0x69fd1c | 1 | 2 |
| 22 | 0x69fd20 | 0x69fd38 | 1 | 1 |
| 23 | 0x69fd4c | 0x69fd70 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x69fb4c\n0x69fb7b"]
    BB1["Block 1\n0x69fb7c\n0x69fb8b"]
    BB2["Block 2\n0x69fb8c\n0x69fb97"]
    BB3["Block 3\n0x69fb98\n0x69fba7"]
    BB4["Block 4\n0x69fba8\n0x69fbb7"]
    BB5["Block 5\n0x69fbb8\n0x69fbe3"]
    BB6["Block 6\n0x69fbe4\n0x69fbff"]
    BB7["Block 7\n0x69fc00\n0x69fc0b"]
    BB8["Block 8\n0x69fc0c\n0x69fc0f"]
    BB9["Block 9\n0x69fc10\n0x69fc53"]
    BB10["Block 10\n0x69fc54\n0x69fc5b"]
    BB11["Block 11\n0x69fc5c\n0x69fc63"]
    BB12["Block 12\n0x69fc64\n0x69fc73"]
    BB13["Block 13\n0x69fc74\n0x69fc7b"]
    BB14["Block 14\n0x69fc7c\n0x69fc8b"]
    BB15["Block 15\n0x69fc8c\n0x69fc97"]
    BB16["Block 16\n0x69fc98\n0x69fc9b"]
    BB17["Block 17\n0x69fc9c\n0x69fcc3"]
    BB18["Block 18\n0x69fcc4\n0x69fcc7"]
    BB19["Block 19\n0x69fcc8\n0x69fcd3"]
    BB20["Block 20\n0x69fcd4\n0x69fcdf"]
    BB21["Block 21\n0x69fce0\n0x69fcf3"]
    BB22["Block 22\n0x69fcf4\n0x69fd1f"]
    BB23["Block 23\n0x69fd20\n0x69fd3b"]
    BB24["Block 24\n0x69fd3c\n0x69fd47"]
    BB25["Block 25\n0x69fd48\n0x69fd4b"]
    BB26["Block 26\n0x69fd4c\n0x69fd73"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB21
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69fb4c | 0x69fb7b | 12 |
| 1 | 0x69fb7c | 0x69fb8b | 4 |
| 2 | 0x69fb8c | 0x69fb97 | 3 |
| 3 | 0x69fb98 | 0x69fba7 | 4 |
| 4 | 0x69fba8 | 0x69fbb7 | 4 |
| 5 | 0x69fbb8 | 0x69fbe3 | 11 |
| 6 | 0x69fbe4 | 0x69fbff | 7 |
| 7 | 0x69fc00 | 0x69fc0b | 3 |
| 8 | 0x69fc0c | 0x69fc0f | 1 |
| 9 | 0x69fc10 | 0x69fc53 | 17 |
| 10 | 0x69fc54 | 0x69fc5b | 2 |
| 11 | 0x69fc5c | 0x69fc63 | 2 |
| 12 | 0x69fc64 | 0x69fc73 | 4 |
| 13 | 0x69fc74 | 0x69fc7b | 2 |
| 14 | 0x69fc7c | 0x69fc8b | 4 |
| 15 | 0x69fc8c | 0x69fc97 | 3 |
| 16 | 0x69fc98 | 0x69fc9b | 1 |
| 17 | 0x69fc9c | 0x69fcc3 | 10 |
| 18 | 0x69fcc4 | 0x69fcc7 | 1 |
| 19 | 0x69fcc8 | 0x69fcd3 | 3 |
| 20 | 0x69fcd4 | 0x69fcdf | 3 |
| 21 | 0x69fce0 | 0x69fcf3 | 5 |
| 22 | 0x69fcf4 | 0x69fd1f | 11 |
| 23 | 0x69fd20 | 0x69fd3b | 7 |
| 24 | 0x69fd3c | 0x69fd47 | 3 |
| 25 | 0x69fd48 | 0x69fd4b | 1 |
| 26 | 0x69fd4c | 0x69fd73 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 5 | 11 |
| 3 | 12 |
| 2 | 13 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 0 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedAttractor * |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTaskForPed["SetTaskForPed"]
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> SetTaskForPed
    RegisterPed_caller["RegisterPed"]
    RegisterPed_caller --> SetTaskForPed
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> SetTaskForPed
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> SetTaskForPed
    malloc_callee["malloc"]
    SetTaskForPed -->|"call"| malloc_callee
    memmove_callee["memmove"]
    SetTaskForPed -->|"call"| memmove_callee
    free_callee["free"]
    SetTaskForPed -->|"call"| free_callee
    memmove_callee["memmove"]
    SetTaskForPed -->|"call"| memmove_callee
    None_callee[""]
    SetTaskForPed --->|"indirect"| None_callee
    malloc_callee["malloc"]
    SetTaskForPed -->|"call"| malloc_callee
    memmove_callee["memmove"]
    SetTaskForPed -->|"call"| memmove_callee
    free_callee["free"]
    SetTaskForPed -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` |
| `RegisterPed` | `CPedAttractor` | `0x69fde4` |
| `BroadcastDeparture` | `CPedShelterAttractor` | `0x6a0bc0` |
| `BroadcastDeparture` | `CPedAttractor` | `0x6a0480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x69fbd4` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x69fbf0` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x69fbf8` | No | Yes | free |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x69fcb0` | No | Yes | memmove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69fcd0` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x69fd10` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x69fd2c` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x69fd34` | No | Yes | free |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf28` | — | — | INDIRECTION | No | Yes |
| `0x8e3210` | — | — | DATA | No | Yes |
| `0x69ff5c` | CPedAttractor::RegisterPed | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a02f0` | CPedAttractor::BroadcastArrival | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a03c8` | CPedAttractor::BroadcastArrival | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a05c8` | CPedAttractor::BroadcastDeparture | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a06f4` | CPedAttractor::BroadcastDeparture | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0d38` | CPedShelterAttractor::BroadcastDeparture | CPedShelterAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPedAttractor::SetTaskForPed | CPedAttractor | WRITE | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
