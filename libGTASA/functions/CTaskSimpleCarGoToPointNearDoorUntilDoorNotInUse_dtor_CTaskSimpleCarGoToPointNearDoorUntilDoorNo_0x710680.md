# Function: `~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

> **Qualified Name:** `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710680` |
| **Signature** | `void ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Class** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x710680` .. `0x7106df` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2473
DWARF DIE: f22918
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710680
 * Qualified namespace: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Class / struct (namespace): CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Signature: void ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2473
   DWARF DIE: f22918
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
  
                    /* Begin: inline void
                       ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
                       * this) */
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
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710694` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x710694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7106a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x1000009e, 8)` | Store value to memory address |
| 3 | `0x7106a0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9370a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7106a0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7106a0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7106a0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7106a0` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 8 | `0x7106a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7106a4` | **CBRANCH** | `` | `(ram, 0x7106b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7106a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 11 | `0x7106a8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7106a8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7106a8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7106a8` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7106ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7106ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7106b0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x7106b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7106b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7106b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7106b8` | **CBRANCH** | `` | `(ram, 0x7106c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7106bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 23 | `0x7106bc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7106bc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7106bc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7106c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7106c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7106c4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x7106cc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000a6, 8)` | Direct function call |
| 30 | `0x7106cc` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x7106dc` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x7106dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 64 | 166 | 102 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 153 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710680 | — |
| block_1 | BlockNode | B1 | 0x7106a8 | — |
| block_2 | BlockNode | B2 | 0x7106b4 | — |
| block_3 | BlockNode | B3 | 0x7106bc | — |
| block_4 | BlockNode | B4 | 0x7106c8 | — |
| stmt_0 | StmtNode | load | 0x710694 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x710694 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7106a0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7106a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9370a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7106a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7106a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7106a0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7106a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7106a4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7106a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7106b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7106a8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7106a8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7106a8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7106a8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7106a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7106ac | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7106ac | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7106b0 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7106b4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7106b4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7106b8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7106b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x7106c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7106bc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7106bc | 23 |
| expr_47 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7106bc | 24 |
| expr_49 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7106bc | 25 |
| expr_51 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7106c0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7106c0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7106c4 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7106cc | 29 |
| expr_59 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7106cc | 30 |
| expr_61 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | call | 0x7106dc | 31 |
| expr_63 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x7106dc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710694 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x710694 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x7106a0 | *((unique, 0x1000006e, 8)) = (unique, 0x1000009e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x1000009e, 8) | exact |
| 3 | 0x7106a0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9370a8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9370a8, 8) | inferred |
| 4 | 0x7106a0 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7106a0 | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7106a0 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7106a0 | (unique, 0x1000009e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000026, 8) | inferred |
| 8 | 0x7106a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7106a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7106b4, 1) |  | (ram, 0x7106b4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7106a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 11 | 0x7106a8 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7106a8 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7106a8 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7106a8 | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7106ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7106ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7106b0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 18 | 0x7106b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7106b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7106b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7106b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7106c8, 1) |  | (ram, 0x7106c8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x7106bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 23 | 0x7106bc | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7106bc | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7106bc | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7106c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7106c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7106c4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 29 | 0x7106cc | (ram, 0x330470, 8)((unique, 0x100000a6, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000a6, 8) | inferred |
| 30 | 0x7106cc | (unique, 0x100000a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x7106dc | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x7106dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x710680\n0x7106a4"]
    BB1["Block 1\n0x7106a8\n0x7106b0"]
    BB2["Block 2\n0x7106b4\n0x7106b8"]
    BB3["Block 3\n0x7106bc\n0x7106c4"]
    BB4["Block 4\n0x7106c8\n0x7106dc"]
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
| 0 | 0x710680 | 0x7106a4 | 0 | 2 |
| 1 | 0x7106a8 | 0x7106b0 | 1 | 1 |
| 2 | 0x7106b4 | 0x7106b8 | 2 | 2 |
| 3 | 0x7106bc | 0x7106c4 | 1 | 1 |
| 4 | 0x7106c8 | 0x7106dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x710680\n0x7106a7"]
    BB1["Block 1\n0x7106a8\n0x7106b3"]
    BB2["Block 2\n0x7106b4\n0x7106bb"]
    BB3["Block 3\n0x7106bc\n0x7106c7"]
    BB4["Block 4\n0x7106c8\n0x7106df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710680 | 0x7106a7 | 10 |
| 1 | 0x7106a8 | 0x7106b3 | 3 |
| 2 | 0x7106b4 | 0x7106bb | 2 |
| 3 | 0x7106bc | 0x7106c7 | 3 |
| 4 | 0x7106c8 | 0x7106df | 6 |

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
| global_write | addr: (unique, 0x1000006e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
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
    operator_delete_callee["operator_delete"]
    _CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7106b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7106c4` | Yes | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x7106cc` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x7106dc` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881138` | — | — | INDIRECTION | No | Yes |
| `0x8f3fd0` | — | — | DATA | No | Yes |
| `0x9370b0` | — | — | DATA | No | Yes |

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
