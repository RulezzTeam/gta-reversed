# Function: `ManageTasks`

> **Qualified Name:** `CTaskManager::ManageTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e870` |
| **Signature** | `void ManageTasks(CTaskManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x74e870` .. `0x74eaef` |

## Function Metadata

**Comment:**

TaskManager.cpp:343
DWARF DIE: 100a872
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ManageTasks(CTaskManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e870
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void ManageTasks(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ParentsControlChildren @ 0x74eaf0 | CTaskManager
 * CALLEE: SetNextSubTask @ 0x74e788 | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:343
   DWARF DIE: 100a872
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ManageTasks(CTaskManager * this) */

void __thiscall CTaskManager::ManageTasks(CTaskManager *this)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  CTask *pCVar5;
  CTask *pCVar6;
  CTask *pCVar7;
  long lVar8;
  
                    /* Unresolved local var: int iPriority@[???]
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Unresolved local var: int i@[???] */
  if (this->m_tasks[0] == (CTask *)0x0) {
    if (this->m_tasks[1] == (CTask *)0x0) {
      if (this->m_tasks[2] == (CTask *)0x0) {
        if (this->m_tasks[3] == (CTask *)0x0) {
          if (this->m_tasks[4] == (CTask *)0x0) goto LAB_0074ea20;
          lVar8 = 4;
          pCVar7 = this->m_tasks[4];
        }
        else {
          lVar8 = 3;
          pCVar7 = this->m_tasks[3];
        }
      }
      else {
        lVar8 = 2;
        pCVar7 = this->m_tasks[2];
      }
    }
    else {
      lVar8 = 1;
      pCVar7 = this->m_tasks[1];
    }
  }
  else {
    lVar8 = 0;
    pCVar7 = this->m_tasks[0];
  }
  do {
    pCVar6 = pCVar7;
                    /* Begin: lexical_block_0
                       Unresolved local var: int iAttempts@[???]
                       Unresolved local var: bool bFoundSimpleTaskThatIsntFinished@[???]
                       Begin: inline CTask * GetSimplestTask(CTask * pTask) */
    uVar2 = (*pCVar6->_vptr_CTask[3])();
    pCVar7 = (CTask *)(ulong)uVar2;
  } while ((CTask *)(ulong)uVar2 != (CTask *)0x0);
  uVar2 = (*pCVar6->_vptr_CTask[4])(pCVar6);
  if ((uVar2 & 1) == 0) {
    if (this->m_tasks[lVar8] != (CTask *)0x0) {
      (*this->m_tasks[lVar8]->_vptr_CTask[1])();
    }
    this->m_tasks[lVar8] = (CTask *)0x0;
    return;
  }
  iVar4 = 0;
  do {
    ParentsControlChildren(this,this->m_tasks[lVar8]);
    pCVar7 = this->m_tasks[lVar8];
    if (this->m_tasks[lVar8] == (CTask *)0x0) {
      pCVar6 = (CTask *)0x0;
    }
    else {
      do {
        pCVar6 = pCVar7;
                    /* Begin: inline CTask * GetSimplestTask(CTask * pTask)
                       Unresolved local var: CTask * pSimplestTask@[???] */
        uVar2 = (*pCVar6->_vptr_CTask[3])();
        pCVar7 = (CTask *)(ulong)uVar2;
      } while ((CTask *)(ulong)uVar2 != (CTask *)0x0);
    }
    uVar2 = (*pCVar6->_vptr_CTask[4])(pCVar6);
    if ((uVar2 & 1) == 0) {
      SetNextSubTask(this,pCVar6->m_pParent);
      pCVar7 = this->m_tasks[lVar8];
      do {
        pCVar6 = pCVar7;
                    /* Begin: inline CTask * GetSimplestTask(CTask * pTask) */
        uVar2 = (*pCVar6->_vptr_CTask[3])();
        pCVar7 = (CTask *)(ulong)uVar2;
      } while ((CTask *)(ulong)uVar2 != (CTask *)0x0);
      uVar2 = (*pCVar6->_vptr_CTask[4])(pCVar6);
      if ((uVar2 & 1) != 0) goto LAB_0074e980;
LAB_0074ea08:
      if (this->m_tasks[lVar8] != (CTask *)0x0) {
        (*this->m_tasks[lVar8]->_vptr_CTask[1])();
      }
      this->m_tasks[lVar8] = (CTask *)0x0;
      break;
    }
LAB_0074e980:
                    /* Begin: inline CTask * GetSimplestTask(CTask * pTask)
                       Unresolved local var: CTask * pSimplestTask@[???] */
    pCVar7 = this->m_tasks[lVar8];
    if (this->m_tasks[lVar8] == (CTask *)0x0) {
      pCVar6 = (CTask *)0x0;
    }
    else {
      do {
        pCVar6 = pCVar7;
        uVar2 = (*pCVar6->_vptr_CTask[3])();
        pCVar7 = (CTask *)(ulong)uVar2;
      } while ((CTask *)(ulong)uVar2 != (CTask *)0x0);
    }
    uVar2 = (*pCVar6->_vptr_CTask[9])(pCVar6,this->m_pPed);
    if ((uVar2 & 1) == 0) break;
    SetNextSubTask(this,pCVar6->m_pParent);
    iVar3 = (*this->m_tasks[lVar8]->_vptr_CTask[3])();
    if (iVar3 == 0) goto LAB_0074ea08;
    bVar1 = iVar4 < 10;
    iVar4 = iVar4 + 1;
  } while (bVar1);
LAB_0074ea20:
  lVar8 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTask * pTaskSecondary@[???] */
    pCVar7 = this->m_tasksSecondary[lVar8];
    if (pCVar7 != (CTask *)0x0) {
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: bool bFoundSimpleTaskThatIsntFinished@[???] */
        ParentsControlChildren(this,pCVar7);
        pCVar6 = pCVar7;
        do {
          pCVar5 = pCVar6;
                    /* Begin: inline CTask * GetSimplestTask(CTask * pTask) */
          uVar2 = (*pCVar5->_vptr_CTask[3])();
          pCVar6 = (CTask *)(ulong)uVar2;
        } while ((CTask *)(ulong)uVar2 != (CTask *)0x0);
        uVar2 = (*pCVar5->_vptr_CTask[4])(pCVar5);
        pCVar6 = pCVar7;
        if ((uVar2 & 1) == 0) break;
        do {
          pCVar5 = pCVar6;
                    /* Begin: inline CTask * GetSimplestTask(CTask * pTask) */
          uVar2 = (*pCVar5->_vptr_CTask[3])();
          pCVar6 = (CTask *)(ulong)uVar2;
        } while ((CTask *)(ulong)uVar2 != (CTask *)0x0);
        uVar2 = (*pCVar5->_vptr_CTask[9])(pCVar5,this->m_pPed);
        if ((uVar2 & 1) == 0) goto LAB_0074ead0;
        SetNextSubTask(this,pCVar5->m_pParent);
        iVar4 = (*pCVar7->_vptr_CTask[3])(pCVar7);
      } while (iVar4 != 0);
      (*pCVar7->_vptr_CTask[1])(pCVar7);
      this->m_tasksSecondary[lVar8] = (CTask *)0x0;
    }
LAB_0074ead0:
    lVar8 = lVar8 + 1;
    if (lVar8 == 6) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e888` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 1 | `0x74e888` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74e88c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x74e88c` | **CBRANCH** | `` | `(ram, 0x74e898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74e890` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x74e894` | **BRANCH** | `` | `(ram, 0x74e8d4, 1)` | Unconditional jump to target address |
| 6 | `0x74e894` | **COPY** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x74e898` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x74e898` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74e898` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x74e89c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x74e89c` | **CBRANCH** | `` | `(ram, 0x74e8a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x74e8a0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 13 | `0x74e8a4` | **BRANCH** | `` | `(ram, 0x74e8d4, 1)` | Unconditional jump to target address |
| 14 | `0x74e8a4` | **COPY** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x74e8a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x74e8a8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74e8a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x74e8ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x74e8ac` | **CBRANCH** | `` | `(ram, 0x74e8b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x74e8b0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 21 | `0x74e8b4` | **BRANCH** | `` | `(ram, 0x74e8d4, 1)` | Unconditional jump to target address |
| 22 | `0x74e8b4` | **COPY** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x74e8b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x74e8b8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74e8b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x74e8bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x74e8bc` | **CBRANCH** | `` | `(ram, 0x74e8c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x74e8c0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 29 | `0x74e8c4` | **BRANCH** | `` | `(ram, 0x74e8d4, 1)` | Unconditional jump to target address |
| 30 | `0x74e8c4` | **COPY** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x74e8c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x74e8c8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74e8c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x74e8cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x74e8cc` | **CBRANCH** | `` | `(ram, 0x74ea20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x74e8d0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 37 | `0x74e8d0` | **COPY** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x74e8d4` | **MULTIEQUAL** | `(unique, 0x10000429, 8)` | `(unique, 0x100003f9, 8), (unique, 0x10000401, 8), (unique, 0x10000409...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x74e8d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x74e8d4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000429, 8)` | Direct copy/assignment of a value |
| 41 | `0x74e8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 42 | `0x74e8d8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74e8dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x74e8dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x74e8e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x74e8e0` | **INT_ZEXT** | `(unique, 0x10000451, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x74e8e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000451, 8)` | Type cast without changing bit representation |
| 48 | `0x74e8e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x74e8e4` | **CBRANCH** | `` | `(ram, 0x74e8d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x74e8e4` | **COPY** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x74e8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 52 | `0x74e8e8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74e8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x74e8f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x74e8f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x74e8f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 57 | `0x74e8f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x74e8f8` | **CBRANCH** | `` | `(ram, 0x74e9ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x74e8fc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x74e900` | **COPY** | `(unique, 0x10000449, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 61 | `0x74e904` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x74e904` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000449, 4), (unique, 0x1000044d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x74e904` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74e904` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013f, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x74e90c` | **CALL** | `` | `(ram, 0x74eaf0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x74e910` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x74e910` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x74e910` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014f, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x74e914` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x74e914` | **CBRANCH** | `` | `(ram, 0x74e930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x74e914` | **COPY** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x74e918` | **MULTIEQUAL** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e1, 8), (unique, 0x100003e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x74e918` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100003f1, 8)` | Direct copy/assignment of a value |
| 74 | `0x74e91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 75 | `0x74e91c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x74e920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x74e920` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x74e924` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x74e924` | **INT_ZEXT** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x74e924` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 81 | `0x74e928` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x74e928` | **CBRANCH** | `` | `(ram, 0x74e918, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x74e928` | **COPY** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x74e930` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x74e934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 86 | `0x74e934` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x74e934` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x74e93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x74e93c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x74e940` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x74e944` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 92 | `0x74e944` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x74e944` | **CBRANCH** | `` | `(ram, 0x74e980, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x74e948` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x74e948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x74e950` | **CALL** | `` | `(ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 97 | `0x74e954` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x74e954` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74e954` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000167, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x74e954` | **COPY** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x74e958` | **MULTIEQUAL** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b1, 8), (unique, 0x100003b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x74e958` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100003c1, 8)` | Direct copy/assignment of a value |
| 103 | `0x74e95c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 104 | `0x74e95c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x74e960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x74e960` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x74e964` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x74e964` | **INT_ZEXT** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x74e964` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 110 | `0x74e968` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x74e968` | **CBRANCH** | `` | `(ram, 0x74e958, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x74e968` | **COPY** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 113 | `0x74e96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002af, 8)` | Load value from memory address |
| 114 | `0x74e96c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x74e974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x74e974` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x74e978` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x74e97c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 119 | `0x74e97c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x74e97c` | **CBRANCH** | `` | `(ram, 0x74ea08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x74e980` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x74e980` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x74e980` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000177, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x74e984` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x74e984` | **CBRANCH** | `` | `(ram, 0x74e9a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x74e984` | **COPY** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 127 | `0x74e988` | **MULTIEQUAL** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000399, 8), (unique, 0x100003a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x74e988` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100003a9, 8)` | Direct copy/assignment of a value |
| 129 | `0x74e98c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8)` | Load value from memory address |
| 130 | `0x74e98c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x74e990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x74e990` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x74e994` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x74e994` | **INT_ZEXT** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x74e994` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 136 | `0x74e998` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x74e998` | **CBRANCH** | `` | `(ram, 0x74e988, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x74e998` | **COPY** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 139 | `0x74e9a0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x74e9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 141 | `0x74e9a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x74e9a4` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x74e9a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x74e9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74e9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x74e9b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x74e9b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 148 | `0x74e9b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 149 | `0x74e9b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x74e9b8` | **CBRANCH** | `` | `(ram, 0x74ea20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x74e9bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x74e9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x74e9c4` | **CALL** | `` | `(ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 154 | `0x74e9c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 155 | `0x74e9c8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x74e9c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000197, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x74e9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002df, 8)` | Load value from memory address |
| 158 | `0x74e9cc` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x74e9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x74e9d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x74e9d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 162 | `0x74e9d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x74e9d8` | **CBRANCH** | `` | `(ram, 0x74ea08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x74e9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 165 | `0x74e9e4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40b0, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 166 | `0x74e9e4` | **CBRANCH** | `` | `(ram, 0x74e904, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x74e9e4` | **COPY** | `(unique, 0x1000044d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 168 | `0x74e9ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 169 | `0x74e9ec` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x74e9ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a7, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x74e9f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x74e9f0` | **CBRANCH** | `` | `(ram, 0x74ea00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x74e9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 174 | `0x74e9f4` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x74e9f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x74e9f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x74e9fc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 178 | `0x74ea00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 179 | `0x74ea00` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x74ea00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b7, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x74ea08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x74ea08` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x74ea08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c7, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x74ea0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x74ea0c` | **CBRANCH** | `` | `(ram, 0x74ea1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x74ea10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 187 | `0x74ea10` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x74ea14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x74ea14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x74ea18` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x74ea1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 192 | `0x74ea1c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x74ea1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d7, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x74ea20` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 195 | `0x74ea24` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x74ea28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 197 | `0x74ea28` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x74ea28` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x100001f7, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x74ea2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x74ea2c` | **CBRANCH** | `` | `(ram, 0x74ead0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 201 | `0x74ea38` | **CALL** | `` | `(ram, 0x74eaf0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 202 | `0x74ea3c` | **COPY** | `(unique, 0x10000431, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 203 | `0x74ea40` | **MULTIEQUAL** | `(unique, 0x10000441, 8)` | `(unique, 0x10000431, 8), (unique, 0x10000439, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x74ea40` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000441, 8)` | Direct copy/assignment of a value |
| 205 | `0x74ea44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 206 | `0x74ea44` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x74ea48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x74ea48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x74ea4c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 210 | `0x74ea4c` | **INT_ZEXT** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x74ea4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000471, 8)` | Type cast without changing bit representation |
| 212 | `0x74ea50` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 213 | `0x74ea50` | **CBRANCH** | `` | `(ram, 0x74ea40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x74ea50` | **COPY** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 215 | `0x74ea54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 216 | `0x74ea54` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x74ea5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x74ea5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x74ea60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 220 | `0x74ea6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x74ea6c` | **CBRANCH** | `` | `(ram, 0x74eabc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x74ea6c` | **INT_AND** | `(unique, 0x100000da, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 223 | `0x74ea6c` | **COPY** | `(unique, 0x100003c9, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 224 | `0x74ea70` | **MULTIEQUAL** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003c9, 8), (unique, 0x100003d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x74ea70` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100003d9, 8)` | Direct copy/assignment of a value |
| 226 | `0x74ea74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 227 | `0x74ea74` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x74ea78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x74ea78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x74ea7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 231 | `0x74ea7c` | **INT_ZEXT** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x74ea7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000479, 8)` | Type cast without changing bit representation |
| 233 | `0x74ea80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x74ea80` | **CBRANCH** | `` | `(ram, 0x74ea70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x74ea80` | **COPY** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 236 | `0x74ea84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 237 | `0x74ea84` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x74ea88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x74ea88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x74ea90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x74ea90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x74ea94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 243 | `0x74ea98` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 244 | `0x74ea98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x74ea98` | **CBRANCH** | `` | `(ram, 0x74ead0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x74ea9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x74ea9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x74eaa4` | **CALL** | `` | `(ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 249 | `0x74eaa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 250 | `0x74eaa8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x74eab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x74eab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x74eab4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 254 | `0x74eab8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 255 | `0x74eab8` | **CBRANCH** | `` | `(ram, 0x74ea30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 256 | `0x74eabc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 257 | `0x74eabc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x74eac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x74eac4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x74eac8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 261 | `0x74eacc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 262 | `0x74ead0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 263 | `0x74ead4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6, 8)` | Integer equality comparison (==) |
| 264 | `0x74ead8` | **CBRANCH** | `` | `(ram, 0x74ea24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x74eaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 266 | `0x74eaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (unique, 0x10000399, 8) | ? | — | 1089 | 1642 | 553 |
| pCVar7 | (unique, 0x100003a1, 8) | ? | — | 1089 | 1643 | 554 |
| pCVar7 | (unique, 0x100003a9, 8) | ? | — | 1089 | 1644 | 555 |
| pCVar7 | (unique, 0x100003b1, 8) | ? | — | 1091 | 1645 | 554 |
| pCVar7 | (unique, 0x100003b9, 8) | ? | — | 1091 | 1646 | 555 |
| pCVar7 | (unique, 0x100003c1, 8) | ? | — | 1091 | 1647 | 556 |
| pCVar7 | (unique, 0x100003e1, 8) | ? | — | 1093 | 1651 | 558 |
| pCVar7 | (unique, 0x100003e9, 8) | ? | — | 1093 | 1652 | 559 |
| pCVar7 | (unique, 0x100003f1, 8) | ? | — | 1093 | 1653 | 560 |
| pCVar7 | (unique, 0x100003f9, 8) | ? | — | 1095 | 1654 | 559 |
| pCVar7 | (unique, 0x10000401, 8) | ? | — | 1095 | 1655 | 560 |
| pCVar7 | (unique, 0x10000409, 8) | ? | — | 1095 | 1656 | 561 |
| pCVar7 | (unique, 0x10000411, 8) | ? | — | 1095 | 1657 | 562 |
| pCVar7 | (unique, 0x10000419, 8) | ? | — | 1095 | 1658 | 563 |
| pCVar7 | (unique, 0x10000421, 8) | ? | — | 1095 | 1659 | 564 |
| pCVar7 | (unique, 0x10000429, 8) | ? | — | 1095 | 1660 | 565 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 216 | 1661 | 1445 |
| pCVar6 | (unique, 0x100003c9, 8) | ? | — | 1092 | 1648 | 556 |
| pCVar6 | (unique, 0x100003d1, 8) | ? | — | 1092 | 1649 | 557 |
| pCVar6 | (unique, 0x100003d9, 8) | ? | — | 1092 | 1650 | 558 |
| pCVar6 | (unique, 0x10000431, 8) | ? | — | 1096 | 1661 | 565 |
| pCVar6 | (unique, 0x10000439, 8) | ? | — | 1096 | 1662 | 566 |
| pCVar6 | (unique, 0x10000441, 8) | ? | — | 1096 | 1663 | 567 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 52 | 1660 | 1608 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1190 | 1653 | 463 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 127 | 1647 | 1520 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1183 | 1644 | 461 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 94 | 1607 | 1513 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 364 | 1190 | 826 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 160 | 1614 | 1454 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 363 | 1183 | 820 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 303 | 1213 | 910 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 1199 | 1622 | 423 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 33 | 1199 | 1166 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 391 | 1199 | 808 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 397 | 1199 | 802 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 405 | 1199 | 794 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 411 | 1199 | 788 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 303 | 1623 | 1320 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 206 | 1213 | 1007 |
| iVar3 | (register, 0x4000, 4) | ? | — | 182 | 183 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 42 | 1026 | 984 |
| uVar2 | (register, 0x4000, 4) | ? | — | 52 | 54 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 83 | 1030 | 947 |
| uVar2 | (register, 0x4000, 4) | ? | — | 94 | 96 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 117 | 1034 | 917 |
| uVar2 | (register, 0x4000, 4) | ? | — | 127 | 129 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 147 | 1038 | 891 |
| uVar2 | (register, 0x4000, 4) | ? | — | 160 | 162 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 231 | 1048 | 817 |
| uVar2 | (register, 0x4000, 4) | ? | — | 241 | 1255 | 1014 |
| uVar2 | (register, 0x4000, 4) | ? | — | 256 | 1052 | 796 |
| uVar2 | (register, 0x4000, 4) | ? | — | 268 | 270 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 241 | 1663 | 1422 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 268 | 1650 | 1382 |
| iVar4 | (unique, 0x10000449, 4) | ? | — | 1239 | 1664 | 425 |
| iVar4 | (unique, 0x1000044d, 4) | ? | — | 1239 | 1665 | 426 |
| iVar4 | (register, 0x4000, 4) | ? | — | 286 | 287 | 1 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 198 | 1239 | 1041 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 203 | 204 | 1 |
| this | (register, 0x4000, 8) | ? | — | 68 | 1593 | 1525 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (unique, 0x100003a9, 8) | 0x74e988 | COPY@0x74e988 |
| pCVar7 | (unique, 0x100003c1, 8) | 0x74e958 | COPY@0x74e958 |
| pCVar7 | (unique, 0x100003f1, 8) | 0x74e918 | COPY@0x74e918 |
| pCVar7 | (unique, 0x10000429, 8) | 0x74e8d4 | COPY@0x74e8d4 |
| pCVar6 | (unique, 0x100003d9, 8) | 0x74ea70 | COPY@0x74ea70 |
| pCVar6 | (unique, 0x10000441, 8) | 0x74ea40 | COPY@0x74ea40 |
| pCVar6 | (register, 0x40a0, 8) | 0x74e934 | PTRSUB@0x74e934, CALLIND@0x74e940, PTRSUB@0x74e948 |
| pCVar6 | (register, 0x40a0, 8) | 0x74e9a4 | PTRSUB@0x74e9a4, CALLIND@0x74e9b4, PTRSUB@0x74e9bc |
| lVar8 | (register, 0x40a8, 8) | 0x74e8d4 | MULTIEQUAL@0x74e8d4, PTRADD@0x74e9ec, PTRADD@0x74ea00, PTRADD@0x74e904, PTRADD@0x74e910... |
| lVar8 | (register, 0x40b0, 8) | 0x74ea24 | PTRADD@0x74ea28, INT_ADD@0x74ead0 |
| iVar4 | (register, 0x40b0, 4) | 0x74e904 | INT_ADD@0x74e9e0, INT_SLESS@0x74e9e4 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 176

## Decompiler AST

Nodes: 578 | Edges: 577

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e870 | — |
| block_1 | BlockNode | B1 | 0x74e898 | — |
| block_2 | BlockNode | B2 | 0x74e8a0 | — |
| block_3 | BlockNode | B3 | 0x74e8a8 | — |
| block_4 | BlockNode | B4 | 0x74e8b0 | — |
| block_5 | BlockNode | B5 | 0x74e8b8 | — |
| block_6 | BlockNode | B6 | 0x74e8c0 | — |
| block_7 | BlockNode | B7 | 0x74e8c8 | — |
| block_8 | BlockNode | B8 | 0x74e8d0 | — |
| block_9 | BlockNode | B9 | 0x74e890 | — |
| block_10 | BlockNode | B10 | 0x74e8d4 | — |
| block_11 | BlockNode | B11 | 0x74e8e8 | — |
| block_12 | BlockNode | B12 | 0x74e9ec | — |
| block_13 | BlockNode | B13 | 0x74e9f4 | — |
| block_14 | BlockNode | B14 | 0x74ea00 | — |
| block_15 | BlockNode | B15 | 0x74e8fc | — |
| block_16 | BlockNode | B16 | 0x74e904 | — |
| block_17 | BlockNode | B17 | 0x74e930 | — |
| block_18 | BlockNode | B18 | 0x74e918 | — |
| block_19 | BlockNode | B19 | 0x74e934 | — |
| block_20 | BlockNode | B20 | 0x74e948 | — |
| block_21 | BlockNode | B21 | 0x74e958 | — |
| block_22 | BlockNode | B22 | 0x74e96c | — |
| block_23 | BlockNode | B23 | 0x74e980 | — |
| block_24 | BlockNode | B24 | 0x74e9a0 | — |
| block_25 | BlockNode | B25 | 0x74e988 | — |
| block_26 | BlockNode | B26 | 0x74e9a4 | — |
| block_27 | BlockNode | B27 | 0x74e9bc | — |
| block_28 | BlockNode | B28 | 0x74ea08 | — |
| block_29 | BlockNode | B29 | 0x74ea10 | — |
| block_30 | BlockNode | B30 | 0x74ea1c | — |
| block_31 | BlockNode | B31 | 0x74e9dc | — |
| block_32 | BlockNode | B32 | 0x74ea20 | — |
| block_33 | BlockNode | B33 | 0x74ea24 | — |
| block_34 | BlockNode | B34 | 0x74ea30 | — |
| block_35 | BlockNode | B35 | 0x74ea40 | — |
| block_36 | BlockNode | B36 | 0x74ea54 | — |
| block_37 | BlockNode | B37 | 0x74ea70 | — |
| block_38 | BlockNode | B38 | 0x74ea84 | — |
| block_39 | BlockNode | B39 | 0x74ea9c | — |
| block_40 | BlockNode | B40 | 0x74eabc | — |
| block_41 | BlockNode | B41 | 0x74ead0 | — |
| block_42 | BlockNode | B42 | 0x74eadc | — |
| stmt_0 | StmtNode | load | 0x74e888 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74e888 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e88c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74e88c | 3 |
| expr_7 | ExprNode | None (ram, 0x74e898, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x74e890 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x74e894 | 5 |
| expr_11 | ExprNode | None (ram, 0x74e8d4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e894 | 6 |
| expr_13 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x74e898 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74e898 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74e898 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e89c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x74e89c | 11 |
| expr_23 | ExprNode | None (ram, 0x74e8a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e8a0 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x74e8a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x74e8d4, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x74e8a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x74e8a8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e8a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e8a8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74e8ac | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x74e8ac | 19 |
| expr_39 | ExprNode | None (ram, 0x74e8b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x74e8b0 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x74e8b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x74e8d4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x74e8b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000411, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x74e8b8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74e8b8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74e8b8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74e8bc | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x74e8bc | 27 |
| expr_55 | ExprNode | None (ram, 0x74e8c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x74e8c0 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x74e8c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x74e8d4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x74e8c4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000419, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x74e8c8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74e8c8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74e8c8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74e8cc | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x74e8cc | 35 |
| expr_71 | ExprNode | None (ram, 0x74ea20, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x74e8d0 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74e8d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000421, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74e8d4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000429, 8) (unique, 0x100003f9, 8), (unique, 0x10000401, 8), (un... | — | — |
| stmt_78 | StmtNode | assignment | 0x74e8d4 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x74e8d4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x10000429, 8) | — | — |
| stmt_82 | StmtNode | load | 0x74e8d8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74e8d8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x74e8dc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74e8dc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x74e8e0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74e8e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000451, 8) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x74e8e0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x10000451, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74e8e4 | 48 |
| expr_97 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x74e8e4 | 49 |
| expr_99 | ExprNode | None (ram, 0x74e8d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x74e8e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | load | 0x74e8e8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74e8e8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x74e8f0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74e8f0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x74e8f4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74e8f8 | 56 |
| expr_113 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x74e8f8 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x74e8f8 | 58 |
| expr_117 | ExprNode | None (ram, 0x74e9ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x74e8fc | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x74e900 | 60 |
| expr_121 | ExprNode | (unique, 0x10000449, 4) (register, 0x40b0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x74e904 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74e904 | 62 |
| expr_125 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000449, 4), (unique, 0x1000044d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74e904 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74e904 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013f, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | call | 0x74e90c | 65 |
| expr_131 | ExprNode | None (ram, 0x74eaf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | load | 0x74e910 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74e910 | 67 |
| expr_135 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74e910 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014f, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x74e914 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x74e914 | 70 |
| expr_141 | ExprNode | None (ram, 0x74e930, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x74e914 | 71 |
| expr_143 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74e918 | 72 |
| expr_145 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e1, 8), (unique, 0x100003e9, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74e918 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x100003f1, 8) | — | — |
| stmt_148 | StmtNode | load | 0x74e91c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74e91c | 75 |
| expr_151 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x74e920 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74e920 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x74e924 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74e924 | 79 |
| expr_159 | ExprNode | (unique, 0x10000459, 8) (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x74e924 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x10000459, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74e928 | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x74e928 | 82 |
| expr_165 | ExprNode | None (ram, 0x74e918, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x74e928 | 83 |
| expr_167 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74e930 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x74e934 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74e934 | 86 |
| expr_173 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74e934 | 87 |
| expr_175 | ExprNode | (unique, 0x1000028f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x74e93c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74e93c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x74e940 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74e944 | 91 |
| expr_183 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x74e944 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x74e944 | 93 |
| expr_187 | ExprNode | None (ram, 0x74e980, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | load | 0x74e948 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x74e948 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x74e950 | 96 |
| expr_193 | ExprNode | None (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | load | 0x74e954 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74e954 | 98 |
| expr_197 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74e954 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000167, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x74e954 | 100 |
| expr_201 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74e958 | 101 |
| expr_203 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b1, 8), (unique, 0x100003b9, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74e958 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (unique, 0x100003c1, 8) | — | — |
| stmt_206 | StmtNode | load | 0x74e95c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74e95c | 104 |
| expr_209 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x74e960 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74e960 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x74e964 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x74e964 | 108 |
| expr_217 | ExprNode | (unique, 0x10000461, 8) (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x74e964 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (unique, 0x10000461, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x74e968 | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x74e968 | 111 |
| expr_223 | ExprNode | None (ram, 0x74e958, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x74e968 | 112 |
| expr_225 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | load | 0x74e96c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002af, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x74e96c | 114 |
| expr_229 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x74e974 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74e974 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x74e978 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x74e97c | 118 |
| expr_237 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x74e97c | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x74e97c | 120 |
| expr_241 | ExprNode | None (ram, 0x74ea08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | load | 0x74e980 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x74e980 | 122 |
| expr_245 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x74e980 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000177, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_248 | StmtNode | assignment | 0x74e984 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x74e984 | 125 |
| expr_251 | ExprNode | None (ram, 0x74e9a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x74e984 | 126 |
| expr_253 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74e988 | 127 |
| expr_255 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000399, 8), (unique, 0x100003a1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74e988 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a9, 8) | — | — |
| stmt_258 | StmtNode | load | 0x74e98c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002bf, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x74e98c | 130 |
| expr_261 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x74e990 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x74e990 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x74e994 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x74e994 | 134 |
| expr_269 | ExprNode | (unique, 0x10000469, 8) (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x74e994 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (unique, 0x10000469, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74e998 | 136 |
| expr_273 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x74e998 | 137 |
| expr_275 | ExprNode | None (ram, 0x74e988, 1), (unique, 0x31400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x74e998 | 138 |
| expr_277 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x74e9a0 | 139 |
| expr_279 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x74e9a4 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c7, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x74e9a4 | 141 |
| expr_283 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x74e9a4 | 142 |
| expr_285 | ExprNode | (unique, 0x100002c7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x74e9a8 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74e9a8 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_290 | StmtNode | load | 0x74e9b0 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x74e9b0 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x74e9b4 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_296 | StmtNode | assignment | 0x74e9b8 | 148 |
| expr_297 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x74e9b8 | 149 |
| expr_299 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x74e9b8 | 150 |
| expr_301 | ExprNode | None (ram, 0x74ea20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_302 | StmtNode | load | 0x74e9bc | 151 |
| expr_303 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x74e9bc | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x74e9c4 | 153 |
| expr_307 | ExprNode | None (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | load | 0x74e9c8 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x74e9c8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x74e9c8 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000197, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | load | 0x74e9cc | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002df, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x74e9cc | 158 |
| expr_317 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x74e9d0 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x74e9d0 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | call | 0x74e9d4 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x74e9d8 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x74e9d8 | 163 |
| expr_327 | ExprNode | None (ram, 0x74ea08, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x74e9e0 | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x74e9e4 | 165 |
| expr_331 | ExprNode | (unique, 0x2b00, 1) (register, 0x40b0, 4), (const, 0xa, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x74e9e4 | 166 |
| expr_333 | ExprNode | None (ram, 0x74e904, 1), (unique, 0x2b00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x74e9e4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000044d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | load | 0x74e9ec | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x74e9ec | 169 |
| expr_339 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x74e9ec | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a7, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x74e9f0 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x74e9f0 | 172 |
| expr_345 | ExprNode | None (ram, 0x74ea00, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | load | 0x74e9f4 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x74e9f4 | 174 |
| expr_349 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x74e9f8 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x74e9f8 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | call | 0x74e9fc | 177 |
| expr_355 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | store | 0x74ea00 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x74ea00 | 179 |
| expr_359 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x74ea00 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b7, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | load | 0x74ea08 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x74ea08 | 182 |
| expr_365 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x74ea08 | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c7, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x74ea0c | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x74ea0c | 185 |
| expr_371 | ExprNode | None (ram, 0x74ea1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | load | 0x74ea10 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x74ea10 | 187 |
| expr_375 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x74ea14 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x74ea14 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x74ea18 | 190 |
| expr_381 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | store | 0x74ea1c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x74ea1c | 192 |
| expr_385 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x74ea1c | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d7, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_388 | StmtNode | assignment | 0x74ea20 | 194 |
| expr_389 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x74ea24 | 195 |
| expr_391 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | load | 0x74ea28 | 196 |
| expr_393 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x74ea28 | 197 |
| expr_395 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x74ea28 | 198 |
| expr_397 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001f7, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_398 | StmtNode | assignment | 0x74ea2c | 199 |
| expr_399 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x74ea2c | 200 |
| expr_401 | ExprNode | None (ram, 0x74ead0, 1), (unique, 0x31600, 1) | — | — |
| stmt_402 | StmtNode | call | 0x74ea38 | 201 |
| expr_403 | ExprNode | None (ram, 0x74eaf0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x74ea3c | 202 |
| expr_405 | ExprNode | (unique, 0x10000431, 8) (register, 0x40a0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x74ea40 | 203 |
| expr_407 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000431, 8), (unique, 0x10000439, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x74ea40 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (unique, 0x10000441, 8) | — | — |
| stmt_410 | StmtNode | load | 0x74ea44 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x74ea44 | 206 |
| expr_413 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | load | 0x74ea48 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x74ea48 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | call | 0x74ea4c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x74ea4c | 210 |
| expr_421 | ExprNode | (unique, 0x10000471, 8) (register, 0x4000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x74ea4c | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (unique, 0x10000471, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x74ea50 | 212 |
| expr_425 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x74ea50 | 213 |
| expr_427 | ExprNode | None (ram, 0x74ea40, 1), (unique, 0x31400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x74ea50 | 214 |
| expr_429 | ExprNode | (unique, 0x10000439, 8) (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | load | 0x74ea54 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x74ea54 | 216 |
| expr_433 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | load | 0x74ea5c | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x74ea5c | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | call | 0x74ea60 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x74ea6c | 220 |
| expr_441 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000da, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x74ea6c | 221 |
| expr_443 | ExprNode | None (ram, 0x74eabc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x74ea6c | 222 |
| expr_445 | ExprNode | (unique, 0x100000da, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x74ea6c | 223 |
| expr_447 | ExprNode | (unique, 0x100003c9, 8) (register, 0x40a0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x74ea70 | 224 |
| expr_449 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100003c9, 8), (unique, 0x100003d1, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x74ea70 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (unique, 0x100003d9, 8) | — | — |
| stmt_452 | StmtNode | load | 0x74ea74 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x74ea74 | 227 |
| expr_455 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e888 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 1 | 0x74e888 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74e88c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74e88c | if ((unique, 0x31600, 1)) goto (ram, 0x74e898, 1) |  | (ram, 0x74e898, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x74e890 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x74e894 | branch((ram, 0x74e8d4, 1)) |  | (ram, 0x74e8d4, 1) | inferred |
| 6 | 0x74e894 | (unique, 0x100003f9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x74e898 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x74e898 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74e898 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x74e89c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74e89c | if ((unique, 0x31600, 1)) goto (ram, 0x74e8a8, 1) |  | (ram, 0x74e8a8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x74e8a0 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 13 | 0x74e8a4 | branch((ram, 0x74e8d4, 1)) |  | (ram, 0x74e8d4, 1) | inferred |
| 14 | 0x74e8a4 | (unique, 0x10000409, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x74e8a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x74e8a8 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74e8a8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x74e8ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x74e8ac | if ((unique, 0x31600, 1)) goto (ram, 0x74e8b8, 1) |  | (ram, 0x74e8b8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x74e8b0 | (register, 0x40a8, 8) = copy((const, 0x2, 8)) | (register, 0x40a8, 8) | (const, 0x2, 8) | inferred |
| 21 | 0x74e8b4 | branch((ram, 0x74e8d4, 1)) |  | (ram, 0x74e8d4, 1) | inferred |
| 22 | 0x74e8b4 | (unique, 0x10000411, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000411, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x74e8b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x74e8b8 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74e8b8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 26 | 0x74e8bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74e8bc | if ((unique, 0x31600, 1)) goto (ram, 0x74e8c8, 1) |  | (ram, 0x74e8c8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x74e8c0 | (register, 0x40a8, 8) = copy((const, 0x3, 8)) | (register, 0x40a8, 8) | (const, 0x3, 8) | inferred |
| 29 | 0x74e8c4 | branch((ram, 0x74e8d4, 1)) |  | (ram, 0x74e8d4, 1) | inferred |
| 30 | 0x74e8c4 | (unique, 0x10000419, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x74e8c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x74e8c8 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x74e8c8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x74e8cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x74e8cc | if ((unique, 0x31600, 1)) goto (ram, 0x74ea20, 1) |  | (ram, 0x74ea20, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x74e8d0 | (register, 0x40a8, 8) = copy((const, 0x4, 8)) | (register, 0x40a8, 8) | (const, 0x4, 8) | inferred |
| 37 | 0x74e8d0 | (unique, 0x10000421, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x74e8d4 | (unique, 0x10000429, 8) = phi((unique, 0x100003f9, 8), (unique, 0x10000401, 8), (unique, 0x10000409, 8), (unique, 0x10000411, 8), (unique, 0x10000419, 8), (unique, 0x10000421, 8)) | (unique, 0x10000429, 8) | (unique, 0x100003f9, 8), (unique, 0x10000401, 8), (unique, 0x100004... | inferred |
| 39 | 0x74e8d4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 40 | 0x74e8d4 | (register, 0x4000, 8) = copy((unique, 0x10000429, 8)) | (register, 0x4000, 8) | (unique, 0x10000429, 8) | inferred |
| 41 | 0x74e8d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 42 | 0x74e8d8 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x74e8dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x74e8dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 45 | 0x74e8e0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 46 | 0x74e8e0 | (unique, 0x10000451, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000451, 8) | (register, 0x4000, 4) | inferred |
| 47 | 0x74e8e0 | (register, 0x4000, 8) = cast((unique, 0x10000451, 8)) | (register, 0x4000, 8) | (unique, 0x10000451, 8) | inferred |
| 48 | 0x74e8e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x74e8e4 | if ((unique, 0x31400, 1)) goto (ram, 0x74e8d4, 1) |  | (ram, 0x74e8d4, 1), (unique, 0x31400, 1) | inferred |
| 50 | 0x74e8e4 | (unique, 0x10000401, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x74e8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 52 | 0x74e8e8 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x74e8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x74e8f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 55 | 0x74e8f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x74e8f8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 57 | 0x74e8f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x74e8f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x74e9ec, 1) |  | (ram, 0x74e9ec, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x74e8fc | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x74e900 | (unique, 0x10000449, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000449, 4) | (register, 0x40b0, 4) | inferred |
| 61 | 0x74e904 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x74e904 | (register, 0x40b0, 4) = phi((unique, 0x10000449, 4), (unique, 0x1000044d, 4)) | (register, 0x40b0, 4) | (unique, 0x10000449, 4), (unique, 0x1000044d, 4) | inferred |
| 63 | 0x74e904 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x74e904 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013f, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013f, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 65 | 0x74e90c | (ram, 0x74eaf0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74eaf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x74e910 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x74e910 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x74e910 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014f, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 69 | 0x74e914 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x74e914 | if ((unique, 0x31600, 1)) goto (ram, 0x74e930, 1) |  | (ram, 0x74e930, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x74e914 | (unique, 0x100003e1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x74e918 | (unique, 0x100003f1, 8) = phi((unique, 0x100003e1, 8), (unique, 0x100003e9, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e1, 8), (unique, 0x100003e9, 8) | inferred |
| 73 | 0x74e918 | (register, 0x4000, 8) = copy((unique, 0x100003f1, 8)) | (register, 0x4000, 8) | (unique, 0x100003f1, 8) | inferred |
| 74 | 0x74e91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 75 | 0x74e91c | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x74e920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x74e920 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 78 | 0x74e924 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 79 | 0x74e924 | (unique, 0x10000459, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000459, 8) | (register, 0x4000, 4) | inferred |
| 80 | 0x74e924 | (register, 0x4000, 8) = cast((unique, 0x10000459, 8)) | (register, 0x4000, 8) | (unique, 0x10000459, 8) | inferred |
| 81 | 0x74e928 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x74e928 | if ((unique, 0x31400, 1)) goto (ram, 0x74e918, 1) |  | (ram, 0x74e918, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x74e928 | (unique, 0x100003e9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x74e930 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x74e934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 86 | 0x74e934 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x74e934 | (unique, 0x1000028f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 88 | 0x74e93c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x74e93c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 90 | 0x74e940 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 91 | 0x74e944 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 92 | 0x74e944 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x74e944 | if ((unique, 0x30c00, 1)) goto (ram, 0x74e980, 1) |  | (ram, 0x74e980, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x74e948 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x74e948 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 96 | 0x74e950 | (ram, 0x74e788, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x74e954 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x74e954 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x74e954 | (unique, 0xe300, 8) = ptradd((unique, 0x10000167, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000167, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 100 | 0x74e954 | (unique, 0x100003b1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x74e958 | (unique, 0x100003c1, 8) = phi((unique, 0x100003b1, 8), (unique, 0x100003b9, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b1, 8), (unique, 0x100003b9, 8) | inferred |
| 102 | 0x74e958 | (register, 0x4000, 8) = copy((unique, 0x100003c1, 8)) | (register, 0x4000, 8) | (unique, 0x100003c1, 8) | inferred |
| 103 | 0x74e95c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 104 | 0x74e95c | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x74e960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x74e960 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 107 | 0x74e964 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 108 | 0x74e964 | (unique, 0x10000461, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000461, 8) | (register, 0x4000, 4) | inferred |
| 109 | 0x74e964 | (register, 0x4000, 8) = cast((unique, 0x10000461, 8)) | (register, 0x4000, 8) | (unique, 0x10000461, 8) | inferred |
| 110 | 0x74e968 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x74e968 | if ((unique, 0x31400, 1)) goto (ram, 0x74e958, 1) |  | (ram, 0x74e958, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x74e968 | (unique, 0x100003b9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x74e96c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002af, 8) | exact |
| 114 | 0x74e96c | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x74e974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x74e974 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 117 | 0x74e978 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x74e97c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 119 | 0x74e97c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x74e97c | if ((unique, 0x30c00, 1)) goto (ram, 0x74ea08, 1) |  | (ram, 0x74ea08, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x74e980 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x74e980 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x74e980 | (unique, 0xe300, 8) = ptradd((unique, 0x10000177, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000177, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 124 | 0x74e984 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x74e984 | if ((unique, 0x31600, 1)) goto (ram, 0x74e9a0, 1) |  | (ram, 0x74e9a0, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x74e984 | (unique, 0x10000399, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x74e988 | (unique, 0x100003a9, 8) = phi((unique, 0x10000399, 8), (unique, 0x100003a1, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000399, 8), (unique, 0x100003a1, 8) | inferred |
| 128 | 0x74e988 | (register, 0x4000, 8) = copy((unique, 0x100003a9, 8)) | (register, 0x4000, 8) | (unique, 0x100003a9, 8) | inferred |
| 129 | 0x74e98c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002bf, 8) | exact |
| 130 | 0x74e98c | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x74e990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x74e990 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 133 | 0x74e994 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 134 | 0x74e994 | (unique, 0x10000469, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000469, 8) | (register, 0x4000, 4) | inferred |
| 135 | 0x74e994 | (register, 0x4000, 8) = cast((unique, 0x10000469, 8)) | (register, 0x4000, 8) | (unique, 0x10000469, 8) | inferred |
| 136 | 0x74e998 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x74e998 | if ((unique, 0x31400, 1)) goto (ram, 0x74e988, 1) |  | (ram, 0x74e988, 1), (unique, 0x31400, 1) | inferred |
| 138 | 0x74e998 | (unique, 0x100003a1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8) | inferred |
| 139 | 0x74e9a0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x74e9a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 141 | 0x74e9a4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x74e9a4 | (unique, 0x100002c7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 143 | 0x74e9a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x74e9a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 145 | 0x74e9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x74e9b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 147 | 0x74e9b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | inferred |
| 148 | 0x74e9b8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 149 | 0x74e9b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x74e9b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x74ea20, 1) |  | (ram, 0x74ea20, 1), (unique, 0x30c00, 1) | inferred |
| 151 | 0x74e9bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x74e9bc | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 153 | 0x74e9c4 | (ram, 0x74e788, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 154 | 0x74e9c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 155 | 0x74e9c8 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x74e9c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000197, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000197, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 157 | 0x74e9cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002df, 8) | exact |
| 158 | 0x74e9cc | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x74e9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x74e9d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 161 | 0x74e9d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 162 | 0x74e9d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 163 | 0x74e9d8 | if ((unique, 0x31600, 1)) goto (ram, 0x74ea08, 1) |  | (ram, 0x74ea08, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x74e9e0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 165 | 0x74e9e4 | (unique, 0x2b00, 1) = int_sless((register, 0x40b0, 4), (const, 0xa, 4)) | (unique, 0x2b00, 1) | (register, 0x40b0, 4), (const, 0xa, 4) | inferred |
| 166 | 0x74e9e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x74e904, 1) |  | (ram, 0x74e904, 1), (unique, 0x2b00, 1) | inferred |
| 167 | 0x74e9e4 | (unique, 0x1000044d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000044d, 4) | (unique, 0x22f00, 4) | inferred |
| 168 | 0x74e9ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 169 | 0x74e9ec | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x74e9ec | (unique, 0xe300, 8) = ptradd((unique, 0x100001a7, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a7, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 171 | 0x74e9f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x74e9f0 | if ((unique, 0x31600, 1)) goto (ram, 0x74ea00, 1) |  | (ram, 0x74ea00, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x74e9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 174 | 0x74e9f4 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x74e9f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x74e9f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 177 | 0x74e9fc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 178 | 0x74ea00 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 179 | 0x74ea00 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x74ea00 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b7, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b7, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 181 | 0x74ea08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x74ea08 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x74ea08 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c7, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c7, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 184 | 0x74ea0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x74ea0c | if ((unique, 0x31600, 1)) goto (ram, 0x74ea1c, 1) |  | (ram, 0x74ea1c, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x74ea10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 187 | 0x74ea10 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x74ea14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x74ea14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 190 | 0x74ea18 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 191 | 0x74ea1c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 192 | 0x74ea1c | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x74ea1c | (unique, 0xe300, 8) = ptradd((unique, 0x100001d7, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d7, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 194 | 0x74ea20 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 195 | 0x74ea24 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x74ea28 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 197 | 0x74ea28 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 198 | 0x74ea28 | (register, 0x40b8, 8) = ptradd((unique, 0x100001f7, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x100001f7, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 199 | 0x74ea2c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 200 | 0x74ea2c | if ((unique, 0x31600, 1)) goto (ram, 0x74ead0, 1) |  | (ram, 0x74ead0, 1), (unique, 0x31600, 1) | inferred |
| 201 | 0x74ea38 | (ram, 0x74eaf0, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x74eaf0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 202 | 0x74ea3c | (unique, 0x10000431, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000431, 8) | (register, 0x40a0, 8) | inferred |
| 203 | 0x74ea40 | (unique, 0x10000441, 8) = phi((unique, 0x10000431, 8), (unique, 0x10000439, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000431, 8), (unique, 0x10000439, 8) | inferred |
| 204 | 0x74ea40 | (register, 0x4000, 8) = copy((unique, 0x10000441, 8)) | (register, 0x4000, 8) | (unique, 0x10000441, 8) | inferred |
| 205 | 0x74ea44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 206 | 0x74ea44 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x74ea48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x74ea48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 209 | 0x74ea4c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 210 | 0x74ea4c | (unique, 0x10000471, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000471, 8) | (register, 0x4000, 4) | inferred |
| 211 | 0x74ea4c | (register, 0x4000, 8) = cast((unique, 0x10000471, 8)) | (register, 0x4000, 8) | (unique, 0x10000471, 8) | inferred |
| 212 | 0x74ea50 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x74ea50 | if ((unique, 0x31400, 1)) goto (ram, 0x74ea40, 1) |  | (ram, 0x74ea40, 1), (unique, 0x31400, 1) | inferred |
| 214 | 0x74ea50 | (unique, 0x10000439, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8) | inferred |
| 215 | 0x74ea54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 216 | 0x74ea54 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x74ea5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x74ea5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 219 | 0x74ea60 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x74ea6c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000da, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000da, 4), (const, 0x0, 4) | inferred |
| 221 | 0x74ea6c | if ((unique, 0x30c00, 1)) goto (ram, 0x74eabc, 1) |  | (ram, 0x74eabc, 1), (unique, 0x30c00, 1) | inferred |
| 222 | 0x74ea6c | (unique, 0x100000da, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100000da, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 223 | 0x74ea6c | (unique, 0x100003c9, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100003c9, 8) | (register, 0x40a0, 8) | inferred |
| 224 | 0x74ea70 | (unique, 0x100003d9, 8) = phi((unique, 0x100003c9, 8), (unique, 0x100003d1, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100003c9, 8), (unique, 0x100003d1, 8) | inferred |
| 225 | 0x74ea70 | (register, 0x4000, 8) = copy((unique, 0x100003d9, 8)) | (register, 0x4000, 8) | (unique, 0x100003d9, 8) | inferred |
| 226 | 0x74ea74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 227 | 0x74ea74 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x74ea78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x74ea78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 230 | 0x74ea7c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 231 | 0x74ea7c | (unique, 0x10000479, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000479, 8) | (register, 0x4000, 4) | inferred |
| 232 | 0x74ea7c | (register, 0x4000, 8) = cast((unique, 0x10000479, 8)) | (register, 0x4000, 8) | (unique, 0x10000479, 8) | inferred |
| 233 | 0x74ea80 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x74ea80 | if ((unique, 0x31400, 1)) goto (ram, 0x74ea70, 1) |  | (ram, 0x74ea70, 1), (unique, 0x31400, 1) | inferred |
| 235 | 0x74ea80 | (unique, 0x100003d1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8) | inferred |
| 236 | 0x74ea84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 237 | 0x74ea84 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x74ea88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x74ea88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 240 | 0x74ea90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x74ea90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 242 | 0x74ea94 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 243 | 0x74ea98 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 244 | 0x74ea98 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 245 | 0x74ea98 | if ((unique, 0x30c00, 1)) goto (ram, 0x74ead0, 1) |  | (ram, 0x74ead0, 1), (unique, 0x30c00, 1) | inferred |
| 246 | 0x74ea9c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x74ea9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 248 | 0x74eaa4 | (ram, 0x74e788, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 249 | 0x74eaa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 250 | 0x74eaa8 | (unique, 0x10000237, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 251 | 0x74eab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x74eab0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 253 | 0x74eab4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 254 | 0x74eab8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 255 | 0x74eab8 | if ((unique, 0x31400, 1)) goto (ram, 0x74ea30, 1) |  | (ram, 0x74ea30, 1), (unique, 0x31400, 1) | inferred |
| 256 | 0x74eabc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 257 | 0x74eabc | (unique, 0x1000023f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 258 | 0x74eac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x74eac4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 260 | 0x74eac8 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 261 | 0x74eacc | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 262 | 0x74ead0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 263 | 0x74ead4 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x6, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x6, 8) | inferred |
| 264 | 0x74ead8 | if ((register, 0x108, 1)) goto (ram, 0x74ea24, 1) |  | (ram, 0x74ea24, 1), (register, 0x108, 1) | inferred |
| 265 | 0x74eaec | return  |  | (const, 0x0, 8) | inferred |
| 266 | 0x74eaec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x74e870\n0x74e88c"]
    BB1["Block 1\n0x74e898\n0x74e89c"]
    BB2["Block 2\n0x74e8a0\n0x74e8a4"]
    BB3["Block 3\n0x74e8a8\n0x74e8ac"]
    BB4["Block 4\n0x74e8b0\n0x74e8b4"]
    BB5["Block 5\n0x74e8b8\n0x74e8bc"]
    BB6["Block 6\n0x74e8c0\n0x74e8c4"]
    BB7["Block 7\n0x74e8c8\n0x74e8cc"]
    BB8["Block 8\n0x74e8d0\n0x74e8d0"]
    BB9["Block 9\n0x74e890\n0x74e894"]
    BB10["Block 10\n0x74e8d4\n0x74e8e4"]
    BB11["Block 11\n0x74e8e8\n0x74e8f8"]
    BB12["Block 12\n0x74e9ec\n0x74e9f0"]
    BB13["Block 13\n0x74e9f4\n0x74e9fc"]
    BB14["Block 14\n0x74ea00\n0x74eaec"]
    BB15["Block 15\n0x74e8fc\n0x74e900"]
    BB16["Block 16\n0x74e904\n0x74e914"]
    BB17["Block 17\n0x74e930\n0x74e930"]
    BB18["Block 18\n0x74e918\n0x74e928"]
    BB19["Block 19\n0x74e934\n0x74e944"]
    BB20["Block 20\n0x74e948\n0x74e954"]
    BB21["Block 21\n0x74e958\n0x74e968"]
    BB22["Block 22\n0x74e96c\n0x74e97c"]
    BB23["Block 23\n0x74e980\n0x74e984"]
    BB24["Block 24\n0x74e9a0\n0x74e9a0"]
    BB25["Block 25\n0x74e988\n0x74e998"]
    BB26["Block 26\n0x74e9a4\n0x74e9b8"]
    BB27["Block 27\n0x74e9bc\n0x74e9d8"]
    BB28["Block 28\n0x74ea08\n0x74ea0c"]
    BB29["Block 29\n0x74ea10\n0x74ea18"]
    BB30["Block 30\n0x74ea1c\n0x74ea1c"]
    BB31["Block 31\n0x74e9dc\n0x74e9e4"]
    BB32["Block 32\n0x74ea20\n0x74ea20"]
    BB33["Block 33\n0x74ea24\n0x74ea2c"]
    BB34["Block 34\n0x74ea30\n0x74ea3c"]
    BB35["Block 35\n0x74ea40\n0x74ea50"]
    BB36["Block 36\n0x74ea54\n0x74ea6c"]
    BB37["Block 37\n0x74ea70\n0x74ea80"]
    BB38["Block 38\n0x74ea84\n0x74ea98"]
    BB39["Block 39\n0x74ea9c\n0x74eab8"]
    BB40["Block 40\n0x74eabc\n0x74eacc"]
    BB41["Block 41\n0x74ead0\n0x74ead8"]
    BB42["Block 42\n0x74eadc\n0x74eaec"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB32
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB16
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB34
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB33
    BB41 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e870 | 0x74e88c | 0 | 2 |
| 1 | 0x74e898 | 0x74e89c | 1 | 2 |
| 2 | 0x74e8a0 | 0x74e8a4 | 1 | 1 |
| 3 | 0x74e8a8 | 0x74e8ac | 1 | 2 |
| 4 | 0x74e8b0 | 0x74e8b4 | 1 | 1 |
| 5 | 0x74e8b8 | 0x74e8bc | 1 | 2 |
| 6 | 0x74e8c0 | 0x74e8c4 | 1 | 1 |
| 7 | 0x74e8c8 | 0x74e8cc | 1 | 2 |
| 8 | 0x74e8d0 | 0x74e8d0 | 1 | 1 |
| 9 | 0x74e890 | 0x74e894 | 1 | 1 |
| 10 | 0x74e8d4 | 0x74e8e4 | 6 | 2 |
| 11 | 0x74e8e8 | 0x74e8f8 | 1 | 2 |
| 12 | 0x74e9ec | 0x74e9f0 | 1 | 2 |
| 13 | 0x74e9f4 | 0x74e9fc | 1 | 1 |
| 14 | 0x74ea00 | 0x74eaec | 2 | 0 |
| 15 | 0x74e8fc | 0x74e900 | 1 | 1 |
| 16 | 0x74e904 | 0x74e914 | 2 | 2 |
| 17 | 0x74e930 | 0x74e930 | 1 | 1 |
| 18 | 0x74e918 | 0x74e928 | 2 | 2 |
| 19 | 0x74e934 | 0x74e944 | 2 | 2 |
| 20 | 0x74e948 | 0x74e954 | 1 | 1 |
| 21 | 0x74e958 | 0x74e968 | 2 | 2 |
| 22 | 0x74e96c | 0x74e97c | 1 | 2 |
| 23 | 0x74e980 | 0x74e984 | 2 | 2 |
| 24 | 0x74e9a0 | 0x74e9a0 | 1 | 1 |
| 25 | 0x74e988 | 0x74e998 | 2 | 2 |
| 26 | 0x74e9a4 | 0x74e9b8 | 2 | 2 |
| 27 | 0x74e9bc | 0x74e9d8 | 1 | 2 |
| 28 | 0x74ea08 | 0x74ea0c | 2 | 2 |
| 29 | 0x74ea10 | 0x74ea18 | 1 | 1 |
| 30 | 0x74ea1c | 0x74ea1c | 2 | 1 |
| 31 | 0x74e9dc | 0x74e9e4 | 1 | 2 |
| 32 | 0x74ea20 | 0x74ea20 | 4 | 1 |
| 33 | 0x74ea24 | 0x74ea2c | 2 | 2 |
| 34 | 0x74ea30 | 0x74ea3c | 2 | 1 |
| 35 | 0x74ea40 | 0x74ea50 | 2 | 2 |
| 36 | 0x74ea54 | 0x74ea6c | 1 | 2 |
| 37 | 0x74ea70 | 0x74ea80 | 2 | 2 |
| 38 | 0x74ea84 | 0x74ea98 | 1 | 2 |
| 39 | 0x74ea9c | 0x74eab8 | 1 | 2 |
| 40 | 0x74eabc | 0x74eacc | 2 | 1 |
| 41 | 0x74ead0 | 0x74ead8 | 3 | 2 |
| 42 | 0x74eadc | 0x74eaec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x74e870\n0x74e88f"]
    BB1["Block 1\n0x74e890\n0x74e897"]
    BB2["Block 2\n0x74e898\n0x74e89f"]
    BB3["Block 3\n0x74e8a0\n0x74e8a7"]
    BB4["Block 4\n0x74e8a8\n0x74e8af"]
    BB5["Block 5\n0x74e8b0\n0x74e8b7"]
    BB6["Block 6\n0x74e8b8\n0x74e8bf"]
    BB7["Block 7\n0x74e8c0\n0x74e8c7"]
    BB8["Block 8\n0x74e8c8\n0x74e8cf"]
    BB9["Block 9\n0x74e8d0\n0x74e8d3"]
    BB10["Block 10\n0x74e8d4\n0x74e8e7"]
    BB11["Block 11\n0x74e8e8\n0x74e8fb"]
    BB12["Block 12\n0x74e8fc\n0x74e903"]
    BB13["Block 13\n0x74e904\n0x74e917"]
    BB14["Block 14\n0x74e918\n0x74e92b"]
    BB15["Block 15\n0x74e92c\n0x74e92f"]
    BB16["Block 16\n0x74e930\n0x74e933"]
    BB17["Block 17\n0x74e934\n0x74e947"]
    BB18["Block 18\n0x74e948\n0x74e957"]
    BB19["Block 19\n0x74e958\n0x74e96b"]
    BB20["Block 20\n0x74e96c\n0x74e97f"]
    BB21["Block 21\n0x74e980\n0x74e987"]
    BB22["Block 22\n0x74e988\n0x74e99b"]
    BB23["Block 23\n0x74e99c\n0x74e99f"]
    BB24["Block 24\n0x74e9a0\n0x74e9a3"]
    BB25["Block 25\n0x74e9a4\n0x74e9bb"]
    BB26["Block 26\n0x74e9bc\n0x74e9db"]
    BB27["Block 27\n0x74e9dc\n0x74e9e7"]
    BB28["Block 28\n0x74e9e8\n0x74e9eb"]
    BB29["Block 29\n0x74e9ec\n0x74e9f3"]
    BB30["Block 30\n0x74e9f4\n0x74e9ff"]
    BB31["Block 31\n0x74ea00\n0x74ea07"]
    BB32["Block 32\n0x74ea08\n0x74ea0f"]
    BB33["Block 33\n0x74ea10\n0x74ea1b"]
    BB34["Block 34\n0x74ea1c\n0x74ea1f"]
    BB35["Block 35\n0x74ea20\n0x74ea23"]
    BB36["Block 36\n0x74ea24\n0x74ea2f"]
    BB37["Block 37\n0x74ea30\n0x74ea3f"]
    BB38["Block 38\n0x74ea40\n0x74ea53"]
    BB39["Block 39\n0x74ea54\n0x74ea6f"]
    BB40["Block 40\n0x74ea70\n0x74ea83"]
    BB41["Block 41\n0x74ea84\n0x74ea9b"]
    BB42["Block 42\n0x74ea9c\n0x74eabb"]
    BB43["Block 43\n0x74eabc\n0x74eacf"]
    BB44["Block 44\n0x74ead0\n0x74eadb"]
    BB45["Block 45\n0x74eadc\n0x74eaef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB10
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB13
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB35
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB45
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB37
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB36
    BB44 -->|"FALL THROUGH"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e870 | 0x74e88f | 8 |
| 1 | 0x74e890 | 0x74e897 | 2 |
| 2 | 0x74e898 | 0x74e89f | 2 |
| 3 | 0x74e8a0 | 0x74e8a7 | 2 |
| 4 | 0x74e8a8 | 0x74e8af | 2 |
| 5 | 0x74e8b0 | 0x74e8b7 | 2 |
| 6 | 0x74e8b8 | 0x74e8bf | 2 |
| 7 | 0x74e8c0 | 0x74e8c7 | 2 |
| 8 | 0x74e8c8 | 0x74e8cf | 2 |
| 9 | 0x74e8d0 | 0x74e8d3 | 1 |
| 10 | 0x74e8d4 | 0x74e8e7 | 5 |
| 11 | 0x74e8e8 | 0x74e8fb | 5 |
| 12 | 0x74e8fc | 0x74e903 | 2 |
| 13 | 0x74e904 | 0x74e917 | 5 |
| 14 | 0x74e918 | 0x74e92b | 5 |
| 15 | 0x74e92c | 0x74e92f | 1 |
| 16 | 0x74e930 | 0x74e933 | 1 |
| 17 | 0x74e934 | 0x74e947 | 5 |
| 18 | 0x74e948 | 0x74e957 | 4 |
| 19 | 0x74e958 | 0x74e96b | 5 |
| 20 | 0x74e96c | 0x74e97f | 5 |
| 21 | 0x74e980 | 0x74e987 | 2 |
| 22 | 0x74e988 | 0x74e99b | 5 |
| 23 | 0x74e99c | 0x74e99f | 1 |
| 24 | 0x74e9a0 | 0x74e9a3 | 1 |
| 25 | 0x74e9a4 | 0x74e9bb | 6 |
| 26 | 0x74e9bc | 0x74e9db | 8 |
| 27 | 0x74e9dc | 0x74e9e7 | 3 |
| 28 | 0x74e9e8 | 0x74e9eb | 1 |
| 29 | 0x74e9ec | 0x74e9f3 | 2 |
| 30 | 0x74e9f4 | 0x74e9ff | 3 |
| 31 | 0x74ea00 | 0x74ea07 | 2 |
| 32 | 0x74ea08 | 0x74ea0f | 2 |
| 33 | 0x74ea10 | 0x74ea1b | 3 |
| 34 | 0x74ea1c | 0x74ea1f | 1 |
| 35 | 0x74ea20 | 0x74ea23 | 1 |
| 36 | 0x74ea24 | 0x74ea2f | 3 |
| 37 | 0x74ea30 | 0x74ea3f | 4 |
| 38 | 0x74ea40 | 0x74ea53 | 5 |
| 39 | 0x74ea54 | 0x74ea6f | 7 |
| 40 | 0x74ea70 | 0x74ea83 | 5 |
| 41 | 0x74ea84 | 0x74ea9b | 6 |
| 42 | 0x74ea9c | 0x74eabb | 8 |
| 43 | 0x74eabc | 0x74eacf | 5 |
| 44 | 0x74ead0 | 0x74eadb | 3 |
| 45 | 0x74eadc | 0x74eaef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 26 | 27 |
| 19 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 0 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 36 | 40 |
| 33 | 41 |
| 41 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x74eaf0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x74e788, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x74e788, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x74eaf0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x74e788, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManageTasks["ManageTasks"]
    ManageTasks_caller["ManageTasks"]
    ManageTasks_caller --> ManageTasks
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    ParentsControlChildren_callee["ParentsControlChildren"]
    ManageTasks -->|"call"| ParentsControlChildren_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    SetNextSubTask_callee["SetNextSubTask"]
    ManageTasks -->|"call"| SetNextSubTask_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    SetNextSubTask_callee["SetNextSubTask"]
    ManageTasks -->|"call"| SetNextSubTask_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    ParentsControlChildren_callee["ParentsControlChildren"]
    ManageTasks -->|"call"| ParentsControlChildren_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    SetNextSubTask_callee["SetNextSubTask"]
    ManageTasks -->|"call"| SetNextSubTask_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
    None_callee[""]
    ManageTasks --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManageTasks` | `CTaskManager` | `0x32f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e8e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e8f4` | Yes | No |  |
| `ParentsControlChildren` | `CTaskManager` | `0x74eaf0` | `0x74e90c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e924` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e940` | Yes | No |  |
| `SetNextSubTask` | `CTaskManager` | `0x74e788` | `0x74e950` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e964` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e978` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e994` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e9b4` | Yes | No |  |
| `SetNextSubTask` | `CTaskManager` | `0x74e788` | `0x74e9c4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e9d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e9fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ea18` | Yes | No |  |
| `ParentsControlChildren` | `CTaskManager` | `0x74eaf0` | `0x74ea38` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ea4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ea60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ea7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ea94` | Yes | No |  |
| `SetNextSubTask` | `CTaskManager` | `0x74e788` | `0x74eaa4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eab4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eac8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c28` | — | — | DATA | No | Yes |
| `0x32f6fc` | CTaskManager::ManageTasks | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x883928` | — | — | INDIRECTION | No | Yes |
| `0x8fe4c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskManager::ManageTasks | CTaskManager | WRITE | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

