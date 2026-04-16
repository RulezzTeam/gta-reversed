# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73c794` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFollowPatrolRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x73c794` .. `0x73c957` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6361
DWARF DIE: fca7a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowPatrolRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73c794
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: CTask * CreateNextSubTask(CTaskComplexFollowPatrolRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Reverse @ 0x32a8e0 | CPatrolRoute
 * CALLEE: CreateSubTask @ 0x73c418 | CTaskComplexFollowPatrolRoute
 * TYPE: CPatrolRoute * | CPatrolRoute
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6361
   DWARF DIE: fca7a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowPatrolRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowPatrolRoute::CreateNextSubTask(CTaskComplexFollowPatrolRoute *this,CPed *pPed)

{
  int iVar1;
  CPatrolRoute *pCVar2;
  CTask *pCVar3;
  int iVar4;
  int16 iVar5;
  short sVar6;
  
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x38a) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int iSubTaskType@[???]
                       Begin: inline int GetSubTaskType(CTaskComplexFollowPatrolRoute * this) */
    pCVar2 = this->m_pRoute;
                    /* Begin: inline int GetSize(CPatrolRoute * this) */
    iVar1 = pCVar2->m_iRouteSize;
    if (iVar1 != 0) {
      iVar5 = this->m_iProgress;
      do {
        iVar4 = iVar5 + 1;
        if (iVar4 < iVar1) goto LAB_0073c948;
        if (iVar4 == iVar1) goto LAB_0073c950;
        if (iVar1 != iVar5) goto switchD_0073c814_default;
        sVar6 = this->m_iRouteTraversals;
        this->m_iRouteTraversals = sVar6 + 1;
        switch(this->m_iMode) {
        case 0:
          goto switchD_0073c814_caseD_0;
        case 1:
          if (sVar6 != 0) goto switchD_0073c814_caseD_0;
          break;
        case 2:
          break;
        case 3:
          goto switchD_0073c814_caseD_3;
        default:
          goto switchD_0073c814_default;
        }
        CPatrolRoute::Reverse(pCVar2);
switchD_0073c814_caseD_3:
        pCVar2 = this->m_pRoute;
        this->m_iProgress = 0;
        iVar5 = 0;
        iVar1 = pCVar2->m_iRouteSize;
      } while (iVar1 != 0);
    }
  }
  else {
    iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar1 != 200) {
      iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (iVar1 == 0x191) {
        sVar6 = this->m_iProgress;
        pCVar2 = this->m_pRoute;
      }
      else {
        pCVar2 = this->m_pRoute;
                    /* Begin: inline CAnimNameDescriptor * GetAnim(CPatrolRoute * this, int i) */
        sVar6 = this->m_iProgress;
                    /* Begin: inline bool IsEmpty(CAnimNameDescriptor * this) */
        if (pCVar2->m_anims[sVar6].m_animName[0] != '\0') {
          iVar1 = 0x191;
          goto LAB_0073c92c;
        }
      }
                    /* Begin: lexical_block_3
                       Unresolved local var: int iSubTaskType@[???] */
      sVar6 = sVar6 + 1;
      this->m_iProgress = sVar6;
                    /* Begin: inline int GetSubTaskType(CTaskComplexFollowPatrolRoute * this)
                       Unresolved local var: int iSubTaskType@[???]
                       Begin: inline int GetSize(CPatrolRoute * this) */
      iVar4 = pCVar2->m_iRouteSize;
      if (iVar4 != 0) {
        do {
          iVar1 = sVar6 + 1;
          if (iVar1 < iVar4) goto LAB_0073c948;
          if (iVar1 == iVar4) goto LAB_0073c950;
          if (iVar4 != sVar6) goto switchD_0073c814_default;
          sVar6 = this->m_iRouteTraversals;
          this->m_iRouteTraversals = sVar6 + 1;
          switch(this->m_iMode) {
          case 0:
            goto switchD_0073c814_caseD_0;
          case 1:
            if (sVar6 != 0) goto switchD_0073c814_caseD_0;
            break;
          case 2:
            break;
          case 3:
            goto switchD_0073c900_caseD_3;
          default:
            goto switchD_0073c814_default;
          }
          CPatrolRoute::Reverse(pCVar2);
switchD_0073c900_caseD_3:
          this->m_iProgress = 0;
          pCVar2 = this->m_pRoute;
          sVar6 = 0;
          iVar1 = 0x516;
          iVar4 = pCVar2->m_iRouteSize;
        } while (iVar4 != 0);
        goto LAB_0073c92c;
      }
    }
  }
switchD_0073c814_caseD_0:
  iVar1 = 0x516;
  goto LAB_0073c92c;
LAB_0073c948:
  iVar1 = 900;
  goto LAB_0073c92c;
LAB_0073c950:
  iVar1 = 0x387;
  goto LAB_0073c92c;
switchD_0073c814_default:
  iVar1 = 200;
LAB_0073c92c:
                    /* Begin: lexical_block_4
                       Unresolved local var: int iSubTaskType@[???] */
  pCVar3 = CreateSubTask(this,iVar1);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73c7a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73c7a8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73c7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73c7ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 4 | `0x73c7ac` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73c7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73c7b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x73c7b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x73c7b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 9 | `0x73c7bc` | **CBRANCH** | `` | `(ram, 0x73c838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73c7c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x73c7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73c7c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 13 | `0x73c7c4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73c7c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x73c7c8` | **CBRANCH** | `` | `(ram, 0x73c928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x73c7cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x73c7cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73c7d8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x73c7d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x73c7d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x73c7d8` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x73c7dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x73c7e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 24 | `0x73c7e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 25 | `0x73c7e4` | **CBRANCH** | `` | `(ram, 0x73c948, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x73c7e8` | **CBRANCH** | `` | `(ram, 0x73c950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x73c7ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | Integer inequality comparison (!=) |
| 28 | `0x73c7f0` | **CBRANCH** | `` | `(ram, 0x73c940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x73c7f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x73c7f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73c7f8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 32 | `0x73c7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 33 | `0x73c7fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73c800` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x73c800` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73c814` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 37 | `0x73c818` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 38 | `0x73c818` | **CBRANCH** | `` | `(ram, 0x73c928, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x73c81c` | **CALL** | `` | `(ram, 0x32a8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x73c820` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x73c820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73c824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x73c824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73c828` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 45 | `0x73c82c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 46 | `0x73c82c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73c830` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x73c830` | **CBRANCH** | `` | `(ram, 0x73c7d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x73c838` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x73c838` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73c838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73c83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 53 | `0x73c83c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73c840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x73c840` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x73c844` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x73c848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 58 | `0x73c84c` | **CBRANCH** | `` | `(ram, 0x73c928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x73c850` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x73c850` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73c850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73c854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 63 | `0x73c854` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73c858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x73c858` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x73c85c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x73c860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x191, 4)` | Integer equality comparison (==) |
| 68 | `0x73c864` | **CBRANCH** | `` | `(ram, 0x73c87c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x73c86c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 70 | `0x73c86c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73c874` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 72 | `0x73c874` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73c878` | **BRANCH** | `` | `(ram, 0x73c8ac, 1)` | Unconditional jump to target address |
| 74 | `0x73c880` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 75 | `0x73c880` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73c88c` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 77 | `0x73c88c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x73c88c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73c898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 80 | `0x73c898` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73c898` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x73c898` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73c89c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x73c89c` | **CBRANCH** | `` | `(ram, 0x73c8a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x73c8a0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x191, 4)` | Direct copy/assignment of a value |
| 86 | `0x73c8a4` | **BRANCH** | `` | `(ram, 0x73c92c, 1)` | Unconditional jump to target address |
| 87 | `0x73c8ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x73c8ac` | **MULTIEQUAL** | `(unique, 0x1000005a, 2)` | `(unique, 0x4a700, 2), (unique, 0x4c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x73c8ac` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x1000005a, 2), (const, 0x1, 2)` | Integer addition |
| 90 | `0x73c8ac` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x73c8ac` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73c8b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 93 | `0x73c8b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 94 | `0x73c8b4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73c8b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x73c8b8` | **CBRANCH** | `` | `(ram, 0x73c928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x73c8c4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 98 | `0x73c8c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x73c8c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x73c8c4` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x73c8c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x73c8cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 103 | `0x73c8d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 104 | `0x73c8d0` | **CBRANCH** | `` | `(ram, 0x73c948, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x73c8d4` | **CBRANCH** | `` | `(ram, 0x73c950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x73c8d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | Integer inequality comparison (!=) |
| 107 | `0x73c8dc` | **CBRANCH** | `` | `(ram, 0x73c940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x73c8e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x73c8e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73c8e4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 111 | `0x73c8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 112 | `0x73c8e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x73c8ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x73c8ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73c900` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 116 | `0x73c904` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 117 | `0x73c904` | **CBRANCH** | `` | `(ram, 0x73c928, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x73c908` | **CALL** | `` | `(ram, 0x32a8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x73c90c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 2)` | Store value to memory address |
| 120 | `0x73c910` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 121 | `0x73c914` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 122 | `0x73c918` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 123 | `0x73c91c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 124 | `0x73c91c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x73c920` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x73c920` | **CBRANCH** | `` | `(ram, 0x73c8c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x73c928` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 128 | `0x73c92c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x73c93c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x73c418, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 130 | `0x73c93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 131 | `0x73c940` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 132 | `0x73c944` | **BRANCH** | `` | `(ram, 0x73c92c, 1)` | Unconditional jump to target address |
| 133 | `0x73c948` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 134 | `0x73c94c` | **BRANCH** | `` | `(ram, 0x73c92c, 1)` | Unconditional jump to target address |
| 135 | `0x73c950` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 136 | `0x73c954` | **BRANCH** | `` | `(ram, 0x73c92c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 373 | 813 | 440 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 362 | 1152 | 790 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 813 | 1148 | 335 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 218 | 821 | 603 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 322 | 1144 | 822 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 354 | 816 | 462 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 48 | 1124 | 1076 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 340 | 1131 | 791 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 164 | 165 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 71 | 84 | 13 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 367 | 1000 | 633 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 231 | 1000 | 769 |
| iVar4 | (register, 0x4040, 4) | ? | — | 257 | 1000 | 743 |
| iVar5 | (unique, 0x4a500, 2) | ? | — | 55 | 976 | 921 |
| iVar5 | (register, 0x4048, 2) | ? | — | 66 | 976 | 910 |
| iVar5 | (register, 0x4048, 2) | ? | — | 976 | 979 | 3 |
| this | (register, 0x4000, 8) | ? | — | 164 | 1151 | 987 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 249 | 262 | 13 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 50 | 973 | 923 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 348 | 973 | 625 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 40 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 179 | 185 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 199 | 205 | 6 |
| iVar1 | (register, 0x4008, 4) | ? | — | 164 | 1014 | 850 |
| iVar1 | (register, 0x4008, 4) | ? | — | 1008 | 1014 | 6 |
| iVar1 | (register, 0x4008, 4) | ? | — | 1009 | 1014 | 5 |
| iVar1 | (register, 0x4008, 4) | ? | — | 1010 | 1014 | 4 |
| iVar1 | (register, 0x4008, 4) | ? | — | 1011 | 1014 | 3 |
| iVar1 | (register, 0x4008, 4) | ? | — | 1012 | 1014 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 1013 | 1014 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 79 | 973 | 894 |
| sVar6 | (unique, 0x22f00, 2) | ? | — | 229 | 1116 | 887 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 277 | 374 | 97 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 99 | 355 | 256 |
| sVar6 | (unique, 0x4a700, 2) | ? | — | 214 | 1016 | 802 |
| sVar6 | (unique, 0x4c500, 2) | ? | — | 326 | 1016 | 690 |
| sVar6 | (unique, 0x1000005a, 2) | ? | — | 1016 | 1115 | 99 |
| sVar6 | (register, 0x4048, 2) | ? | — | 244 | 1116 | 872 |
| sVar6 | (register, 0x4048, 2) | ? | — | 1116 | 1117 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowPatrolRoute * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CPatrolRoute * | (register, 0x4000, 8) |
| pCVar2 | CPatrolRoute * | (register, 0x4000, 8) |
| pCVar2 | CPatrolRoute * | (register, 0x4000, 8) |
| pCVar2 | CPatrolRoute * | (register, 0x4000, 8) |
| pCVar2 | CPatrolRoute * | (register, 0x4000, 8) |
| pCVar2 | CPatrolRoute * | (register, 0x4000, 8) |
| pCVar2 | CPatrolRoute * | (register, 0x4000, 8) |
| pCVar2 | CPatrolRoute * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFollowPatrolRoute * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x73c8c4 | CALL@0x73c908 |
| pCVar2 | (register, 0x4000, 8) | 0x73c8ac | PTRSUB@0x73c8b4, MULTIEQUAL@0x73c8c4 |
| pCVar2 | (register, 0x4000, 8) | 0x73c7d8 | CALL@0x73c81c |
| iVar4 | (register, 0x4040, 4) | 0x73c8c4 | INT_EQUAL@0x73c8cc, INT_SLESS@0x73c8d0, INT_NOTEQUAL@0x73c8d8 |
| iVar5 | (register, 0x4048, 2) | 0x73c7d8 | INT_SEXT@0x73c7d8 |
| iVar1 | (register, 0x4008, 4) | 0x73c92c | CALL@0x73c93c |
| iVar1 | (register, 0x4040, 4) | 0x73c7d8 | INT_EQUAL@0x73c7e0, INT_SLESS@0x73c7e4, INT_NOTEQUAL@0x73c7ec |
| sVar6 | (unique, 0x1000005a, 2) | 0x73c8ac | INT_ADD@0x73c8ac |
| sVar6 | (register, 0x4048, 2) | 0x73c8c4 | INT_SEXT@0x73c8c4 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 115

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73c794 | — |
| block_1 | BlockNode | B1 | 0x73c838 | — |
| block_2 | BlockNode | B2 | 0x73c850 | — |
| block_3 | BlockNode | B3 | 0x73c87c | — |
| block_4 | BlockNode | B4 | 0x73c8a0 | — |
| block_5 | BlockNode | B5 | 0x73c868 | — |
| block_6 | BlockNode | B6 | 0x73c8ac | — |
| block_7 | BlockNode | B7 | 0x73c8c4 | — |
| block_8 | BlockNode | B8 | 0x73c8d4 | — |
| block_9 | BlockNode | B9 | 0x73c8d8 | — |
| block_10 | BlockNode | B10 | 0x73c8e0 | — |
| block_11 | BlockNode | B11 | 0x73c904 | — |
| block_12 | BlockNode | B12 | 0x73c908 | — |
| block_13 | BlockNode | B13 | 0x73c90c | — |
| block_14 | BlockNode | B14 | 0x73c7c0 | — |
| block_15 | BlockNode | B15 | 0x73c7cc | — |
| block_16 | BlockNode | B16 | 0x73c7d8 | — |
| block_17 | BlockNode | B17 | 0x73c948 | — |
| block_18 | BlockNode | B18 | 0x73c7e8 | — |
| block_19 | BlockNode | B19 | 0x73c950 | — |
| block_20 | BlockNode | B20 | 0x73c7ec | — |
| block_21 | BlockNode | B21 | 0x73c7f4 | — |
| block_22 | BlockNode | B22 | 0x73c940 | — |
| block_23 | BlockNode | B23 | 0x73c818 | — |
| block_24 | BlockNode | B24 | 0x73c81c | — |
| block_25 | BlockNode | B25 | 0x73c820 | — |
| block_26 | BlockNode | B26 | 0x73c928 | — |
| block_27 | BlockNode | B27 | 0x73c92c | — |
| stmt_0 | StmtNode | load | 0x73c7a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73c7a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73c7a8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73c7ac | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73c7ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73c7b0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73c7b0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x73c7b4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73c7b8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x73c7bc | 9 |
| expr_19 | ExprNode | None (ram, 0x73c838, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x73c7c0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73c7c0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | load | 0x73c7c4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73c7c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73c7c8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x73c7c8 | 15 |
| expr_31 | ExprNode | None (ram, 0x73c928, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x73c7cc | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73c7cc | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73c7d8 | 18 |
| expr_37 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4048, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x73c7d8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73c7d8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73c7d8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 2) (unique, 0x4a500, 2), (register, 0x4048, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x73c7dc | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x73c7e0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73c7e4 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x73c7e4 | 25 |
| expr_51 | ExprNode | None (ram, 0x73c948, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x73c7e8 | 26 |
| expr_53 | ExprNode | None (ram, 0x73c950, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x73c7ec | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x73c7f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x73c940, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x73c7f4 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73c7f4 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73c7f8 | 31 |
| expr_63 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_64 | StmtNode | store | 0x73c7fc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x73c7fc | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_68 | StmtNode | load | 0x73c800 | 34 |
| expr_69 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73c800 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x73c814 | 36 |
| expr_73 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x73c818 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x73c818 | 38 |
| expr_77 | ExprNode | None (ram, 0x73c928, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | call | 0x73c81c | 39 |
| expr_79 | ExprNode | None (ram, 0x32a8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | load | 0x73c820 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73c820 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | store | 0x73c824 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x73c824 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73c828 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | load | 0x73c82c | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73c82c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73c830 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x73c830 | 48 |
| expr_97 | ExprNode | None (ram, 0x73c7d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | load | 0x73c838 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73c838 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73c838 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | load | 0x73c83c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73c83c | 53 |
| expr_107 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x73c840 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73c840 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x73c844 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73c848 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x73c84c | 58 |
| expr_117 | ExprNode | None (ram, 0x73c928, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x73c850 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73c850 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73c850 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x73c854 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73c854 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x73c858 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73c858 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x73c85c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73c860 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x191, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x73c864 | 68 |
| expr_137 | ExprNode | None (ram, 0x73c87c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x73c86c | 69 |
| expr_139 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73c86c | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_142 | StmtNode | load | 0x73c874 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73c874 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x73c878 | 73 |
| expr_147 | ExprNode | None (ram, 0x73c8ac, 1) | — | — |
| stmt_148 | StmtNode | load | 0x73c880 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73c880 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | load | 0x73c88c | 76 |
| expr_153 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73c88c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x4c500, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x73c88c | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_158 | StmtNode | load | 0x73c898 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73c898 | 80 |
| expr_161 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73c898 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x73c898 | 82 |
| expr_165 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73c89c | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x73c89c | 84 |
| expr_169 | ExprNode | None (ram, 0x73c8a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x73c8a0 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 4) (const, 0x191, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x73c8a4 | 86 |
| expr_173 | ExprNode | None (ram, 0x73c92c, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x73c8ac | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73c8ac | 88 |
| expr_177 | ExprNode | (unique, 0x1000005a, 2) (unique, 0x4a700, 2), (unique, 0x4c500, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x73c8ac | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 2) (unique, 0x1000005a, 2), (const, 0x1, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x73c8ac | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73c8ac | 91 |
| expr_183 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | store | 0x73c8b0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x22f00, 2) | — | — |
| stmt_186 | StmtNode | load | 0x73c8b4 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73c8b4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73c8b8 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x73c8b8 | 96 |
| expr_193 | ExprNode | None (ram, 0x73c928, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x73c8c4 | 97 |
| expr_195 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4048, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x73c8c4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73c8c4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73c8c4 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x22f00, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x73c8c8 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x73c8cc | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x73c8d0 | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x73c8d0 | 104 |
| expr_209 | ExprNode | None (ram, 0x73c948, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x73c8d4 | 105 |
| expr_211 | ExprNode | None (ram, 0x73c950, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x73c8d8 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x73c8dc | 107 |
| expr_215 | ExprNode | None (ram, 0x73c940, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x73c8e0 | 108 |
| expr_217 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73c8e0 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73c8e4 | 110 |
| expr_221 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_222 | StmtNode | store | 0x73c8e8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x73c8e8 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_226 | StmtNode | load | 0x73c8ec | 113 |
| expr_227 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73c8ec | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x73c900 | 115 |
| expr_231 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x73c904 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x73c904 | 117 |
| expr_235 | ExprNode | None (ram, 0x73c928, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | call | 0x73c908 | 118 |
| expr_237 | ExprNode | None (ram, 0x32a8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | store | 0x73c90c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | load | 0x73c910 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73c914 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x73c918 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_246 | StmtNode | load | 0x73c91c | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73c91c | 124 |
| expr_249 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73c920 | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x73c920 | 126 |
| expr_253 | ExprNode | None (ram, 0x73c8c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x73c928 | 127 |
| expr_255 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x73c92c | 128 |
| expr_257 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_258 | StmtNode | call | 0x73c93c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x73c418, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_260 | StmtNode | return | 0x73c93c | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73c940 | 131 |
| expr_263 | ExprNode | (register, 0x4008, 4) (const, 0xc8, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x73c944 | 132 |
| expr_265 | ExprNode | None (ram, 0x73c92c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x73c948 | 133 |
| expr_267 | ExprNode | (register, 0x4008, 4) (const, 0x384, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x73c94c | 134 |
| expr_269 | ExprNode | None (ram, 0x73c92c, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x73c950 | 135 |
| expr_271 | ExprNode | (register, 0x4008, 4) (const, 0x387, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x73c954 | 136 |
| expr_273 | ExprNode | None (ram, 0x73c92c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73c7a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73c7a8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73c7a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x10, 8) | inferred |
| 3 | 0x73c7ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 4 | 0x73c7ac | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73c7b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73c7b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x73c7b4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x73c7b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 9 | 0x73c7bc | if ((register, 0x108, 1)) goto (ram, 0x73c838, 1) |  | (ram, 0x73c838, 1), (register, 0x108, 1) | inferred |
| 10 | 0x73c7c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x73c7c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x73c7c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 13 | 0x73c7c4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73c7c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x73c7c8 | if ((unique, 0x31500, 1)) goto (ram, 0x73c928, 1) |  | (ram, 0x73c928, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x73c7cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x73c7cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 18 | 0x73c7d8 | (unique, 0x7cb00, 4) = int_sext((register, 0x4048, 2)) | (unique, 0x7cb00, 4) | (register, 0x4048, 2) | inferred |
| 19 | 0x73c7d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x73c7d8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x73c7d8 | (register, 0x4048, 2) = phi((unique, 0x4a500, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (unique, 0x4a500, 2), (register, 0x4048, 2) | inferred |
| 22 | 0x73c7dc | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 23 | 0x73c7e0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x73c7e4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 25 | 0x73c7e4 | if ((unique, 0x2400, 1)) goto (ram, 0x73c948, 1) |  | (ram, 0x73c948, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x73c7e8 | if ((register, 0x108, 1)) goto (ram, 0x73c950, 1) |  | (ram, 0x73c950, 1), (register, 0x108, 1) | inferred |
| 27 | 0x73c7ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 28 | 0x73c7f0 | if ((register, 0x108, 1)) goto (ram, 0x73c940, 1) |  | (ram, 0x73c940, 1), (register, 0x108, 1) | inferred |
| 29 | 0x73c7f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x73c7f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 31 | 0x73c7f8 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 32 | 0x73c7fc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 33 | 0x73c7fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 34 | 0x73c800 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x73c800 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x73c814 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 37 | 0x73c818 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 38 | 0x73c818 | if ((unique, 0x31300, 1)) goto (ram, 0x73c928, 1) |  | (ram, 0x73c928, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x73c81c | (ram, 0x32a8e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32a8e0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x73c820 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x73c820 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x73c824 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 43 | 0x73c824 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 44 | 0x73c828 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 45 | 0x73c82c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 46 | 0x73c82c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73c830 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x73c830 | if ((unique, 0x31300, 1)) goto (ram, 0x73c7d8, 1) |  | (ram, 0x73c7d8, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x73c838 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x73c838 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73c838 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x10, 8) | inferred |
| 52 | 0x73c83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 53 | 0x73c83c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73c840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x73c840 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 56 | 0x73c844 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 57 | 0x73c848 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 58 | 0x73c84c | if ((register, 0x108, 1)) goto (ram, 0x73c928, 1) |  | (ram, 0x73c928, 1), (register, 0x108, 1) | inferred |
| 59 | 0x73c850 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x73c850 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73c850 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x10, 8) | inferred |
| 62 | 0x73c854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 63 | 0x73c854 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73c858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x73c858 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x73c85c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 67 | 0x73c860 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x191, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x191, 4) | inferred |
| 68 | 0x73c864 | if ((register, 0x108, 1)) goto (ram, 0x73c87c, 1) |  | (ram, 0x73c87c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x73c86c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 70 | 0x73c86c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 71 | 0x73c874 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 72 | 0x73c874 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x73c878 | branch((ram, 0x73c8ac, 1)) |  | (ram, 0x73c8ac, 1) | inferred |
| 74 | 0x73c880 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 75 | 0x73c880 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 76 | 0x73c88c | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 77 | 0x73c88c | (register, 0x4040, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4040, 8) | (unique, 0x4c500, 2) | inferred |
| 78 | 0x73c88c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 79 | 0x73c898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 80 | 0x73c898 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 81 | 0x73c898 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 82 | 0x73c898 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 83 | 0x73c89c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x73c89c | if ((unique, 0x31500, 1)) goto (ram, 0x73c8a8, 1) |  | (ram, 0x73c8a8, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x73c8a0 | (register, 0x4008, 4) = copy((const, 0x191, 4)) | (register, 0x4008, 4) | (const, 0x191, 4) | inferred |
| 86 | 0x73c8a4 | branch((ram, 0x73c92c, 1)) |  | (ram, 0x73c92c, 1) | inferred |
| 87 | 0x73c8ac | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x73c8ac | (unique, 0x1000005a, 2) = phi((unique, 0x4a700, 2), (unique, 0x4c500, 2)) | (unique, 0x1000005a, 2) | (unique, 0x4a700, 2), (unique, 0x4c500, 2) | inferred |
| 89 | 0x73c8ac | (unique, 0x22f00, 2) = (unique, 0x1000005a, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x1000005a, 2), (const, 0x1, 2) | exact |
| 90 | 0x73c8ac | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 91 | 0x73c8ac | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 92 | 0x73c8b0 | *((register, 0x40a0, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x22f00, 2) | exact |
| 93 | 0x73c8b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 94 | 0x73c8b4 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x73c8b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x73c8b8 | if ((unique, 0x31500, 1)) goto (ram, 0x73c928, 1) |  | (ram, 0x73c928, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x73c8c4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4048, 2)) | (unique, 0x7cb00, 4) | (register, 0x4048, 2) | inferred |
| 98 | 0x73c8c4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x73c8c4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 100 | 0x73c8c4 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x22f00, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x22f00, 2) | inferred |
| 101 | 0x73c8c8 | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 102 | 0x73c8cc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 103 | 0x73c8d0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 104 | 0x73c8d0 | if ((unique, 0x2400, 1)) goto (ram, 0x73c948, 1) |  | (ram, 0x73c948, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x73c8d4 | if ((register, 0x108, 1)) goto (ram, 0x73c950, 1) |  | (ram, 0x73c950, 1), (register, 0x108, 1) | inferred |
| 106 | 0x73c8d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 107 | 0x73c8dc | if ((register, 0x108, 1)) goto (ram, 0x73c940, 1) |  | (ram, 0x73c940, 1), (register, 0x108, 1) | inferred |
| 108 | 0x73c8e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x73c8e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 110 | 0x73c8e4 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 111 | 0x73c8e8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 112 | 0x73c8e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 113 | 0x73c8ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x73c8ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 115 | 0x73c900 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 116 | 0x73c904 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 117 | 0x73c904 | if ((unique, 0x31300, 1)) goto (ram, 0x73c928, 1) |  | (ram, 0x73c928, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x73c908 | (ram, 0x32a8e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32a8e0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x73c90c | *((register, 0x40a0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 2) | exact |
| 120 | 0x73c910 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 121 | 0x73c914 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 122 | 0x73c918 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 123 | 0x73c91c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 124 | 0x73c91c | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x73c920 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 126 | 0x73c920 | if ((unique, 0x31300, 1)) goto (ram, 0x73c8c4, 1) |  | (ram, 0x73c8c4, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x73c928 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 128 | 0x73c92c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 129 | 0x73c93c | (register, 0x4000, 8) = (ram, 0x73c418, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x73c418, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 130 | 0x73c93c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x73c940 | (register, 0x4008, 4) = copy((const, 0xc8, 4)) | (register, 0x4008, 4) | (const, 0xc8, 4) | inferred |
| 132 | 0x73c944 | branch((ram, 0x73c92c, 1)) |  | (ram, 0x73c92c, 1) | inferred |
| 133 | 0x73c948 | (register, 0x4008, 4) = copy((const, 0x384, 4)) | (register, 0x4008, 4) | (const, 0x384, 4) | inferred |
| 134 | 0x73c94c | branch((ram, 0x73c92c, 1)) |  | (ram, 0x73c92c, 1) | inferred |
| 135 | 0x73c950 | (register, 0x4008, 4) = copy((const, 0x387, 4)) | (register, 0x4008, 4) | (const, 0x387, 4) | inferred |
| 136 | 0x73c954 | branch((ram, 0x73c92c, 1)) |  | (ram, 0x73c92c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x73c794\n0x73c7bc"]
    BB1["Block 1\n0x73c838\n0x73c84c"]
    BB2["Block 2\n0x73c850\n0x73c864"]
    BB3["Block 3\n0x73c87c\n0x73c89c"]
    BB4["Block 4\n0x73c8a0\n0x73c8a4"]
    BB5["Block 5\n0x73c868\n0x73c878"]
    BB6["Block 6\n0x73c8ac\n0x73c8b8"]
    BB7["Block 7\n0x73c8c4\n0x73c8d0"]
    BB8["Block 8\n0x73c8d4\n0x73c8d4"]
    BB9["Block 9\n0x73c8d8\n0x73c8dc"]
    BB10["Block 10\n0x73c8e0\n0x73c900"]
    BB11["Block 11\n0x73c904\n0x73c904"]
    BB12["Block 12\n0x73c908\n0x73c908"]
    BB13["Block 13\n0x73c90c\n0x73c920"]
    BB14["Block 14\n0x73c7c0\n0x73c7c8"]
    BB15["Block 15\n0x73c7cc\n0x73c7d4"]
    BB16["Block 16\n0x73c7d8\n0x73c7e4"]
    BB17["Block 17\n0x73c948\n0x73c94c"]
    BB18["Block 18\n0x73c7e8\n0x73c7e8"]
    BB19["Block 19\n0x73c950\n0x73c954"]
    BB20["Block 20\n0x73c7ec\n0x73c7f0"]
    BB21["Block 21\n0x73c7f4\n0x73c814"]
    BB22["Block 22\n0x73c940\n0x73c944"]
    BB23["Block 23\n0x73c818\n0x73c818"]
    BB24["Block 24\n0x73c81c\n0x73c81c"]
    BB25["Block 25\n0x73c820\n0x73c830"]
    BB26["Block 26\n0x73c928\n0x73c928"]
    BB27["Block 27\n0x73c92c\n0x73c93c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB26
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB27
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB22
    BB10 -->|"switch case"| BB26
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB22
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB7
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"switch case"| BB26
    BB21 -->|"switch case"| BB23
    BB21 -->|"switch case"| BB24
    BB21 -->|"switch case"| BB25
    BB21 -->|"switch case"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB16
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73c794 | 0x73c7bc | 0 | 2 |
| 1 | 0x73c838 | 0x73c84c | 1 | 2 |
| 2 | 0x73c850 | 0x73c864 | 1 | 2 |
| 3 | 0x73c87c | 0x73c89c | 1 | 2 |
| 4 | 0x73c8a0 | 0x73c8a4 | 1 | 1 |
| 5 | 0x73c868 | 0x73c878 | 1 | 1 |
| 6 | 0x73c8ac | 0x73c8b8 | 2 | 2 |
| 7 | 0x73c8c4 | 0x73c8d0 | 2 | 2 |
| 8 | 0x73c8d4 | 0x73c8d4 | 1 | 2 |
| 9 | 0x73c8d8 | 0x73c8dc | 1 | 2 |
| 10 | 0x73c8e0 | 0x73c900 | 1 | 5 |
| 11 | 0x73c904 | 0x73c904 | 1 | 2 |
| 12 | 0x73c908 | 0x73c908 | 2 | 1 |
| 13 | 0x73c90c | 0x73c920 | 2 | 2 |
| 14 | 0x73c7c0 | 0x73c7c8 | 1 | 2 |
| 15 | 0x73c7cc | 0x73c7d4 | 1 | 1 |
| 16 | 0x73c7d8 | 0x73c7e4 | 2 | 2 |
| 17 | 0x73c948 | 0x73c94c | 2 | 1 |
| 18 | 0x73c7e8 | 0x73c7e8 | 1 | 2 |
| 19 | 0x73c950 | 0x73c954 | 2 | 1 |
| 20 | 0x73c7ec | 0x73c7f0 | 1 | 2 |
| 21 | 0x73c7f4 | 0x73c814 | 1 | 5 |
| 22 | 0x73c940 | 0x73c944 | 4 | 1 |
| 23 | 0x73c818 | 0x73c818 | 1 | 2 |
| 24 | 0x73c81c | 0x73c81c | 2 | 1 |
| 25 | 0x73c820 | 0x73c830 | 2 | 2 |
| 26 | 0x73c928 | 0x73c928 | 8 | 1 |
| 27 | 0x73c92c | 0x73c93c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x73c794\n0x73c7bf"]
    BB1["Block 1\n0x73c7c0\n0x73c7cb"]
    BB2["Block 2\n0x73c7cc\n0x73c7d7"]
    BB3["Block 3\n0x73c7d8\n0x73c7e7"]
    BB4["Block 4\n0x73c7e8\n0x73c7eb"]
    BB5["Block 5\n0x73c7ec\n0x73c7f3"]
    BB6["Block 6\n0x73c7f4\n0x73c80b"]
    BB7["Block 7\n0x73c80c\n0x73c813"]
    BB8["Block 8\n0x73c814\n0x73c817"]
    BB9["Block 9\n0x73c818\n0x73c81b"]
    BB10["Block 10\n0x73c81c\n0x73c81f"]
    BB11["Block 11\n0x73c820\n0x73c833"]
    BB12["Block 12\n0x73c834\n0x73c837"]
    BB13["Block 13\n0x73c838\n0x73c84f"]
    BB14["Block 14\n0x73c850\n0x73c867"]
    BB15["Block 15\n0x73c868\n0x73c87b"]
    BB16["Block 16\n0x73c87c\n0x73c89f"]
    BB17["Block 17\n0x73c8a0\n0x73c8a7"]
    BB18["Block 18\n0x73c8a8\n0x73c8ab"]
    BB19["Block 19\n0x73c8ac\n0x73c8bb"]
    BB20["Block 20\n0x73c8bc\n0x73c8c3"]
    BB21["Block 21\n0x73c8c4\n0x73c8d3"]
    BB22["Block 22\n0x73c8d4\n0x73c8d7"]
    BB23["Block 23\n0x73c8d8\n0x73c8df"]
    BB24["Block 24\n0x73c8e0\n0x73c8f7"]
    BB25["Block 25\n0x73c8f8\n0x73c8ff"]
    BB26["Block 26\n0x73c900\n0x73c903"]
    BB27["Block 27\n0x73c904\n0x73c907"]
    BB28["Block 28\n0x73c908\n0x73c90b"]
    BB29["Block 29\n0x73c90c\n0x73c923"]
    BB30["Block 30\n0x73c924\n0x73c927"]
    BB31["Block 31\n0x73c928\n0x73c92b"]
    BB32["Block 32\n0x73c92c\n0x73c93f"]
    BB33["Block 33\n0x73c940\n0x73c947"]
    BB34["Block 34\n0x73c948\n0x73c94f"]
    BB35["Block 35\n0x73c950\n0x73c957"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB35
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB33
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB33
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB31
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB10
    BB8 -->|"COMPUTED JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB31
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB31
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"COMPUTED JUMP"| BB31
    BB26 -->|"COMPUTED JUMP"| BB27
    BB26 -->|"COMPUTED JUMP"| BB28
    BB26 -->|"COMPUTED JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB21
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"UNCONDITIONAL JUMP"| BB32
    BB34 -->|"UNCONDITIONAL JUMP"| BB32
    BB35 -->|"UNCONDITIONAL JUMP"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73c794 | 0x73c7bf | 11 |
| 1 | 0x73c7c0 | 0x73c7cb | 3 |
| 2 | 0x73c7cc | 0x73c7d7 | 3 |
| 3 | 0x73c7d8 | 0x73c7e7 | 4 |
| 4 | 0x73c7e8 | 0x73c7eb | 1 |
| 5 | 0x73c7ec | 0x73c7f3 | 2 |
| 6 | 0x73c7f4 | 0x73c80b | 6 |
| 7 | 0x73c80c | 0x73c813 | 2 |
| 8 | 0x73c814 | 0x73c817 | 1 |
| 9 | 0x73c818 | 0x73c81b | 1 |
| 10 | 0x73c81c | 0x73c81f | 1 |
| 11 | 0x73c820 | 0x73c833 | 5 |
| 12 | 0x73c834 | 0x73c837 | 1 |
| 13 | 0x73c838 | 0x73c84f | 6 |
| 14 | 0x73c850 | 0x73c867 | 6 |
| 15 | 0x73c868 | 0x73c87b | 5 |
| 16 | 0x73c87c | 0x73c89f | 9 |
| 17 | 0x73c8a0 | 0x73c8a7 | 2 |
| 18 | 0x73c8a8 | 0x73c8ab | 1 |
| 19 | 0x73c8ac | 0x73c8bb | 4 |
| 20 | 0x73c8bc | 0x73c8c3 | 2 |
| 21 | 0x73c8c4 | 0x73c8d3 | 4 |
| 22 | 0x73c8d4 | 0x73c8d7 | 1 |
| 23 | 0x73c8d8 | 0x73c8df | 2 |
| 24 | 0x73c8e0 | 0x73c8f7 | 6 |
| 25 | 0x73c8f8 | 0x73c8ff | 2 |
| 26 | 0x73c900 | 0x73c903 | 1 |
| 27 | 0x73c904 | 0x73c907 | 1 |
| 28 | 0x73c908 | 0x73c90b | 1 |
| 29 | 0x73c90c | 0x73c923 | 6 |
| 30 | 0x73c924 | 0x73c927 | 1 |
| 31 | 0x73c928 | 0x73c92b | 1 |
| 32 | 0x73c92c | 0x73c93f | 5 |
| 33 | 0x73c940 | 0x73c947 | 2 |
| 34 | 0x73c948 | 0x73c94f | 2 |
| 35 | 0x73c950 | 0x73c957 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 0 | 17 |
| 16 | 18 |
| 0 | 19 |
| 18 | 20 |
| 20 | 21 |
| 0 | 22 |
| 21 | 23 |
| 21 | 24 |
| 21 | 25 |
| 0 | 26 |
| 0 | 27 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 5 | 0..4 | 26, 11, 12, 13, 22 | out_edges=5 |
| cfg_multiway | 21 | — | 5 | 0..4 | 26, 23, 24, 25, 22 | out_edges=5 |
| jump_table_candidate | 21 | 0x73c814 | None | unknown |  | LOAD |
| jump_table_candidate | 10 | 0x73c900 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowPatrolRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32a8e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32a8e0, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x73c418, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    Reverse_callee["Reverse"]
    CreateNextSubTask -->|"call"| Reverse_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    Reverse_callee["Reverse"]
    CreateNextSubTask -->|"call"| Reverse_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73c7b4` | Yes | No |  |
| `Reverse` | `CPatrolRoute` | `0x32a8e0` | `0x73c81c` | No | Yes | Reverse |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73c844` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73c85c` | Yes | No |  |
| `Reverse` | `CPatrolRoute` | `0x32a8e0` | `0x73c908` | No | Yes | Reverse |
| `CreateSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c418` | `0x73c93c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d88` | — | — | INDIRECTION | No | Yes |
| `0x8fb490` | — | — | DATA | No | Yes |
| `0x9396f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowPatrolRoute::CreateNextSubTask | CTaskComplexFollowPatrolRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
