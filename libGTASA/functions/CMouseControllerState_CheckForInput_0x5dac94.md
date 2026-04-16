# Function: `CheckForInput`

> **Qualified Name:** `CMouseControllerState::CheckForInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dac94` |
| **Signature** | `bool CheckForInput(CMouseControllerState * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CMouseControllerState` |
| **Class** | `CMouseControllerState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x5dac94` .. `0x5dad27` |

## Function Metadata

**Comment:**

Pad.cpp:406
DWARF DIE: a0b0e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CheckForInput(CMouseControllerState * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dac94
 * Qualified namespace: CMouseControllerState
 * Class / struct (namespace): CMouseControllerState
 * Signature: bool CheckForInput(CMouseControllerState * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMouseControllerState * | CMouseControllerState
 */

/* Pad.cpp:406
   DWARF DIE: a0b0e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CheckForInput(CMouseControllerState * this) */

bool __thiscall CMouseControllerState::CheckForInput(CMouseControllerState *this)

{
  if (this->m_bLeftButton != '\0') {
    return true;
  }
  if (this->m_bRightButton != '\0') {
    return true;
  }
  if (this->m_bMiddleButton != '\0') {
    return true;
  }
  if (this->m_bWheelMovedUp != '\0') {
    return true;
  }
  if (this->m_bWheelMovedDown != '\0') {
    return true;
  }
  if (this->m_bMsFirstXButton != '\0') {
    return true;
  }
  if (this->m_bMsSecondXButton != '\0') {
    return true;
  }
  if ((this->m_AmountMoved).x != 0.0) {
    return true;
  }
  return (this->m_AmountMoved).y != 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dac94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 1 | `0x5dac94` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dac98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5dac98` | **CBRANCH** | `` | `(ram, 0x5daca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5daca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5daca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x5daca4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5daca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5daca8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x5daca8` | **CBRANCH** | `` | `(ram, 0x5dacb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5dacb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x5dacb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x5dacb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5dacb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dacb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5dacb8` | **CBRANCH** | `` | `(ram, 0x5dacc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dacc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5dacc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x5dacc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x5dacc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dacc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x5dacc8` | **CBRANCH** | `` | `(ram, 0x5dacd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5dacd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x5dacd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x5dacd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x5dacd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5dacd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x5dacd8` | **CBRANCH** | `` | `(ram, 0x5dace4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5dace0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x5dace0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x5dace4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x5dace4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5dace8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x5dace8` | **CBRANCH** | `` | `(ram, 0x5dacf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5dacf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x5dacf0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 36 | `0x5dacf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x5dacf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5dacf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x5dacf8` | **CBRANCH** | `` | `(ram, 0x5dad04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5dad00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x5dad00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x5dad04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 43 | `0x5dad04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5dad04` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5dad08` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 46 | `0x5dad0c` | **CBRANCH** | `` | `(ram, 0x5dad18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5dad14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x5dad14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x5dad18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x5dad18` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5dad18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5dad1c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 53 | `0x5dad24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x5dad24` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x101, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 145 | 154 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMouseControllerState * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dac94 | — |
| block_1 | BlockNode | B1 | 0x5dac9c | — |
| block_2 | BlockNode | B2 | 0x5daca4 | — |
| block_3 | BlockNode | B3 | 0x5dacac | — |
| block_4 | BlockNode | B4 | 0x5dacb4 | — |
| block_5 | BlockNode | B5 | 0x5dacbc | — |
| block_6 | BlockNode | B6 | 0x5dacc4 | — |
| block_7 | BlockNode | B7 | 0x5daccc | — |
| block_8 | BlockNode | B8 | 0x5dacd4 | — |
| block_9 | BlockNode | B9 | 0x5dacdc | — |
| block_10 | BlockNode | B10 | 0x5dace4 | — |
| block_11 | BlockNode | B11 | 0x5dacec | — |
| block_12 | BlockNode | B12 | 0x5dacf4 | — |
| block_13 | BlockNode | B13 | 0x5dacfc | — |
| block_14 | BlockNode | B14 | 0x5dad04 | — |
| block_15 | BlockNode | B15 | 0x5dad18 | — |
| block_16 | BlockNode | B16 | 0x5dad10 | — |
| stmt_0 | StmtNode | load | 0x5dac94 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dac94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dac98 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5dac98 | 3 |
| expr_7 | ExprNode | None (ram, 0x5daca4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5daca0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5daca0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5daca4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5daca4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5daca8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5daca8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5dacb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | return | 0x5dacb0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dacb0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5dacb4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dacb4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dacb8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5dacb8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5dacc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5dacc0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dacc0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5dacc4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dacc4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dacc8 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x5dacc8 | 21 |
| expr_43 | ExprNode | None (ram, 0x5dacd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5dacd0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dacd0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5dacd4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dacd4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dacd8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5dacd8 | 27 |
| expr_55 | ExprNode | None (ram, 0x5dace4, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | return | 0x5dace0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dace0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5dace4 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dace4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dace8 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x5dace8 | 33 |
| expr_67 | ExprNode | None (ram, 0x5dacf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | return | 0x5dacf0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dacf0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5dacf4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dacf4 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dacf8 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x5dacf8 | 39 |
| expr_79 | ExprNode | None (ram, 0x5dad04, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | return | 0x5dad00 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dad00 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x5dad04 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dad04 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dad04 | 44 |
| expr_89 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dad08 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5dad0c | 46 |
| expr_93 | ExprNode | None (ram, 0x5dad18, 1), (register, 0x101, 1) | — | — |
| stmt_94 | StmtNode | return | 0x5dad14 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dad14 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x5dad18 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dad18 | 50 |
| expr_101 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dad18 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dad1c | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | return | 0x5dad24 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dad24 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (register, 0x101, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dac94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 1 | 0x5dac94 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5dac98 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5dac98 | if ((unique, 0x31500, 1)) goto (ram, 0x5daca4, 1) |  | (ram, 0x5daca4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5daca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5daca0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x5daca4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5daca4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5daca8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5daca8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dacb4, 1) |  | (ram, 0x5dacb4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5dacb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x5dacb0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x5dacb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5dacb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 14 | 0x5dacb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5dacb8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dacc4, 1) |  | (ram, 0x5dacc4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5dacc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5dacc0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x5dacc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x5dacc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 20 | 0x5dacc8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x5dacc8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dacd4, 1) |  | (ram, 0x5dacd4, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x5dacd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x5dacd0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x5dacd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x5dacd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x5dacd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x5dacd8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dace4, 1) |  | (ram, 0x5dace4, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x5dace0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x5dace0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x5dace4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x5dace4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 32 | 0x5dace8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x5dace8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dacf4, 1) |  | (ram, 0x5dacf4, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x5dacf0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x5dacf0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 36 | 0x5dacf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x5dacf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 38 | 0x5dacf8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x5dacf8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dad04, 1) |  | (ram, 0x5dad04, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x5dad00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x5dad00 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x5dad04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 43 | 0x5dad04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 44 | 0x5dad04 | (unique, 0x10000050, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5dad08 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x5dad0c | if ((register, 0x101, 1)) goto (ram, 0x5dad18, 1) |  | (ram, 0x5dad18, 1), (register, 0x101, 1) | inferred |
| 47 | 0x5dad14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x5dad14 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x5dad18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x5dad18 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 51 | 0x5dad18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 52 | 0x5dad1c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x5dad24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x5dad24 | (register, 0x4000, 1) = copy((register, 0x101, 1)) | (register, 0x4000, 1) | (register, 0x101, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac94\n0x5dac98"]
    BB1["Block 1\n0x5dac9c\n0x5daca0"]
    BB2["Block 2\n0x5daca4\n0x5daca8"]
    BB3["Block 3\n0x5dacac\n0x5dacb0"]
    BB4["Block 4\n0x5dacb4\n0x5dacb8"]
    BB5["Block 5\n0x5dacbc\n0x5dacc0"]
    BB6["Block 6\n0x5dacc4\n0x5dacc8"]
    BB7["Block 7\n0x5daccc\n0x5dacd0"]
    BB8["Block 8\n0x5dacd4\n0x5dacd8"]
    BB9["Block 9\n0x5dacdc\n0x5dace0"]
    BB10["Block 10\n0x5dace4\n0x5dace8"]
    BB11["Block 11\n0x5dacec\n0x5dacf0"]
    BB12["Block 12\n0x5dacf4\n0x5dacf8"]
    BB13["Block 13\n0x5dacfc\n0x5dad00"]
    BB14["Block 14\n0x5dad04\n0x5dad0c"]
    BB15["Block 15\n0x5dad18\n0x5dad24"]
    BB16["Block 16\n0x5dad10\n0x5dad14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dac94 | 0x5dac98 | 0 | 2 |
| 1 | 0x5dac9c | 0x5daca0 | 1 | 0 |
| 2 | 0x5daca4 | 0x5daca8 | 1 | 2 |
| 3 | 0x5dacac | 0x5dacb0 | 1 | 0 |
| 4 | 0x5dacb4 | 0x5dacb8 | 1 | 2 |
| 5 | 0x5dacbc | 0x5dacc0 | 1 | 0 |
| 6 | 0x5dacc4 | 0x5dacc8 | 1 | 2 |
| 7 | 0x5daccc | 0x5dacd0 | 1 | 0 |
| 8 | 0x5dacd4 | 0x5dacd8 | 1 | 2 |
| 9 | 0x5dacdc | 0x5dace0 | 1 | 0 |
| 10 | 0x5dace4 | 0x5dace8 | 1 | 2 |
| 11 | 0x5dacec | 0x5dacf0 | 1 | 0 |
| 12 | 0x5dacf4 | 0x5dacf8 | 1 | 2 |
| 13 | 0x5dacfc | 0x5dad00 | 1 | 0 |
| 14 | 0x5dad04 | 0x5dad0c | 1 | 2 |
| 15 | 0x5dad18 | 0x5dad24 | 1 | 0 |
| 16 | 0x5dad10 | 0x5dad14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac94\n0x5dac9b"]
    BB1["Block 1\n0x5dac9c\n0x5daca3"]
    BB2["Block 2\n0x5daca4\n0x5dacab"]
    BB3["Block 3\n0x5dacac\n0x5dacb3"]
    BB4["Block 4\n0x5dacb4\n0x5dacbb"]
    BB5["Block 5\n0x5dacbc\n0x5dacc3"]
    BB6["Block 6\n0x5dacc4\n0x5daccb"]
    BB7["Block 7\n0x5daccc\n0x5dacd3"]
    BB8["Block 8\n0x5dacd4\n0x5dacdb"]
    BB9["Block 9\n0x5dacdc\n0x5dace3"]
    BB10["Block 10\n0x5dace4\n0x5daceb"]
    BB11["Block 11\n0x5dacec\n0x5dacf3"]
    BB12["Block 12\n0x5dacf4\n0x5dacfb"]
    BB13["Block 13\n0x5dacfc\n0x5dad03"]
    BB14["Block 14\n0x5dad04\n0x5dad0f"]
    BB15["Block 15\n0x5dad10\n0x5dad17"]
    BB16["Block 16\n0x5dad18\n0x5dad27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dac94 | 0x5dac9b | 2 |
| 1 | 0x5dac9c | 0x5daca3 | 2 |
| 2 | 0x5daca4 | 0x5dacab | 2 |
| 3 | 0x5dacac | 0x5dacb3 | 2 |
| 4 | 0x5dacb4 | 0x5dacbb | 2 |
| 5 | 0x5dacbc | 0x5dacc3 | 2 |
| 6 | 0x5dacc4 | 0x5daccb | 2 |
| 7 | 0x5daccc | 0x5dacd3 | 2 |
| 8 | 0x5dacd4 | 0x5dacdb | 2 |
| 9 | 0x5dacdc | 0x5dace3 | 2 |
| 10 | 0x5dace4 | 0x5daceb | 2 |
| 11 | 0x5dacec | 0x5dacf3 | 2 |
| 12 | 0x5dacf4 | 0x5dacfb | 2 |
| 13 | 0x5dacfc | 0x5dad03 | 2 |
| 14 | 0x5dad04 | 0x5dad0f | 3 |
| 15 | 0x5dad10 | 0x5dad17 | 2 |
| 16 | 0x5dad18 | 0x5dad27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMouseControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8789f0` | — | — | INDIRECTION | No | Yes |
| `0x8d08a8` | — | — | DATA | No | Yes |

## Class Context: `CMouseControllerState`

```mermaid
classDiagram
    class CMouseControllerState {
        bool8 m_bLeftButton
        bool8 m_bRightButton
        bool8 m_bMiddleButton
        bool8 m_bWheelMovedUp
        bool8 m_bWheelMovedDown
        Clear()
        CMouseControllerState()
        CheckForInput()
    }
    note "No inheritance relations found"
```

