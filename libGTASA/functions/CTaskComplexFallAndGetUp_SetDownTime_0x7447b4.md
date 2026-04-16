# Function: `SetDownTime`

> **Qualified Name:** `CTaskComplexFallAndGetUp::SetDownTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7447b4` |
| **Signature** | `void SetDownTime(CTaskComplexFallAndGetUp * this, int iDownTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7447b4` .. `0x7447f7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:593
DWARF DIE: ff85cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDownTime(CTaskComplexFallAndGetUp * this, int iDownTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7447b4
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: void SetDownTime(CTaskComplexFallAndGetUp * this, int iDownTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 */

/* TaskJumpFall.cpp:593
   DWARF DIE: ff85cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDownTime(CTaskComplexFallAndGetUp * this, int iDownTime) */

void __thiscall CTaskComplexFallAndGetUp::SetDownTime(CTaskComplexFallAndGetUp *this,int iDownTime)

{
  int iVar1;
  CTask *pCVar2;
  
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
  this->m_iDownTime = iDownTime;
  iVar1 = (*pCVar2->_vptr_CTask[5])();
  if (iVar1 == 0xcf) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleFall * pTaskFall@[???] */
    pCVar2 = (this->super_CTaskComplex).m_pSubTask;
    iVar1 = this->m_iDownTime;
    *(int *)&pCVar2[2].m_pParent = iVar1;
    *(int *)((long)&pCVar2[2].m_pParent + 4) = iVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7447c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7447c4` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7447c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7447c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 4 | `0x7447c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7447cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 6 | `0x7447cc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7447d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7447d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7447d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x7447d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 11 | `0x7447dc` | **CBRANCH** | `` | `(ram, 0x7447ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7447e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7447e0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7447e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7447e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7447e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7447e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x7447e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x7447e8` | **PTRADD** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7447e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000046, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7447e8` | **PTRADD** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7447e8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7447e8` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x7447e8` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 25 | `0x7447e8` | **CAST** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 26 | `0x7447e8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 27 | `0x7447f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 43 | 50 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 27 | 33 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 18 | 109 | 91 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 41 | 115 | 74 |
| this | (register, 0x4000, 8) | ? | — | 106 | 112 | 6 |
| iDownTime | (register, 0x4008, 4) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | 1 |
| iDownTime | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7447b4 | — |
| block_1 | BlockNode | B1 | 0x7447e0 | — |
| block_2 | BlockNode | B2 | 0x7447ec | — |
| stmt_0 | StmtNode | load | 0x7447c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7447c4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7447c4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000e, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7447c8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7447c8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7447cc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7447cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7447d0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7447d0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7447d4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7447d8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7447dc | 11 |
| expr_23 | ExprNode | None (ram, 0x7447ec, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7447e0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7447e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7447e0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002e, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7447e4 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7447e4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7447e8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | store | 0x7447e8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7447e8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7447e8 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000046, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7447e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7447e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7447e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7447e8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000086, 8) (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7447e8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7447e8 | 26 |
| expr_53 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000096, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7447f4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7447c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7447c4 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7447c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000e, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7447c8 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 4 | 0x7447c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7447cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 6 | 0x7447cc | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7447d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7447d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7447d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x7447d8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 11 | 0x7447dc | if ((register, 0x108, 1)) goto (ram, 0x7447ec, 1) |  | (ram, 0x7447ec, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7447e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7447e0 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7447e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002e, 8), (const, 0x10, 8) | inferred |
| 15 | 0x7447e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7447e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7447e8 | *((unique, 0x10000086, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x7447e8 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x7447e8 | (unique, 0x10000046, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x7447e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000046, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7447e8 | (unique, 0x10000056, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 22 | 0x7447e8 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7447e8 | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (const, 0x4, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x4, 8) | exact |
| 24 | 0x7447e8 | (unique, 0x10000086, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000086, 8) | (unique, 0xef00, 8) | inferred |
| 25 | 0x7447e8 | (unique, 0x1000008e, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000005e, 8) | inferred |
| 26 | 0x7447e8 | (unique, 0x73e00, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000096, 8) | inferred |
| 27 | 0x7447f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7447b4\n0x7447dc"]
    BB1["Block 1\n0x7447e0\n0x7447e8"]
    BB2["Block 2\n0x7447ec\n0x7447f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7447b4 | 0x7447dc | 0 | 2 |
| 1 | 0x7447e0 | 0x7447e8 | 1 | 1 |
| 2 | 0x7447ec | 0x7447f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7447b4\n0x7447df"]
    BB1["Block 1\n0x7447e0\n0x7447eb"]
    BB2["Block 2\n0x7447ec\n0x7447f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7447b4 | 0x7447df | 11 |
| 1 | 0x7447e0 | 0x7447eb | 3 |
| 2 | 0x7447ec | 0x7447f7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndGetUp * |
| parameter | iDownTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDownTime["SetDownTime"]
    SetDownTime_caller["SetDownTime"]
    SetDownTime_caller --> SetDownTime
    None_callee[""]
    SetDownTime --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDownTime` | `CTaskComplexFallAndGetUp` | `0x32ea60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7447d4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485e0` | — | — | DATA | No | Yes |
| `0x32ea6c` | CTaskComplexFallAndGetUp::SetDownTime | CTaskComplexFallAndGetUp | COMPUTED_CALL | Yes | Yes |
| `0x883448` | — | — | INDIRECTION | No | Yes |
| `0x8fcf98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFallAndGetUp::SetDownTime | CTaskComplexFallAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
