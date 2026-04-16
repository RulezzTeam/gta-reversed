# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexEnterBoatAsDriver::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7023f0` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexEnterBoatAsDriver * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterBoatAsDriver` |
| **Class** | `CTaskComplexEnterBoatAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7023f0` .. `0x70246f` |

## Function Metadata

**Comment:**

TaskCar.cpp:4495
DWARF DIE: f02e3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEnterBoatAsDriver * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7023f0
 * Qualified namespace: CTaskComplexEnterBoatAsDriver
 * Class / struct (namespace): CTaskComplexEnterBoatAsDriver
 * Signature: CTask * CreateNextSubTask(CTaskComplexEnterBoatAsDriver * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x702470 | CTaskComplexEnterBoatAsDriver
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexEnterBoatAsDriver * | CTaskComplexEnterBoatAsDriver
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4495
   DWARF DIE: f02e3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEnterBoatAsDriver * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexEnterBoatAsDriver::CreateNextSubTask(CTaskComplexEnterBoatAsDriver *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x33f) {
    iVar1 = 0x32c;
  }
  else if (iVar1 == 0x33e) {
                    /* Begin: inline bool GetAchievedSteeringWheel(CTaskComplexGoToBoatSteeringWheel
                       * this) */
    iVar1 = 0x33f;
    if (*(char *)&(this->super_CTaskComplex).m_pSubTask[3]._vptr_CTask == '\0') {
      iVar1 = 0x516;
    }
  }
  else {
    if (iVar1 != 0x32c) {
      return (CTask *)0x0;
    }
    iVar1 = 0x516;
  }
  pCVar2 = CreateSubTask(this,iVar1);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702400` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x702400` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x702400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x702404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 4 | `0x702404` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x702408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x702408` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x70240c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x702410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x33f, 4)` | Integer equality comparison (==) |
| 9 | `0x702414` | **CBRANCH** | `` | `(ram, 0x702430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x702418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x33e, 4)` | Integer equality comparison (==) |
| 11 | `0x70241c` | **CBRANCH** | `` | `(ram, 0x702438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x702420` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x32c, 4)` | Integer inequality comparison (!=) |
| 13 | `0x702424` | **CBRANCH** | `` | `(ram, 0x702460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x702428` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 15 | `0x70242c` | **BRANCH** | `` | `(ram, 0x702450, 1)` | Unconditional jump to target address |
| 16 | `0x702430` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x32c, 4)` | Direct copy/assignment of a value |
| 17 | `0x702434` | **BRANCH** | `` | `(ram, 0x702450, 1)` | Unconditional jump to target address |
| 18 | `0x702438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x702438` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x702438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x702440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 22 | `0x702440` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x702440` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x702440` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 25 | `0x702444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x70244c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x70244c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x33f, 4)` | Direct copy/assignment of a value |
| 28 | `0x70244c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 29 | `0x702450` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x70245c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x702470, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 31 | `0x70245c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x702464` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x70246c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 53 | 28 |
| iVar1 | (register, 0x4008, 4) | ? | — | 72 | 185 | 113 |
| iVar1 | (register, 0x4008, 4) | ? | — | 185 | 187 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 185 | 186 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 170 | 185 | 15 |
| iVar1 | (register, 0x4048, 4) | ? | — | 174 | 185 | 11 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 72 | 73 | 1 |
| this | (register, 0x4000, 8) | ? | — | 72 | 198 | 126 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterBoatAsDriver * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexEnterBoatAsDriver * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x702450 | CALL@0x70245c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7023f0 | — |
| block_1 | BlockNode | B1 | 0x702430 | — |
| block_2 | BlockNode | B2 | 0x702418 | — |
| block_3 | BlockNode | B3 | 0x702438 | — |
| block_4 | BlockNode | B4 | 0x70244c | — |
| block_5 | BlockNode | B5 | 0x702420 | — |
| block_6 | BlockNode | B6 | 0x702460 | — |
| block_7 | BlockNode | B7 | 0x702428 | — |
| block_8 | BlockNode | B8 | 0x702450 | — |
| stmt_0 | StmtNode | load | 0x702400 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x702400 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x702400 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x702404 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x702404 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x702408 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x702408 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x70240c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x702410 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x33f, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x702414 | 9 |
| expr_19 | ExprNode | None (ram, 0x702430, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x702418 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x33e, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x70241c | 11 |
| expr_23 | ExprNode | None (ram, 0x702438, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x702420 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x32c, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x702424 | 13 |
| expr_27 | ExprNode | None (ram, 0x702460, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x702428 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x70242c | 15 |
| expr_31 | ExprNode | None (ram, 0x702450, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x702430 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (const, 0x32c, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x702434 | 17 |
| expr_35 | ExprNode | None (ram, 0x702450, 1) | — | — |
| stmt_36 | StmtNode | load | 0x702438 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x702438 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x702438 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x702440 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x702440 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x702440 | 23 |
| expr_47 | ExprNode | (unique, 0x10000053, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x702440 | 24 |
| expr_49 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000053, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x702444 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x70244c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x70244c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (const, 0x33f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x70244c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (const, 0x516, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x702450 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_60 | StmtNode | call | 0x70245c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x702470, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | return | 0x70245c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x702464 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x70246c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702400 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x702400 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x702400 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x10, 8) | inferred |
| 3 | 0x702404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 4 | 0x702404 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x702408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x702408 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x70240c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x702410 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x33f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x33f, 4) | inferred |
| 9 | 0x702414 | if ((register, 0x108, 1)) goto (ram, 0x702430, 1) |  | (ram, 0x702430, 1), (register, 0x108, 1) | inferred |
| 10 | 0x702418 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x33e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x33e, 4) | inferred |
| 11 | 0x70241c | if ((register, 0x108, 1)) goto (ram, 0x702438, 1) |  | (ram, 0x702438, 1), (register, 0x108, 1) | inferred |
| 12 | 0x702420 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x32c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x32c, 4) | inferred |
| 13 | 0x702424 | if ((register, 0x108, 1)) goto (ram, 0x702460, 1) |  | (ram, 0x702460, 1), (register, 0x108, 1) | inferred |
| 14 | 0x702428 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 15 | 0x70242c | branch((ram, 0x702450, 1)) |  | (ram, 0x702450, 1) | inferred |
| 16 | 0x702430 | (register, 0x4008, 4) = copy((const, 0x32c, 4)) | (register, 0x4008, 4) | (const, 0x32c, 4) | inferred |
| 17 | 0x702434 | branch((ram, 0x702450, 1)) |  | (ram, 0x702450, 1) | inferred |
| 18 | 0x702438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x702438 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x702438 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x10, 8) | inferred |
| 21 | 0x702440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 22 | 0x702440 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 23 | 0x702440 | (unique, 0x10000053, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x702440 | (unique, 0x10000073, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000053, 8) | inferred |
| 25 | 0x702444 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x70244c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x70244c | (register, 0x4040, 4) = copy((const, 0x33f, 4)) | (register, 0x4040, 4) | (const, 0x33f, 4) | inferred |
| 28 | 0x70244c | (register, 0x4048, 4) = copy((const, 0x516, 4)) | (register, 0x4048, 4) | (const, 0x516, 4) | inferred |
| 29 | 0x702450 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)... | inferred |
| 30 | 0x70245c | (register, 0x4000, 8) = (ram, 0x702470, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x702470, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 31 | 0x70245c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x702464 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x70246c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7023f0\n0x702414"]
    BB1["Block 1\n0x702430\n0x702434"]
    BB2["Block 2\n0x702418\n0x70241c"]
    BB3["Block 3\n0x702438\n0x70244c"]
    BB4["Block 4\n0x70244c\n0x70244c"]
    BB5["Block 5\n0x702420\n0x702424"]
    BB6["Block 6\n0x702460\n0x70246c"]
    BB7["Block 7\n0x702428\n0x70242c"]
    BB8["Block 8\n0x702450\n0x70245c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7023f0 | 0x702414 | 0 | 2 |
| 1 | 0x702430 | 0x702434 | 1 | 1 |
| 2 | 0x702418 | 0x70241c | 1 | 2 |
| 3 | 0x702438 | 0x70244c | 1 | 2 |
| 4 | 0x70244c | 0x70244c | 1 | 1 |
| 5 | 0x702420 | 0x702424 | 1 | 2 |
| 6 | 0x702460 | 0x70246c | 1 | 0 |
| 7 | 0x702428 | 0x70242c | 1 | 1 |
| 8 | 0x702450 | 0x70245c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7023f0\n0x702417"]
    BB1["Block 1\n0x702418\n0x70241f"]
    BB2["Block 2\n0x702420\n0x702427"]
    BB3["Block 3\n0x702428\n0x70242f"]
    BB4["Block 4\n0x702430\n0x702437"]
    BB5["Block 5\n0x702438\n0x70244f"]
    BB6["Block 6\n0x702450\n0x70245f"]
    BB7["Block 7\n0x702460\n0x70246f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7023f0 | 0x702417 | 10 |
| 1 | 0x702418 | 0x70241f | 2 |
| 2 | 0x702420 | 0x702427 | 2 |
| 3 | 0x702428 | 0x70242f | 2 |
| 4 | 0x702430 | 0x702437 | 2 |
| 5 | 0x702438 | 0x70244f | 6 |
| 6 | 0x702450 | 0x70245f | 4 |
| 7 | 0x702460 | 0x70246f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterBoatAsDriver * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x702470, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70240c` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexEnterBoatAsDriver` | `0x702470` | `0x70245c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880798` | — | — | INDIRECTION | No | Yes |
| `0x8f1890` | — | — | DATA | No | Yes |
| `0x936328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterBoatAsDriver::CreateNextSubTask | CTaskComplexEnterBoatAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterBoatAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterBoatAsDriver {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexEnterBoatAsDriver()
        CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9362c8`
