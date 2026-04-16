# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexBeInGroup::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5610` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexBeInGroup * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6f5610` .. `0x6f56b3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3983
DWARF DIE: edf907
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexBeInGroup * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5610
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: CTask * CreateFirstSubTask(CTaskComplexBeInGroup * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetTaskMain @ 0x3223e0 | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3983
   DWARF DIE: edf907
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexBeInGroup * this, CPed * pPed)
    */

CTask * __thiscall CTaskComplexBeInGroup::CreateFirstSubTask(CTaskComplexBeInGroup *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: CTask * pTask@[???] */
  this->m_pPed = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&this->m_pPed);
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
  pCVar3 = CPedGroupIntelligence::GetTaskMain
                     (&CPedGroups::ms_groups[this->m_iGroupID].m_intelligence,pPed);
  if (pCVar3 != (CTask *)0x0) {
    this->m_pTaskMainGroup = pCVar3;
    iVar1 = (*pCVar3->_vptr_CTask[5])(pCVar3);
    this->m_iTaskMainGroupType = iVar1;
                    /* WARNING: Could not recover jumptable at 0x006f5694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pCVar3->_vptr_CTask[2])(pCVar3);
    return (CTask *)(ulong)uVar2;
  }
  this->m_pTaskMainGroup = (CTask *)0x0;
  this->m_iTaskMainGroupType = 200;
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f562c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x6f562c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5638` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000009d, 8), (unique, 0x100000a5, 8)` | Direct function call |
| 3 | `0x6f5638` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x6f5638` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 5 | `0x6f5640` | **LOAD** | `(unique, 0x4d800, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x6f5640` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d800, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6f5640` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f5654` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f5654` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6f5654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f5658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3223e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x6f5660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6f5660` | **CBRANCH** | `` | `(ram, 0x6f5698, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f5664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x6f5664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 17 | `0x6f5668` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f5670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f5670` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f5674` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6f5678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 22 | `0x6f5678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f567c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 24 | `0x6f567c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f568c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6f568c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6f5694` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6f5694` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x6f5694` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x6f5694` | **INT_ZEXT** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x6f5694` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 32 | `0x6f569c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x6f569c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f56a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4)` | Store value to memory address |
| 35 | `0x6f56a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f56b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x6f56b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 50 | 201 | 151 |
| uVar2 | (register, 0x4000, 4) | ? | — | 87 | 148 | 61 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 65 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 27 | 208 | 181 |
| this | (register, 0x4000, 8) | ? | — | 195 | 203 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexBeInGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexBeInGroup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5610 | — |
| block_1 | BlockNode | B1 | 0x6f5698 | — |
| block_2 | BlockNode | B2 | 0x6f5664 | — |
| stmt_0 | StmtNode | store | 0x6f562c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f562c | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6f5638 | 2 |
| expr_5 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000009d, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f5638 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5638 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a5, 8) (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f5640 | 5 |
| expr_11 | ExprNode | (unique, 0x4d800, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5640 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4d800, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f5640 | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f5654 | 8 |
| expr_17 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f5654 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000025, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x6f5654 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007d, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6f5658 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x3223e0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x6f5660 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6f5660 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f5698, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6f5664 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5664 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f5668 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f5668 | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f5670 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f5670 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6f5674 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6f5678 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f5678 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6f567c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f567c | 24 |
| expr_49 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f568c | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f568c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6f5694 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6f5694 | 28 |
| expr_57 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f5694 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f5694 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f5694 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6f569c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f569c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6f56a0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f56a0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | return | 0x6f56b0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f56b0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f562c | *((register, 0x40a8, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | exact |
| 1 | 0x6f562c | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6f5638 | (ram, 0x325aa0, 8)((unique, 0x1000009d, 8), (unique, 0x100000a5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000009d, 8), (unique, 0x100000a5, 8) | inferred |
| 3 | 0x6f5638 | (unique, 0x1000009d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x6f5638 | (unique, 0x100000a5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000a5, 8) | (register, 0x40a8, 8) | inferred |
| 5 | 0x6f5640 | (unique, 0x4d800, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d800, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x6f5640 | (register, 0x4040, 8) = int_sext((unique, 0x4d800, 4)) | (register, 0x4040, 8) | (unique, 0x4d800, 4) | inferred |
| 7 | 0x6f5640 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6f5654 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 9 | 0x6f5654 | (unique, 0x1000007d, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 10 | 0x6f5654 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007d, 8), (const, 0x60, 8) | inferred |
| 11 | 0x6f5658 | (register, 0x4000, 8) = (ram, 0x3223e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3223e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x6f5660 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f5660 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5698, 1) |  | (ram, 0x6f5698, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6f5664 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 15 | 0x6f5664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x6f5668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 17 | 0x6f5668 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f5670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f5670 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6f5674 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6f5678 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 22 | 0x6f5678 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x6f567c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 24 | 0x6f567c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f568c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6f568c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6f5694 | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6f5694 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 29 | 0x6f5694 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x6f5694 | (unique, 0x100000ad, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000ad, 8) | (register, 0x4000, 4) | inferred |
| 31 | 0x6f5694 | (register, 0x4000, 8) = cast((unique, 0x100000ad, 8)) | (register, 0x4000, 8) | (unique, 0x100000ad, 8) | inferred |
| 32 | 0x6f569c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x6f569c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x6f56a0 | *((unique, 0xc000, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | exact |
| 35 | 0x6f56a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6f56b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6f56b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5610\n0x6f5660"]
    BB1["Block 1\n0x6f5698\n0x6f56b0"]
    BB2["Block 2\n0x6f5664\n0x6f5694"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5610 | 0x6f5660 | 0 | 2 |
| 1 | 0x6f5698 | 0x6f56b0 | 1 | 0 |
| 2 | 0x6f5664 | 0x6f5694 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5610\n0x6f5663"]
    BB1["Block 1\n0x6f5664\n0x6f5697"]
    BB2["Block 2\n0x6f5698\n0x6f56b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5610 | 0x6f5663 | 21 |
| 1 | 0x6f5664 | 0x6f5697 | 13 |
| 2 | 0x6f5698 | 0x6f56b3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexBeInGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x3223e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    GetTaskMain_callee["GetTaskMain"]
    CreateFirstSubTask -->|"call"| GetTaskMain_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f5638` | No | Yes | RegisterReference |
| `GetTaskMain` | `CPedGroupIntelligence` | `0x3223e0` | `0x6f5658` | No | Yes | GetTaskMain |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f5674` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f5694` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fb58` | — | — | INDIRECTION | No | Yes |
| `0x8ee860` | — | — | DATA | No | Yes |
| `0x9351e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexBeInGroup::CreateFirstSubTask | CTaskComplexBeInGroup | WRITE | Yes | Yes |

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
