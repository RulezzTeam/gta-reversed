# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexUseAttractor::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f48e4` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexUseAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseAttractor` |
| **Class** | `CTaskComplexUseAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f48e4` .. `0x6f4943` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3388
DWARF DIE: edd7b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f48e4
 * Qualified namespace: CTaskComplexUseAttractor
 * Class / struct (namespace): CTaskComplexUseAttractor
 * Signature: CTask * ControlSubTask(CTaskComplexUseAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexUseAttractor * | CTaskComplexUseAttractor
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3388
   DWARF DIE: edd7b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseAttractor * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexUseAttractor::ControlSubTask(CTaskComplexUseAttractor *this,CPed *pPed)

{
  CTask *pCVar1;
  CEntity *pCVar2;
  
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((((this->m_pAttractor != (CPedAttractor *)0x0) &&
       (pCVar2 = this->m_pAttractor->m_pEntity, pCVar2 != (CEntity *)0x0)) &&
      (((byte)pCVar2->m_info & 7) == 4)) &&
     ((*(byte *)((long)&pCVar2[4].m_pRwObject + 5) >> 2 & 1) != 0)) {
    pCVar1 = (this->super_CTaskComplex).m_pSubTask;
    (*pCVar1->_vptr_CTask[7])(pCVar1,pPed,0,0);
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f48f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f48f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f48f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f48f8` | **CBRANCH** | `` | `(ram, 0x6f4934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f48fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6f48fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f4900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6f4900` | **CBRANCH** | `` | `(ram, 0x6f4934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f4904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6f4904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f4908` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000083, 1), (const, 0x7, 1)` | Bitwise AND |
| 11 | `0x6f4908` | **CAST** | `(unique, 0x10000083, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x6f490c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 13 | `0x6f4910` | **CBRANCH** | `` | `(ram, 0x6f4934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f4914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6f4914` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6f4914` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f4914` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x5, 8)` | Integer addition |
| 18 | `0x6f4914` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 19 | `0x6f4914` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 20 | `0x6f4918` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x6f4918` | **CBRANCH** | `` | `(ram, 0x6f4934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f4918` | **INT_RIGHT** | `(unique, 0x1000000d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x6f4918` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000d, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x6f491c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6f491c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f491c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f4928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 28 | `0x6f4928` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f492c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6f492c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6f4930` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 32 | `0x6f4934` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6f4934` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f4934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f4940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 147 | 156 | 9 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 51 | 155 | 104 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 22 | 150 | 128 |
| pPed | (register, 0x4008, 8) | ? | — | 61 | 61 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseAttractor * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f48e4 | — |
| block_1 | BlockNode | B1 | 0x6f48fc | — |
| block_2 | BlockNode | B2 | 0x6f4904 | — |
| block_3 | BlockNode | B3 | 0x6f4914 | — |
| block_4 | BlockNode | B4 | 0x6f491c | — |
| block_5 | BlockNode | B5 | 0x6f4934 | — |
| stmt_0 | StmtNode | load | 0x6f48f4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f48f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f48f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f48f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f4934, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f48fc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f48fc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f4900 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f4900 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f4934, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6f4904 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f4904 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4908 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000083, 1), (const, 0x7, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f4908 | 11 |
| expr_23 | ExprNode | (unique, 0x10000083, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f490c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6f4910 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f4934, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6f4914 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f4914 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f4914 | 16 |
| expr_33 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f4914 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f4914 | 18 |
| expr_37 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000033, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f4914 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f4918 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000e, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6f4918 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f4934, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f4918 | 22 |
| expr_45 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f4918 | 23 |
| expr_47 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x1000000d, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6f491c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f491c | 25 |
| expr_51 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f491c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f4928 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4928 | 28 |
| expr_57 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6f492c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f492c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6f4930 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_64 | StmtNode | load | 0x6f4934 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f4934 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f4934 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | return | 0x6f4940 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f48f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f48f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f48f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f48f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4934, 1) |  | (ram, 0x6f4934, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f48fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6f48fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6f4900 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f4900 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4934, 1) |  | (ram, 0x6f4934, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6f4904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6f4904 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x6f4908 | (unique, 0x24300, 1) = int_and((unique, 0x10000083, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000083, 1), (const, 0x7, 1) | inferred |
| 11 | 0x6f4908 | (unique, 0x10000083, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000083, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x6f490c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 13 | 0x6f4910 | if ((register, 0x108, 1)) goto (ram, 0x6f4934, 1) |  | (ram, 0x6f4934, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f4914 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6f4914 | (unique, 0x1000002b, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x1000002b, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 16 | 0x6f4914 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x20, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x20, 8) | inferred |
| 17 | 0x6f4914 | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (const, 0x5, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x5, 8) | exact |
| 18 | 0x6f4914 | (unique, 0x10000084, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000033, 8) | inferred |
| 19 | 0x6f4914 | (unique, 0xbc00, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8) | inferred |
| 20 | 0x6f4918 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000e, 1), (const, 0x0, 1) | inferred |
| 21 | 0x6f4918 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f4934, 1) |  | (ram, 0x6f4934, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x6f4918 | (unique, 0x1000000d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000000d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 23 | 0x6f4918 | (unique, 0x1000000e, 1) = int_and((unique, 0x1000000d, 1), (const, 0x1, 1)) | (unique, 0x1000000e, 1) | (unique, 0x1000000d, 1), (const, 0x1, 1) | inferred |
| 24 | 0x6f491c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6f491c | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f491c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6f4928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 28 | 0x6f4928 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f492c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6f492c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6f4930 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 32 | 0x6f4934 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6f4934 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f4934 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x10, 8) | inferred |
| 35 | 0x6f4940 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f48e4\n0x6f48f8"]
    BB1["Block 1\n0x6f48fc\n0x6f4900"]
    BB2["Block 2\n0x6f4904\n0x6f4910"]
    BB3["Block 3\n0x6f4914\n0x6f4918"]
    BB4["Block 4\n0x6f491c\n0x6f4930"]
    BB5["Block 5\n0x6f4934\n0x6f4940"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f48e4 | 0x6f48f8 | 0 | 2 |
| 1 | 0x6f48fc | 0x6f4900 | 1 | 2 |
| 2 | 0x6f4904 | 0x6f4910 | 1 | 2 |
| 3 | 0x6f4914 | 0x6f4918 | 1 | 2 |
| 4 | 0x6f491c | 0x6f4930 | 1 | 1 |
| 5 | 0x6f4934 | 0x6f4940 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f48e4\n0x6f48fb"]
    BB1["Block 1\n0x6f48fc\n0x6f4903"]
    BB2["Block 2\n0x6f4904\n0x6f4913"]
    BB3["Block 3\n0x6f4914\n0x6f491b"]
    BB4["Block 4\n0x6f491c\n0x6f4933"]
    BB5["Block 5\n0x6f4934\n0x6f4943"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f48e4 | 0x6f48fb | 6 |
| 1 | 0x6f48fc | 0x6f4903 | 2 |
| 2 | 0x6f4904 | 0x6f4913 | 4 |
| 3 | 0x6f4914 | 0x6f491b | 2 |
| 4 | 0x6f491c | 0x6f4933 | 6 |
| 5 | 0x6f4934 | 0x6f4943 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4930` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fa00` | — | — | INDIRECTION | No | Yes |
| `0x8ee348` | — | — | DATA | No | Yes |
| `0x934f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseAttractor::ControlSubTask | CTaskComplexUseAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseAttractor`

```mermaid
classDiagram
    class CTaskComplexUseAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CTaskComplexUseAttractor()
        CTaskComplexUseAttractor()
        virtual ~CTaskComplexUseAttractor()
        virtual ~CTaskComplexUseAttractor()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934ed0`
