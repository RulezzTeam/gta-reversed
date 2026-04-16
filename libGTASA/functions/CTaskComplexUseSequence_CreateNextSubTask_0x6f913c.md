# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUseSequence::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f913c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUseSequence * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseSequence` |
| **Class** | `CTaskComplexUseSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x6f913c` .. `0x6f9207` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6348
DWARF DIE: ee4e67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseSequence * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f913c
 * Qualified namespace: CTaskComplexUseSequence
 * Class / struct (namespace): CTaskComplexUseSequence
 * Signature: CTask * CreateNextSubTask(CTaskComplexUseSequence * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CTaskComplexUseSequence * | CTaskComplexUseSequence
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6348
   DWARF DIE: ee4e67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseSequence * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseSequence::CreateNextSubTask(CTaskComplexUseSequence *this,CPed *pPed)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  CTask *pCVar5;
  int iVar6;
  
  iVar2 = this->m_id;
  if (iVar2 != -1) {
                    /* Begin: inline CTask * CreateNextSubTask(CTaskComplexSequence * this, CPed *
                       pPed, int * iProgress, int * iRepeatProgress) */
    iVar3 = this->m_iProgress1;
    iVar6 = iVar3 + 1;
    this->m_iProgress1 = iVar6;
    iVar1 = CTaskSequences::ms_taskSequence[iVar2].m_iRepeatMode;
    if (iVar1 == 0) {
      if ((iVar6 != 8) &&
         (pCVar5 = CTaskSequences::ms_taskSequence[iVar2].m_tasks[(long)iVar3 + 1],
         pCVar5 != (CTask *)0x0)) goto LAB_006f91f4;
    }
    else {
      if ((iVar6 == 8) || (CTaskSequences::ms_taskSequence[iVar2].m_tasks[iVar6] == (CTask *)0x0)) {
        this->m_iProgress1 = 0;
        this->m_iRepeatProgress = this->m_iRepeatProgress + 1;
        iVar1 = CTaskSequences::ms_taskSequence[iVar2].m_iRepeatMode;
        iVar6 = 0;
      }
      if ((iVar1 == 1) || (this->m_iRepeatProgress != iVar1)) {
        pCVar5 = CTaskSequences::ms_taskSequence[iVar2].m_tasks[iVar6];
LAB_006f91f4:
                    /* WARNING: Could not recover jumptable at 0x006f91fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*pCVar5->_vptr_CTask[2])();
        return (CTask *)(ulong)uVar4;
      }
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f913c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f913c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f913c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6f913c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6f913c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6f913c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6f9140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 7 | `0x6f9144` | **CBRANCH** | `` | `(ram, 0x6f9200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f9148` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6f9148` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6f9148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f9158` | **INT_ADD** | `(register, 0x4050, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x6f915c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 13 | `0x6f915c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f9168` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 15 | `0x6f9168` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f9168` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6f9168` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100000b6, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f916c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x6f916c` | **CBRANCH** | `` | `(ram, 0x6f91d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f9170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 21 | `0x6f9174` | **CBRANCH** | `` | `(ram, 0x6f9198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f9180` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x6f9184` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6f9184` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f9184` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6f9184` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f9184` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6f9188` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x6f9188` | **CBRANCH** | `` | `(ram, 0x6f9198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6f9198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6f9198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f919c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x6f919c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f91a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x6f91a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 36 | `0x6f91a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f91a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 38 | `0x6f91ac` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x6f91b0` | **INT_EQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x10000116, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 40 | `0x6f91b4` | **CBRANCH** | `` | `(ram, 0x6f91c4, 1), (unique, 0x10000122, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6f91b4` | **MULTIEQUAL** | `(unique, 0x10000116, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6f91b4` | **MULTIEQUAL** | `(unique, 0x1000011a, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6f91b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6f91b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f91bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000116, 4)` | Integer inequality comparison (!=) |
| 46 | `0x6f91c0` | **CBRANCH** | `` | `(ram, 0x6f9200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6f91cc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000011a, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x6f91d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6f91d0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f91d0` | **PTRADD** | `(unique, 0x100000de, 8)` | `(unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6f91d0` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f91d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6f91d4` | **BRANCH** | `` | `(ram, 0x6f91f4, 1)` | Unconditional jump to target address |
| 54 | `0x6f91d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 55 | `0x6f91dc` | **CBRANCH** | `` | `(ram, 0x6f9200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6f91ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6f91ec` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f91ec` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6f91ec` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f91ec` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x6f91ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6f91f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x6f91f0` | **CBRANCH** | `` | `(ram, 0x6f9200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6f91f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 65 | `0x6f91f4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6f91f4` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f91f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6f91f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6f91fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x6f91fc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x6f91fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x6f91fc` | **INT_ZEXT** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x6f91fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 74 | `0x6f9200` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x6f9204` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 410 | 418 | 8 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 138 | 433 | 295 |
| iVar1 | (unique, 0x49300, 4) | ? | — | 35 | 433 | 398 |
| iVar1 | (unique, 0x10000116, 4) | ? | — | 113 | 433 | 320 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 1 | 456 | 455 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pCVar5 | (register, 0x4000, 8) | ? | — | 334 | 446 | 112 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 98 | 334 | 236 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 178 | 334 | 156 |
| iVar6 | (unique, 0x1000011a, 4) | ? | — | 87 | 439 | 352 |
| iVar6 | (register, 0x4050, 4) | ? | — | 438 | 439 | 1 |
| iVar6 | (register, 0x4050, 4) | ? | — | 26 | 439 | 413 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 15 | 26 | 11 |
| uVar4 | (register, 0x4000, 4) | ? | — | 105 | 331 | 226 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSequence * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseSequence * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x10000116, 4) | 0x6f91b4 | INT_EQUAL@0x6f91b0, INT_NOTEQUAL@0x6f91bc |
| pCVar5 | (register, 0x4000, 8) | 0x6f91f4 | PTRSUB@0x6f91f4 |
| iVar6 | (unique, 0x1000011a, 4) | 0x6f91b4 | INT_SEXT@0x6f91cc |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f913c | — |
| block_1 | BlockNode | B1 | 0x6f9148 | — |
| block_2 | BlockNode | B2 | 0x6f91d8 | — |
| block_3 | BlockNode | B3 | 0x6f91e0 | — |
| block_4 | BlockNode | B4 | 0x6f9170 | — |
| block_5 | BlockNode | B5 | 0x6f9178 | — |
| block_6 | BlockNode | B6 | 0x6f9198 | — |
| block_7 | BlockNode | B7 | 0x6f91b4 | — |
| block_8 | BlockNode | B8 | 0x6f91b8 | — |
| block_9 | BlockNode | B9 | 0x6f91c4 | — |
| block_10 | BlockNode | B10 | 0x6f91f4 | — |
| block_11 | BlockNode | B11 | 0x6f9200 | — |
| stmt_0 | StmtNode | load | 0x6f913c | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f913c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f913c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f913c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f913c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f913c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f9140 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6f9144 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f9200, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6f9148 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9148 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f9148 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f9158 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6f915c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f915c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f9168 | 14 |
| expr_29 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9168 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f9168 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000004e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x6f9168 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (unique, 0x100000b6, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f916c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6f916c | 19 |
| expr_39 | ExprNode | None (ram, 0x6f91d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9170 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6f9174 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f9198, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f9180 | 22 |
| expr_45 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6f9184 | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f9184 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f9184 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000001e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x6f9184 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f9184 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_56 | StmtNode | assignment | 0x6f9188 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6f9188 | 29 |
| expr_59 | ExprNode | None (ram, 0x6f9198, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6f9198 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f9198 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6f919c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f919c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f91a0 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | store | 0x6f91a4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f91a4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6f91a8 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f91ac | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f91b0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000122, 1) (unique, 0x10000116, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6f91b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6f91c4, 1), (unique, 0x10000122, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f91b4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000116, 4) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f91b4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011a, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | load | 0x6f91b8 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f91b8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f91bc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x10000116, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6f91c0 | 46 |
| expr_93 | ExprNode | None (ram, 0x6f9200, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f91cc | 47 |
| expr_95 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000011a, 4) | — | — |
| stmt_96 | StmtNode | load | 0x6f91d0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f91d0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f91d0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000002e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x6f91d0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f91d0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | branch | 0x6f91d4 | 53 |
| expr_107 | ExprNode | None (ram, 0x6f91f4, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f91d8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6f91dc | 55 |
| expr_111 | ExprNode | None (ram, 0x6f9200, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6f91ec | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f91ec | 57 |
| expr_115 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f91ec | 58 |
| expr_117 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000003e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x6f91ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f91ec | 60 |
| expr_121 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f91ec | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (unique, 0x1000013b, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x6f91f0 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6f91f0 | 63 |
| expr_127 | ExprNode | None (ram, 0x6f9200, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6f91f4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f91f4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f91f4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6f91f8 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f91f8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6f91fc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | return | 0x6f91fc | 70 |
| expr_141 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f91fc | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f91fc | 72 |
| expr_145 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f91fc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x10000160, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f9200 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x6f9204 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f913c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f913c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f913c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x6f913c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6f913c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6f913c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x6f9140 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 7 | 0x6f9144 | if ((register, 0x108, 1)) goto (ram, 0x6f9200, 1) |  | (ram, 0x6f9200, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6f9148 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6f9148 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x6f9148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x6f9158 | (register, 0x4050, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4050, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 12 | 0x6f915c | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 13 | 0x6f915c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x6f9168 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 15 | 0x6f9168 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 16 | 0x6f9168 | (unique, 0x100000b6, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 17 | 0x6f9168 | (register, 0x4060, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x60, 8)) | (register, 0x4060, 8) | (unique, 0x100000b6, 8), (const, 0x60, 8) | inferred |
| 18 | 0x6f916c | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 19 | 0x6f916c | if ((unique, 0x31500, 1)) goto (ram, 0x6f91d8, 1) |  | (ram, 0x6f91d8, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x6f9170 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 21 | 0x6f9174 | if ((register, 0x108, 1)) goto (ram, 0x6f9198, 1) |  | (ram, 0x6f9198, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6f9180 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 23 | 0x6f9184 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6f9184 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 25 | 0x6f9184 | (unique, 0x100000c6, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 26 | 0x6f9184 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x20, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6f9184 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6f9188 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f9188 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9198, 1) |  | (ram, 0x6f9198, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6f9198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6f9198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 32 | 0x6f919c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x6f919c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x6f91a0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 35 | 0x6f91a4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 36 | 0x6f91a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 37 | 0x6f91a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 38 | 0x6f91ac | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x6f91b0 | (unique, 0x10000122, 1) = int_equal((unique, 0x10000116, 4), (const, 0x1, 4)) | (unique, 0x10000122, 1) | (unique, 0x10000116, 4), (const, 0x1, 4) | inferred |
| 40 | 0x6f91b4 | if ((unique, 0x10000122, 1)) goto (ram, 0x6f91c4, 1) |  | (ram, 0x6f91c4, 1), (unique, 0x10000122, 1) | inferred |
| 41 | 0x6f91b4 | (unique, 0x10000116, 4) = phi((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x10000116, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 42 | 0x6f91b4 | (unique, 0x1000011a, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x1000011a, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 43 | 0x6f91b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6f91b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 45 | 0x6f91bc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x10000116, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x10000116, 4) | inferred |
| 46 | 0x6f91c0 | if ((register, 0x108, 1)) goto (ram, 0x6f9200, 1) |  | (ram, 0x6f9200, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6f91cc | (unique, 0xb700, 8) = int_sext((unique, 0x1000011a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000011a, 4) | inferred |
| 48 | 0x6f91d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6f91d0 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 50 | 0x6f91d0 | (unique, 0x100000de, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 51 | 0x6f91d0 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x20, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x20, 8) | inferred |
| 52 | 0x6f91d0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e6, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f91d4 | branch((ram, 0x6f91f4, 1)) |  | (ram, 0x6f91f4, 1) | inferred |
| 54 | 0x6f91d8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 55 | 0x6f91dc | if ((register, 0x108, 1)) goto (ram, 0x6f9200, 1) |  | (ram, 0x6f9200, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6f91ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6f91ec | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 58 | 0x6f91ec | (unique, 0x100000fe, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000003e, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 59 | 0x6f91ec | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x20, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x20, 8) | inferred |
| 60 | 0x6f91ec | (unique, 0x1000013b, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x1000013b, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 61 | 0x6f91ec | (unique, 0xc200, 8) = ptradd((unique, 0x10000106, 8), (unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6f91f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6f91f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9200, 1) |  | (ram, 0x6f9200, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x6f91f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 65 | 0x6f91f4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x6f91f4 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6f91f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6f91f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6f91fc | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 70 | 0x6f91fc | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 71 | 0x6f91fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x6f91fc | (unique, 0x10000160, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000160, 8) | (register, 0x4000, 4) | inferred |
| 73 | 0x6f91fc | (register, 0x4000, 8) = cast((unique, 0x10000160, 8)) | (register, 0x4000, 8) | (unique, 0x10000160, 8) | inferred |
| 74 | 0x6f9200 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x6f9204 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6f913c\n0x6f9144"]
    BB1["Block 1\n0x6f9148\n0x6f916c"]
    BB2["Block 2\n0x6f91d8\n0x6f91dc"]
    BB3["Block 3\n0x6f91e0\n0x6f91f0"]
    BB4["Block 4\n0x6f9170\n0x6f9174"]
    BB5["Block 5\n0x6f9178\n0x6f9188"]
    BB6["Block 6\n0x6f9198\n0x6f91b4"]
    BB7["Block 7\n0x6f91b4\n0x6f91b4"]
    BB8["Block 8\n0x6f91b8\n0x6f91c0"]
    BB9["Block 9\n0x6f91c4\n0x6f91d4"]
    BB10["Block 10\n0x6f91f4\n0x6f91fc"]
    BB11["Block 11\n0x6f9200\n0x6f9204"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f913c | 0x6f9144 | 0 | 2 |
| 1 | 0x6f9148 | 0x6f916c | 1 | 2 |
| 2 | 0x6f91d8 | 0x6f91dc | 1 | 2 |
| 3 | 0x6f91e0 | 0x6f91f0 | 1 | 2 |
| 4 | 0x6f9170 | 0x6f9174 | 1 | 2 |
| 5 | 0x6f9178 | 0x6f9188 | 1 | 2 |
| 6 | 0x6f9198 | 0x6f91b4 | 2 | 1 |
| 7 | 0x6f91b4 | 0x6f91b4 | 2 | 2 |
| 8 | 0x6f91b8 | 0x6f91c0 | 1 | 2 |
| 9 | 0x6f91c4 | 0x6f91d4 | 2 | 1 |
| 10 | 0x6f91f4 | 0x6f91fc | 2 | 0 |
| 11 | 0x6f9200 | 0x6f9204 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6f913c\n0x6f9147"]
    BB1["Block 1\n0x6f9148\n0x6f916f"]
    BB2["Block 2\n0x6f9170\n0x6f9177"]
    BB3["Block 3\n0x6f9178\n0x6f918b"]
    BB4["Block 4\n0x6f918c\n0x6f9193"]
    BB5["Block 5\n0x6f9194\n0x6f9197"]
    BB6["Block 6\n0x6f9198\n0x6f91b7"]
    BB7["Block 7\n0x6f91b8\n0x6f91c3"]
    BB8["Block 8\n0x6f91c4\n0x6f91d7"]
    BB9["Block 9\n0x6f91d8\n0x6f91df"]
    BB10["Block 10\n0x6f91e0\n0x6f91f3"]
    BB11["Block 11\n0x6f91f4\n0x6f91ff"]
    BB12["Block 12\n0x6f9200\n0x6f9207"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f913c | 0x6f9147 | 3 |
| 1 | 0x6f9148 | 0x6f916f | 10 |
| 2 | 0x6f9170 | 0x6f9177 | 2 |
| 3 | 0x6f9178 | 0x6f918b | 5 |
| 4 | 0x6f918c | 0x6f9193 | 2 |
| 5 | 0x6f9194 | 0x6f9197 | 1 |
| 6 | 0x6f9198 | 0x6f91b7 | 8 |
| 7 | 0x6f91b8 | 0x6f91c3 | 3 |
| 8 | 0x6f91c4 | 0x6f91d7 | 5 |
| 9 | 0x6f91d8 | 0x6f91df | 2 |
| 10 | 0x6f91e0 | 0x6f91f3 | 5 |
| 11 | 0x6f91f4 | 0x6f91ff | 3 |
| 12 | 0x6f9200 | 0x6f9207 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 1 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSequence * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f91fc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff38` | — | — | INDIRECTION | No | Yes |
| `0x8ef7e8` | — | — | DATA | No | Yes |
| `0x935980` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseSequence`

```mermaid
classDiagram
    class CTaskComplexUseSequence {
        CTaskComplex super_CTaskComplex
        int m_id
        int m_iProgress1
        int m_iProgress2
        int m_iRepeatProgress
        CTaskComplexUseSequence()
        CreateTask()
        CreateTask()
        CTaskComplexUseSequence()
        virtual ~CTaskComplexUseSequence()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935920`
