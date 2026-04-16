# Function: `Clone`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsInCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717424` |
| **Signature** | `CTask * Clone(CTaskSimpleWaitUntilPedIsInCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x717424` .. `0x71747f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1695
DWARF DIE: f324fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleWaitUntilPedIsInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x717424
 * Qualified namespace: CTaskSimpleWaitUntilPedIsInCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsInCar
 * Signature: CTask * Clone(CTaskSimpleWaitUntilPedIsInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleWaitUntilPedIsInCar * | CTaskSimpleWaitUntilPedIsInCar
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1695
   DWARF DIE: f324fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleWaitUntilPedIsInCar * this) */

CTask * __thiscall CTaskSimpleWaitUntilPedIsInCar::Clone(CTaskSimpleWaitUntilPedIsInCar *this)

{
  CTask *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x20);
  this_01 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar * this, CPed *
                       pTargetPed) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilPedIsInCar_009378a0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(undefined1 *)&this_00[1].m_pParent = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x71743c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x71743c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x717444` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000064, 8)` | Direct function call |
| 4 | `0x717444` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x717458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x10000074, 8)` | Store value to memory address |
| 6 | `0x717458` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9378a0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x717458` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x717458` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x717458` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 10 | `0x717458` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x71745c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000084, 8)` | Store value to memory address |
| 12 | `0x71745c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x71745c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71745c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71745c` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 16 | `0x71745c` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 17 | `0x717460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x717460` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x717460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x717460` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 21 | `0x717464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x717464` | **CBRANCH** | `` | `(ram, 0x717470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x71746c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 24 | `0x71746c` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 25 | `0x71746c` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x717474` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x71747c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 126 | 126 | 0 |
| this_01 | (register, 0x40a0, 8) | ? | — | 24 | 140 | 116 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 134 | 112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilPedIsInCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilPedIsInCar * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x717424 | — |
| block_1 | BlockNode | B1 | 0x717468 | — |
| block_2 | BlockNode | B2 | 0x717470 | — |
| stmt_0 | StmtNode | call | 0x717438 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71743c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71743c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x717444 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000064, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x717444 | 4 |
| expr_9 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x717458 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x10000074, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x717458 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9378a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x717458 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x717458 | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x717458 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x717458 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x71745c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71745c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71745c | 13 |
| expr_27 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71745c | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71745c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71745c | 16 |
| expr_33 | ExprNode | (unique, 0x10000084, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x717460 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x717460 | 18 |
| expr_37 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x717460 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x717460 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x717464 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x717464 | 22 |
| expr_45 | ExprNode | None (ram, 0x717470, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x71746c | 23 |
| expr_47 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71746c | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71746c | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x717474 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x71747c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x717438 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x71743c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x71743c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x717444 | (ram, 0x32b7f0, 8)((unique, 0x10000064, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000064, 8) | inferred |
| 4 | 0x717444 | (unique, 0x10000064, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x717458 | *((unique, 0x10000054, 8)) = (unique, 0x10000074, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x10000074, 8) | exact |
| 6 | 0x717458 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9378a0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9378a0, 8) | inferred |
| 7 | 0x717458 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x717458 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x717458 | (unique, 0x1000002c, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000006c, 8) | inferred |
| 10 | 0x717458 | (unique, 0x10000074, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x71745c | *((unique, 0x1000005c, 8)) = (unique, 0x10000084, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000084, 8) | exact |
| 12 | 0x71745c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x71745c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71745c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71745c | (unique, 0x1000003c, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000007c, 8) | inferred |
| 16 | 0x71745c | (unique, 0x10000084, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000084, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x717460 | *((unique, 0x1000008c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 1) | exact |
| 18 | 0x717460 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x717460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 20 | 0x717460 | (unique, 0x1000008c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000008c, 8) | (unique, 0xbc00, 8) | inferred |
| 21 | 0x717464 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x717464 | if ((unique, 0x31600, 1)) goto (ram, 0x717470, 1) |  | (ram, 0x717470, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x71746c | (ram, 0x325aa0, 8)((unique, 0x10000094, 8), (unique, 0x1000009c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | inferred |
| 24 | 0x71746c | (unique, 0x10000094, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8) | inferred |
| 25 | 0x71746c | (unique, 0x1000009c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x717474 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x71747c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x717424\n0x717464"]
    BB1["Block 1\n0x717468\n0x71746c"]
    BB2["Block 2\n0x717470\n0x71747c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717424 | 0x717464 | 0 | 2 |
| 1 | 0x717468 | 0x71746c | 1 | 1 |
| 2 | 0x717470 | 0x71747c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x717424\n0x717467"]
    BB1["Block 1\n0x717468\n0x71746f"]
    BB2["Block 2\n0x717470\n0x71747f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x717424 | 0x717467 | 17 |
| 1 | 0x717468 | 0x71746f | 2 |
| 2 | 0x717470 | 0x71747f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilPedIsInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x717438` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x717444` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71746c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881770` | — | — | INDIRECTION | No | Yes |
| `0x8f58a8` | — | — | DATA | No | Yes |
| `0x9378b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitUntilPedIsInCar::Clone | CTaskSimpleWaitUntilPedIsInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsInCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsInCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bIsWalkingToDoor
        CTaskSimpleWaitUntilPedIsInCar()
        CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937890`
