# Function: `ClearMouseHistory`

> **Qualified Name:** `CPad::ClearMouseHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dac3c` |
| **Signature** | `void ClearMouseHistory(CPad * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5dac3c` .. `0x5dac7b` |

## Function Metadata

**Comment:**

Pad.cpp:369
DWARF DIE: a0b05a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearMouseHistory(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dac3c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void ClearMouseHistory(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:369
   DWARF DIE: a0b05a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearMouseHistory(CPad * this) */

void __thiscall CPad::ClearMouseHistory(CPad *this)

{
                    /* Begin: inline void Clear(CMouseControllerState * this) */
                    /* Begin: inline void Clear(CMouseControllerState * this) */
                    /* Begin: inline void Clear(CMouseControllerState * this) */
  PCTempMouseControllerState.m_bMsSecondXButton = '\0';
  PCTempMouseControllerState.m_bWheelMovedDown = '\0';
  PCTempMouseControllerState.m_bMsFirstXButton = '\0';
  PCTempMouseControllerState.m_bLeftButton = '\0';
  PCTempMouseControllerState.m_bRightButton = '\0';
  PCTempMouseControllerState.m_bMiddleButton = '\0';
  PCTempMouseControllerState.m_bWheelMovedUp = '\0';
  NewMouseControllerState.m_bMsSecondXButton = '\0';
  NewMouseControllerState.m_bWheelMovedDown = '\0';
  NewMouseControllerState.m_bMsFirstXButton = '\0';
  NewMouseControllerState.m_bLeftButton = '\0';
  NewMouseControllerState.m_bRightButton = '\0';
  NewMouseControllerState.m_bMiddleButton = '\0';
  NewMouseControllerState.m_bWheelMovedUp = '\0';
  OldMouseControllerState.m_bMsSecondXButton = '\0';
  OldMouseControllerState.m_bWheelMovedDown = '\0';
  OldMouseControllerState.m_bMsFirstXButton = '\0';
  OldMouseControllerState.m_bLeftButton = '\0';
  OldMouseControllerState.m_bRightButton = '\0';
  OldMouseControllerState.m_bMiddleButton = '\0';
  OldMouseControllerState.m_bWheelMovedUp = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dac54` | **COPY** | `(ram, 0xcc29aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5dac58` | **PIECE** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1)` | Concatenate two values into a larger one |
| 2 | `0x5dac58` | **COPY** | `(ram, 0xcc29a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5dac58` | **COPY** | `(ram, 0xcc29a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5dac5c` | **PIECE** | `(ram, 0xcc29a6, 2)` | `(ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1)` | Concatenate two values into a larger one |
| 5 | `0x5dac5c` | **PIECE** | `(ram, 0xcc29a5, 3)` | `(ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1)` | Concatenate two values into a larger one |
| 6 | `0x5dac5c` | **PIECE** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1)` | Concatenate two values into a larger one |
| 7 | `0x5dac5c` | **COPY** | `(ram, 0xcc29a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5dac5c` | **COPY** | `(ram, 0xcc29a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x5dac5c` | **COPY** | `(ram, 0xcc29a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x5dac5c` | **COPY** | `(ram, 0xcc29a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5dac60` | **COPY** | `(ram, 0xcc29be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x5dac64` | **PIECE** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1)` | Concatenate two values into a larger one |
| 13 | `0x5dac64` | **COPY** | `(ram, 0xcc29bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x5dac64` | **COPY** | `(ram, 0xcc29bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x5dac68` | **PIECE** | `(ram, 0xcc29ba, 2)` | `(ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1)` | Concatenate two values into a larger one |
| 16 | `0x5dac68` | **PIECE** | `(ram, 0xcc29b9, 3)` | `(ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1)` | Concatenate two values into a larger one |
| 17 | `0x5dac68` | **PIECE** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1)` | Concatenate two values into a larger one |
| 18 | `0x5dac68` | **COPY** | `(ram, 0xcc29b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x5dac68` | **COPY** | `(ram, 0xcc29b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x5dac68` | **COPY** | `(ram, 0xcc29ba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x5dac68` | **COPY** | `(ram, 0xcc29bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x5dac6c` | **COPY** | `(ram, 0xcc29d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x5dac70` | **PIECE** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1)` | Concatenate two values into a larger one |
| 24 | `0x5dac70` | **COPY** | `(ram, 0xcc29d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x5dac70` | **COPY** | `(ram, 0xcc29d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x5dac74` | **PIECE** | `(ram, 0xcc29ce, 2)` | `(ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1)` | Concatenate two values into a larger one |
| 27 | `0x5dac74` | **PIECE** | `(ram, 0xcc29cd, 3)` | `(ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1)` | Concatenate two values into a larger one |
| 28 | `0x5dac74` | **PIECE** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1)` | Concatenate two values into a larger one |
| 29 | `0x5dac74` | **COPY** | `(ram, 0xcc29cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x5dac74` | **COPY** | `(ram, 0xcc29cd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x5dac74` | **COPY** | `(ram, 0xcc29ce, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x5dac74` | **COPY** | `(ram, 0xcc29cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x5dac78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x5dac78` | **COPY** | `(ram, 0xcc29a4, 4)` | `(ram, 0xcc29a4, 4)` | Direct copy/assignment of a value |
| 35 | `0x5dac78` | **COPY** | `(ram, 0xcc29a8, 2)` | `(ram, 0xcc29a8, 2)` | Direct copy/assignment of a value |
| 36 | `0x5dac78` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 37 | `0x5dac78` | **COPY** | `(ram, 0xcc29b8, 4)` | `(ram, 0xcc29b8, 4)` | Direct copy/assignment of a value |
| 38 | `0x5dac78` | **COPY** | `(ram, 0xcc29bc, 2)` | `(ram, 0xcc29bc, 2)` | Direct copy/assignment of a value |
| 39 | `0x5dac78` | **COPY** | `(ram, 0xcc29be, 1)` | `(ram, 0xcc29be, 1)` | Direct copy/assignment of a value |
| 40 | `0x5dac78` | **COPY** | `(ram, 0xcc29cc, 4)` | `(ram, 0xcc29cc, 4)` | Direct copy/assignment of a value |
| 41 | `0x5dac78` | **COPY** | `(ram, 0xcc29d0, 2)` | `(ram, 0xcc29d0, 2)` | Direct copy/assignment of a value |
| 42 | `0x5dac78` | **COPY** | `(ram, 0xcc29d2, 1)` | `(ram, 0xcc29d2, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dac3c | — |
| stmt_0 | StmtNode | assignment | 0x5dac54 | 0 |
| expr_1 | ExprNode | (ram, 0xcc29aa, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dac58 | 1 |
| expr_3 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dac58 | 2 |
| expr_5 | ExprNode | (ram, 0xcc29a8, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dac58 | 3 |
| expr_7 | ExprNode | (ram, 0xcc29a9, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dac5c | 4 |
| expr_9 | ExprNode | (ram, 0xcc29a6, 2) (ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dac5c | 5 |
| expr_11 | ExprNode | (ram, 0xcc29a5, 3) (ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dac5c | 6 |
| expr_13 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dac5c | 7 |
| expr_15 | ExprNode | (ram, 0xcc29a4, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dac5c | 8 |
| expr_17 | ExprNode | (ram, 0xcc29a5, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dac5c | 9 |
| expr_19 | ExprNode | (ram, 0xcc29a6, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dac5c | 10 |
| expr_21 | ExprNode | (ram, 0xcc29a7, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dac60 | 11 |
| expr_23 | ExprNode | (ram, 0xcc29be, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dac64 | 12 |
| expr_25 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dac64 | 13 |
| expr_27 | ExprNode | (ram, 0xcc29bc, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dac64 | 14 |
| expr_29 | ExprNode | (ram, 0xcc29bd, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dac68 | 15 |
| expr_31 | ExprNode | (ram, 0xcc29ba, 2) (ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dac68 | 16 |
| expr_33 | ExprNode | (ram, 0xcc29b9, 3) (ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dac68 | 17 |
| expr_35 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dac68 | 18 |
| expr_37 | ExprNode | (ram, 0xcc29b8, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dac68 | 19 |
| expr_39 | ExprNode | (ram, 0xcc29b9, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dac68 | 20 |
| expr_41 | ExprNode | (ram, 0xcc29ba, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dac68 | 21 |
| expr_43 | ExprNode | (ram, 0xcc29bb, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dac6c | 22 |
| expr_45 | ExprNode | (ram, 0xcc29d2, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dac70 | 23 |
| expr_47 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dac70 | 24 |
| expr_49 | ExprNode | (ram, 0xcc29d0, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dac70 | 25 |
| expr_51 | ExprNode | (ram, 0xcc29d1, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dac74 | 26 |
| expr_53 | ExprNode | (ram, 0xcc29ce, 2) (ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dac74 | 27 |
| expr_55 | ExprNode | (ram, 0xcc29cd, 3) (ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dac74 | 28 |
| expr_57 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dac74 | 29 |
| expr_59 | ExprNode | (ram, 0xcc29cc, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dac74 | 30 |
| expr_61 | ExprNode | (ram, 0xcc29cd, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dac74 | 31 |
| expr_63 | ExprNode | (ram, 0xcc29ce, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dac74 | 32 |
| expr_65 | ExprNode | (ram, 0xcc29cf, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | return | 0x5dac78 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dac78 | 34 |
| expr_69 | ExprNode | (ram, 0xcc29a4, 4) (ram, 0xcc29a4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dac78 | 35 |
| expr_71 | ExprNode | (ram, 0xcc29a8, 2) (ram, 0xcc29a8, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dac78 | 36 |
| expr_73 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dac78 | 37 |
| expr_75 | ExprNode | (ram, 0xcc29b8, 4) (ram, 0xcc29b8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dac78 | 38 |
| expr_77 | ExprNode | (ram, 0xcc29bc, 2) (ram, 0xcc29bc, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dac78 | 39 |
| expr_79 | ExprNode | (ram, 0xcc29be, 1) (ram, 0xcc29be, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dac78 | 40 |
| expr_81 | ExprNode | (ram, 0xcc29cc, 4) (ram, 0xcc29cc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dac78 | 41 |
| expr_83 | ExprNode | (ram, 0xcc29d0, 2) (ram, 0xcc29d0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dac78 | 42 |
| expr_85 | ExprNode | (ram, 0xcc29d2, 1) (ram, 0xcc29d2, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dac54 | (ram, 0xcc29aa, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29aa, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5dac58 | (ram, 0xcc29a8, 2) = piece((ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a9, 1), (ram, 0xcc29a8, 1) | inferred |
| 2 | 0x5dac58 | (ram, 0xcc29a8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a8, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5dac58 | (ram, 0xcc29a9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a9, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5dac5c | (ram, 0xcc29a6, 2) = piece((ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 2) | (ram, 0xcc29a7, 1), (ram, 0xcc29a6, 1) | inferred |
| 5 | 0x5dac5c | (ram, 0xcc29a5, 3) = piece((ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 3) | (ram, 0xcc29a6, 2), (ram, 0xcc29a5, 1) | inferred |
| 6 | 0x5dac5c | (ram, 0xcc29a4, 4) = piece((ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a5, 3), (ram, 0xcc29a4, 1) | inferred |
| 7 | 0x5dac5c | (ram, 0xcc29a4, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a4, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5dac5c | (ram, 0xcc29a5, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a5, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x5dac5c | (ram, 0xcc29a6, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a6, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x5dac5c | (ram, 0xcc29a7, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29a7, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5dac60 | (ram, 0xcc29be, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29be, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x5dac64 | (ram, 0xcc29bc, 2) = piece((ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bd, 1), (ram, 0xcc29bc, 1) | inferred |
| 13 | 0x5dac64 | (ram, 0xcc29bc, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bc, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x5dac64 | (ram, 0xcc29bd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bd, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x5dac68 | (ram, 0xcc29ba, 2) = piece((ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1)) | (ram, 0xcc29ba, 2) | (ram, 0xcc29bb, 1), (ram, 0xcc29ba, 1) | inferred |
| 16 | 0x5dac68 | (ram, 0xcc29b9, 3) = piece((ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1)) | (ram, 0xcc29b9, 3) | (ram, 0xcc29ba, 2), (ram, 0xcc29b9, 1) | inferred |
| 17 | 0x5dac68 | (ram, 0xcc29b8, 4) = piece((ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b9, 3), (ram, 0xcc29b8, 1) | inferred |
| 18 | 0x5dac68 | (ram, 0xcc29b8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29b8, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x5dac68 | (ram, 0xcc29b9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29b9, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x5dac68 | (ram, 0xcc29ba, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29ba, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x5dac68 | (ram, 0xcc29bb, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29bb, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x5dac6c | (ram, 0xcc29d2, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d2, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x5dac70 | (ram, 0xcc29d0, 2) = piece((ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d1, 1), (ram, 0xcc29d0, 1) | inferred |
| 24 | 0x5dac70 | (ram, 0xcc29d0, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d0, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x5dac70 | (ram, 0xcc29d1, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29d1, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x5dac74 | (ram, 0xcc29ce, 2) = piece((ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1)) | (ram, 0xcc29ce, 2) | (ram, 0xcc29cf, 1), (ram, 0xcc29ce, 1) | inferred |
| 27 | 0x5dac74 | (ram, 0xcc29cd, 3) = piece((ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1)) | (ram, 0xcc29cd, 3) | (ram, 0xcc29ce, 2), (ram, 0xcc29cd, 1) | inferred |
| 28 | 0x5dac74 | (ram, 0xcc29cc, 4) = piece((ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cd, 3), (ram, 0xcc29cc, 1) | inferred |
| 29 | 0x5dac74 | (ram, 0xcc29cc, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cc, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x5dac74 | (ram, 0xcc29cd, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cd, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x5dac74 | (ram, 0xcc29ce, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29ce, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x5dac74 | (ram, 0xcc29cf, 1) = copy((const, 0x0, 1)) | (ram, 0xcc29cf, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x5dac78 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x5dac78 | (ram, 0xcc29a4, 4) = copy((ram, 0xcc29a4, 4)) | (ram, 0xcc29a4, 4) | (ram, 0xcc29a4, 4) | inferred |
| 35 | 0x5dac78 | (ram, 0xcc29a8, 2) = copy((ram, 0xcc29a8, 2)) | (ram, 0xcc29a8, 2) | (ram, 0xcc29a8, 2) | inferred |
| 36 | 0x5dac78 | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 37 | 0x5dac78 | (ram, 0xcc29b8, 4) = copy((ram, 0xcc29b8, 4)) | (ram, 0xcc29b8, 4) | (ram, 0xcc29b8, 4) | inferred |
| 38 | 0x5dac78 | (ram, 0xcc29bc, 2) = copy((ram, 0xcc29bc, 2)) | (ram, 0xcc29bc, 2) | (ram, 0xcc29bc, 2) | inferred |
| 39 | 0x5dac78 | (ram, 0xcc29be, 1) = copy((ram, 0xcc29be, 1)) | (ram, 0xcc29be, 1) | (ram, 0xcc29be, 1) | inferred |
| 40 | 0x5dac78 | (ram, 0xcc29cc, 4) = copy((ram, 0xcc29cc, 4)) | (ram, 0xcc29cc, 4) | (ram, 0xcc29cc, 4) | inferred |
| 41 | 0x5dac78 | (ram, 0xcc29d0, 2) = copy((ram, 0xcc29d0, 2)) | (ram, 0xcc29d0, 2) | (ram, 0xcc29d0, 2) | inferred |
| 42 | 0x5dac78 | (ram, 0xcc29d2, 1) = copy((ram, 0xcc29d2, 1)) | (ram, 0xcc29d2, 1) | (ram, 0xcc29d2, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac3c\n0x5dac78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dac3c | 0x5dac78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac3c\n0x5dac7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dac3c | 0x5dac7b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearMouseHistory["ClearMouseHistory"]
    ClearMouseHistory_caller["ClearMouseHistory"]
    ClearMouseHistory_caller --> ClearMouseHistory
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearMouseHistory` | `CPad` | `0x324100` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943130` | — | — | DATA | No | Yes |
| `0x32410c` | CPad::ClearMouseHistory | CPad | COMPUTED_CALL | Yes | Yes |
| `0x8789e0` | — | — | INDIRECTION | No | Yes |
| `0x8d0878` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPad::ClearMouseHistory | CPad | DATA | Yes | Yes |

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

