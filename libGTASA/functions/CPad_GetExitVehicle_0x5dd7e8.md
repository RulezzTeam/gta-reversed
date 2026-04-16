# Function: `GetExitVehicle`

> **Qualified Name:** `CPad::GetExitVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd7e8` |
| **Signature** | `bool GetExitVehicle(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5dd7e8` .. `0x5dd843` |

## Function Metadata

**Comment:**

Pad.cpp:2862
DWARF DIE: a13349
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetExitVehicle(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd7e8
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetExitVehicle(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* Pad.cpp:2862
   DWARF DIE: a13349
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetExitVehicle(CPad * this) */

bool __thiscall CPad::GetExitVehicle(CPad *this)

{
  bool bVar1;
  
  if ((((this->DisablePlayerControls == 0) && (this->bDisablePlayerEnterCar == '\0')) &&
      (this->bRhythm == '\0')) && (this->bDoorsLocked == '\0')) {
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if ((CTouchInterface::m_pWidgets[0xe] != (CWidget *)0x0) &&
       (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0xe]), bVar1)) {
      return false;
    }
    bVar1 = CTouchInterface::IsTouched(WIDGET_ENTER_CAR,(CVector2D *)0x0,1);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd7e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd7e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd7ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dd7ec` | **CBRANCH** | `` | `(ram, 0x5dd808, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd7f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dd7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12d, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dd7f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5dd7f4` | **CBRANCH** | `` | `(ram, 0x5dd808, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dd7f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5dd7f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dd7fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x5dd7fc` | **CBRANCH** | `` | `(ram, 0x5dd808, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5dd800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5dd800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dd804` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5dd804` | **CBRANCH** | `` | `(ram, 0x5dd810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dd80c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5dd80c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x5dd80c` | **COPY** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8)` | Direct copy/assignment of a value |
| 19 | `0x5dd80c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x5dd80c` | **COPY** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8)` | Direct copy/assignment of a value |
| 21 | `0x5dd80c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x5dd81c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x5dd81c` | **CBRANCH** | `` | `(ram, 0x5dd834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5dd828` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2080, 8)` | Direct function call |
| 25 | `0x5dd828` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5dd830` | **CBRANCH** | `` | `(ram, 0x5dd808, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dd834` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5dd840` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x5dd840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x5dd840` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 31 | `0x5dd840` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5dd840` | **COPY** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 157 | 160 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 51 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 56 | 99 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd7e8 | — |
| block_1 | BlockNode | B1 | 0x5dd7f0 | — |
| block_2 | BlockNode | B2 | 0x5dd7f8 | — |
| block_3 | BlockNode | B3 | 0x5dd800 | — |
| block_4 | BlockNode | B4 | 0x5dd810 | — |
| block_5 | BlockNode | B5 | 0x5dd820 | — |
| block_6 | BlockNode | B6 | 0x5dd808 | — |
| block_7 | BlockNode | B7 | 0x5dd834 | — |
| block_8 | BlockNode | B8 | 0x5dd808 | — |
| stmt_0 | StmtNode | load | 0x5dd7e8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd7e8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd7ec | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd7ec | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd808, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dd7f0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd7f0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd7f4 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dd7f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x5dd808, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5dd7f8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dd7f8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd7fc | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5dd7fc | 11 |
| expr_23 | ExprNode | None (ram, 0x5dd808, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5dd800 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd800 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x123, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd804 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5dd804 | 15 |
| expr_31 | ExprNode | None (ram, 0x5dd810, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5dd80c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dd80c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dd80c | 18 |
| expr_37 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dd80c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dd80c | 20 |
| expr_41 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5dd80c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dd81c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2080, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5dd81c | 23 |
| expr_47 | ExprNode | None (ram, 0x5dd834, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x5dd828 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2080, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dd828 | 25 |
| expr_51 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x27, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5dd830 | 26 |
| expr_53 | ExprNode | None (ram, 0x5dd808, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dd834 | 27 |
| expr_55 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5dd840 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x0, 4), (const, 0x0, 8), (... | — | — |
| stmt_58 | StmtNode | return | 0x5dd840 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dd840 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dd840 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x38, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dd840 | 32 |
| expr_65 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd7e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd7e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd7ec | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd7ec | if ((unique, 0x31300, 1)) goto (ram, 0x5dd808, 1) |  | (ram, 0x5dd808, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dd7f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dd7f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12d, 8) | inferred |
| 6 | 0x5dd7f4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dd7f4 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd808, 1) |  | (ram, 0x5dd808, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5dd7f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5dd7f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 10 | 0x5dd7fc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5dd7fc | if ((unique, 0x31300, 1)) goto (ram, 0x5dd808, 1) |  | (ram, 0x5dd808, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x5dd800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5dd800 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x123, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x123, 8) | inferred |
| 14 | 0x5dd804 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5dd804 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd810, 1) |  | (ram, 0x5dd810, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5dd80c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5dd80c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x5dd80c | (ram, 0x9d2080, 8) = copy((ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8) | inferred |
| 19 | 0x5dd80c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x5dd80c | (ram, 0x9d2080, 8) = copy((ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8) | inferred |
| 21 | 0x5dd80c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x5dd81c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2080, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5dd81c | if ((unique, 0x31600, 1)) goto (ram, 0x5dd834, 1) |  | (ram, 0x5dd834, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x5dd828 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2080, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2080, 8) | inferred |
| 25 | 0x5dd828 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x27, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x27, 4) | inferred |
| 26 | 0x5dd830 | if ((register, 0x4000, 1)) goto (ram, 0x5dd808, 1) |  | (ram, 0x5dd808, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x5dd834 | (ram, 0x9d2080, 8) = phi((ram, 0x9d2080, 8), (ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | inferred |
| 28 | 0x5dd840 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 29 | 0x5dd840 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x5dd840 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 31 | 0x5dd840 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x38, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x38, 4) | inferred |
| 32 | 0x5dd840 | (ram, 0x9d2080, 8) = copy((ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd7e8\n0x5dd7ec"]
    BB1["Block 1\n0x5dd7f0\n0x5dd7f4"]
    BB2["Block 2\n0x5dd7f8\n0x5dd7fc"]
    BB3["Block 3\n0x5dd800\n0x5dd804"]
    BB4["Block 4\n0x5dd810\n0x5dd81c"]
    BB5["Block 5\n0x5dd820\n0x5dd830"]
    BB6["Block 6\n0x5dd808\n0x5dd80c"]
    BB7["Block 7\n0x5dd834\n0x5dd840"]
    BB8["Block 8\n0x5dd808\n0x5dd80c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd7e8 | 0x5dd7ec | 0 | 2 |
| 1 | 0x5dd7f0 | 0x5dd7f4 | 1 | 2 |
| 2 | 0x5dd7f8 | 0x5dd7fc | 1 | 2 |
| 3 | 0x5dd800 | 0x5dd804 | 1 | 2 |
| 4 | 0x5dd810 | 0x5dd81c | 1 | 2 |
| 5 | 0x5dd820 | 0x5dd830 | 1 | 2 |
| 6 | 0x5dd808 | 0x5dd80c | 1 | 0 |
| 7 | 0x5dd834 | 0x5dd840 | 2 | 0 |
| 8 | 0x5dd808 | 0x5dd80c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd7e8\n0x5dd7ef"]
    BB1["Block 1\n0x5dd7f0\n0x5dd7f7"]
    BB2["Block 2\n0x5dd7f8\n0x5dd7ff"]
    BB3["Block 3\n0x5dd800\n0x5dd807"]
    BB4["Block 4\n0x5dd808\n0x5dd80f"]
    BB5["Block 5\n0x5dd810\n0x5dd81f"]
    BB6["Block 6\n0x5dd820\n0x5dd833"]
    BB7["Block 7\n0x5dd834\n0x5dd843"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd7e8 | 0x5dd7ef | 2 |
| 1 | 0x5dd7f0 | 0x5dd7f7 | 2 |
| 2 | 0x5dd7f8 | 0x5dd7ff | 2 |
| 3 | 0x5dd800 | 0x5dd807 | 2 |
| 4 | 0x5dd808 | 0x5dd80f | 2 |
| 5 | 0x5dd810 | 0x5dd81f | 4 |
| 6 | 0x5dd820 | 0x5dd833 | 5 |
| 7 | 0x5dd834 | 0x5dd843 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetExitVehicle["GetExitVehicle"]
    GetExitVehicle_caller["GetExitVehicle"]
    GetExitVehicle_caller --> GetExitVehicle
    GetEnabled_callee["GetEnabled"]
    GetExitVehicle -->|"call"| GetEnabled_callee
    IsTouched_callee["IsTouched"]
    GetExitVehicle -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetExitVehicle` | `CPad` | `0x325c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x5dd828` | No | Yes | GetEnabled |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd840` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ed8` | — | — | DATA | No | Yes |
| `0x325c5c` | CPad::GetExitVehicle | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b70` | — | — | INDIRECTION | No | Yes |
| `0x8d0e50` | — | — | DATA | No | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

