# Function: `~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

> **Qualified Name:** `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710628` |
| **Signature** | `void ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Class** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x710628` .. `0x71067f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2473
DWARF DIE: f228d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710628
 * Qualified namespace: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Class / struct (namespace): CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Signature: void ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2473
   DWARF DIE: f228d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
   * this) */

void __thiscall
CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
          (CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *this)

{
  CTaskSimpleGoToPoint *pCVar1;
  
  pCVar1 = this->m_pTaskGoToPoint;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse_009370a8;
  if (pCVar1 != (CTaskSimpleGoToPoint *)0x0) {
    (*(pCVar1->super_CTaskSimpleGoTo).super_CTaskSimple.super_CTask._vptr_CTask[1])();
  }
  if (this->m_pTaskWaitForDoor != (CTaskSimpleCarWaitForDoorNotToBeInUse *)0x0) {
    (*(this->m_pTaskWaitForDoor->super_CTaskSimple).super_CTask._vptr_CTask[1])();
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71063c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71063c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x710648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000095, 8)` | Store value to memory address |
| 3 | `0x710648` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x9370a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x710648` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x710648` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x710648` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x710648` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 8 | `0x71064c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71064c` | **CBRANCH** | `` | `(ram, 0x71065c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x710650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 11 | `0x710650` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x710650` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x710650` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x710650` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x710654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x710654` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x710658` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x71065c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x71065c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x710660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x710660` | **CBRANCH** | `` | `(ram, 0x710670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x710664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 23 | `0x710664` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x710664` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x710664` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x710668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x710668` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x71066c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x71067c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000009d, 8)` | Direct function call |
| 30 | `0x71067c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x71067c` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 136 | 151 | 15 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 138 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710628 | — |
| block_1 | BlockNode | B1 | 0x710650 | — |
| block_2 | BlockNode | B2 | 0x71065c | — |
| block_3 | BlockNode | B3 | 0x710664 | — |
| block_4 | BlockNode | B4 | 0x710670 | — |
| stmt_0 | StmtNode | load | 0x71063c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71063c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x710648 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000095, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x710648 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x9370a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x710648 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x710648 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x710648 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710648 | 7 |
| expr_15 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71064c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71064c | 9 |
| expr_19 | ExprNode | None (ram, 0x71065c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x710650 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x710650 | 11 |
| expr_23 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x710650 | 12 |
| expr_25 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x710650 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x710650 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x710654 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x710654 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x710658 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x71065c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71065c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x710660 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x710660 | 21 |
| expr_43 | ExprNode | None (ram, 0x710670, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x710664 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x710664 | 23 |
| expr_47 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x710664 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x710664 | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x710668 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x710668 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x71066c | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | call | 0x71067c | 29 |
| expr_59 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_60 | StmtNode | return | 0x71067c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71067c | 31 |
| expr_63 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71063c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71063c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x710648 | *((unique, 0x10000065, 8)) = (unique, 0x10000095, 8) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x10000095, 8) | exact |
| 3 | 0x710648 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x9370a8, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x9370a8, 8) | inferred |
| 4 | 0x710648 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x710648 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x710648 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x710648 | (unique, 0x10000095, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000001d, 8) | inferred |
| 8 | 0x71064c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71064c | if ((unique, 0x31600, 1)) goto (ram, 0x71065c, 1) |  | (ram, 0x71065c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x710650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 11 | 0x710650 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x710650 | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 13 | 0x710650 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 14 | 0x710650 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x710654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x710654 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x710658 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 18 | 0x71065c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x71065c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x710660 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x710660 | if ((unique, 0x31600, 1)) goto (ram, 0x710670, 1) |  | (ram, 0x710670, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x710664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 23 | 0x710664 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x710664 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 25 | 0x710664 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x710668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x710668 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x71066c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 29 | 0x71067c | (ram, 0x330470, 8)((unique, 0x1000009d, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000009d, 8) | inferred |
| 30 | 0x71067c | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x71067c | (unique, 0x1000009d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x710628\n0x71064c"]
    BB1["Block 1\n0x710650\n0x710658"]
    BB2["Block 2\n0x71065c\n0x710660"]
    BB3["Block 3\n0x710664\n0x71066c"]
    BB4["Block 4\n0x710670\n0x71067c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710628 | 0x71064c | 0 | 2 |
| 1 | 0x710650 | 0x710658 | 1 | 1 |
| 2 | 0x71065c | 0x710660 | 2 | 2 |
| 3 | 0x710664 | 0x71066c | 1 | 1 |
| 4 | 0x710670 | 0x71067c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x710628\n0x71064f"]
    BB1["Block 1\n0x710650\n0x71065b"]
    BB2["Block 2\n0x71065c\n0x710663"]
    BB3["Block 3\n0x710664\n0x71066f"]
    BB4["Block 4\n0x710670\n0x71067f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710628 | 0x71064f | 10 |
| 1 | 0x710650 | 0x71065b | 3 |
| 2 | 0x71065c | 0x710663 | 2 |
| 3 | 0x710664 | 0x71066f | 3 |
| 4 | 0x710670 | 0x71067f | 4 |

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
| parameter | this | CTaskSimpleCarGoToPointNearDoorUntilD... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000065, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse["~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse"]
    None_callee[""]
    _CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse --->|"indirect"| None_callee
    None_callee[""]
    _CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse --->|"indirect"| None_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x710658` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71066c` | Yes | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x71067c` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881130` | — | — | INDIRECTION | No | Yes |
| `0x8f3fb0` | — | — | DATA | No | Yes |
| `0x9370a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

```mermaid
classDiagram
    class CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse {
        CTaskSimple super_CTaskSimple
        CTaskSimpleGoToPoint * m_pTaskGoToPoint
        CTaskSimpleCarWaitForDoorNotToBeInUse * m_pTaskWaitForDoor
        CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual Clone()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937098`
