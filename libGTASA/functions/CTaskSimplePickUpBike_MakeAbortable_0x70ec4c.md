# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimplePickUpBike::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ec4c` |
| **Signature** | `bool MakeAbortable(CTaskSimplePickUpBike * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimplePickUpBike` |
| **Class** | `CTaskSimplePickUpBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x70ec4c` .. `0x70ec87` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1247
DWARF DIE: f1e8e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimplePickUpBike * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70ec4c
 * Qualified namespace: CTaskSimplePickUpBike
 * Class / struct (namespace): CTaskSimplePickUpBike
 * Signature: bool MakeAbortable(CTaskSimplePickUpBike * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimplePickUpBike * | CTaskSimplePickUpBike
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1247
   DWARF DIE: f1e8e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimplePickUpBike * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimplePickUpBike::MakeAbortable
          (CTaskSimplePickUpBike *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
    }
    *(byte *)&this->m_pTargetVehicle[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y =
         *(byte *)&this->m_pTargetVehicle[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y &
         0xf7;
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ec4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x70ec50` | **CBRANCH** | `` | `(ram, 0x70ec80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x70ec54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70ec54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70ec58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x70ec58` | **CBRANCH** | `` | `(ram, 0x70ec64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x70ec60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x70ec60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70ec64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x70ec64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70ec70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 11 | `0x70ec70` | **PTRADD** | `(unique, 0x1000001e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x70ec70` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70ec70` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000026, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70ec70` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70ec70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70ec70` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 17 | `0x70ec74` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 18 | `0x70ec78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 19 | `0x70ec78` | **PTRADD** | `(unique, 0x10000036, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70ec78` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70ec78` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000003e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70ec78` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70ec78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70ec78` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 25 | `0x70ec7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x70ec7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x70ec84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x70ec84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 65 | 67 | 2 |
| iPriority | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePickUpBike * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70ec4c | — |
| block_1 | BlockNode | B1 | 0x70ec80 | — |
| block_2 | BlockNode | B2 | 0x70ec54 | — |
| block_3 | BlockNode | B3 | 0x70ec5c | — |
| block_4 | BlockNode | B4 | 0x70ec64 | — |
| stmt_0 | StmtNode | assignment | 0x70ec4c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x70ec50 | 1 |
| expr_3 | ExprNode | None (ram, 0x70ec80, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x70ec54 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70ec54 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70ec58 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x70ec58 | 5 |
| expr_11 | ExprNode | None (ram, 0x70ec64, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x70ec60 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x70ec60 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x70ec64 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70ec64 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | load | 0x70ec70 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70ec70 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_24 | StmtNode | assignment | 0x70ec70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70ec70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000026, 8), (const, 0xa4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70ec70 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70ec70 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006e, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70ec70 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70ec74 | 17 |
| expr_35 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_36 | StmtNode | store | 0x70ec78 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x24900, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x70ec78 | 19 |
| expr_39 | ExprNode | (unique, 0x10000036, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_40 | StmtNode | assignment | 0x70ec78 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70ec78 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000003e, 8), (const, 0xa4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70ec78 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70ec78 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007e, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70ec78 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | return | 0x70ec7c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x70ec7c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | return | 0x70ec84 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x70ec84 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70ec4c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x70ec50 | if ((register, 0x108, 1)) goto (ram, 0x70ec80, 1) |  | (ram, 0x70ec80, 1), (register, 0x108, 1) | inferred |
| 2 | 0x70ec54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70ec54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70ec58 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70ec58 | if ((unique, 0x31600, 1)) goto (ram, 0x70ec64, 1) |  | (ram, 0x70ec64, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x70ec60 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x70ec60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x70ec64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x70ec64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x70ec70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 11 | 0x70ec70 | (unique, 0x1000001e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000001e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 12 | 0x70ec70 | (unique, 0x10000026, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70ec70 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000026, 8), (const, 0xa4, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000026, 8), (const, 0xa4, 8) | inferred |
| 14 | 0x70ec70 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70ec70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006e, 8), (const, 0x4, 8) | inferred |
| 16 | 0x70ec70 | (unique, 0x1000009e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000009e, 8) | (unique, 0xbc00, 8) | inferred |
| 17 | 0x70ec74 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 18 | 0x70ec78 | *((unique, 0x100000a6, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x24900, 1) | exact |
| 19 | 0x70ec78 | (unique, 0x10000036, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000036, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 20 | 0x70ec78 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70ec78 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0xa4, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000003e, 8), (const, 0xa4, 8) | inferred |
| 22 | 0x70ec78 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70ec78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007e, 8), (const, 0x4, 8) | inferred |
| 24 | 0x70ec78 | (unique, 0x100000a6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000a6, 8) | (unique, 0xbc00, 8) | inferred |
| 25 | 0x70ec7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x70ec7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x70ec84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x70ec84 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x70ec4c\n0x70ec50"]
    BB1["Block 1\n0x70ec80\n0x70ec84"]
    BB2["Block 2\n0x70ec54\n0x70ec58"]
    BB3["Block 3\n0x70ec5c\n0x70ec60"]
    BB4["Block 4\n0x70ec64\n0x70ec7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ec4c | 0x70ec50 | 0 | 2 |
| 1 | 0x70ec80 | 0x70ec84 | 1 | 0 |
| 2 | 0x70ec54 | 0x70ec58 | 1 | 2 |
| 3 | 0x70ec5c | 0x70ec60 | 1 | 1 |
| 4 | 0x70ec64 | 0x70ec7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x70ec4c\n0x70ec53"]
    BB1["Block 1\n0x70ec54\n0x70ec5b"]
    BB2["Block 2\n0x70ec5c\n0x70ec63"]
    BB3["Block 3\n0x70ec64\n0x70ec7f"]
    BB4["Block 4\n0x70ec80\n0x70ec87"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70ec4c | 0x70ec53 | 2 |
| 1 | 0x70ec54 | 0x70ec5b | 2 |
| 2 | 0x70ec5c | 0x70ec63 | 2 |
| 3 | 0x70ec64 | 0x70ec7f | 7 |
| 4 | 0x70ec80 | 0x70ec87 | 2 |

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
| parameter | this | CTaskSimplePickUpBike * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880f80` | — | — | INDIRECTION | No | Yes |
| `0x8f38f8` | — | — | DATA | No | Yes |
| `0x936e08` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimplePickUpBike`

```mermaid
classDiagram
    class CTaskSimplePickUpBike {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimplePickUpBike()
        CTaskSimplePickUpBike()
        virtual ~CTaskSimplePickUpBike()
        virtual ~CTaskSimplePickUpBike()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936dc0`
