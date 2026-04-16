# Function: `SetTask`

> **Qualified Name:** `CPedGroupIntelligence::SetTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad008` |
| **Signature** | `void SetTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task, CPedTaskPair * p, int iSlot, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x6ad008` .. `0x6ad187` |

## Function Metadata

**Comment:**

PedGroup.cpp:1033
DWARF DIE: db0c69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task, CPedTaskPair * p, int iSlot, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ad008
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task, CPedTaskPair * p, int iSlot, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: bool | bool
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1033
   DWARF DIE: db0c69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task,
   CPedTaskPair * p, int iSlot, bool bForce) */

void __thiscall
CPedGroupIntelligence::SetTask
          (CPedGroupIntelligence *this,CPed *pPed,CTask *Task,CPedTaskPair *p,int iSlot,bool bForce)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  CTask *pCVar4;
  long lVar5;
  CTask **ppCVar6;
  
                    /* Unresolved local var: int i@[???] */
  if (p->m_pPed == pPed) {
    lVar5 = 0;
  }
  else if (p[1].m_pPed == pPed) {
    lVar5 = 1;
  }
  else if (p[2].m_pPed == pPed) {
    lVar5 = 2;
  }
  else if (p[3].m_pPed == pPed) {
    lVar5 = 3;
  }
  else if (p[4].m_pPed == pPed) {
    lVar5 = 4;
  }
  else if (p[5].m_pPed == pPed) {
    lVar5 = 5;
  }
  else if (p[6].m_pPed == pPed) {
    lVar5 = 6;
  }
  else {
    if (p[7].m_pPed != pPed) {
      return;
    }
    lVar5 = 7;
  }
  ppCVar6 = &p[lVar5].m_pTask;
  pCVar4 = *ppCVar6;
  if (pCVar4 == (CTask *)0x0) {
LAB_006ad110:
    uVar3 = (*Task->_vptr_CTask[2])(Task);
    *ppCVar6 = (CTask *)(ulong)uVar3;
    p[lVar5].m_iSlot = iSlot;
  }
  else {
    if (!bForce) {
      iVar1 = (*pCVar4->_vptr_CTask[5])(pCVar4);
      iVar2 = (*Task->_vptr_CTask[5])(Task);
      pCVar4 = *ppCVar6;
      if (iVar1 == iVar2) {
        if (pCVar4 != (CTask *)0x0) {
          return;
        }
        goto LAB_006ad110;
      }
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pTask@[???] */
    uVar3 = (*Task->_vptr_CTask[2])(Task);
    *ppCVar6 = (CTask *)(ulong)uVar3;
    p[lVar5].m_iSlot = iSlot;
    if (pCVar4 != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006ad16c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pCVar4->_vptr_CTask[1])(pCVar4);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 1 | `0x6ad024` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ad030` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x6ad034` | **CBRANCH** | `` | `(ram, 0x6ad094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ad038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 5 | `0x6ad038` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6ad038` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ad03c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 8 | `0x6ad040` | **CBRANCH** | `` | `(ram, 0x6ad09c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6ad044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 10 | `0x6ad044` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ad044` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ad048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x6ad04c` | **CBRANCH** | `` | `(ram, 0x6ad0a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ad050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 15 | `0x6ad050` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6ad050` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ad054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 18 | `0x6ad058` | **CBRANCH** | `` | `(ram, 0x6ad0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6ad05c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 20 | `0x6ad05c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ad05c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ad060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x6ad064` | **CBRANCH** | `` | `(ram, 0x6ad0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ad068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 25 | `0x6ad068` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ad068` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ad06c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x6ad070` | **CBRANCH** | `` | `(ram, 0x6ad0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ad074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 30 | `0x6ad074` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6ad074` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ad078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x6ad07c` | **CBRANCH** | `` | `(ram, 0x6ad0c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6ad080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 35 | `0x6ad080` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6ad080` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ad084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6ad088` | **CBRANCH** | `` | `(ram, 0x6ad170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6ad08c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 40 | `0x6ad090` | **BRANCH** | `` | `(ram, 0x6ad0c8, 1)` | Unconditional jump to target address |
| 41 | `0x6ad094` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x6ad098` | **BRANCH** | `` | `(ram, 0x6ad0c8, 1)` | Unconditional jump to target address |
| 43 | `0x6ad09c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 44 | `0x6ad0a0` | **BRANCH** | `` | `(ram, 0x6ad0c8, 1)` | Unconditional jump to target address |
| 45 | `0x6ad0a4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 46 | `0x6ad0a8` | **BRANCH** | `` | `(ram, 0x6ad0c8, 1)` | Unconditional jump to target address |
| 47 | `0x6ad0ac` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 48 | `0x6ad0b0` | **BRANCH** | `` | `(ram, 0x6ad0c8, 1)` | Unconditional jump to target address |
| 49 | `0x6ad0b4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 50 | `0x6ad0b8` | **BRANCH** | `` | `(ram, 0x6ad0c8, 1)` | Unconditional jump to target address |
| 51 | `0x6ad0bc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 52 | `0x6ad0c0` | **BRANCH** | `` | `(ram, 0x6ad0c8, 1)` | Unconditional jump to target address |
| 53 | `0x6ad0c4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ad0c8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6ad0d0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 56 | `0x6ad0d0` | **PTRADD** | `(unique, 0x10000115, 8)` | `(register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6ad0d0` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ad0d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x6ad0d4` | **CBRANCH** | `` | `(ram, 0x6ad110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6ad0d8` | **CBRANCH** | `` | `(ram, 0x6ad12c, 1), (unique, 0x1000007a, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6ad0d8` | **BOOL_NEGATE** | `(unique, 0x1000007a, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 62 | `0x6ad0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 63 | `0x6ad0dc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ad0e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6ad0e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6ad0e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x6ad0ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 68 | `0x6ad0ec` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ad0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6ad0f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6ad0fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x6ad100` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 73 | `0x6ad104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 74 | `0x6ad108` | **CBRANCH** | `` | `(ram, 0x6ad12c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6ad10c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6ad10c` | **CBRANCH** | `` | `(ram, 0x6ad170, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6ad110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 78 | `0x6ad110` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ad118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x6ad118` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6ad11c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x6ad11c` | **INT_ZEXT** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x6ad11c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 84 | `0x6ad120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x6ad124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 86 | `0x6ad124` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6ad124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ad128` | **BRANCH** | `` | `(ram, 0x6ad170, 1)` | Unconditional jump to target address |
| 89 | `0x6ad12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 90 | `0x6ad12c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6ad12c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6ad134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6ad134` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6ad138` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x6ad138` | **INT_ZEXT** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6ad138` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 97 | `0x6ad140` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 98 | `0x6ad144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 99 | `0x6ad144` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6ad144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6ad148` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x6ad148` | **CBRANCH** | `` | `(ram, 0x6ad170, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6ad14c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 104 | `0x6ad14c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ad15c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6ad15c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6ad16c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x6ad16c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 109 | `0x6ad184` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x6ad184` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x6ad184` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 257 | 676 | 419 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 151 | 667 | 516 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 177 | 529 | 352 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 538 | 674 | 136 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 139 | 538 | 399 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 299 | 538 | 239 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 300 | 538 | 238 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 302 | 538 | 236 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 306 | 538 | 232 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 308 | 538 | 230 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 310 | 538 | 228 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 312 | 538 | 226 |
| iVar2 | (register, 0x4000, 4) | ? | — | 175 | 182 | 7 |
| uVar3 | (register, 0x4000, 4) | ? | — | 198 | 461 | 263 |
| uVar3 | (register, 0x4000, 4) | ? | — | 244 | 463 | 219 |
| iVar1 | (register, 0x4000, 4) | ? | — | 166 | 182 | 16 |
| pPed | (register, 0x4008, 8) | ? | — | 46 | 130 | 84 |
| p | (register, 0x4018, 8) | ? | — | 646 | 674 | 28 |
| Task | (register, 0x4010, 8) | ? | — | 175 | 672 | 497 |
| bForce | (register, 0x4028, 1) | ? | — | 641 | 641 | 0 |
| ppCVar6 | (register, 0x40c8, 8) | ? | — | 151 | 666 | 515 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iSlot | (register, 0x4020, 4) | ? | — | 202 | 256 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| p | CPedTaskPair * | 1 |
| Task | CTask * | 1 |
| bForce | bool | 1 |
| this | CPedGroupIntelligence * | 1 |
| iSlot | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x40b0, 8) | 0x6ad12c | INT_NOTEQUAL@0x6ad148, PTRSUB@0x6ad14c, CALLIND@0x6ad16c |
| lVar5 | (register, 0x40c0, 8) | 0x6ad0c8 | PTRADD@0x6ad0d0, PTRADD@0x6ad124, PTRADD@0x6ad144 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 73

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ad008 | — |
| block_1 | BlockNode | B1 | 0x6ad094 | — |
| block_2 | BlockNode | B2 | 0x6ad038 | — |
| block_3 | BlockNode | B3 | 0x6ad09c | — |
| block_4 | BlockNode | B4 | 0x6ad044 | — |
| block_5 | BlockNode | B5 | 0x6ad0a4 | — |
| block_6 | BlockNode | B6 | 0x6ad050 | — |
| block_7 | BlockNode | B7 | 0x6ad0ac | — |
| block_8 | BlockNode | B8 | 0x6ad05c | — |
| block_9 | BlockNode | B9 | 0x6ad0b4 | — |
| block_10 | BlockNode | B10 | 0x6ad068 | — |
| block_11 | BlockNode | B11 | 0x6ad0bc | — |
| block_12 | BlockNode | B12 | 0x6ad074 | — |
| block_13 | BlockNode | B13 | 0x6ad0c4 | — |
| block_14 | BlockNode | B14 | 0x6ad080 | — |
| block_15 | BlockNode | B15 | 0x6ad170 | — |
| block_16 | BlockNode | B16 | 0x6ad08c | — |
| block_17 | BlockNode | B17 | 0x6ad0c8 | — |
| block_18 | BlockNode | B18 | 0x6ad0d8 | — |
| block_19 | BlockNode | B19 | 0x6ad0dc | — |
| block_20 | BlockNode | B20 | 0x6ad10c | — |
| block_21 | BlockNode | B21 | 0x6ad170 | — |
| block_22 | BlockNode | B22 | 0x6ad110 | — |
| block_23 | BlockNode | B23 | 0x6ad12c | — |
| block_24 | BlockNode | B24 | 0x6ad14c | — |
| block_25 | BlockNode | B25 | 0x6ad170 | — |
| stmt_0 | StmtNode | load | 0x6ad024 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ad024 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ad030 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ad034 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ad094, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6ad038 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ad038 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ad038 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ad03c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6ad040 | 8 |
| expr_17 | ExprNode | None (ram, 0x6ad09c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6ad044 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ad044 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ad044 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ad048 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6ad04c | 13 |
| expr_27 | ExprNode | None (ram, 0x6ad0a4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6ad050 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ad050 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ad050 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ad054 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6ad058 | 18 |
| expr_37 | ExprNode | None (ram, 0x6ad0ac, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6ad05c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ad05c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ad05c | 21 |
| expr_43 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ad060 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6ad064 | 23 |
| expr_47 | ExprNode | None (ram, 0x6ad0b4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6ad068 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ad068 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ad068 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ad06c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ad070 | 28 |
| expr_57 | ExprNode | None (ram, 0x6ad0bc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6ad074 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ad074 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ad074 | 31 |
| expr_63 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ad078 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6ad07c | 33 |
| expr_67 | ExprNode | None (ram, 0x6ad0c4, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6ad080 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ad080 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ad080 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ad084 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6ad088 | 38 |
| expr_77 | ExprNode | None (ram, 0x6ad170, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ad08c | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 8) (const, 0x7, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ad090 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ad0c8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ad094 | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6ad098 | 42 |
| expr_85 | ExprNode | None (ram, 0x6ad0c8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ad09c | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 8) (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6ad0a0 | 44 |
| expr_89 | ExprNode | None (ram, 0x6ad0c8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ad0a4 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6ad0a8 | 46 |
| expr_93 | ExprNode | None (ram, 0x6ad0c8, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ad0ac | 47 |
| expr_95 | ExprNode | (register, 0x40c0, 8) (const, 0x3, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ad0b0 | 48 |
| expr_97 | ExprNode | None (ram, 0x6ad0c8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ad0b4 | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 8) (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ad0b8 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ad0c8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ad0bc | 51 |
| expr_103 | ExprNode | (register, 0x40c0, 8) (const, 0x5, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ad0c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x6ad0c8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ad0c4 | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 8) (const, 0x6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ad0c8 | 54 |
| expr_109 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_110 | StmtNode | load | 0x6ad0d0 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ad0d0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000115, 8) (register, 0x4018, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x6ad0d0 | 57 |
| expr_115 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ad0d4 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6ad0d4 | 59 |
| expr_119 | ExprNode | None (ram, 0x6ad110, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6ad0d8 | 60 |
| expr_121 | ExprNode | None (ram, 0x6ad12c, 1), (unique, 0x1000007a, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ad0d8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000007a, 1) (register, 0x4028, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6ad0dc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ad0dc | 63 |
| expr_127 | ExprNode | (unique, 0x10000125, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6ad0e4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ad0e4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6ad0e8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6ad0ec | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ad0ec | 68 |
| expr_137 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6ad0f8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ad0f8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6ad0fc | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6ad100 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ad104 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6ad108 | 74 |
| expr_149 | ExprNode | None (ram, 0x6ad12c, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ad10c | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6ad10c | 76 |
| expr_153 | ExprNode | None (ram, 0x6ad170, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6ad110 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ad110 | 78 |
| expr_157 | ExprNode | (unique, 0x10000135, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6ad118 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ad118 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6ad11c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ad11c | 82 |
| expr_165 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ad11c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_168 | StmtNode | store | 0x6ad120 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6ad124 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ad124 | 86 |
| expr_173 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4018, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x6ad124 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013d, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6ad128 | 88 |
| expr_177 | ExprNode | None (ram, 0x6ad170, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6ad12c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ad12c | 90 |
| expr_181 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ad12c | 91 |
| expr_183 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6ad134 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ad134 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6ad138 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ad138 | 95 |
| expr_191 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ad138 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6ad140 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6ad144 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ad144 | 99 |
| expr_199 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4018, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x6ad144 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ad148 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6ad148 | 102 |
| expr_205 | ExprNode | None (ram, 0x6ad170, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6ad14c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ad14c | 104 |
| expr_209 | ExprNode | (unique, 0x1000016d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6ad15c | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ad15c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6ad16c | 107 |
| expr_215 | ExprNode | None (register, 0x4008, 8), (register, 0x40b0, 8) | — | — |
| stmt_216 | StmtNode | return | 0x6ad16c | 108 |
| expr_217 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | return | 0x6ad184 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | return | 0x6ad184 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | return | 0x6ad184 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ad024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 1 | 0x6ad024 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ad030 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6ad034 | if ((register, 0x108, 1)) goto (ram, 0x6ad094, 1) |  | (ram, 0x6ad094, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6ad038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 5 | 0x6ad038 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6ad038 | (unique, 0x1000008d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ad03c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6ad040 | if ((register, 0x108, 1)) goto (ram, 0x6ad09c, 1) |  | (ram, 0x6ad09c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6ad044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 10 | 0x6ad044 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6ad044 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ad048 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6ad04c | if ((register, 0x108, 1)) goto (ram, 0x6ad0a4, 1) |  | (ram, 0x6ad0a4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6ad050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 15 | 0x6ad050 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6ad050 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ad054 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6ad058 | if ((register, 0x108, 1)) goto (ram, 0x6ad0ac, 1) |  | (ram, 0x6ad0ac, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6ad05c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 20 | 0x6ad05c | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6ad05c | (unique, 0x100000bd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ad060 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x6ad064 | if ((register, 0x108, 1)) goto (ram, 0x6ad0b4, 1) |  | (ram, 0x6ad0b4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6ad068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 25 | 0x6ad068 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6ad068 | (unique, 0x100000cd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ad06c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6ad070 | if ((register, 0x108, 1)) goto (ram, 0x6ad0bc, 1) |  | (ram, 0x6ad0bc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6ad074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 30 | 0x6ad074 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6ad074 | (unique, 0x100000dd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ad078 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x6ad07c | if ((register, 0x108, 1)) goto (ram, 0x6ad0c4, 1) |  | (ram, 0x6ad0c4, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6ad080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 35 | 0x6ad080 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6ad080 | (unique, 0x100000ed, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ad084 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x6ad088 | if ((register, 0x108, 1)) goto (ram, 0x6ad170, 1) |  | (ram, 0x6ad170, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6ad08c | (register, 0x40c0, 8) = copy((const, 0x7, 8)) | (register, 0x40c0, 8) | (const, 0x7, 8) | inferred |
| 40 | 0x6ad090 | branch((ram, 0x6ad0c8, 1)) |  | (ram, 0x6ad0c8, 1) | inferred |
| 41 | 0x6ad094 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x6ad098 | branch((ram, 0x6ad0c8, 1)) |  | (ram, 0x6ad0c8, 1) | inferred |
| 43 | 0x6ad09c | (register, 0x40c0, 8) = copy((const, 0x1, 8)) | (register, 0x40c0, 8) | (const, 0x1, 8) | inferred |
| 44 | 0x6ad0a0 | branch((ram, 0x6ad0c8, 1)) |  | (ram, 0x6ad0c8, 1) | inferred |
| 45 | 0x6ad0a4 | (register, 0x40c0, 8) = copy((const, 0x2, 8)) | (register, 0x40c0, 8) | (const, 0x2, 8) | inferred |
| 46 | 0x6ad0a8 | branch((ram, 0x6ad0c8, 1)) |  | (ram, 0x6ad0c8, 1) | inferred |
| 47 | 0x6ad0ac | (register, 0x40c0, 8) = copy((const, 0x3, 8)) | (register, 0x40c0, 8) | (const, 0x3, 8) | inferred |
| 48 | 0x6ad0b0 | branch((ram, 0x6ad0c8, 1)) |  | (ram, 0x6ad0c8, 1) | inferred |
| 49 | 0x6ad0b4 | (register, 0x40c0, 8) = copy((const, 0x4, 8)) | (register, 0x40c0, 8) | (const, 0x4, 8) | inferred |
| 50 | 0x6ad0b8 | branch((ram, 0x6ad0c8, 1)) |  | (ram, 0x6ad0c8, 1) | inferred |
| 51 | 0x6ad0bc | (register, 0x40c0, 8) = copy((const, 0x5, 8)) | (register, 0x40c0, 8) | (const, 0x5, 8) | inferred |
| 52 | 0x6ad0c0 | branch((ram, 0x6ad0c8, 1)) |  | (ram, 0x6ad0c8, 1) | inferred |
| 53 | 0x6ad0c4 | (register, 0x40c0, 8) = copy((const, 0x6, 8)) | (register, 0x40c0, 8) | (const, 0x6, 8) | inferred |
| 54 | 0x6ad0c8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 55 | 0x6ad0d0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 56 | 0x6ad0d0 | (unique, 0x10000115, 8) = ptradd((register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000115, 8) | (register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6ad0d0 | (register, 0x40c8, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6ad0d4 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ad0d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ad110, 1) |  | (ram, 0x6ad110, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x6ad0d8 | if ((unique, 0x1000007a, 1)) goto (ram, 0x6ad12c, 1) |  | (ram, 0x6ad12c, 1), (unique, 0x1000007a, 1) | inferred |
| 61 | 0x6ad0d8 | (unique, 0x1000007a, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x1000007a, 1) | (register, 0x4028, 1) | inferred |
| 62 | 0x6ad0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 63 | 0x6ad0dc | (unique, 0x10000125, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6ad0e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6ad0e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6ad0e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 67 | 0x6ad0ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 68 | 0x6ad0ec | (unique, 0x1000012d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ad0f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6ad0f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6ad0fc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 72 | 0x6ad100 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 73 | 0x6ad104 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 74 | 0x6ad108 | if ((register, 0x108, 1)) goto (ram, 0x6ad12c, 1) |  | (ram, 0x6ad12c, 1), (register, 0x108, 1) | inferred |
| 75 | 0x6ad10c | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ad10c | if ((unique, 0x31400, 1)) goto (ram, 0x6ad170, 1) |  | (ram, 0x6ad170, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x6ad110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 78 | 0x6ad110 | (unique, 0x10000135, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6ad118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x6ad118 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6ad11c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 82 | 0x6ad11c | (unique, 0x1000019d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000019d, 8) | (register, 0x4000, 4) | inferred |
| 83 | 0x6ad11c | (register, 0x4000, 8) = cast((unique, 0x1000019d, 8)) | (register, 0x4000, 8) | (unique, 0x1000019d, 8) | inferred |
| 84 | 0x6ad120 | *((register, 0x40c8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8) | exact |
| 85 | 0x6ad124 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 86 | 0x6ad124 | (unique, 0x1000013d, 8) = ptradd((register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x1000013d, 8) | (register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 87 | 0x6ad124 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013d, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6ad128 | branch((ram, 0x6ad170, 1)) |  | (ram, 0x6ad170, 1) | inferred |
| 89 | 0x6ad12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 90 | 0x6ad12c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 91 | 0x6ad12c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6ad134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6ad134 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6ad138 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 95 | 0x6ad138 | (unique, 0x100001a5, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001a5, 8) | (register, 0x4000, 4) | inferred |
| 96 | 0x6ad138 | (register, 0x4000, 8) = cast((unique, 0x100001a5, 8)) | (register, 0x4000, 8) | (unique, 0x100001a5, 8) | inferred |
| 97 | 0x6ad140 | *((register, 0x40c8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x4000, 8) | exact |
| 98 | 0x6ad144 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 99 | 0x6ad144 | (unique, 0x1000015d, 8) = ptradd((register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x1000015d, 8) | (register, 0x4018, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 100 | 0x6ad144 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0x10, 8) | inferred |
| 101 | 0x6ad148 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6ad148 | if ((unique, 0x31600, 1)) goto (ram, 0x6ad170, 1) |  | (ram, 0x6ad170, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x6ad14c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 104 | 0x6ad14c | (unique, 0x1000016d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6ad15c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6ad15c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6ad16c | (register, 0x4008, 8)((register, 0x40b0, 8)) |  | (register, 0x4008, 8), (register, 0x40b0, 8) | inferred |
| 108 | 0x6ad16c | return  |  | (const, 0x1, 4) | inferred |
| 109 | 0x6ad184 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x6ad184 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x6ad184 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad008\n0x6ad034"]
    BB1["Block 1\n0x6ad094\n0x6ad098"]
    BB2["Block 2\n0x6ad038\n0x6ad040"]
    BB3["Block 3\n0x6ad09c\n0x6ad0a0"]
    BB4["Block 4\n0x6ad044\n0x6ad04c"]
    BB5["Block 5\n0x6ad0a4\n0x6ad0a8"]
    BB6["Block 6\n0x6ad050\n0x6ad058"]
    BB7["Block 7\n0x6ad0ac\n0x6ad0b0"]
    BB8["Block 8\n0x6ad05c\n0x6ad064"]
    BB9["Block 9\n0x6ad0b4\n0x6ad0b8"]
    BB10["Block 10\n0x6ad068\n0x6ad070"]
    BB11["Block 11\n0x6ad0bc\n0x6ad0c0"]
    BB12["Block 12\n0x6ad074\n0x6ad07c"]
    BB13["Block 13\n0x6ad0c4\n0x6ad0c4"]
    BB14["Block 14\n0x6ad080\n0x6ad088"]
    BB15["Block 15\n0x6ad170\n0x6ad184"]
    BB16["Block 16\n0x6ad08c\n0x6ad090"]
    BB17["Block 17\n0x6ad0c8\n0x6ad0d4"]
    BB18["Block 18\n0x6ad0d8\n0x6ad0d8"]
    BB19["Block 19\n0x6ad0dc\n0x6ad108"]
    BB20["Block 20\n0x6ad10c\n0x6ad10c"]
    BB21["Block 21\n0x6ad170\n0x6ad184"]
    BB22["Block 22\n0x6ad110\n0x6ad128"]
    BB23["Block 23\n0x6ad12c\n0x6ad148"]
    BB24["Block 24\n0x6ad14c\n0x6ad16c"]
    BB25["Block 25\n0x6ad170\n0x6ad184"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ad008 | 0x6ad034 | 0 | 2 |
| 1 | 0x6ad094 | 0x6ad098 | 1 | 1 |
| 2 | 0x6ad038 | 0x6ad040 | 1 | 2 |
| 3 | 0x6ad09c | 0x6ad0a0 | 1 | 1 |
| 4 | 0x6ad044 | 0x6ad04c | 1 | 2 |
| 5 | 0x6ad0a4 | 0x6ad0a8 | 1 | 1 |
| 6 | 0x6ad050 | 0x6ad058 | 1 | 2 |
| 7 | 0x6ad0ac | 0x6ad0b0 | 1 | 1 |
| 8 | 0x6ad05c | 0x6ad064 | 1 | 2 |
| 9 | 0x6ad0b4 | 0x6ad0b8 | 1 | 1 |
| 10 | 0x6ad068 | 0x6ad070 | 1 | 2 |
| 11 | 0x6ad0bc | 0x6ad0c0 | 1 | 1 |
| 12 | 0x6ad074 | 0x6ad07c | 1 | 2 |
| 13 | 0x6ad0c4 | 0x6ad0c4 | 1 | 1 |
| 14 | 0x6ad080 | 0x6ad088 | 1 | 2 |
| 15 | 0x6ad170 | 0x6ad184 | 1 | 0 |
| 16 | 0x6ad08c | 0x6ad090 | 1 | 1 |
| 17 | 0x6ad0c8 | 0x6ad0d4 | 8 | 2 |
| 18 | 0x6ad0d8 | 0x6ad0d8 | 1 | 2 |
| 19 | 0x6ad0dc | 0x6ad108 | 1 | 2 |
| 20 | 0x6ad10c | 0x6ad10c | 1 | 2 |
| 21 | 0x6ad170 | 0x6ad184 | 1 | 0 |
| 22 | 0x6ad110 | 0x6ad128 | 2 | 1 |
| 23 | 0x6ad12c | 0x6ad148 | 2 | 2 |
| 24 | 0x6ad14c | 0x6ad16c | 1 | 0 |
| 25 | 0x6ad170 | 0x6ad184 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad008\n0x6ad037"]
    BB1["Block 1\n0x6ad038\n0x6ad043"]
    BB2["Block 2\n0x6ad044\n0x6ad04f"]
    BB3["Block 3\n0x6ad050\n0x6ad05b"]
    BB4["Block 4\n0x6ad05c\n0x6ad067"]
    BB5["Block 5\n0x6ad068\n0x6ad073"]
    BB6["Block 6\n0x6ad074\n0x6ad07f"]
    BB7["Block 7\n0x6ad080\n0x6ad08b"]
    BB8["Block 8\n0x6ad08c\n0x6ad093"]
    BB9["Block 9\n0x6ad094\n0x6ad09b"]
    BB10["Block 10\n0x6ad09c\n0x6ad0a3"]
    BB11["Block 11\n0x6ad0a4\n0x6ad0ab"]
    BB12["Block 12\n0x6ad0ac\n0x6ad0b3"]
    BB13["Block 13\n0x6ad0b4\n0x6ad0bb"]
    BB14["Block 14\n0x6ad0bc\n0x6ad0c3"]
    BB15["Block 15\n0x6ad0c4\n0x6ad0c7"]
    BB16["Block 16\n0x6ad0c8\n0x6ad0d7"]
    BB17["Block 17\n0x6ad0d8\n0x6ad0db"]
    BB18["Block 18\n0x6ad0dc\n0x6ad10b"]
    BB19["Block 19\n0x6ad10c\n0x6ad10f"]
    BB20["Block 20\n0x6ad110\n0x6ad12b"]
    BB21["Block 21\n0x6ad12c\n0x6ad14b"]
    BB22["Block 22\n0x6ad14c\n0x6ad16f"]
    BB23["Block 23\n0x6ad170\n0x6ad187"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ad008 | 0x6ad037 | 12 |
| 1 | 0x6ad038 | 0x6ad043 | 3 |
| 2 | 0x6ad044 | 0x6ad04f | 3 |
| 3 | 0x6ad050 | 0x6ad05b | 3 |
| 4 | 0x6ad05c | 0x6ad067 | 3 |
| 5 | 0x6ad068 | 0x6ad073 | 3 |
| 6 | 0x6ad074 | 0x6ad07f | 3 |
| 7 | 0x6ad080 | 0x6ad08b | 3 |
| 8 | 0x6ad08c | 0x6ad093 | 2 |
| 9 | 0x6ad094 | 0x6ad09b | 2 |
| 10 | 0x6ad09c | 0x6ad0a3 | 2 |
| 11 | 0x6ad0a4 | 0x6ad0ab | 2 |
| 12 | 0x6ad0ac | 0x6ad0b3 | 2 |
| 13 | 0x6ad0b4 | 0x6ad0bb | 2 |
| 14 | 0x6ad0bc | 0x6ad0c3 | 2 |
| 15 | 0x6ad0c4 | 0x6ad0c7 | 1 |
| 16 | 0x6ad0c8 | 0x6ad0d7 | 4 |
| 17 | 0x6ad0d8 | 0x6ad0db | 1 |
| 18 | 0x6ad0dc | 0x6ad10b | 12 |
| 19 | 0x6ad10c | 0x6ad10f | 1 |
| 20 | 0x6ad110 | 0x6ad12b | 7 |
| 21 | 0x6ad12c | 0x6ad14b | 8 |
| 22 | 0x6ad14c | 0x6ad16f | 9 |
| 23 | 0x6ad170 | 0x6ad187 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 0 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 22 |
| 18 | 23 |
| 23 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | p | CPedTaskPair * |
| parameter | Task | CTask * |
| parameter | bForce | bool |
| parameter | this | CPedGroupIntelligence * |
| parameter | iSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTask["SetTask"]
    SetTask_caller["SetTask"]
    SetTask_caller --> SetTask
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> SetTask
    ComputeHandSignalResponse_caller["ComputeHandSignalResponse"]
    ComputeHandSignalResponse_caller --> SetTask
    ComputeStareResponse_caller["ComputeStareResponse"]
    ComputeStareResponse_caller --> SetTask
    ComputeHassleSexyPedResponse_caller["ComputeHassleSexyPedResponse"]
    ComputeHassleSexyPedResponse_caller --> SetTask
    SetEventResponseTask_caller["SetEventResponseTask"]
    SetEventResponseTask_caller --> SetTask
    ComputeFleePedResponse_caller["ComputeFleePedResponse"]
    ComputeFleePedResponse_caller --> SetTask
    ComputeDoDealResponse_caller["ComputeDoDealResponse"]
    ComputeDoDealResponse_caller --> SetTask
    PlayerGaveCommand_Gather_caller["PlayerGaveCommand_Gather"]
    PlayerGaveCommand_Gather_caller --> SetTask
    ComputeKillPlayerBasicResponse_caller["ComputeKillPlayerBasicResponse"]
    ComputeKillPlayerBasicResponse_caller --> SetTask
    ComputeResponseNewGangMember_caller["ComputeResponseNewGangMember"]
    ComputeResponseNewGangMember_caller --> SetTask
    ComputeResponseGather_caller["ComputeResponseGather"]
    ComputeResponseGather_caller --> SetTask
    ComputeMemberResponses_caller["ComputeMemberResponses"]
    ComputeMemberResponses_caller --> SetTask
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> SetTask
    ComputeResponsLeaderQuitEnteringCar_caller["ComputeResponsLeaderQuitEnteringCar"]
    ComputeResponsLeaderQuitEnteringCar_caller --> SetTask
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> SetTask
    SetDefaultTask_caller["SetDefaultTask"]
    SetDefaultTask_caller --> SetTask
    ComputeWalkAlongsideResponse_caller["ComputeWalkAlongsideResponse"]
    ComputeWalkAlongsideResponse_caller --> SetTask
    ComputeResponseLeaderEnteredCar_caller["ComputeResponseLeaderEnteredCar"]
    ComputeResponseLeaderEnteredCar_caller --> SetTask
    ComputeLeanOnVehicleResponse_caller["ComputeLeanOnVehicleResponse"]
    ComputeLeanOnVehicleResponse_caller --> SetTask
    ComputeResponseLeaderEnterExit_caller["ComputeResponseLeaderEnterExit"]
    ComputeResponseLeaderEnterExit_caller --> SetTask
    ComputeHassleThreatResponse_caller["ComputeHassleThreatResponse"]
    ComputeHassleThreatResponse_caller --> SetTask
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTask` | `CPedGroupIntelligence` | `0x32fb10` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `ComputeHandSignalResponse` | `CGroupEventHandler` | `0x6b1550` |
| `ComputeStareResponse` | `CGroupEventHandler` | `0x6b0ad0` |
| `ComputeHassleSexyPedResponse` | `CGroupEventHandler` | `0x6b160c` |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x6acf80` |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `PlayerGaveCommand_Gather` | `CPedGroup` | `0x6b1f9c` |
| `ComputeKillPlayerBasicResponse` | `CGroupEventHandler` | `0x6b16f8` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |
| `ComputeResponseGather` | `CGroupEventHandler` | `0x6b188c` |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `ComputeResponsLeaderQuitEnteringCar` | `CGroupEventHandler` | `0x6af868` |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |
| `SetDefaultTask` | `CPedGroupIntelligence` | `0x6ad27c` |
| `ComputeWalkAlongsideResponse` | `CGroupEventHandler` | `0x6b1b10` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |
| `ComputeLeanOnVehicleResponse` | `CGroupEventHandler` | `0x6b087c` |
| `ComputeResponseLeaderEnterExit` | `CGroupEventHandler` | `0x6af9c4` |
| `ComputeHassleThreatResponse` | `CGroupEventHandler` | `0x6b0c24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad0e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad0fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad11c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad138` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6ad16c` | Yes | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e38` | — | — | DATA | No | Yes |
| `0x32fb1c` | CPedGroupIntelligence::SetTask | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d500` | — | — | INDIRECTION | No | Yes |
| `0x8e49a8` | — | — | DATA | No | Yes |
| `0x6acfc4` | CPedGroupIntelligence::SetEventResponseTask | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aefdc` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af110` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af1d4` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af3d0` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af524` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af67c` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af6fc` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af81c` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af97c` | CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afa74` | CGroupEventHandler::ComputeResponseLeaderEnterExit | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b10fc` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b13f4` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a8c` | CGroupEventHandler::ComputeFleePedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b15d0` | CGroupEventHandler::ComputeHandSignalResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0be0` | CGroupEventHandler::ComputeStareResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b16b8` | CGroupEventHandler::ComputeHassleSexyPedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0efc` | CGroupEventHandler::ComputeMemberResponses | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b06d8` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1984` | CGroupEventHandler::ComputeResponseGather | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b08d4` | CGroupEventHandler::ComputeLeanOnVehicleResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0d58` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0e1c` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b178c` | CGroupEventHandler::ComputeKillPlayerBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1bf4` | CGroupEventHandler::ComputeWalkAlongsideResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2088` | CPedGroup::PlayerGaveCommand_Gather | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acff0` | CPedGroupIntelligence::SetEventResponseTask | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad288` | CPedGroupIntelligence::SetDefaultTask | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aecf0` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPedGroupIntelligence::SetTask | CPedGroupIntelligence | WRITE | Yes | Yes |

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

