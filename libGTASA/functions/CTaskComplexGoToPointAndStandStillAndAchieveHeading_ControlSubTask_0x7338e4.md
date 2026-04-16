# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7338e4` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7338e4` .. `0x733947` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1230
DWARF DIE: fbc319
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7338e4
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: CTask * ControlSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1230
   DWARF DIE: fbc319
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   ControlSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::ControlSubTask
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  
  if ((this->field_0x38 & 1) == 0) {
    iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar1 == 900) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleGoToPoint * p@[???] */
      *(int *)&(this->super_CTaskComplex).m_pSubTask[1]._vptr_CTask = this->m_iMoveState;
    }
    return (this->super_CTaskComplex).m_pSubTask;
  }
                    /* WARNING: Could not recover jumptable at 0x00733944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this);
  return (CTask *)(ulong)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7338f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7338f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7338f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x7338f8` | **CBRANCH** | `` | `(ram, 0x733930, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7338f8` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x7338fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7338fc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7338fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x733900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 9 | `0x733900` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x733904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x733904` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x733908` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x73390c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 14 | `0x733910` | **CBRANCH** | `` | `(ram, 0x733920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x733914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x733914` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x733914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x733918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x733918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73391c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x73391c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x73391c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73391c` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 24 | `0x733920` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x733920` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x733920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73392c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x733930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 29 | `0x733930` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x733930` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x733930` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73393c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x73393c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x733944` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x733944` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x733944` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x733944` | **INT_ZEXT** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x733944` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 81 | 158 | 77 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| uVar2 | (register, 0x4000, 4) | ? | — | 81 | 118 | 37 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7338e4 | — |
| block_1 | BlockNode | B1 | 0x733930 | — |
| block_2 | BlockNode | B2 | 0x7338fc | — |
| block_3 | BlockNode | B3 | 0x733914 | — |
| block_4 | BlockNode | B4 | 0x733920 | — |
| stmt_0 | StmtNode | load | 0x7338f4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7338f4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7338f8 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001e, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7338f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x733930, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7338f8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7338fc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7338fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7338fc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x733900 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x733900 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x733904 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x733904 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x733908 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73390c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x733910 | 14 |
| expr_29 | ExprNode | None (ram, 0x733920, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x733914 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x733914 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x733914 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x733918 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x733918 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | store | 0x73391c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73391c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73391c | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73391c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000061, 8) | — | — |
| stmt_48 | StmtNode | load | 0x733920 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x733920 | 25 |
| expr_51 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x733920 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | return | 0x73392c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x733930 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x733930 | 29 |
| expr_59 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x733930 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x733930 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x73393c | 32 |
| expr_65 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73393c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x733944 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x733944 | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x733944 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x733944 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x733944 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b9, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7338f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7338f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x7338f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001e, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7338f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x733930, 1) |  | (ram, 0x733930, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x7338f8 | (unique, 0x1000001e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x7338fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7338fc | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7338fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 8 | 0x733900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 9 | 0x733900 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x733904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x733904 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x733908 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 13 | 0x73390c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 14 | 0x733910 | if ((register, 0x108, 1)) goto (ram, 0x733920, 1) |  | (ram, 0x733920, 1), (register, 0x108, 1) | inferred |
| 15 | 0x733914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x733914 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x733914 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8), (const, 0x10, 8) | inferred |
| 18 | 0x733918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x733918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x73391c | *((unique, 0x100000c1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x73391c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x73391c | (unique, 0x10000061, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73391c | (unique, 0x100000c1, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000061, 8) | inferred |
| 24 | 0x733920 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x733920 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x733920 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x10, 8) | inferred |
| 27 | 0x73392c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x733930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 29 | 0x733930 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x733930 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 31 | 0x733930 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73393c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x73393c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 34 | 0x733944 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x733944 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 36 | 0x733944 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x733944 | (unique, 0x100000b9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000b9, 8) | (register, 0x4000, 4) | inferred |
| 38 | 0x733944 | (register, 0x4000, 8) = cast((unique, 0x100000b9, 8)) | (register, 0x4000, 8) | (unique, 0x100000b9, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7338e4\n0x7338f8"]
    BB1["Block 1\n0x733930\n0x733944"]
    BB2["Block 2\n0x7338fc\n0x733910"]
    BB3["Block 3\n0x733914\n0x73391c"]
    BB4["Block 4\n0x733920\n0x73392c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7338e4 | 0x7338f8 | 0 | 2 |
| 1 | 0x733930 | 0x733944 | 1 | 0 |
| 2 | 0x7338fc | 0x733910 | 1 | 2 |
| 3 | 0x733914 | 0x73391c | 1 | 1 |
| 4 | 0x733920 | 0x73392c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7338e4\n0x7338fb"]
    BB1["Block 1\n0x7338fc\n0x733913"]
    BB2["Block 2\n0x733914\n0x73391f"]
    BB3["Block 3\n0x733920\n0x73392f"]
    BB4["Block 4\n0x733930\n0x733947"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7338e4 | 0x7338fb | 6 |
| 1 | 0x7338fc | 0x733913 | 6 |
| 2 | 0x733914 | 0x73391f | 3 |
| 3 | 0x733920 | 0x73392f | 4 |
| 4 | 0x733930 | 0x733947 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x733908` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x733944` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882958` | — | — | INDIRECTION | No | Yes |
| `0x8fa240` | — | — | DATA | No | Yes |
| `0x939218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToPointAndStandStillAndAchieveHeading::ControlSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
