# Function: `CTaskSimpleStandStill`

> **Qualified Name:** `CTaskSimpleStandStill::CTaskSimpleStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef660` |
| **Signature** | `void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6ef660` .. `0x6ef6c7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:82
DWARF DIE: ecd764
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef660
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: float | float
 */

/* TaskBasic.cpp:82
   DWARF DIE: ecd764
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int iDuration,
   bool bForever, bool bTillStopped, float fIdleBlendDelta) */

void __thiscall
CTaskSimpleStandStill::CTaskSimpleStandStill
          (CTaskSimpleStandStill *this,int iDuration,bool bForever,bool bTillStopped,
          float fIdleBlendDelta)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_iDuration = iDuration;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  this->m_bForever = bForever;
  this->m_bTillStopped = bTillStopped;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleStandStill_00934408;
  this->m_fIdleBlendDelta = fIdleBlendDelta;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef688` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000b1, 8)` | Direct function call |
| 1 | `0x6ef688` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ef694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6ef694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ef698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x6ef698` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ef698` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ef698` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ef698` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ef698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x6ef69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6ef69c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ef69c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ef69c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ef69c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ef69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x6ef6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 17 | `0x6ef6a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ef6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 19 | `0x6ef6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ef6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x100000b9, 8)` | Store value to memory address |
| 21 | `0x6ef6ac` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x934408, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ef6ac` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ef6ac` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ef6ac` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ef6ac` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 26 | `0x6ef6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x6ef6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ef6c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDuration | (register, 0x4008, 4) | ? | — | 42 | 42 | 0 |
| bTillStopped | (register, 0x4018, 1) | ? | — | 63 | 63 | 0 |
| bForever | (register, 0x4010, 1) | ? | — | 60 | 60 | 0 |
| this | (register, 0x4000, 8) | ? | — | 154 | 175 | 21 |
| fIdleBlendDelta | (register, 0x5000, 4) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDuration | int | 1 |
| bTillStopped | bool | 1 |
| bForever | bool | 1 |
| this | CTaskSimpleStandStill * | 1 |
| fIdleBlendDelta | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef660 | — |
| stmt_0 | StmtNode | call | 0x6ef688 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef688 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6ef694 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ef694 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6ef698 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ef698 | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ef698 | 6 |
| expr_13 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ef698 | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ef698 | 8 |
| expr_17 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6ef698 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6ef69c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ef69c | 11 |
| expr_23 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ef69c | 12 |
| expr_25 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ef69c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ef69c | 14 |
| expr_29 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6ef69c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6ef6a4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ef6a4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6ef6a8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ef6a8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6ef6ac | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ef6ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x934408, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ef6ac | 22 |
| expr_45 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ef6ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ef6ac | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ef6ac | 25 |
| expr_51 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000011, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6ef6b0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ef6b0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6ef6c4 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef688 | (ram, 0x32b7f0, 8)((unique, 0x100000b1, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000b1, 8) | inferred |
| 1 | 0x6ef688 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6ef694 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6ef694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6ef698 | *((unique, 0x10000079, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1) | exact |
| 5 | 0x6ef698 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x6ef698 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6ef698 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x6ef698 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x9, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x9, 8) | inferred |
| 9 | 0x6ef698 | *((unique, 0x10000089, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | exact |
| 10 | 0x6ef69c | *((unique, 0x10000099, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | exact |
| 11 | 0x6ef69c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 12 | 0x6ef69c | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ef69c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x6ef69c | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x4, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6ef69c | *((unique, 0x100000a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | exact |
| 16 | 0x6ef6a4 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 17 | 0x6ef6a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6ef6a8 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 19 | 0x6ef6a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 20 | 0x6ef6ac | *((unique, 0x10000069, 8)) = (unique, 0x100000b9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x100000b9, 8) | exact |
| 21 | 0x6ef6ac | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x934408, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x934408, 8) | inferred |
| 22 | 0x6ef6ac | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ef6ac | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ef6ac | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ef6ac | (unique, 0x100000b9, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000011, 8) | inferred |
| 26 | 0x6ef6b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x6ef6b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x6ef6c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef660\n0x6ef6c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef660 | 0x6ef6c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef660\n0x6ef6c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef660 | 0x6ef6c7 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDuration | int |
| parameter | bTillStopped | bool |
| parameter | bForever | bool |
| parameter | this | CTaskSimpleStandStill * |
| parameter | fIdleBlendDelta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleStandStill["CTaskSimpleStandStill"]
    CTaskSimpleStandStill_caller["CTaskSimpleStandStill"]
    CTaskSimpleStandStill_caller --> CTaskSimpleStandStill
    CTaskSimpleStandStill_caller["CTaskSimpleStandStill"]
    CTaskSimpleStandStill_caller --> CTaskSimpleStandStill
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleStandStill -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x3304d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ef688` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942148` | — | — | DATA | No | Yes |
| `0x949318` | — | — | DATA | No | Yes |
| `0x32213c` | CTaskSimpleStandStill::CTaskSimpleStandStill | CTaskSimpleStandStill | COMPUTED_CALL | Yes | Yes |
| `0x3304dc` | CTaskSimpleStandStill::CTaskSimpleStandStill | CTaskSimpleStandStill | COMPUTED_CALL | Yes | Yes |
| `0x87f500` | — | — | INDIRECTION | No | Yes |
| `0x8ecfd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleStandStill::CTaskSimpleStandStill | CTaskSimpleStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStandStill`

```mermaid
classDiagram
    class CTaskSimpleStandStill {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CTaskSimpleStandStill()
        CTaskSimpleStandStill()
        ProcessPed()
        CTaskSimpleStandStill()
        CTaskSimpleStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9343f8`
