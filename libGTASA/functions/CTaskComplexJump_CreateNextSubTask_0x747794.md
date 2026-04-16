# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexJump::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747794` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexJump * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexJump` |
| **Class** | `CTaskComplexJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x747794` .. `0x74789b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2259
DWARF DIE: ffcc14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexJump * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x747794
 * Qualified namespace: CTaskComplexJump
 * Class / struct (namespace): CTaskComplexJump
 * Signature: CTask * CreateNextSubTask(CTaskComplexJump * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x74789c | CTaskComplexJump
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2259
   DWARF DIE: ffcc14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexJump * this, CPed * pPed) */

CTask * __thiscall CTaskComplexJump::CreateNextSubTask(CTaskComplexJump *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  ulong uVar3;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 < 0xfe) {
    if (iVar1 == 0xd2) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskSimpleJump * pTaskSimpleJump@[???] */
      pCVar2 = (this->super_CTaskComplex).m_pSubTask;
      if (*(char *)((long)&pCVar2[3]._vptr_CTask + 3) != '\0') {
        if (*(char *)((long)&pCVar2[3]._vptr_CTask + 1) == '\0') {
          if ((pCVar2[2].m_pParent == (CTask *)0x0) || (this->m_nForceClimb == -1)) {
            uVar3 = *(ulong *)&pPed->m_nPedFlags;
            iVar1 = 0xf0;
          }
          else {
            uVar3 = *(ulong *)&pPed->m_nPedFlags;
            iVar1 = 0xfe;
          }
          *(ulong *)&pPed->m_nPedFlags = uVar3 | 0x200;
        }
        else {
          iVar1 = 500;
          *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x400;
        }
        goto LAB_0074784c;
      }
    }
    else if (iVar1 != 0xf0) {
      return (CTask *)0x0;
    }
  }
  else {
    if (iVar1 == 0xfe) {
      iVar1 = 0x516;
      if (((pPed->m_nPedFlags).field_0x1 & 2) != 0) {
        iVar1 = 0xf0;
      }
      goto LAB_0074784c;
    }
    if (iVar1 != 500) {
      return (CTask *)0x0;
    }
  }
  iVar1 = 0x516;
  *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffbff;
LAB_0074784c:
  pCVar2 = CreateSubTask(this,iVar1,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7477a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7477a4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7477a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7477ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 4 | `0x7477ac` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7477b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7477b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7477b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7477bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Signed integer less-than (<) |
| 9 | `0x7477bc` | **CBRANCH** | `` | `(ram, 0x7477d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7477c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd2, 4)` | Integer equality comparison (==) |
| 11 | `0x7477c4` | **CBRANCH** | `` | `(ram, 0x7477f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7477c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7477cc` | **CBRANCH** | `` | `(ram, 0x747820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7477d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| 15 | `0x7477d8` | **CBRANCH** | `` | `(ram, 0x747838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7477dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f4, 4)` | Integer inequality comparison (!=) |
| 17 | `0x7477e0` | **CBRANCH** | `` | `(ram, 0x747820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7477e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x7477e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x7477f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x7477f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x7477f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7477f4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7477f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7477f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x7477f8` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7477f8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7477f8` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x3, 8)` | Integer addition |
| 29 | `0x7477f8` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 30 | `0x7477f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 31 | `0x7477fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x7477fc` | **CBRANCH** | `` | `(ram, 0x747820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x747800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x747800` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x747800` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x747800` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x747800` | **CAST** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 38 | `0x747800` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 39 | `0x747804` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x747804` | **CBRANCH** | `` | `(ram, 0x747860, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x747808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74780c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 43 | `0x74780c` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x747810` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| 45 | `0x747814` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x400, 8)` | Bitwise OR |
| 46 | `0x747818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 47 | `0x747818` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x74781c` | **BRANCH** | `` | `(ram, 0x74784c, 1)` | Unconditional jump to target address |
| 49 | `0x747820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x747824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 51 | `0x747824` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x747828` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 53 | `0x74782c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffbff, 8)` | Bitwise AND |
| 54 | `0x747830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 55 | `0x747830` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x747834` | **BRANCH** | `` | `(ram, 0x74784c, 1)` | Unconditional jump to target address |
| 57 | `0x747838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x747838` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x747838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x747840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000002e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x747840` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 62 | `0x747848` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x747848` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xf0, 4)` | Direct copy/assignment of a value |
| 64 | `0x747848` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 65 | `0x74784c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x74785c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74789c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 67 | `0x74785c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x747860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x747860` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x747860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x747864` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x747864` | **CBRANCH** | `` | `(ram, 0x747884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x747868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x747868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74786c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 76 | `0x747870` | **CBRANCH** | `` | `(ram, 0x747884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x747874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x747878` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 79 | `0x747878` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x74787c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |
| 81 | `0x747880` | **BRANCH** | `` | `(ram, 0x747890, 1)` | Unconditional jump to target address |
| 82 | `0x747884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x747888` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 84 | `0x747888` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x74788c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf0, 4)` | Direct copy/assignment of a value |
| 86 | `0x747890` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x200, 8)` | Bitwise OR |
| 87 | `0x747890` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x747890` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x747890` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x747894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 91 | `0x747894` | **CAST** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 92 | `0x747898` | **BRANCH** | `` | `(ram, 0x74784c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 112 | 422 | 310 |
| pPed | (register, 0x4008, 8) | ? | — | 112 | 425 | 313 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 225 | 385 | 160 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 203 | 174 |
| iVar1 | (register, 0x4008, 4) | ? | — | 112 | 385 | 273 |
| iVar1 | (register, 0x4008, 4) | ? | — | 385 | 390 | 5 |
| iVar1 | (register, 0x4008, 4) | ? | — | 385 | 389 | 4 |
| iVar1 | (register, 0x4008, 4) | ? | — | 385 | 386 | 1 |
| iVar1 | (register, 0x4008, 4) | ? | — | 386 | 388 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 386 | 387 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 360 | 385 | 25 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 112 | 113 | 1 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 115 | 420 | 305 |
| uVar3 | (register, 0x4048, 8) | ? | — | 171 | 372 | 201 |
| uVar3 | (register, 0x4048, 8) | ? | — | 166 | 372 | 206 |
| uVar3 | (register, 0x4048, 8) | ? | — | 183 | 372 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexJump * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexJump * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x74784c | CALL@0x74785c |
| iVar1 | (register, 0x4008, 4) | 0x747890 | MULTIEQUAL@0x74784c |
| uVar3 | (register, 0x4048, 8) | 0x747890 | INT_OR@0x747890 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 45

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x747794 | — |
| block_1 | BlockNode | B1 | 0x7477d4 | — |
| block_2 | BlockNode | B2 | 0x747838 | — |
| block_3 | BlockNode | B3 | 0x747848 | — |
| block_4 | BlockNode | B4 | 0x7477dc | — |
| block_5 | BlockNode | B5 | 0x7477e4 | — |
| block_6 | BlockNode | B6 | 0x7477c0 | — |
| block_7 | BlockNode | B7 | 0x7477f4 | — |
| block_8 | BlockNode | B8 | 0x747800 | — |
| block_9 | BlockNode | B9 | 0x747860 | — |
| block_10 | BlockNode | B10 | 0x747868 | — |
| block_11 | BlockNode | B11 | 0x747884 | — |
| block_12 | BlockNode | B12 | 0x747874 | — |
| block_13 | BlockNode | B13 | 0x747890 | — |
| block_14 | BlockNode | B14 | 0x747808 | — |
| block_15 | BlockNode | B15 | 0x7477c8 | — |
| block_16 | BlockNode | B16 | 0x7477e4 | — |
| block_17 | BlockNode | B17 | 0x747820 | — |
| block_18 | BlockNode | B18 | 0x74784c | — |
| stmt_0 | StmtNode | load | 0x7477a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7477a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7477a4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7477ac | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7477ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7477b0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7477b0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7477b4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7477bc | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0xfe, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7477bc | 9 |
| expr_19 | ExprNode | None (ram, 0x7477d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7477c0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7477c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x7477f4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7477c8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7477cc | 13 |
| expr_27 | ExprNode | None (ram, 0x747820, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7477d4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfe, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7477d8 | 15 |
| expr_31 | ExprNode | None (ram, 0x747838, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7477dc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7477e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x747820, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7477e8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7477e8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x7477f0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7477f0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7477f4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7477f4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7477f4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7477f8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7477f8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7477f8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7477f8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7477f8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000063, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7477f8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000103, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7477fc | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x7477fc | 32 |
| expr_65 | ExprNode | None (ram, 0x747820, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x747800 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x747800 | 34 |
| expr_69 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x747800 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x747800 | 36 |
| expr_73 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x747800 | 37 |
| expr_75 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x747800 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000113, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x747804 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x747804 | 40 |
| expr_81 | ExprNode | None (ram, 0x747860, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x747808 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_84 | StmtNode | load | 0x74780c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74780c | 43 |
| expr_87 | ExprNode | (unique, 0x10000133, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x747810 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 4) (const, 0x1f4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x747814 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x400, 8) | — | — |
| stmt_92 | StmtNode | store | 0x747818 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x747818 | 47 |
| expr_95 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x74781c | 48 |
| expr_97 | ExprNode | None (ram, 0x74784c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x747820 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_100 | StmtNode | load | 0x747824 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x747824 | 51 |
| expr_103 | ExprNode | (unique, 0x10000143, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x747828 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x74782c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffbff, 8) | — | — |
| stmt_108 | StmtNode | store | 0x747830 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x747830 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x747834 | 56 |
| expr_113 | ExprNode | None (ram, 0x74784c, 1) | — | — |
| stmt_114 | StmtNode | load | 0x747838 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x747838 | 58 |
| expr_117 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x747838 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009b, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x747840 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x1000002e, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x747840 | 61 |
| expr_123 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x747848 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x747848 | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (const, 0xf0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x747848 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (const, 0x516, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x74784c | 65 |
| expr_131 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_132 | StmtNode | call | 0x74785c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x74789c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_134 | StmtNode | return | 0x74785c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | load | 0x747860 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x747860 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x747860 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x747864 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x747864 | 72 |
| expr_145 | ExprNode | None (ram, 0x747884, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x747868 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x747868 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74786c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x747870 | 76 |
| expr_153 | ExprNode | None (ram, 0x747884, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x747874 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_156 | StmtNode | load | 0x747878 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x747878 | 79 |
| expr_159 | ExprNode | (unique, 0x10000123, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74787c | 80 |
| expr_161 | ExprNode | (register, 0x4008, 4) (const, 0xfe, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x747880 | 81 |
| expr_163 | ExprNode | None (ram, 0x747890, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x747884 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_166 | StmtNode | load | 0x747888 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x747888 | 84 |
| expr_169 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74788c | 85 |
| expr_171 | ExprNode | (register, 0x4008, 4) (const, 0xf0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x747890 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x747890 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x747890 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x747890 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_180 | StmtNode | store | 0x747894 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x747894 | 91 |
| expr_183 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x747898 | 92 |
| expr_185 | ExprNode | None (ram, 0x74784c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7477a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7477a4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7477a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7477ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 4 | 0x7477ac | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7477b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7477b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7477b4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7477bc | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0xfe, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0xfe, 4) | inferred |
| 9 | 0x7477bc | if ((unique, 0x2800, 1)) goto (ram, 0x7477d4, 1) |  | (ram, 0x7477d4, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x7477c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd2, 4) | inferred |
| 11 | 0x7477c4 | if ((register, 0x108, 1)) goto (ram, 0x7477f4, 1) |  | (ram, 0x7477f4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7477c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf0, 4) | inferred |
| 13 | 0x7477cc | if ((register, 0x108, 1)) goto (ram, 0x747820, 1) |  | (ram, 0x747820, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7477d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xfe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfe, 4) | inferred |
| 15 | 0x7477d8 | if ((register, 0x108, 1)) goto (ram, 0x747838, 1) |  | (ram, 0x747838, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7477dc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1f4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f4, 4) | inferred |
| 17 | 0x7477e0 | if ((register, 0x108, 1)) goto (ram, 0x747820, 1) |  | (ram, 0x747820, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7477e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x7477e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x7477f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x7477f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x7477f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7477f4 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7477f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8), (const, 0x10, 8) | inferred |
| 25 | 0x7477f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x7477f8 | (unique, 0x1000005b, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000005b, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 27 | 0x7477f8 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7477f8 | (unique, 0x10000103, 8) = (unique, 0x100000fb, 8) + (const, 0x3, 8) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x3, 8) | exact |
| 29 | 0x7477f8 | (unique, 0x100000fb, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000063, 8) | inferred |
| 30 | 0x7477f8 | (unique, 0xbc00, 8) = cast((unique, 0x10000103, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000103, 8) | inferred |
| 31 | 0x7477fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x7477fc | if ((unique, 0x31500, 1)) goto (ram, 0x747820, 1) |  | (ram, 0x747820, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x747800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x747800 | (unique, 0x10000073, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 35 | 0x747800 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 36 | 0x747800 | (unique, 0x10000113, 8) = (unique, 0x1000010b, 8) + (const, 0x1, 8) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x1, 8) | exact |
| 37 | 0x747800 | (unique, 0x1000010b, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000007b, 8) | inferred |
| 38 | 0x747800 | (unique, 0xbc00, 8) = cast((unique, 0x10000113, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000113, 8) | inferred |
| 39 | 0x747804 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 40 | 0x747804 | if ((unique, 0x31500, 1)) goto (ram, 0x747860, 1) |  | (ram, 0x747860, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x747808 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 42 | 0x74780c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 43 | 0x74780c | (unique, 0x10000133, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000133, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x747810 | (register, 0x4008, 4) = copy((const, 0x1f4, 4)) | (register, 0x4008, 4) | (const, 0x1f4, 4) | inferred |
| 45 | 0x747814 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x400, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x400, 8) | inferred |
| 46 | 0x747818 | *((unique, 0x1000013b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x4048, 8) | exact |
| 47 | 0x747818 | (unique, 0x1000013b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013b, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x74781c | branch((ram, 0x74784c, 1)) |  | (ram, 0x74784c, 1) | inferred |
| 49 | 0x747820 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 50 | 0x747824 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 51 | 0x747824 | (unique, 0x10000143, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000143, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x747828 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 53 | 0x74782c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffbff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffbff, 8) | inferred |
| 54 | 0x747830 | *((unique, 0x1000014b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (register, 0x4048, 8) | exact |
| 55 | 0x747830 | (unique, 0x1000014b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014b, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x747834 | branch((ram, 0x74784c, 1)) |  | (ram, 0x74784c, 1) | inferred |
| 57 | 0x747838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x747838 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 59 | 0x747838 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009b, 8), (const, 0x1, 8) | inferred |
| 60 | 0x747840 | (register, 0x108, 1) = int_notequal((unique, 0x1000002e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000002e, 1), (const, 0x0, 1) | inferred |
| 61 | 0x747840 | (unique, 0x1000002e, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x1000002e, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 62 | 0x747848 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x747848 | (unique, 0x3b200, 4) = copy((const, 0xf0, 4)) | (unique, 0x3b200, 4) | (const, 0xf0, 4) | inferred |
| 64 | 0x747848 | (register, 0x4040, 4) = copy((const, 0x516, 4)) | (register, 0x4040, 4) | (const, 0x516, 4) | inferred |
| 65 | 0x74784c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 66 | 0x74785c | (register, 0x4000, 8) = (ram, 0x74789c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x74789c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 67 | 0x74785c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x747860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x747860 | (unique, 0x100000ab, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ab, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 70 | 0x747860 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 71 | 0x747864 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x747864 | if ((unique, 0x31600, 1)) goto (ram, 0x747884, 1) |  | (ram, 0x747884, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x747868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x747868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x74786c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 76 | 0x747870 | if ((register, 0x108, 1)) goto (ram, 0x747884, 1) |  | (ram, 0x747884, 1), (register, 0x108, 1) | inferred |
| 77 | 0x747874 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 78 | 0x747878 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 79 | 0x747878 | (unique, 0x10000123, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000123, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x74787c | (register, 0x4008, 4) = copy((const, 0xfe, 4)) | (register, 0x4008, 4) | (const, 0xfe, 4) | inferred |
| 81 | 0x747880 | branch((ram, 0x747890, 1)) |  | (ram, 0x747890, 1) | inferred |
| 82 | 0x747884 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 83 | 0x747888 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 84 | 0x747888 | (unique, 0x1000011b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011b, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x74788c | (register, 0x4008, 4) = copy((const, 0xf0, 4)) | (register, 0x4008, 4) | (const, 0xf0, 4) | inferred |
| 86 | 0x747890 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x200, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x200, 8) | inferred |
| 87 | 0x747890 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 88 | 0x747890 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 89 | 0x747890 | (register, 0x4040, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 90 | 0x747894 | *((unique, 0x1000012b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x4048, 8) | exact |
| 91 | 0x747894 | (unique, 0x1000012b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8) | inferred |
| 92 | 0x747898 | branch((ram, 0x74784c, 1)) |  | (ram, 0x74784c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x747794\n0x7477bc"]
    BB1["Block 1\n0x7477d4\n0x7477d8"]
    BB2["Block 2\n0x747838\n0x747848"]
    BB3["Block 3\n0x747848\n0x747848"]
    BB4["Block 4\n0x7477dc\n0x7477e0"]
    BB5["Block 5\n0x7477e4\n0x7477f0"]
    BB6["Block 6\n0x7477c0\n0x7477c4"]
    BB7["Block 7\n0x7477f4\n0x7477fc"]
    BB8["Block 8\n0x747800\n0x747804"]
    BB9["Block 9\n0x747860\n0x747864"]
    BB10["Block 10\n0x747868\n0x747870"]
    BB11["Block 11\n0x747884\n0x74788c"]
    BB12["Block 12\n0x747874\n0x747880"]
    BB13["Block 13\n0x747890\n0x747898"]
    BB14["Block 14\n0x747808\n0x74781c"]
    BB15["Block 15\n0x7477c8\n0x7477cc"]
    BB16["Block 16\n0x7477e4\n0x7477f0"]
    BB17["Block 17\n0x747820\n0x747834"]
    BB18["Block 18\n0x74784c\n0x74785c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB18
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747794 | 0x7477bc | 0 | 2 |
| 1 | 0x7477d4 | 0x7477d8 | 1 | 2 |
| 2 | 0x747838 | 0x747848 | 1 | 2 |
| 3 | 0x747848 | 0x747848 | 1 | 1 |
| 4 | 0x7477dc | 0x7477e0 | 1 | 2 |
| 5 | 0x7477e4 | 0x7477f0 | 1 | 0 |
| 6 | 0x7477c0 | 0x7477c4 | 1 | 2 |
| 7 | 0x7477f4 | 0x7477fc | 1 | 2 |
| 8 | 0x747800 | 0x747804 | 1 | 2 |
| 9 | 0x747860 | 0x747864 | 1 | 2 |
| 10 | 0x747868 | 0x747870 | 1 | 2 |
| 11 | 0x747884 | 0x74788c | 2 | 1 |
| 12 | 0x747874 | 0x747880 | 1 | 1 |
| 13 | 0x747890 | 0x747898 | 2 | 1 |
| 14 | 0x747808 | 0x74781c | 1 | 1 |
| 15 | 0x7477c8 | 0x7477cc | 1 | 2 |
| 16 | 0x7477e4 | 0x7477f0 | 1 | 0 |
| 17 | 0x747820 | 0x747834 | 3 | 1 |
| 18 | 0x74784c | 0x74785c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x747794\n0x7477bf"]
    BB1["Block 1\n0x7477c0\n0x7477c7"]
    BB2["Block 2\n0x7477c8\n0x7477cf"]
    BB3["Block 3\n0x7477d0\n0x7477d3"]
    BB4["Block 4\n0x7477d4\n0x7477db"]
    BB5["Block 5\n0x7477dc\n0x7477e3"]
    BB6["Block 6\n0x7477e4\n0x7477f3"]
    BB7["Block 7\n0x7477f4\n0x7477ff"]
    BB8["Block 8\n0x747800\n0x747807"]
    BB9["Block 9\n0x747808\n0x74781f"]
    BB10["Block 10\n0x747820\n0x747837"]
    BB11["Block 11\n0x747838\n0x74784b"]
    BB12["Block 12\n0x74784c\n0x74785f"]
    BB13["Block 13\n0x747860\n0x747867"]
    BB14["Block 14\n0x747868\n0x747873"]
    BB15["Block 15\n0x747874\n0x747883"]
    BB16["Block 16\n0x747884\n0x74788f"]
    BB17["Block 17\n0x747890\n0x74789b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x747794 | 0x7477bf | 11 |
| 1 | 0x7477c0 | 0x7477c7 | 2 |
| 2 | 0x7477c8 | 0x7477cf | 2 |
| 3 | 0x7477d0 | 0x7477d3 | 1 |
| 4 | 0x7477d4 | 0x7477db | 2 |
| 5 | 0x7477dc | 0x7477e3 | 2 |
| 6 | 0x7477e4 | 0x7477f3 | 4 |
| 7 | 0x7477f4 | 0x7477ff | 3 |
| 8 | 0x747800 | 0x747807 | 2 |
| 9 | 0x747808 | 0x74781f | 6 |
| 10 | 0x747820 | 0x747837 | 6 |
| 11 | 0x747838 | 0x74784b | 5 |
| 12 | 0x74784c | 0x74785f | 5 |
| 13 | 0x747860 | 0x747867 | 2 |
| 14 | 0x747868 | 0x747873 | 3 |
| 15 | 0x747874 | 0x747883 | 4 |
| 16 | 0x747884 | 0x74788f | 3 |
| 17 | 0x747890 | 0x74789b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 9 | 13 |
| 8 | 14 |
| 6 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexJump * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| call_arg | callee: (ram, 0x74789c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000012b, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7477b4` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexJump` | `0x74789c` | `0x74785c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883620` | — | — | INDIRECTION | No | Yes |
| `0x8fd750` | — | — | DATA | No | Yes |
| `0x92bda0` | — | — | DATA | No | Yes |
| `0x93a630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexJump::CreateNextSubTask | CTaskComplexJump | WRITE | Yes | Yes |

## Class Context: `CTaskComplexJump`

```mermaid
classDiagram
    class CTaskComplexJump {
        CTaskComplex super_CTaskComplex
        int32 m_nForceClimb
        bool m_bUsePlayerLaunchForce
        ~CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        virtual ~CTaskComplexJump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a5d0`
