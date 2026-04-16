# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexBeInGroup::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5570` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexBeInGroup * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6f5570` .. `0x6f560f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3963
DWARF DIE: edf8a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexBeInGroup * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5570
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: CTask * CreateNextSubTask(CTaskComplexBeInGroup * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFinishedTask @ 0x329df0 | CPedGroupIntelligence
 * CALLEE: GetTaskMain @ 0x3223e0 | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3963
   DWARF DIE: edf8a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexBeInGroup * this, CPed * pPed) */

CTask * __thiscall CTaskComplexBeInGroup::CreateNextSubTask(CTaskComplexBeInGroup *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: CTask * pTask@[???] */
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
  iVar1 = this->m_iGroupID;
  CPedGroupIntelligence::ReportFinishedTask
            (&CPedGroups::ms_groups[iVar1].m_intelligence,pPed,(this->super_CTaskComplex).m_pSubTask
            );
  pCVar3 = CPedGroupIntelligence::GetTaskMain(&CPedGroups::ms_groups[iVar1].m_intelligence,pPed);
  if (pCVar3 != (CTask *)0x0) {
    this->m_pTaskMainGroup = pCVar3;
    iVar1 = (*pCVar3->_vptr_CTask[5])(pCVar3);
    this->m_iTaskMainGroupType = iVar1;
                    /* WARNING: Could not recover jumptable at 0x006f55f0. Too many branches */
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
| 0 | `0x6f5588` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f5588` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6f5588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f558c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6f558c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f558c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f55a0` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f55a0` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6f55a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000085, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f55a8` | **CALL** | `` | `(ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 10 | `0x6f55b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3223e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x6f55bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6f55bc` | **CBRANCH** | `` | `(ram, 0x6f55f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6f55c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x6f55c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f55c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 16 | `0x6f55c4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f55cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6f55cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6f55d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x6f55d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 21 | `0x6f55d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f55d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 23 | `0x6f55d8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f55e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6f55e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6f55f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x6f55f0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x6f55f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x6f55f0` | **INT_ZEXT** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x6f55f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 31 | `0x6f55f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x6f55f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f55fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4)` | Store value to memory address |
| 34 | `0x6f55fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f560c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x6f560c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 44 | 48 | 4 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 48 | 208 | 160 |
| uVar2 | (register, 0x4000, 4) | ? | — | 85 | 150 | 65 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 25 | 26 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 61 | 63 | 2 |
| this | (register, 0x4000, 8) | ? | — | 201 | 210 | 9 |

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

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5570 | — |
| block_1 | BlockNode | B1 | 0x6f55f4 | — |
| block_2 | BlockNode | B2 | 0x6f55c0 | — |
| stmt_0 | StmtNode | load | 0x6f5588 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5588 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f5588 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f558c | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f558c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f558c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f55a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f55a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000025, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x6f55a0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000085, 8), (const, 0x60, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f55a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_20 | StmtNode | call | 0x6f55b4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3223e0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x6f55bc | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6f55bc | 12 |
| expr_25 | ExprNode | None (ram, 0x6f55f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | store | 0x6f55c0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f55c0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f55c4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f55c4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f55cc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f55cc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f55d0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6f55d4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f55d4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6f55d8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f55d8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6f55e8 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f55e8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6f55f0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6f55f0 | 27 |
| expr_55 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f55f0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f55f0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f55f0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6f55f8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f55f8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6f55fc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f55fc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | return | 0x6f560c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f560c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5588 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f5588 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6f5588 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6f558c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6f558c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f558c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6f55a0 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 7 | 0x6f55a0 | (unique, 0x10000085, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 8 | 0x6f55a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000085, 8), (const, 0x60, 8) | inferred |
| 9 | 0x6f55a8 | (ram, 0x329df0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 10 | 0x6f55b4 | (register, 0x4000, 8) = (ram, 0x3223e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3223e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x6f55bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f55bc | if ((unique, 0x31600, 1)) goto (ram, 0x6f55f4, 1) |  | (ram, 0x6f55f4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6f55c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x6f55c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x6f55c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 16 | 0x6f55c4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f55cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6f55cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6f55d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6f55d4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 21 | 0x6f55d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x6f55d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 23 | 0x6f55d8 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f55e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6f55e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6f55f0 | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6f55f0 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 28 | 0x6f55f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x6f55f0 | (unique, 0x100000ad, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000ad, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x6f55f0 | (register, 0x4000, 8) = cast((unique, 0x100000ad, 8)) | (register, 0x4000, 8) | (unique, 0x100000ad, 8) | inferred |
| 31 | 0x6f55f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x6f55f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x6f55fc | *((unique, 0xc000, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4) | exact |
| 34 | 0x6f55fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x6f560c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x6f560c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6f5570\n0x6f55bc"]
    BB1["Block 1\n0x6f55f4\n0x6f560c"]
    BB2["Block 2\n0x6f55c0\n0x6f55f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5570 | 0x6f55bc | 0 | 2 |
| 1 | 0x6f55f4 | 0x6f560c | 1 | 0 |
| 2 | 0x6f55c0 | 0x6f55f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5570\n0x6f55bf"]
    BB1["Block 1\n0x6f55c0\n0x6f55f3"]
    BB2["Block 2\n0x6f55f4\n0x6f560f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5570 | 0x6f55bf | 20 |
| 1 | 0x6f55c0 | 0x6f55f3 | 13 |
| 2 | 0x6f55f4 | 0x6f560f | 7 |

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
| call_arg | callee: (ram, 0x329df0, 8) |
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
    CreateNextSubTask["CreateNextSubTask"]
    ReportFinishedTask_callee["ReportFinishedTask"]
    CreateNextSubTask -->|"call"| ReportFinishedTask_callee
    GetTaskMain_callee["GetTaskMain"]
    CreateNextSubTask -->|"call"| GetTaskMain_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFinishedTask` | `CPedGroupIntelligence` | `0x329df0` | `0x6f55a8` | No | Yes | ReportFinishedTask |
| `GetTaskMain` | `CPedGroupIntelligence` | `0x3223e0` | `0x6f55b4` | No | Yes | GetTaskMain |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f55d0` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f55f0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fb50` | — | — | INDIRECTION | No | Yes |
| `0x8ee840` | — | — | DATA | No | Yes |
| `0x9351e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexBeInGroup::CreateNextSubTask | CTaskComplexBeInGroup | WRITE | Yes | Yes |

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
