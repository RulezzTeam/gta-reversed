# Function: `MonitorMainGroupTask`

> **Qualified Name:** `CTaskComplexBeInGroup::MonitorMainGroupTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5848` |
| **Signature** | `CTask * MonitorMainGroupTask(CTaskComplexBeInGroup * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x6f5848` .. `0x6f5947` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4015
DWARF DIE: edfb9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * MonitorMainGroupTask(CTaskComplexBeInGroup * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5848
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: CTask * MonitorMainGroupTask(CTaskComplexBeInGroup * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskMain @ 0x3223e0 | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4015
   DWARF DIE: edfb9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * MonitorMainGroupTask(CTaskComplexBeInGroup * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexBeInGroup::MonitorMainGroupTask(CTaskComplexBeInGroup *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  CTask *pCVar4;
  CTask *pCVar5;
  
                    /* Unresolved local var: CTask * pReturnTask@[???]
                       Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: CTask * pTask@[???] */
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  pCVar3 = CPedGroupIntelligence::GetTaskMain
                     (&CPedGroups::ms_groups[this->m_iGroupID].m_intelligence,pPed);
  if (pCVar3 == (CTask *)0x0) {
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
    uVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,1,0);
    if ((uVar2 & 1) != 0) {
      pCVar5 = (CTask *)0x0;
      this->m_pTaskMainGroup = (CTask *)0x0;
      this->m_iTaskMainGroupType = 200;
    }
  }
  else if (((pCVar3 != this->m_pTaskMainGroup) ||
           (iVar1 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar1 != this->m_iTaskMainGroupType)) &&
          (pCVar4 = (this->super_CTaskComplex).m_pSubTask,
          uVar2 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,1,0), (uVar2 & 1) != 0)) {
    this->m_pTaskMainGroup = pCVar3;
    iVar1 = (*pCVar3->_vptr_CTask[5])(pCVar3);
    this->m_iTaskMainGroupType = iVar1;
                    /* WARNING: Could not recover jumptable at 0x006f5900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pCVar3->_vptr_CTask[2])(pCVar3);
    return (CTask *)(ulong)uVar2;
  }
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5860` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f5860` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6f5860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f5864` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6f5864` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f5864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f5878` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f5878` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6f5878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ed, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f587c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3223e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x6f5884` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x6f5884` | **CBRANCH** | `` | `(ram, 0x6f5904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f5888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f5888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f588c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6f5890` | **CBRANCH** | `` | `(ram, 0x6f58b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f5894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 17 | `0x6f5894` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f589c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f589c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f58a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6f58a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6f58a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f58a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6f58ac` | **CBRANCH** | `` | `(ram, 0x6f5934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6f58b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6f58b0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f58b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f58c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 29 | `0x6f58c0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f58c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6f58c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6f58c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 33 | `0x6f58cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 34 | `0x6f58cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6f58cc` | **CBRANCH** | `` | `(ram, 0x6f5934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6f58d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x6f58d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f58d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 39 | `0x6f58d4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f58dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6f58dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6f58e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x6f58e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 44 | `0x6f58e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f58e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 46 | `0x6f58e8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f58f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6f58f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6f5900` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x6f5900` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x6f5900` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x6f5900` | **INT_ZEXT** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x6f5900` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 54 | `0x6f5904` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6f5904` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f5904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f5914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 58 | `0x6f5914` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f5918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6f5918` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6f591c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 62 | `0x6f5920` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 63 | `0x6f5920` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x6f5920` | **CBRANCH** | `` | `(ram, 0x6f5934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6f5928` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x6f592c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x6f592c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f5930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4)` | Store value to memory address |
| 69 | `0x6f5930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f5934` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 71 | `0x6f5934` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6f5944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 46 | 452 | 406 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 162 | 455 | 293 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 85 | 448 | 363 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 139 | 372 | 233 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 31 | 372 | 341 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 179 | 372 | 193 |
| this | (register, 0x4000, 8) | ? | — | 439 | 457 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 70 | 78 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 110 | 112 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 172 | 174 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 95 | 97 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 138 | 310 | 172 |
| pPed | (register, 0x4008, 8) | ? | — | 46 | 172 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexBeInGroup * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexBeInGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x40a0, 8) | 0x6f5934 | COPY@0x6f5934 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 47

## Decompiler AST

Nodes: 155 | Edges: 154

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5848 | — |
| block_1 | BlockNode | B1 | 0x6f5904 | — |
| block_2 | BlockNode | B2 | 0x6f5924 | — |
| block_3 | BlockNode | B3 | 0x6f5888 | — |
| block_4 | BlockNode | B4 | 0x6f5894 | — |
| block_5 | BlockNode | B5 | 0x6f58b0 | — |
| block_6 | BlockNode | B6 | 0x6f5934 | — |
| block_7 | BlockNode | B7 | 0x6f58d0 | — |
| stmt_0 | StmtNode | load | 0x6f5860 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5860 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f5860 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f5864 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5864 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5864 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5878 | 6 |
| expr_13 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f5878 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000045, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x6f5878 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ed, 8), (const, 0x60, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f587c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x3223e0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x6f5884 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f5884 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f5904, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6f5888 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f5888 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f588c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f5890 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f58b0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6f5894 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f5894 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f589c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f589c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6f58a0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f58a4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f58a4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f58a8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6f58ac | 24 |
| expr_49 | ExprNode | None (ram, 0x6f5934, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6f58b0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f58b0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f58b0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6f58c0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f58c0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6f58c4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f58c4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6f58c8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_66 | StmtNode | assignment | 0x6f58cc | 33 |
| expr_67 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f58cc | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6f58cc | 35 |
| expr_71 | ExprNode | None (ram, 0x6f5934, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | store | 0x6f58d0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f58d0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6f58d4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f58d4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6f58dc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f58dc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6f58e0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6f58e4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f58e4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6f58e8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f58e8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6f58f8 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f58f8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6f5900 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x6f5900 | 50 |
| expr_101 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f5900 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f5900 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f5900 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6f5904 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f5904 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f5904 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6f5914 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f5914 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6f5918 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f5918 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6f591c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x6f5920 | 62 |
| expr_125 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f5920 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6f5920 | 64 |
| expr_129 | ExprNode | None (ram, 0x6f5934, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f5928 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6f592c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f592c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6f5930 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f5930 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f5934 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f5934 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_144 | StmtNode | return | 0x6f5944 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5860 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f5860 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6f5860 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6f5864 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6f5864 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f5864 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6f5878 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 7 | 0x6f5878 | (unique, 0x100000ed, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 8 | 0x6f5878 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ed, 8), (const, 0x60, 8) | inferred |
| 9 | 0x6f587c | (register, 0x4000, 8) = (ram, 0x3223e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3223e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6f5884 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f5884 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5904, 1) |  | (ram, 0x6f5904, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6f5888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f5888 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x6f588c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x6f5890 | if ((register, 0x108, 1)) goto (ram, 0x6f58b0, 1) |  | (ram, 0x6f58b0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6f5894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 17 | 0x6f5894 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f589c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f589c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6f58a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6f58a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6f58a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x6f58a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x6f58ac | if ((register, 0x108, 1)) goto (ram, 0x6f5934, 1) |  | (ram, 0x6f5934, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6f58b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6f58b0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f58b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6f58c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 29 | 0x6f58c0 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f58c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6f58c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6f58c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 33 | 0x6f58cc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 34 | 0x6f58cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x6f58cc | if ((unique, 0x30c00, 1)) goto (ram, 0x6f5934, 1) |  | (ram, 0x6f5934, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x6f58d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 37 | 0x6f58d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 38 | 0x6f58d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 39 | 0x6f58d4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f58dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6f58dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6f58e0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6f58e4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 44 | 0x6f58e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x6f58e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 46 | 0x6f58e8 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f58f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6f58f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6f5900 | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6f5900 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 51 | 0x6f5900 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x6f5900 | (unique, 0x1000013d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000013d, 8) | (register, 0x4000, 4) | inferred |
| 53 | 0x6f5900 | (register, 0x4000, 8) = cast((unique, 0x1000013d, 8)) | (register, 0x4000, 8) | (unique, 0x1000013d, 8) | inferred |
| 54 | 0x6f5904 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6f5904 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6f5904 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6f5914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 58 | 0x6f5914 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6f5918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6f5918 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6f591c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 62 | 0x6f5920 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 63 | 0x6f5920 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x6f5920 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f5934, 1) |  | (ram, 0x6f5934, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x6f5928 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x6f592c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 67 | 0x6f592c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x6f5930 | *((unique, 0xc000, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | exact |
| 69 | 0x6f5930 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6f5934 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 71 | 0x6f5934 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 72 | 0x6f5944 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5848\n0x6f5884"]
    BB1["Block 1\n0x6f5904\n0x6f5920"]
    BB2["Block 2\n0x6f5924\n0x6f5930"]
    BB3["Block 3\n0x6f5888\n0x6f5890"]
    BB4["Block 4\n0x6f5894\n0x6f58ac"]
    BB5["Block 5\n0x6f58b0\n0x6f58cc"]
    BB6["Block 6\n0x6f5934\n0x6f5944"]
    BB7["Block 7\n0x6f58d0\n0x6f5900"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5848 | 0x6f5884 | 0 | 2 |
| 1 | 0x6f5904 | 0x6f5920 | 1 | 2 |
| 2 | 0x6f5924 | 0x6f5930 | 1 | 1 |
| 3 | 0x6f5888 | 0x6f5890 | 1 | 2 |
| 4 | 0x6f5894 | 0x6f58ac | 1 | 2 |
| 5 | 0x6f58b0 | 0x6f58cc | 2 | 2 |
| 6 | 0x6f5934 | 0x6f5944 | 4 | 0 |
| 7 | 0x6f58d0 | 0x6f5900 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5848\n0x6f5887"]
    BB1["Block 1\n0x6f5888\n0x6f5893"]
    BB2["Block 2\n0x6f5894\n0x6f58af"]
    BB3["Block 3\n0x6f58b0\n0x6f58cf"]
    BB4["Block 4\n0x6f58d0\n0x6f5903"]
    BB5["Block 5\n0x6f5904\n0x6f5923"]
    BB6["Block 6\n0x6f5924\n0x6f5933"]
    BB7["Block 7\n0x6f5934\n0x6f5947"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5848 | 0x6f5887 | 16 |
| 1 | 0x6f5888 | 0x6f5893 | 3 |
| 2 | 0x6f5894 | 0x6f58af | 7 |
| 3 | 0x6f58b0 | 0x6f58cf | 8 |
| 4 | 0x6f58d0 | 0x6f5903 | 13 |
| 5 | 0x6f5904 | 0x6f5923 | 8 |
| 6 | 0x6f5924 | 0x6f5933 | 4 |
| 7 | 0x6f5934 | 0x6f5947 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeInGroup * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3223e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MonitorMainGroupTask["MonitorMainGroupTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> MonitorMainGroupTask
    GetTaskMain_callee["GetTaskMain"]
    MonitorMainGroupTask -->|"call"| GetTaskMain_callee
    None_callee[""]
    MonitorMainGroupTask --->|"indirect"| None_callee
    None_callee[""]
    MonitorMainGroupTask --->|"indirect"| None_callee
    None_callee[""]
    MonitorMainGroupTask --->|"indirect"| None_callee
    None_callee[""]
    MonitorMainGroupTask --->|"indirect"| None_callee
    None_callee[""]
    MonitorMainGroupTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexBeInGroup` | `0x6f56b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskMain` | `CPedGroupIntelligence` | `0x3223e0` | `0x6f587c` | No | Yes | GetTaskMain |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f58a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f58c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f58e0` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f5900` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f591c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fb70` | — | — | INDIRECTION | No | Yes |
| `0x8ee8c8` | — | — | DATA | No | Yes |
| `0x6f56dc` | CTaskComplexBeInGroup::ControlSubTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexBeInGroup::MonitorMainGroupTask | CTaskComplexBeInGroup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInGroup`

```mermaid
classDiagram
    class CTaskComplexBeInGroup {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        bool m_bIsLeader
        CPed * m_pPed
        CTask * m_pTaskMainGroup
        CreateTask()
        CTaskComplexBeInGroup()
        CreateTask()
        CTaskComplexBeInGroup()
        virtual ~CTaskComplexBeInGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935180`
