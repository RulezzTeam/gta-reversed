# Function: `GetTaskMain`

> **Qualified Name:** `CPedGroupIntelligence::GetTaskMain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad374` |
| **Signature** | `CTask * GetTaskMain(CPedGroupIntelligence * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x6ad374` .. `0x6ad583` |

## Function Metadata

**Comment:**

PedGroup.cpp:1080
DWARF DIE: db0ef4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * GetTaskMain(CPedGroupIntelligence * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ad374
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: CTask * GetTaskMain(CPedGroupIntelligence * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1080
   DWARF DIE: db0ef4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * GetTaskMain(CPedGroupIntelligence * this, CPed * pPed) */

CTask * __thiscall CPedGroupIntelligence::GetTaskMain(CPedGroupIntelligence *this,CPed *pPed)

{
  long lVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Begin: inline CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed,
                       CPedTaskPair * p) */
  if (this->m_scriptCommandPedTaskPairs[0].m_pPed == pPed) {
    lVar1 = 0;
LAB_006ad410:
    pCVar2 = this->m_scriptCommandPedTaskPairs[lVar1].m_pTask;
    if (pCVar2 != (CTask *)0x0) {
      return pCVar2;
    }
  }
  else {
    if (this->m_scriptCommandPedTaskPairs[1].m_pPed == pPed) {
      lVar1 = 1;
      goto LAB_006ad410;
    }
    if (this->m_scriptCommandPedTaskPairs[2].m_pPed == pPed) {
      lVar1 = 2;
      goto LAB_006ad410;
    }
    if (this->m_scriptCommandPedTaskPairs[3].m_pPed == pPed) {
      lVar1 = 3;
      goto LAB_006ad410;
    }
    if (this->m_scriptCommandPedTaskPairs[4].m_pPed == pPed) {
      lVar1 = 4;
      goto LAB_006ad410;
    }
    if (this->m_scriptCommandPedTaskPairs[5].m_pPed == pPed) {
      lVar1 = 5;
      goto LAB_006ad410;
    }
    if (this->m_scriptCommandPedTaskPairs[6].m_pPed == pPed) {
      lVar1 = 6;
      goto LAB_006ad410;
    }
    if (this->m_scriptCommandPedTaskPairs[7].m_pPed == pPed) {
      lVar1 = 7;
      goto LAB_006ad410;
    }
  }
                    /* Begin: inline CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed,
                       CPedTaskPair * p)
                       Unresolved local var: CTask * pTask@[???] */
  if (this->m_pedTaskPairs[0].m_pPed == pPed) {
    lVar1 = 0;
  }
  else if (this->m_pedTaskPairs[1].m_pPed == pPed) {
    lVar1 = 1;
  }
  else if (this->m_pedTaskPairs[2].m_pPed == pPed) {
    lVar1 = 2;
  }
  else if (this->m_pedTaskPairs[3].m_pPed == pPed) {
    lVar1 = 3;
  }
  else if (this->m_pedTaskPairs[4].m_pPed == pPed) {
    lVar1 = 4;
  }
  else if (this->m_pedTaskPairs[5].m_pPed == pPed) {
    lVar1 = 5;
  }
  else if (this->m_pedTaskPairs[6].m_pPed == pPed) {
    lVar1 = 6;
  }
  else {
    if (this->m_pedTaskPairs[7].m_pPed != pPed) goto LAB_006ad4cc;
    lVar1 = 7;
  }
  pCVar2 = this->m_pedTaskPairs[lVar1].m_pTask;
  if (pCVar2 != (CTask *)0x0) {
    return pCVar2;
  }
LAB_006ad4cc:
                    /* Begin: inline CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed,
                       CPedTaskPair * p)
                       Unresolved local var: CTask * pTask@[???] */
  if (this->m_defaultPedTaskPairs[0].m_pPed == pPed) {
    lVar1 = 0;
  }
  else if (this->m_defaultPedTaskPairs[1].m_pPed == pPed) {
    lVar1 = 1;
  }
  else if (this->m_defaultPedTaskPairs[2].m_pPed == pPed) {
    lVar1 = 2;
  }
  else if (this->m_defaultPedTaskPairs[3].m_pPed == pPed) {
    lVar1 = 3;
  }
  else if (this->m_defaultPedTaskPairs[4].m_pPed == pPed) {
    lVar1 = 4;
  }
  else if (this->m_defaultPedTaskPairs[5].m_pPed == pPed) {
    lVar1 = 5;
  }
  else if (this->m_defaultPedTaskPairs[6].m_pPed == pPed) {
    lVar1 = 6;
  }
  else {
    if (this->m_defaultPedTaskPairs[7].m_pPed != pPed) {
      return (CTask *)0x0;
    }
    lVar1 = 7;
  }
  return this->m_defaultPedTaskPairs[lVar1].m_pTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 1 | `0x6ad374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ad374` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ad378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 4 | `0x6ad37c` | **CBRANCH** | `` | `(ram, 0x6ad3dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ad380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 6 | `0x6ad380` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ad380` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ad380` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ad384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6ad388` | **CBRANCH** | `` | `(ram, 0x6ad3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ad38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 12 | `0x6ad38c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ad38c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ad38c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6ad390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 16 | `0x6ad394` | **CBRANCH** | `` | `(ram, 0x6ad3ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ad398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 18 | `0x6ad398` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ad398` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ad398` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ad39c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 22 | `0x6ad3a0` | **CBRANCH** | `` | `(ram, 0x6ad3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6ad3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 24 | `0x6ad3a4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ad3a4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ad3a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ad3a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x6ad3ac` | **CBRANCH** | `` | `(ram, 0x6ad3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ad3b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 30 | `0x6ad3b0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ad3b0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ad3b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ad3b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 34 | `0x6ad3b8` | **CBRANCH** | `` | `(ram, 0x6ad404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ad3bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 36 | `0x6ad3bc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ad3bc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ad3bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ad3c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 40 | `0x6ad3c4` | **CBRANCH** | `` | `(ram, 0x6ad40c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6ad3c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 42 | `0x6ad3c8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ad3c8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ad3c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6ad3cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 46 | `0x6ad3d0` | **CBRANCH** | `` | `(ram, 0x6ad41c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6ad3d4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 48 | `0x6ad3d8` | **BRANCH** | `` | `(ram, 0x6ad410, 1)` | Unconditional jump to target address |
| 49 | `0x6ad3dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6ad3e0` | **BRANCH** | `` | `(ram, 0x6ad410, 1)` | Unconditional jump to target address |
| 51 | `0x6ad3e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 52 | `0x6ad3e8` | **BRANCH** | `` | `(ram, 0x6ad410, 1)` | Unconditional jump to target address |
| 53 | `0x6ad3ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ad3f0` | **BRANCH** | `` | `(ram, 0x6ad410, 1)` | Unconditional jump to target address |
| 55 | `0x6ad3f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 56 | `0x6ad3f8` | **BRANCH** | `` | `(ram, 0x6ad410, 1)` | Unconditional jump to target address |
| 57 | `0x6ad3fc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 58 | `0x6ad400` | **BRANCH** | `` | `(ram, 0x6ad410, 1)` | Unconditional jump to target address |
| 59 | `0x6ad404` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 60 | `0x6ad408` | **BRANCH** | `` | `(ram, 0x6ad410, 1)` | Unconditional jump to target address |
| 61 | `0x6ad40c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 62 | `0x6ad410` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6ad414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6ad414` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ad414` | **PTRADD** | `(unique, 0x10000383, 8)` | `(unique, 0x1000018b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6ad414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000383, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ad418` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6ad418` | **CBRANCH** | `` | `(ram, 0x6ad4c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6ad41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 70 | `0x6ad41c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ad41c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ad420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 73 | `0x6ad424` | **CBRANCH** | `` | `(ram, 0x6ad484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6ad428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 75 | `0x6ad428` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ad428` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6ad428` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6ad42c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 79 | `0x6ad430` | **CBRANCH** | `` | `(ram, 0x6ad48c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6ad434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 81 | `0x6ad434` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ad434` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ad434` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6ad438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 85 | `0x6ad43c` | **CBRANCH** | `` | `(ram, 0x6ad494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6ad440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 87 | `0x6ad440` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ad440` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ad440` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001db, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6ad444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 91 | `0x6ad448` | **CBRANCH** | `` | `(ram, 0x6ad49c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6ad44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000203, 8)` | Load value from memory address |
| 93 | `0x6ad44c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6ad44c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ad44c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6ad450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 97 | `0x6ad454` | **CBRANCH** | `` | `(ram, 0x6ad4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6ad458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 99 | `0x6ad458` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6ad458` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6ad458` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6ad45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 103 | `0x6ad460` | **CBRANCH** | `` | `(ram, 0x6ad4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6ad464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 105 | `0x6ad464` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ad464` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ad464` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6ad468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 109 | `0x6ad46c` | **CBRANCH** | `` | `(ram, 0x6ad4b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6ad470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 111 | `0x6ad470` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6ad470` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ad470` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6ad474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 115 | `0x6ad478` | **CBRANCH** | `` | `(ram, 0x6ad4cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6ad47c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 117 | `0x6ad480` | **BRANCH** | `` | `(ram, 0x6ad4b8, 1)` | Unconditional jump to target address |
| 118 | `0x6ad484` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x6ad488` | **BRANCH** | `` | `(ram, 0x6ad4b8, 1)` | Unconditional jump to target address |
| 120 | `0x6ad48c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 121 | `0x6ad490` | **BRANCH** | `` | `(ram, 0x6ad4b8, 1)` | Unconditional jump to target address |
| 122 | `0x6ad494` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 123 | `0x6ad498` | **BRANCH** | `` | `(ram, 0x6ad4b8, 1)` | Unconditional jump to target address |
| 124 | `0x6ad49c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 125 | `0x6ad4a0` | **BRANCH** | `` | `(ram, 0x6ad4b8, 1)` | Unconditional jump to target address |
| 126 | `0x6ad4a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 127 | `0x6ad4a8` | **BRANCH** | `` | `(ram, 0x6ad4b8, 1)` | Unconditional jump to target address |
| 128 | `0x6ad4ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 129 | `0x6ad4b0` | **BRANCH** | `` | `(ram, 0x6ad4b8, 1)` | Unconditional jump to target address |
| 130 | `0x6ad4b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 131 | `0x6ad4b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6ad4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x6ad4bc` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ad4bc` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000263, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6ad4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ad4c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x6ad4c0` | **CBRANCH** | `` | `(ram, 0x6ad4cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6ad4c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 139 | `0x6ad4c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 140 | `0x6ad4c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 141 | `0x6ad4c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 142 | `0x6ad4cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 143 | `0x6ad4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6ad4cc` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6ad4d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 146 | `0x6ad4d4` | **CBRANCH** | `` | `(ram, 0x6ad538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6ad4d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 148 | `0x6ad4d8` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6ad4d8` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6ad4d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6ad4dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 152 | `0x6ad4e0` | **CBRANCH** | `` | `(ram, 0x6ad540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6ad4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 154 | `0x6ad4e4` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ad4e4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6ad4e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000029b, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6ad4e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 158 | `0x6ad4ec` | **CBRANCH** | `` | `(ram, 0x6ad548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6ad4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 160 | `0x6ad4f0` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6ad4f0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6ad4f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6ad4f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 164 | `0x6ad4f8` | **CBRANCH** | `` | `(ram, 0x6ad550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6ad4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 166 | `0x6ad4fc` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6ad4fc` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6ad4fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6ad500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 170 | `0x6ad504` | **CBRANCH** | `` | `(ram, 0x6ad558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6ad508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 172 | `0x6ad508` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6ad508` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ad508` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x6ad50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 176 | `0x6ad510` | **CBRANCH** | `` | `(ram, 0x6ad560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6ad514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8)` | Load value from memory address |
| 178 | `0x6ad514` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6ad514` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6ad514` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002fb, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x6ad518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 182 | `0x6ad51c` | **CBRANCH** | `` | `(ram, 0x6ad568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6ad520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 184 | `0x6ad520` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6ad520` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6ad520` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000313, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6ad524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 188 | `0x6ad528` | **CBRANCH** | `` | `(ram, 0x6ad570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6ad530` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 190 | `0x6ad534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 191 | `0x6ad538` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 192 | `0x6ad53c` | **BRANCH** | `` | `(ram, 0x6ad574, 1)` | Unconditional jump to target address |
| 193 | `0x6ad540` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 194 | `0x6ad544` | **BRANCH** | `` | `(ram, 0x6ad574, 1)` | Unconditional jump to target address |
| 195 | `0x6ad548` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 196 | `0x6ad54c` | **BRANCH** | `` | `(ram, 0x6ad574, 1)` | Unconditional jump to target address |
| 197 | `0x6ad550` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 198 | `0x6ad554` | **BRANCH** | `` | `(ram, 0x6ad574, 1)` | Unconditional jump to target address |
| 199 | `0x6ad558` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 200 | `0x6ad55c` | **BRANCH** | `` | `(ram, 0x6ad574, 1)` | Unconditional jump to target address |
| 201 | `0x6ad560` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 202 | `0x6ad564` | **BRANCH** | `` | `(ram, 0x6ad574, 1)` | Unconditional jump to target address |
| 203 | `0x6ad568` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 204 | `0x6ad56c` | **BRANCH** | `` | `(ram, 0x6ad574, 1)` | Unconditional jump to target address |
| 205 | `0x6ad570` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 206 | `0x6ad574` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6ad578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x6ad578` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6ad578` | **PTRADD** | `(unique, 0x10000413, 8)` | `(unique, 0x1000033b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x6ad578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000413, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6ad57c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 212 | `0x6ad580` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 6 | 319 | 313 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 110 | 521 | 411 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 223 | 226 | 3 |
| this | (register, 0x4000, 8) | ? | — | 523 | 602 | 79 |
| lVar1 | (register, 0x4040, 8) | ? | — | 490 | 611 | 121 |
| lVar1 | (register, 0x4040, 8) | ? | — | 99 | 490 | 391 |
| lVar1 | (register, 0x4040, 8) | ? | — | 382 | 490 | 108 |
| lVar1 | (register, 0x4040, 8) | ? | — | 383 | 490 | 107 |
| lVar1 | (register, 0x4040, 8) | ? | — | 385 | 490 | 105 |
| lVar1 | (register, 0x4040, 8) | ? | — | 389 | 490 | 101 |
| lVar1 | (register, 0x4040, 8) | ? | — | 391 | 490 | 99 |
| lVar1 | (register, 0x4040, 8) | ? | — | 393 | 490 | 97 |
| lVar1 | (register, 0x4040, 8) | ? | — | 395 | 490 | 95 |
| lVar1 | (register, 0x4040, 8) | ? | — | 488 | 620 | 132 |
| lVar1 | (register, 0x4040, 8) | ? | — | 212 | 488 | 276 |
| lVar1 | (register, 0x4040, 8) | ? | — | 365 | 488 | 123 |
| lVar1 | (register, 0x4040, 8) | ? | — | 366 | 488 | 122 |
| lVar1 | (register, 0x4040, 8) | ? | — | 368 | 488 | 120 |
| lVar1 | (register, 0x4040, 8) | ? | — | 372 | 488 | 116 |
| lVar1 | (register, 0x4040, 8) | ? | — | 374 | 488 | 114 |
| lVar1 | (register, 0x4040, 8) | ? | — | 376 | 488 | 112 |
| lVar1 | (register, 0x4040, 8) | ? | — | 378 | 488 | 110 |
| lVar1 | (register, 0x4040, 8) | ? | — | 487 | 629 | 142 |
| lVar1 | (register, 0x4040, 8) | ? | — | 331 | 487 | 156 |
| lVar1 | (register, 0x4040, 8) | ? | — | 347 | 487 | 140 |
| lVar1 | (register, 0x4040, 8) | ? | — | 349 | 487 | 138 |
| lVar1 | (register, 0x4040, 8) | ? | — | 351 | 487 | 136 |
| lVar1 | (register, 0x4040, 8) | ? | — | 355 | 487 | 132 |
| lVar1 | (register, 0x4040, 8) | ? | — | 357 | 487 | 130 |
| lVar1 | (register, 0x4040, 8) | ? | — | 359 | 487 | 128 |
| lVar1 | (register, 0x4040, 8) | ? | — | 361 | 487 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x6ad410 | PTRADD@0x6ad414 |
| lVar1 | (register, 0x4040, 8) | 0x6ad4b8 | PTRADD@0x6ad4bc |
| lVar1 | (register, 0x4040, 8) | 0x6ad574 | PTRADD@0x6ad578 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 111

## Decompiler AST

Nodes: 481 | Edges: 480

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ad374 | — |
| block_1 | BlockNode | B1 | 0x6ad3dc | — |
| block_2 | BlockNode | B2 | 0x6ad380 | — |
| block_3 | BlockNode | B3 | 0x6ad3e4 | — |
| block_4 | BlockNode | B4 | 0x6ad38c | — |
| block_5 | BlockNode | B5 | 0x6ad3ec | — |
| block_6 | BlockNode | B6 | 0x6ad398 | — |
| block_7 | BlockNode | B7 | 0x6ad3f4 | — |
| block_8 | BlockNode | B8 | 0x6ad3a4 | — |
| block_9 | BlockNode | B9 | 0x6ad3fc | — |
| block_10 | BlockNode | B10 | 0x6ad3b0 | — |
| block_11 | BlockNode | B11 | 0x6ad404 | — |
| block_12 | BlockNode | B12 | 0x6ad3bc | — |
| block_13 | BlockNode | B13 | 0x6ad40c | — |
| block_14 | BlockNode | B14 | 0x6ad3c8 | — |
| block_15 | BlockNode | B15 | 0x6ad3d4 | — |
| block_16 | BlockNode | B16 | 0x6ad410 | — |
| block_17 | BlockNode | B17 | 0x6ad4c4 | — |
| block_18 | BlockNode | B18 | 0x6ad41c | — |
| block_19 | BlockNode | B19 | 0x6ad484 | — |
| block_20 | BlockNode | B20 | 0x6ad428 | — |
| block_21 | BlockNode | B21 | 0x6ad48c | — |
| block_22 | BlockNode | B22 | 0x6ad434 | — |
| block_23 | BlockNode | B23 | 0x6ad494 | — |
| block_24 | BlockNode | B24 | 0x6ad440 | — |
| block_25 | BlockNode | B25 | 0x6ad49c | — |
| block_26 | BlockNode | B26 | 0x6ad44c | — |
| block_27 | BlockNode | B27 | 0x6ad4a4 | — |
| block_28 | BlockNode | B28 | 0x6ad458 | — |
| block_29 | BlockNode | B29 | 0x6ad4ac | — |
| block_30 | BlockNode | B30 | 0x6ad464 | — |
| block_31 | BlockNode | B31 | 0x6ad4b4 | — |
| block_32 | BlockNode | B32 | 0x6ad470 | — |
| block_33 | BlockNode | B33 | 0x6ad47c | — |
| block_34 | BlockNode | B34 | 0x6ad4b8 | — |
| block_35 | BlockNode | B35 | 0x6ad4c4 | — |
| block_36 | BlockNode | B36 | 0x6ad4cc | — |
| block_37 | BlockNode | B37 | 0x6ad538 | — |
| block_38 | BlockNode | B38 | 0x6ad4d8 | — |
| block_39 | BlockNode | B39 | 0x6ad540 | — |
| block_40 | BlockNode | B40 | 0x6ad4e4 | — |
| block_41 | BlockNode | B41 | 0x6ad548 | — |
| block_42 | BlockNode | B42 | 0x6ad4f0 | — |
| block_43 | BlockNode | B43 | 0x6ad550 | — |
| block_44 | BlockNode | B44 | 0x6ad4fc | — |
| block_45 | BlockNode | B45 | 0x6ad558 | — |
| block_46 | BlockNode | B46 | 0x6ad508 | — |
| block_47 | BlockNode | B47 | 0x6ad560 | — |
| block_48 | BlockNode | B48 | 0x6ad514 | — |
| block_49 | BlockNode | B49 | 0x6ad568 | — |
| block_50 | BlockNode | B50 | 0x6ad520 | — |
| block_51 | BlockNode | B51 | 0x6ad52c | — |
| block_52 | BlockNode | B52 | 0x6ad570 | — |
| block_53 | BlockNode | B53 | 0x6ad574 | — |
| stmt_0 | StmtNode | load | 0x6ad374 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ad374 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ad374 | 2 |
| expr_5 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ad378 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6ad37c | 4 |
| expr_9 | ExprNode | None (ram, 0x6ad3dc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6ad380 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ad380 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ad380 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ad380 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ad384 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ad388 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ad3e4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6ad38c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ad38c | 12 |
| expr_25 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ad38c | 13 |
| expr_27 | ExprNode | (unique, 0x100000fb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ad38c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ad390 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6ad394 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ad3ec, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ad398 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ad398 | 18 |
| expr_37 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ad398 | 19 |
| expr_39 | ExprNode | (unique, 0x10000113, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ad398 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ad39c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6ad3a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6ad3f4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6ad3a4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ad3a4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ad3a4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ad3a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ad3a8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ad3ac | 28 |
| expr_57 | ExprNode | None (ram, 0x6ad3fc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6ad3b0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ad3b0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ad3b0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000143, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ad3b0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ad3b4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6ad3b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6ad404, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6ad3bc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ad3bc | 36 |
| expr_73 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ad3bc | 37 |
| expr_75 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ad3bc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ad3c0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ad3c4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ad40c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6ad3c8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ad3c8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ad3c8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000173, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ad3c8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ad3cc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6ad3d0 | 46 |
| expr_93 | ExprNode | None (ram, 0x6ad41c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ad3d4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ad3d8 | 48 |
| expr_97 | ExprNode | None (ram, 0x6ad410, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ad3dc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ad3e0 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ad410, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ad3e4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ad3e8 | 52 |
| expr_105 | ExprNode | None (ram, 0x6ad410, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ad3ec | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6ad3f0 | 54 |
| expr_109 | ExprNode | None (ram, 0x6ad410, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ad3f4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6ad3f8 | 56 |
| expr_113 | ExprNode | None (ram, 0x6ad410, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ad3fc | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6ad400 | 58 |
| expr_117 | ExprNode | None (ram, 0x6ad410, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ad404 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6ad408 | 60 |
| expr_121 | ExprNode | None (ram, 0x6ad410, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ad40c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ad410 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_126 | StmtNode | load | 0x6ad414 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ad414 | 64 |
| expr_129 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ad414 | 65 |
| expr_131 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000018b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x6ad414 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000383, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ad418 | 67 |
| expr_135 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6ad418 | 68 |
| expr_137 | ExprNode | None (ram, 0x6ad4c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6ad41c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ad41c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ad41c | 71 |
| expr_143 | ExprNode | (unique, 0x100001a3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ad420 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6ad424 | 73 |
| expr_147 | ExprNode | None (ram, 0x6ad484, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6ad428 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ad428 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ad428 | 76 |
| expr_153 | ExprNode | (unique, 0x100001bb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ad428 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ad42c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6ad430 | 79 |
| expr_159 | ExprNode | None (ram, 0x6ad48c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6ad434 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ad434 | 81 |
| expr_163 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ad434 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ad434 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ad438 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6ad43c | 85 |
| expr_171 | ExprNode | None (ram, 0x6ad494, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6ad440 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ad440 | 87 |
| expr_175 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ad440 | 88 |
| expr_177 | ExprNode | (unique, 0x100001eb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ad440 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001db, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ad444 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6ad448 | 91 |
| expr_183 | ExprNode | None (ram, 0x6ad49c, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6ad44c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000203, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ad44c | 93 |
| expr_187 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ad44c | 94 |
| expr_189 | ExprNode | (unique, 0x10000203, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ad44c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ad450 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6ad454 | 97 |
| expr_195 | ExprNode | None (ram, 0x6ad4a4, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x6ad458 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ad458 | 99 |
| expr_199 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ad458 | 100 |
| expr_201 | ExprNode | (unique, 0x1000021b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ad458 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ad45c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6ad460 | 103 |
| expr_207 | ExprNode | None (ram, 0x6ad4ac, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6ad464 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ad464 | 105 |
| expr_211 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ad464 | 106 |
| expr_213 | ExprNode | (unique, 0x10000233, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ad464 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ad468 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x6ad46c | 109 |
| expr_219 | ExprNode | None (ram, 0x6ad4b4, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x6ad470 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ad470 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ad470 | 112 |
| expr_225 | ExprNode | (unique, 0x1000024b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ad470 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ad474 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x6ad478 | 115 |
| expr_231 | ExprNode | None (ram, 0x6ad4cc, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ad47c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6ad480 | 117 |
| expr_235 | ExprNode | None (ram, 0x6ad4b8, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ad484 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6ad488 | 119 |
| expr_239 | ExprNode | None (ram, 0x6ad4b8, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ad48c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6ad490 | 121 |
| expr_243 | ExprNode | None (ram, 0x6ad4b8, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ad494 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6ad498 | 123 |
| expr_247 | ExprNode | None (ram, 0x6ad4b8, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ad49c | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x6ad4a0 | 125 |
| expr_251 | ExprNode | None (ram, 0x6ad4b8, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ad4a4 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6ad4a8 | 127 |
| expr_255 | ExprNode | None (ram, 0x6ad4b8, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ad4ac | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x6ad4b0 | 129 |
| expr_259 | ExprNode | None (ram, 0x6ad4b8, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ad4b4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ad4b8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_264 | StmtNode | load | 0x6ad4bc | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ad4bc | 133 |
| expr_267 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ad4bc | 134 |
| expr_269 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x10000263, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x6ad4bc | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cb, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ad4c0 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6ad4c0 | 137 |
| expr_275 | ExprNode | None (ram, 0x6ad4cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ad4c4 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ad4c4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | return | 0x6ad4c8 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | return | 0x6ad4c8 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6ad4cc | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ad4cc | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ad4cc | 144 |
| expr_289 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ad4d0 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6ad4d4 | 146 |
| expr_293 | ExprNode | None (ram, 0x6ad538, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | load | 0x6ad4d8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ad4d8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ad4d8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000293, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ad4d8 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ad4dc | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x6ad4e0 | 152 |
| expr_305 | ExprNode | None (ram, 0x6ad540, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | load | 0x6ad4e4 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ad4e4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ad4e4 | 155 |
| expr_311 | ExprNode | (unique, 0x100002ab, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ad4e4 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029b, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ad4e8 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6ad4ec | 158 |
| expr_317 | ExprNode | None (ram, 0x6ad548, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6ad4f0 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ad4f0 | 160 |
| expr_321 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ad4f0 | 161 |
| expr_323 | ExprNode | (unique, 0x100002c3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ad4f0 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ad4f4 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6ad4f8 | 164 |
| expr_329 | ExprNode | None (ram, 0x6ad550, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | load | 0x6ad4fc | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ad4fc | 166 |
| expr_333 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ad4fc | 167 |
| expr_335 | ExprNode | (unique, 0x100002db, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ad4fc | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ad500 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6ad504 | 170 |
| expr_341 | ExprNode | None (ram, 0x6ad558, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6ad508 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f3, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ad508 | 172 |
| expr_345 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ad508 | 173 |
| expr_347 | ExprNode | (unique, 0x100002f3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ad508 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ad50c | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x6ad510 | 176 |
| expr_353 | ExprNode | None (ram, 0x6ad560, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | load | 0x6ad514 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030b, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ad514 | 178 |
| expr_357 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ad514 | 179 |
| expr_359 | ExprNode | (unique, 0x1000030b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ad514 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fb, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ad518 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x6ad51c | 182 |
| expr_365 | ExprNode | None (ram, 0x6ad568, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | load | 0x6ad520 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000323, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ad520 | 184 |
| expr_369 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ad520 | 185 |
| expr_371 | ExprNode | (unique, 0x10000323, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ad520 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000313, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ad524 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x6ad528 | 188 |
| expr_377 | ExprNode | None (ram, 0x6ad570, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ad530 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | return | 0x6ad534 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ad538 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x6ad53c | 192 |
| expr_385 | ExprNode | None (ram, 0x6ad574, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ad540 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x6ad544 | 194 |
| expr_389 | ExprNode | None (ram, 0x6ad574, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ad548 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6ad54c | 196 |
| expr_393 | ExprNode | None (ram, 0x6ad574, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ad550 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x6ad554 | 198 |
| expr_397 | ExprNode | None (ram, 0x6ad574, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ad558 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6ad55c | 200 |
| expr_401 | ExprNode | None (ram, 0x6ad574, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6ad560 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x6ad564 | 202 |
| expr_405 | ExprNode | None (ram, 0x6ad574, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ad568 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x6ad56c | 204 |
| expr_409 | ExprNode | None (ram, 0x6ad574, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ad570 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ad574 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_414 | StmtNode | load | 0x6ad578 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ad578 | 208 |
| expr_417 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ad578 | 209 |
| expr_419 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000033b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_420 | StmtNode | assignment | 0x6ad578 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000413, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ad57c | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_424 | StmtNode | return | 0x6ad580 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ad374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 1 | 0x6ad374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 2 | 0x6ad374 | (unique, 0x100000cb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ad378 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x6ad37c | if ((register, 0x108, 1)) goto (ram, 0x6ad3dc, 1) |  | (ram, 0x6ad3dc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6ad380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 6 | 0x6ad380 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 7 | 0x6ad380 | (unique, 0x100000e3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ad380 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6ad384 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6ad388 | if ((register, 0x108, 1)) goto (ram, 0x6ad3e4, 1) |  | (ram, 0x6ad3e4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ad38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 12 | 0x6ad38c | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 13 | 0x6ad38c | (unique, 0x100000fb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ad38c | (unique, 0xc200, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6ad390 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6ad394 | if ((register, 0x108, 1)) goto (ram, 0x6ad3ec, 1) |  | (ram, 0x6ad3ec, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6ad398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 18 | 0x6ad398 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 19 | 0x6ad398 | (unique, 0x10000113, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ad398 | (unique, 0xc200, 8) = ptradd((unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6ad39c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x6ad3a0 | if ((register, 0x108, 1)) goto (ram, 0x6ad3f4, 1) |  | (ram, 0x6ad3f4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6ad3a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 24 | 0x6ad3a4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 25 | 0x6ad3a4 | (unique, 0x1000012b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ad3a4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6ad3a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6ad3ac | if ((register, 0x108, 1)) goto (ram, 0x6ad3fc, 1) |  | (ram, 0x6ad3fc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6ad3b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 30 | 0x6ad3b0 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 31 | 0x6ad3b0 | (unique, 0x10000143, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ad3b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000133, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6ad3b4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x6ad3b8 | if ((register, 0x108, 1)) goto (ram, 0x6ad404, 1) |  | (ram, 0x6ad404, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6ad3bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 36 | 0x6ad3bc | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 37 | 0x6ad3bc | (unique, 0x1000015b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ad3bc | (unique, 0xc200, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6ad3c0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6ad3c4 | if ((register, 0x108, 1)) goto (ram, 0x6ad40c, 1) |  | (ram, 0x6ad40c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6ad3c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 42 | 0x6ad3c8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 43 | 0x6ad3c8 | (unique, 0x10000173, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ad3c8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000163, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 45 | 0x6ad3cc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x6ad3d0 | if ((register, 0x108, 1)) goto (ram, 0x6ad41c, 1) |  | (ram, 0x6ad41c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6ad3d4 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 48 | 0x6ad3d8 | branch((ram, 0x6ad410, 1)) |  | (ram, 0x6ad410, 1) | inferred |
| 49 | 0x6ad3dc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6ad3e0 | branch((ram, 0x6ad410, 1)) |  | (ram, 0x6ad410, 1) | inferred |
| 51 | 0x6ad3e4 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 52 | 0x6ad3e8 | branch((ram, 0x6ad410, 1)) |  | (ram, 0x6ad410, 1) | inferred |
| 53 | 0x6ad3ec | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 54 | 0x6ad3f0 | branch((ram, 0x6ad410, 1)) |  | (ram, 0x6ad410, 1) | inferred |
| 55 | 0x6ad3f4 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 56 | 0x6ad3f8 | branch((ram, 0x6ad410, 1)) |  | (ram, 0x6ad410, 1) | inferred |
| 57 | 0x6ad3fc | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 58 | 0x6ad400 | branch((ram, 0x6ad410, 1)) |  | (ram, 0x6ad410, 1) | inferred |
| 59 | 0x6ad404 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 60 | 0x6ad408 | branch((ram, 0x6ad410, 1)) |  | (ram, 0x6ad410, 1) | inferred |
| 61 | 0x6ad40c | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 62 | 0x6ad410 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 63 | 0x6ad414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6ad414 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 65 | 0x6ad414 | (unique, 0x10000383, 8) = ptradd((unique, 0x1000018b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000018b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 66 | 0x6ad414 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000383, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6ad418 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6ad418 | if ((unique, 0x31400, 1)) goto (ram, 0x6ad4c4, 1) |  | (ram, 0x6ad4c4, 1), (unique, 0x31400, 1) | inferred |
| 69 | 0x6ad41c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 70 | 0x6ad41c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 71 | 0x6ad41c | (unique, 0x100001a3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6ad420 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x6ad424 | if ((register, 0x108, 1)) goto (ram, 0x6ad484, 1) |  | (ram, 0x6ad484, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6ad428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 75 | 0x6ad428 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6ad428 | (unique, 0x100001bb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6ad428 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ab, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 78 | 0x6ad42c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 79 | 0x6ad430 | if ((register, 0x108, 1)) goto (ram, 0x6ad48c, 1) |  | (ram, 0x6ad48c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6ad434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 81 | 0x6ad434 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 82 | 0x6ad434 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6ad434 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c3, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6ad438 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 85 | 0x6ad43c | if ((register, 0x108, 1)) goto (ram, 0x6ad494, 1) |  | (ram, 0x6ad494, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6ad440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 87 | 0x6ad440 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 88 | 0x6ad440 | (unique, 0x100001eb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6ad440 | (unique, 0xc200, 8) = ptradd((unique, 0x100001db, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001db, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 90 | 0x6ad444 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 91 | 0x6ad448 | if ((register, 0x108, 1)) goto (ram, 0x6ad49c, 1) |  | (ram, 0x6ad49c, 1), (register, 0x108, 1) | inferred |
| 92 | 0x6ad44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000203, 8) | exact |
| 93 | 0x6ad44c | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x6ad44c | (unique, 0x10000203, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6ad44c | (unique, 0xc200, 8) = ptradd((unique, 0x100001f3, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 96 | 0x6ad450 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x6ad454 | if ((register, 0x108, 1)) goto (ram, 0x6ad4a4, 1) |  | (ram, 0x6ad4a4, 1), (register, 0x108, 1) | inferred |
| 98 | 0x6ad458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 99 | 0x6ad458 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6ad458 | (unique, 0x1000021b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6ad458 | (unique, 0xc200, 8) = ptradd((unique, 0x1000020b, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 102 | 0x6ad45c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 103 | 0x6ad460 | if ((register, 0x108, 1)) goto (ram, 0x6ad4ac, 1) |  | (ram, 0x6ad4ac, 1), (register, 0x108, 1) | inferred |
| 104 | 0x6ad464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 105 | 0x6ad464 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6ad464 | (unique, 0x10000233, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6ad464 | (unique, 0xc200, 8) = ptradd((unique, 0x10000223, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6ad468 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 109 | 0x6ad46c | if ((register, 0x108, 1)) goto (ram, 0x6ad4b4, 1) |  | (ram, 0x6ad4b4, 1), (register, 0x108, 1) | inferred |
| 110 | 0x6ad470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 111 | 0x6ad470 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 112 | 0x6ad470 | (unique, 0x1000024b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6ad470 | (unique, 0xc200, 8) = ptradd((unique, 0x1000023b, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 114 | 0x6ad474 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 115 | 0x6ad478 | if ((register, 0x108, 1)) goto (ram, 0x6ad4cc, 1) |  | (ram, 0x6ad4cc, 1), (register, 0x108, 1) | inferred |
| 116 | 0x6ad47c | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 117 | 0x6ad480 | branch((ram, 0x6ad4b8, 1)) |  | (ram, 0x6ad4b8, 1) | inferred |
| 118 | 0x6ad484 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x6ad488 | branch((ram, 0x6ad4b8, 1)) |  | (ram, 0x6ad4b8, 1) | inferred |
| 120 | 0x6ad48c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 121 | 0x6ad490 | branch((ram, 0x6ad4b8, 1)) |  | (ram, 0x6ad4b8, 1) | inferred |
| 122 | 0x6ad494 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 123 | 0x6ad498 | branch((ram, 0x6ad4b8, 1)) |  | (ram, 0x6ad4b8, 1) | inferred |
| 124 | 0x6ad49c | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 125 | 0x6ad4a0 | branch((ram, 0x6ad4b8, 1)) |  | (ram, 0x6ad4b8, 1) | inferred |
| 126 | 0x6ad4a4 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 127 | 0x6ad4a8 | branch((ram, 0x6ad4b8, 1)) |  | (ram, 0x6ad4b8, 1) | inferred |
| 128 | 0x6ad4ac | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 129 | 0x6ad4b0 | branch((ram, 0x6ad4b8, 1)) |  | (ram, 0x6ad4b8, 1) | inferred |
| 130 | 0x6ad4b4 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 131 | 0x6ad4b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 132 | 0x6ad4bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x6ad4bc | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 134 | 0x6ad4bc | (unique, 0x100003cb, 8) = ptradd((unique, 0x10000263, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000263, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 135 | 0x6ad4bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 136 | 0x6ad4c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6ad4c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ad4cc, 1) |  | (ram, 0x6ad4cc, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x6ad4c4 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 139 | 0x6ad4c4 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x6ad4c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x6ad4c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x6ad4cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 143 | 0x6ad4cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 144 | 0x6ad4cc | (unique, 0x1000027b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6ad4d0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 146 | 0x6ad4d4 | if ((register, 0x108, 1)) goto (ram, 0x6ad538, 1) |  | (ram, 0x6ad538, 1), (register, 0x108, 1) | inferred |
| 147 | 0x6ad4d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 148 | 0x6ad4d8 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 149 | 0x6ad4d8 | (unique, 0x10000293, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6ad4d8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000283, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 151 | 0x6ad4dc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x6ad4e0 | if ((register, 0x108, 1)) goto (ram, 0x6ad540, 1) |  | (ram, 0x6ad540, 1), (register, 0x108, 1) | inferred |
| 153 | 0x6ad4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 154 | 0x6ad4e4 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 155 | 0x6ad4e4 | (unique, 0x100002ab, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6ad4e4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000029b, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029b, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 157 | 0x6ad4e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 158 | 0x6ad4ec | if ((register, 0x108, 1)) goto (ram, 0x6ad548, 1) |  | (ram, 0x6ad548, 1), (register, 0x108, 1) | inferred |
| 159 | 0x6ad4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 160 | 0x6ad4f0 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 161 | 0x6ad4f0 | (unique, 0x100002c3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6ad4f0 | (unique, 0xc200, 8) = ptradd((unique, 0x100002b3, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 163 | 0x6ad4f4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 164 | 0x6ad4f8 | if ((register, 0x108, 1)) goto (ram, 0x6ad550, 1) |  | (ram, 0x6ad550, 1), (register, 0x108, 1) | inferred |
| 165 | 0x6ad4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 166 | 0x6ad4fc | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 167 | 0x6ad4fc | (unique, 0x100002db, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6ad4fc | (unique, 0xc200, 8) = ptradd((unique, 0x100002cb, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 169 | 0x6ad500 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 170 | 0x6ad504 | if ((register, 0x108, 1)) goto (ram, 0x6ad558, 1) |  | (ram, 0x6ad558, 1), (register, 0x108, 1) | inferred |
| 171 | 0x6ad508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 172 | 0x6ad508 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 173 | 0x6ad508 | (unique, 0x100002f3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6ad508 | (unique, 0xc200, 8) = ptradd((unique, 0x100002e3, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 175 | 0x6ad50c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 176 | 0x6ad510 | if ((register, 0x108, 1)) goto (ram, 0x6ad560, 1) |  | (ram, 0x6ad560, 1), (register, 0x108, 1) | inferred |
| 177 | 0x6ad514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030b, 8) | exact |
| 178 | 0x6ad514 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 179 | 0x6ad514 | (unique, 0x1000030b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6ad514 | (unique, 0xc200, 8) = ptradd((unique, 0x100002fb, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fb, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 181 | 0x6ad518 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 182 | 0x6ad51c | if ((register, 0x108, 1)) goto (ram, 0x6ad568, 1) |  | (ram, 0x6ad568, 1), (register, 0x108, 1) | inferred |
| 183 | 0x6ad520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000323, 8) | exact |
| 184 | 0x6ad520 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 185 | 0x6ad520 | (unique, 0x10000323, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6ad520 | (unique, 0xc200, 8) = ptradd((unique, 0x10000313, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000313, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 187 | 0x6ad524 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 188 | 0x6ad528 | if ((register, 0x108, 1)) goto (ram, 0x6ad570, 1) |  | (ram, 0x6ad570, 1), (register, 0x108, 1) | inferred |
| 189 | 0x6ad530 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 190 | 0x6ad534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x6ad538 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 192 | 0x6ad53c | branch((ram, 0x6ad574, 1)) |  | (ram, 0x6ad574, 1) | inferred |
| 193 | 0x6ad540 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 194 | 0x6ad544 | branch((ram, 0x6ad574, 1)) |  | (ram, 0x6ad574, 1) | inferred |
| 195 | 0x6ad548 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 196 | 0x6ad54c | branch((ram, 0x6ad574, 1)) |  | (ram, 0x6ad574, 1) | inferred |
| 197 | 0x6ad550 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 198 | 0x6ad554 | branch((ram, 0x6ad574, 1)) |  | (ram, 0x6ad574, 1) | inferred |
| 199 | 0x6ad558 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 200 | 0x6ad55c | branch((ram, 0x6ad574, 1)) |  | (ram, 0x6ad574, 1) | inferred |
| 201 | 0x6ad560 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 202 | 0x6ad564 | branch((ram, 0x6ad574, 1)) |  | (ram, 0x6ad574, 1) | inferred |
| 203 | 0x6ad568 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 204 | 0x6ad56c | branch((ram, 0x6ad574, 1)) |  | (ram, 0x6ad574, 1) | inferred |
| 205 | 0x6ad570 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 206 | 0x6ad574 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 207 | 0x6ad578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x6ad578 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 209 | 0x6ad578 | (unique, 0x10000413, 8) = ptradd((unique, 0x1000033b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000033b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 210 | 0x6ad578 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000413, 8), (const, 0x8, 8) | inferred |
| 211 | 0x6ad57c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 212 | 0x6ad580 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad374\n0x6ad37c"]
    BB1["Block 1\n0x6ad3dc\n0x6ad3e0"]
    BB2["Block 2\n0x6ad380\n0x6ad388"]
    BB3["Block 3\n0x6ad3e4\n0x6ad3e8"]
    BB4["Block 4\n0x6ad38c\n0x6ad394"]
    BB5["Block 5\n0x6ad3ec\n0x6ad3f0"]
    BB6["Block 6\n0x6ad398\n0x6ad3a0"]
    BB7["Block 7\n0x6ad3f4\n0x6ad3f8"]
    BB8["Block 8\n0x6ad3a4\n0x6ad3ac"]
    BB9["Block 9\n0x6ad3fc\n0x6ad400"]
    BB10["Block 10\n0x6ad3b0\n0x6ad3b8"]
    BB11["Block 11\n0x6ad404\n0x6ad408"]
    BB12["Block 12\n0x6ad3bc\n0x6ad3c4"]
    BB13["Block 13\n0x6ad40c\n0x6ad40c"]
    BB14["Block 14\n0x6ad3c8\n0x6ad3d0"]
    BB15["Block 15\n0x6ad3d4\n0x6ad3d8"]
    BB16["Block 16\n0x6ad410\n0x6ad418"]
    BB17["Block 17\n0x6ad4c4\n0x6ad4c8"]
    BB18["Block 18\n0x6ad41c\n0x6ad424"]
    BB19["Block 19\n0x6ad484\n0x6ad488"]
    BB20["Block 20\n0x6ad428\n0x6ad430"]
    BB21["Block 21\n0x6ad48c\n0x6ad490"]
    BB22["Block 22\n0x6ad434\n0x6ad43c"]
    BB23["Block 23\n0x6ad494\n0x6ad498"]
    BB24["Block 24\n0x6ad440\n0x6ad448"]
    BB25["Block 25\n0x6ad49c\n0x6ad4a0"]
    BB26["Block 26\n0x6ad44c\n0x6ad454"]
    BB27["Block 27\n0x6ad4a4\n0x6ad4a8"]
    BB28["Block 28\n0x6ad458\n0x6ad460"]
    BB29["Block 29\n0x6ad4ac\n0x6ad4b0"]
    BB30["Block 30\n0x6ad464\n0x6ad46c"]
    BB31["Block 31\n0x6ad4b4\n0x6ad4b4"]
    BB32["Block 32\n0x6ad470\n0x6ad478"]
    BB33["Block 33\n0x6ad47c\n0x6ad480"]
    BB34["Block 34\n0x6ad4b8\n0x6ad4c0"]
    BB35["Block 35\n0x6ad4c4\n0x6ad4c8"]
    BB36["Block 36\n0x6ad4cc\n0x6ad4d4"]
    BB37["Block 37\n0x6ad538\n0x6ad53c"]
    BB38["Block 38\n0x6ad4d8\n0x6ad4e0"]
    BB39["Block 39\n0x6ad540\n0x6ad544"]
    BB40["Block 40\n0x6ad4e4\n0x6ad4ec"]
    BB41["Block 41\n0x6ad548\n0x6ad54c"]
    BB42["Block 42\n0x6ad4f0\n0x6ad4f8"]
    BB43["Block 43\n0x6ad550\n0x6ad554"]
    BB44["Block 44\n0x6ad4fc\n0x6ad504"]
    BB45["Block 45\n0x6ad558\n0x6ad55c"]
    BB46["Block 46\n0x6ad508\n0x6ad510"]
    BB47["Block 47\n0x6ad560\n0x6ad564"]
    BB48["Block 48\n0x6ad514\n0x6ad51c"]
    BB49["Block 49\n0x6ad568\n0x6ad56c"]
    BB50["Block 50\n0x6ad520\n0x6ad528"]
    BB51["Block 51\n0x6ad52c\n0x6ad534"]
    BB52["Block 52\n0x6ad570\n0x6ad570"]
    BB53["Block 53\n0x6ad574\n0x6ad580"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB35
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB34
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB34
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB34
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB34
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB53
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB53
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB53
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB53
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB53
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB53
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB53
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ad374 | 0x6ad37c | 0 | 2 |
| 1 | 0x6ad3dc | 0x6ad3e0 | 1 | 1 |
| 2 | 0x6ad380 | 0x6ad388 | 1 | 2 |
| 3 | 0x6ad3e4 | 0x6ad3e8 | 1 | 1 |
| 4 | 0x6ad38c | 0x6ad394 | 1 | 2 |
| 5 | 0x6ad3ec | 0x6ad3f0 | 1 | 1 |
| 6 | 0x6ad398 | 0x6ad3a0 | 1 | 2 |
| 7 | 0x6ad3f4 | 0x6ad3f8 | 1 | 1 |
| 8 | 0x6ad3a4 | 0x6ad3ac | 1 | 2 |
| 9 | 0x6ad3fc | 0x6ad400 | 1 | 1 |
| 10 | 0x6ad3b0 | 0x6ad3b8 | 1 | 2 |
| 11 | 0x6ad404 | 0x6ad408 | 1 | 1 |
| 12 | 0x6ad3bc | 0x6ad3c4 | 1 | 2 |
| 13 | 0x6ad40c | 0x6ad40c | 1 | 1 |
| 14 | 0x6ad3c8 | 0x6ad3d0 | 1 | 2 |
| 15 | 0x6ad3d4 | 0x6ad3d8 | 1 | 1 |
| 16 | 0x6ad410 | 0x6ad418 | 8 | 2 |
| 17 | 0x6ad4c4 | 0x6ad4c8 | 1 | 0 |
| 18 | 0x6ad41c | 0x6ad424 | 2 | 2 |
| 19 | 0x6ad484 | 0x6ad488 | 1 | 1 |
| 20 | 0x6ad428 | 0x6ad430 | 1 | 2 |
| 21 | 0x6ad48c | 0x6ad490 | 1 | 1 |
| 22 | 0x6ad434 | 0x6ad43c | 1 | 2 |
| 23 | 0x6ad494 | 0x6ad498 | 1 | 1 |
| 24 | 0x6ad440 | 0x6ad448 | 1 | 2 |
| 25 | 0x6ad49c | 0x6ad4a0 | 1 | 1 |
| 26 | 0x6ad44c | 0x6ad454 | 1 | 2 |
| 27 | 0x6ad4a4 | 0x6ad4a8 | 1 | 1 |
| 28 | 0x6ad458 | 0x6ad460 | 1 | 2 |
| 29 | 0x6ad4ac | 0x6ad4b0 | 1 | 1 |
| 30 | 0x6ad464 | 0x6ad46c | 1 | 2 |
| 31 | 0x6ad4b4 | 0x6ad4b4 | 1 | 1 |
| 32 | 0x6ad470 | 0x6ad478 | 1 | 2 |
| 33 | 0x6ad47c | 0x6ad480 | 1 | 1 |
| 34 | 0x6ad4b8 | 0x6ad4c0 | 8 | 2 |
| 35 | 0x6ad4c4 | 0x6ad4c8 | 1 | 0 |
| 36 | 0x6ad4cc | 0x6ad4d4 | 2 | 2 |
| 37 | 0x6ad538 | 0x6ad53c | 1 | 1 |
| 38 | 0x6ad4d8 | 0x6ad4e0 | 1 | 2 |
| 39 | 0x6ad540 | 0x6ad544 | 1 | 1 |
| 40 | 0x6ad4e4 | 0x6ad4ec | 1 | 2 |
| 41 | 0x6ad548 | 0x6ad54c | 1 | 1 |
| 42 | 0x6ad4f0 | 0x6ad4f8 | 1 | 2 |
| 43 | 0x6ad550 | 0x6ad554 | 1 | 1 |
| 44 | 0x6ad4fc | 0x6ad504 | 1 | 2 |
| 45 | 0x6ad558 | 0x6ad55c | 1 | 1 |
| 46 | 0x6ad508 | 0x6ad510 | 1 | 2 |
| 47 | 0x6ad560 | 0x6ad564 | 1 | 1 |
| 48 | 0x6ad514 | 0x6ad51c | 1 | 2 |
| 49 | 0x6ad568 | 0x6ad56c | 1 | 1 |
| 50 | 0x6ad520 | 0x6ad528 | 1 | 2 |
| 51 | 0x6ad52c | 0x6ad534 | 1 | 0 |
| 52 | 0x6ad570 | 0x6ad570 | 1 | 1 |
| 53 | 0x6ad574 | 0x6ad580 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad374\n0x6ad37f"]
    BB1["Block 1\n0x6ad380\n0x6ad38b"]
    BB2["Block 2\n0x6ad38c\n0x6ad397"]
    BB3["Block 3\n0x6ad398\n0x6ad3a3"]
    BB4["Block 4\n0x6ad3a4\n0x6ad3af"]
    BB5["Block 5\n0x6ad3b0\n0x6ad3bb"]
    BB6["Block 6\n0x6ad3bc\n0x6ad3c7"]
    BB7["Block 7\n0x6ad3c8\n0x6ad3d3"]
    BB8["Block 8\n0x6ad3d4\n0x6ad3db"]
    BB9["Block 9\n0x6ad3dc\n0x6ad3e3"]
    BB10["Block 10\n0x6ad3e4\n0x6ad3eb"]
    BB11["Block 11\n0x6ad3ec\n0x6ad3f3"]
    BB12["Block 12\n0x6ad3f4\n0x6ad3fb"]
    BB13["Block 13\n0x6ad3fc\n0x6ad403"]
    BB14["Block 14\n0x6ad404\n0x6ad40b"]
    BB15["Block 15\n0x6ad40c\n0x6ad40f"]
    BB16["Block 16\n0x6ad410\n0x6ad41b"]
    BB17["Block 17\n0x6ad41c\n0x6ad427"]
    BB18["Block 18\n0x6ad428\n0x6ad433"]
    BB19["Block 19\n0x6ad434\n0x6ad43f"]
    BB20["Block 20\n0x6ad440\n0x6ad44b"]
    BB21["Block 21\n0x6ad44c\n0x6ad457"]
    BB22["Block 22\n0x6ad458\n0x6ad463"]
    BB23["Block 23\n0x6ad464\n0x6ad46f"]
    BB24["Block 24\n0x6ad470\n0x6ad47b"]
    BB25["Block 25\n0x6ad47c\n0x6ad483"]
    BB26["Block 26\n0x6ad484\n0x6ad48b"]
    BB27["Block 27\n0x6ad48c\n0x6ad493"]
    BB28["Block 28\n0x6ad494\n0x6ad49b"]
    BB29["Block 29\n0x6ad49c\n0x6ad4a3"]
    BB30["Block 30\n0x6ad4a4\n0x6ad4ab"]
    BB31["Block 31\n0x6ad4ac\n0x6ad4b3"]
    BB32["Block 32\n0x6ad4b4\n0x6ad4b7"]
    BB33["Block 33\n0x6ad4b8\n0x6ad4c3"]
    BB34["Block 34\n0x6ad4c4\n0x6ad4cb"]
    BB35["Block 35\n0x6ad4cc\n0x6ad4d7"]
    BB36["Block 36\n0x6ad4d8\n0x6ad4e3"]
    BB37["Block 37\n0x6ad4e4\n0x6ad4ef"]
    BB38["Block 38\n0x6ad4f0\n0x6ad4fb"]
    BB39["Block 39\n0x6ad4fc\n0x6ad507"]
    BB40["Block 40\n0x6ad508\n0x6ad513"]
    BB41["Block 41\n0x6ad514\n0x6ad51f"]
    BB42["Block 42\n0x6ad520\n0x6ad52b"]
    BB43["Block 43\n0x6ad52c\n0x6ad537"]
    BB44["Block 44\n0x6ad538\n0x6ad53f"]
    BB45["Block 45\n0x6ad540\n0x6ad547"]
    BB46["Block 46\n0x6ad548\n0x6ad54f"]
    BB47["Block 47\n0x6ad550\n0x6ad557"]
    BB48["Block 48\n0x6ad558\n0x6ad55f"]
    BB49["Block 49\n0x6ad560\n0x6ad567"]
    BB50["Block 50\n0x6ad568\n0x6ad56f"]
    BB51["Block 51\n0x6ad570\n0x6ad573"]
    BB52["Block 52\n0x6ad574\n0x6ad583"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB51
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"UNCONDITIONAL JUMP"| BB52
    BB45 -->|"UNCONDITIONAL JUMP"| BB52
    BB46 -->|"UNCONDITIONAL JUMP"| BB52
    BB47 -->|"UNCONDITIONAL JUMP"| BB52
    BB48 -->|"UNCONDITIONAL JUMP"| BB52
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ad374 | 0x6ad37f | 3 |
| 1 | 0x6ad380 | 0x6ad38b | 3 |
| 2 | 0x6ad38c | 0x6ad397 | 3 |
| 3 | 0x6ad398 | 0x6ad3a3 | 3 |
| 4 | 0x6ad3a4 | 0x6ad3af | 3 |
| 5 | 0x6ad3b0 | 0x6ad3bb | 3 |
| 6 | 0x6ad3bc | 0x6ad3c7 | 3 |
| 7 | 0x6ad3c8 | 0x6ad3d3 | 3 |
| 8 | 0x6ad3d4 | 0x6ad3db | 2 |
| 9 | 0x6ad3dc | 0x6ad3e3 | 2 |
| 10 | 0x6ad3e4 | 0x6ad3eb | 2 |
| 11 | 0x6ad3ec | 0x6ad3f3 | 2 |
| 12 | 0x6ad3f4 | 0x6ad3fb | 2 |
| 13 | 0x6ad3fc | 0x6ad403 | 2 |
| 14 | 0x6ad404 | 0x6ad40b | 2 |
| 15 | 0x6ad40c | 0x6ad40f | 1 |
| 16 | 0x6ad410 | 0x6ad41b | 3 |
| 17 | 0x6ad41c | 0x6ad427 | 3 |
| 18 | 0x6ad428 | 0x6ad433 | 3 |
| 19 | 0x6ad434 | 0x6ad43f | 3 |
| 20 | 0x6ad440 | 0x6ad44b | 3 |
| 21 | 0x6ad44c | 0x6ad457 | 3 |
| 22 | 0x6ad458 | 0x6ad463 | 3 |
| 23 | 0x6ad464 | 0x6ad46f | 3 |
| 24 | 0x6ad470 | 0x6ad47b | 3 |
| 25 | 0x6ad47c | 0x6ad483 | 2 |
| 26 | 0x6ad484 | 0x6ad48b | 2 |
| 27 | 0x6ad48c | 0x6ad493 | 2 |
| 28 | 0x6ad494 | 0x6ad49b | 2 |
| 29 | 0x6ad49c | 0x6ad4a3 | 2 |
| 30 | 0x6ad4a4 | 0x6ad4ab | 2 |
| 31 | 0x6ad4ac | 0x6ad4b3 | 2 |
| 32 | 0x6ad4b4 | 0x6ad4b7 | 1 |
| 33 | 0x6ad4b8 | 0x6ad4c3 | 3 |
| 34 | 0x6ad4c4 | 0x6ad4cb | 2 |
| 35 | 0x6ad4cc | 0x6ad4d7 | 3 |
| 36 | 0x6ad4d8 | 0x6ad4e3 | 3 |
| 37 | 0x6ad4e4 | 0x6ad4ef | 3 |
| 38 | 0x6ad4f0 | 0x6ad4fb | 3 |
| 39 | 0x6ad4fc | 0x6ad507 | 3 |
| 40 | 0x6ad508 | 0x6ad513 | 3 |
| 41 | 0x6ad514 | 0x6ad51f | 3 |
| 42 | 0x6ad520 | 0x6ad52b | 3 |
| 43 | 0x6ad52c | 0x6ad537 | 3 |
| 44 | 0x6ad538 | 0x6ad53f | 2 |
| 45 | 0x6ad540 | 0x6ad547 | 2 |
| 46 | 0x6ad548 | 0x6ad54f | 2 |
| 47 | 0x6ad550 | 0x6ad557 | 2 |
| 48 | 0x6ad558 | 0x6ad55f | 2 |
| 49 | 0x6ad560 | 0x6ad567 | 2 |
| 50 | 0x6ad568 | 0x6ad56f | 2 |
| 51 | 0x6ad570 | 0x6ad573 | 1 |
| 52 | 0x6ad574 | 0x6ad583 | 4 |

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
| 14 | 15 |
| 0 | 16 |
| 0 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 18 | 34 |
| 0 | 35 |
| 18 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 36 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskMain["GetTaskMain"]
    GetTaskMain_caller["GetTaskMain"]
    GetTaskMain_caller --> GetTaskMain
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskMain` | `CPedGroupIntelligence` | `0x3223e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422a0` | — | — | DATA | No | Yes |
| `0x3223ec` | CPedGroupIntelligence::GetTaskMain | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d520` | — | — | INDIRECTION | No | Yes |
| `0x8e4a40` | — | — | DATA | No | Yes |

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

