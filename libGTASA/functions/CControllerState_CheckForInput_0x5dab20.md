# Function: `CheckForInput`

> **Qualified Name:** `CControllerState::CheckForInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dab20` |
| **Signature** | `bool CheckForInput(CControllerState * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CControllerState` |
| **Class** | `CControllerState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5dab20` .. `0x5dabcf` |

## Function Metadata

**Comment:**

Pad.cpp:203
DWARF DIE: a0afcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CheckForInput(CControllerState * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dab20
 * Qualified namespace: CControllerState
 * Class / struct (namespace): CControllerState
 * Signature: bool CheckForInput(CControllerState * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CControllerState * | CControllerState
 */

/* Pad.cpp:203
   DWARF DIE: a0afcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CheckForInput(CControllerState * this) */

bool __thiscall CControllerState::CheckForInput(CControllerState *this)

{
  if (((((((this->RightStickX == 0) && (this->RightStickY == 0)) && (this->LeftStickX == 0)) &&
        ((this->LeftStickY == 0 && (this->DPadUp == 0)))) &&
       ((this->DPadDown == 0 && ((this->DPadLeft == 0 && (this->DPadRight == 0)))))) &&
      (this->ButtonTriangle == 0)) &&
     (((((this->ButtonCross == 0 && (this->ButtonCircle == 0)) && (this->ButtonSquare == 0)) &&
       (((this->Start == 0 && (this->Select == 0)) &&
        ((this->LeftShoulder1 == 0 && ((this->LeftShoulder2 == 0 && (this->RightShoulder1 == 0))))))
       )) && ((this->RightShoulder2 == 0 && (this->ShockButtonL == 0)))))) {
    return this->ShockButtonR != 0;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dab20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dab20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dab24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dab24` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dab28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5dab28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dab2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 7 | `0x5dab2c` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dab30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 9 | `0x5dab30` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dab34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 11 | `0x5dab34` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5dab38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x5dab38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dab3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x5dab3c` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dab40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x5dab40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5dab44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 19 | `0x5dab44` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5dab48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x5dab48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5dab4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 23 | `0x5dab4c` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5dab50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x5dab50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5dab54` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 27 | `0x5dab54` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5dab58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x5dab58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5dab5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 31 | `0x5dab5c` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5dab60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x5dab60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5dab64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 35 | `0x5dab64` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5dab68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x5dab68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5dab6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 39 | `0x5dab6c` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5dab70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x5dab70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5dab74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 43 | `0x5dab74` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5dab78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x5dab78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5dab7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 47 | `0x5dab7c` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5dab80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x5dab80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5dab84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 51 | `0x5dab84` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5dab88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x5dab88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5dab8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 55 | `0x5dab8c` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5dab90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x5dab90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5dab94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 59 | `0x5dab94` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5dab98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x5dab98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5dab9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 63 | `0x5dab9c` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5daba0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x5daba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5daba4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 67 | `0x5daba4` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5daba8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x5daba8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5dabac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 71 | `0x5dabac` | **CBRANCH** | `` | `(ram, 0x5dabb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5dabb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x5dabb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5dabb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 75 | `0x5dabb4` | **CBRANCH** | `` | `(ram, 0x5dabc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5dabbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x5dabbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x5dabc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x5dabc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5dabc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 81 | `0x5dabcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x5dabcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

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

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 165 | 184 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerState * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 20

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dab20 | — |
| block_1 | BlockNode | B1 | 0x5dab28 | — |
| block_2 | BlockNode | B2 | 0x5dab30 | — |
| block_3 | BlockNode | B3 | 0x5dab38 | — |
| block_4 | BlockNode | B4 | 0x5dab40 | — |
| block_5 | BlockNode | B5 | 0x5dab48 | — |
| block_6 | BlockNode | B6 | 0x5dab50 | — |
| block_7 | BlockNode | B7 | 0x5dab58 | — |
| block_8 | BlockNode | B8 | 0x5dab60 | — |
| block_9 | BlockNode | B9 | 0x5dab68 | — |
| block_10 | BlockNode | B10 | 0x5dab70 | — |
| block_11 | BlockNode | B11 | 0x5dab78 | — |
| block_12 | BlockNode | B12 | 0x5dab80 | — |
| block_13 | BlockNode | B13 | 0x5dab88 | — |
| block_14 | BlockNode | B14 | 0x5dab90 | — |
| block_15 | BlockNode | B15 | 0x5dab98 | — |
| block_16 | BlockNode | B16 | 0x5daba0 | — |
| block_17 | BlockNode | B17 | 0x5daba8 | — |
| block_18 | BlockNode | B18 | 0x5dabb0 | — |
| block_19 | BlockNode | B19 | 0x5dabc0 | — |
| block_20 | BlockNode | B20 | 0x5dabb8 | — |
| stmt_0 | StmtNode | load | 0x5dab20 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dab20 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dab24 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dab24 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dab28 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dab28 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dab2c | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x5dab2c | 7 |
| expr_15 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5dab30 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dab30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dab34 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x5dab34 | 11 |
| expr_23 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5dab38 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dab38 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dab3c | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x5dab3c | 15 |
| expr_31 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5dab40 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dab40 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dab44 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x5dab44 | 19 |
| expr_39 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x5dab48 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dab48 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dab4c | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x5dab4c | 23 |
| expr_47 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5dab50 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dab50 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dab54 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x5dab54 | 27 |
| expr_55 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5dab58 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dab58 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dab5c | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x5dab5c | 31 |
| expr_63 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5dab60 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dab60 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dab64 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x5dab64 | 35 |
| expr_71 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5dab68 | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dab68 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dab6c | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x5dab6c | 39 |
| expr_79 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | load | 0x5dab70 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dab70 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dab74 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x5dab74 | 43 |
| expr_87 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5dab78 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dab78 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dab7c | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x5dab7c | 47 |
| expr_95 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | load | 0x5dab80 | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dab80 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dab84 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x5dab84 | 51 |
| expr_103 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5dab88 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dab88 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dab8c | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x5dab8c | 55 |
| expr_111 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | load | 0x5dab90 | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dab90 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dab94 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x5dab94 | 59 |
| expr_119 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | load | 0x5dab98 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dab98 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dab9c | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x5dab9c | 63 |
| expr_127 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | load | 0x5daba0 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5daba0 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5daba4 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x5daba4 | 67 |
| expr_135 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5daba8 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5daba8 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dabac | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x5dabac | 71 |
| expr_143 | ExprNode | None (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | load | 0x5dabb0 | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5dabb0 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dabb4 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x5dabb4 | 75 |
| expr_151 | ExprNode | None (ram, 0x5dabc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | return | 0x5dabbc | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dabbc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5dabc0 | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dabc0 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dabc4 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | return | 0x5dabcc | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dabcc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dab20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dab20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x5dab24 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dab24 | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dab28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5dab28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 6 | 0x5dab2c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 7 | 0x5dab2c | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5dab30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 9 | 0x5dab30 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5dab34 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 11 | 0x5dab34 | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x5dab38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x5dab38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 14 | 0x5dab3c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 15 | 0x5dab3c | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x5dab40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x5dab40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x5dab44 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 19 | 0x5dab44 | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x5dab48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x5dab48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 22 | 0x5dab4c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 23 | 0x5dab4c | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x5dab50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x5dab50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 26 | 0x5dab54 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 27 | 0x5dab54 | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x5dab58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x5dab58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 30 | 0x5dab5c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 31 | 0x5dab5c | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x5dab60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x5dab60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 34 | 0x5dab64 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 35 | 0x5dab64 | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x5dab68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x5dab68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x5dab6c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 39 | 0x5dab6c | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x5dab70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x5dab70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 42 | 0x5dab74 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 43 | 0x5dab74 | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x5dab78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x5dab78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x5dab7c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 47 | 0x5dab7c | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x5dab80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x5dab80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x5dab84 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 51 | 0x5dab84 | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x5dab88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x5dab88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 54 | 0x5dab8c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 55 | 0x5dab8c | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x5dab90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x5dab90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5dab94 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 59 | 0x5dab94 | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x5dab98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x5dab98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 62 | 0x5dab9c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 63 | 0x5dab9c | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x5daba0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x5daba0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 66 | 0x5daba4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 67 | 0x5daba4 | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x5daba8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x5daba8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 70 | 0x5dabac | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 71 | 0x5dabac | if ((unique, 0x31300, 1)) goto (ram, 0x5dabb8, 1) |  | (ram, 0x5dabb8, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x5dabb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x5dabb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 74 | 0x5dabb4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 75 | 0x5dabb4 | if ((unique, 0x31500, 1)) goto (ram, 0x5dabc0, 1) |  | (ram, 0x5dabc0, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x5dabbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x5dabbc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x5dabc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x5dabc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 80 | 0x5dabc4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 81 | 0x5dabcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x5dabcc | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5dab20\n0x5dab24"]
    BB1["Block 1\n0x5dab28\n0x5dab2c"]
    BB2["Block 2\n0x5dab30\n0x5dab34"]
    BB3["Block 3\n0x5dab38\n0x5dab3c"]
    BB4["Block 4\n0x5dab40\n0x5dab44"]
    BB5["Block 5\n0x5dab48\n0x5dab4c"]
    BB6["Block 6\n0x5dab50\n0x5dab54"]
    BB7["Block 7\n0x5dab58\n0x5dab5c"]
    BB8["Block 8\n0x5dab60\n0x5dab64"]
    BB9["Block 9\n0x5dab68\n0x5dab6c"]
    BB10["Block 10\n0x5dab70\n0x5dab74"]
    BB11["Block 11\n0x5dab78\n0x5dab7c"]
    BB12["Block 12\n0x5dab80\n0x5dab84"]
    BB13["Block 13\n0x5dab88\n0x5dab8c"]
    BB14["Block 14\n0x5dab90\n0x5dab94"]
    BB15["Block 15\n0x5dab98\n0x5dab9c"]
    BB16["Block 16\n0x5daba0\n0x5daba4"]
    BB17["Block 17\n0x5daba8\n0x5dabac"]
    BB18["Block 18\n0x5dabb0\n0x5dabb4"]
    BB19["Block 19\n0x5dabc0\n0x5dabcc"]
    BB20["Block 20\n0x5dabb8\n0x5dabbc"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dab20 | 0x5dab24 | 0 | 2 |
| 1 | 0x5dab28 | 0x5dab2c | 1 | 2 |
| 2 | 0x5dab30 | 0x5dab34 | 1 | 2 |
| 3 | 0x5dab38 | 0x5dab3c | 1 | 2 |
| 4 | 0x5dab40 | 0x5dab44 | 1 | 2 |
| 5 | 0x5dab48 | 0x5dab4c | 1 | 2 |
| 6 | 0x5dab50 | 0x5dab54 | 1 | 2 |
| 7 | 0x5dab58 | 0x5dab5c | 1 | 2 |
| 8 | 0x5dab60 | 0x5dab64 | 1 | 2 |
| 9 | 0x5dab68 | 0x5dab6c | 1 | 2 |
| 10 | 0x5dab70 | 0x5dab74 | 1 | 2 |
| 11 | 0x5dab78 | 0x5dab7c | 1 | 2 |
| 12 | 0x5dab80 | 0x5dab84 | 1 | 2 |
| 13 | 0x5dab88 | 0x5dab8c | 1 | 2 |
| 14 | 0x5dab90 | 0x5dab94 | 1 | 2 |
| 15 | 0x5dab98 | 0x5dab9c | 1 | 2 |
| 16 | 0x5daba0 | 0x5daba4 | 1 | 2 |
| 17 | 0x5daba8 | 0x5dabac | 1 | 2 |
| 18 | 0x5dabb0 | 0x5dabb4 | 1 | 2 |
| 19 | 0x5dabc0 | 0x5dabcc | 1 | 0 |
| 20 | 0x5dabb8 | 0x5dabbc | 19 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5dab20\n0x5dab27"]
    BB1["Block 1\n0x5dab28\n0x5dab2f"]
    BB2["Block 2\n0x5dab30\n0x5dab37"]
    BB3["Block 3\n0x5dab38\n0x5dab3f"]
    BB4["Block 4\n0x5dab40\n0x5dab47"]
    BB5["Block 5\n0x5dab48\n0x5dab4f"]
    BB6["Block 6\n0x5dab50\n0x5dab57"]
    BB7["Block 7\n0x5dab58\n0x5dab5f"]
    BB8["Block 8\n0x5dab60\n0x5dab67"]
    BB9["Block 9\n0x5dab68\n0x5dab6f"]
    BB10["Block 10\n0x5dab70\n0x5dab77"]
    BB11["Block 11\n0x5dab78\n0x5dab7f"]
    BB12["Block 12\n0x5dab80\n0x5dab87"]
    BB13["Block 13\n0x5dab88\n0x5dab8f"]
    BB14["Block 14\n0x5dab90\n0x5dab97"]
    BB15["Block 15\n0x5dab98\n0x5dab9f"]
    BB16["Block 16\n0x5daba0\n0x5daba7"]
    BB17["Block 17\n0x5daba8\n0x5dabaf"]
    BB18["Block 18\n0x5dabb0\n0x5dabb7"]
    BB19["Block 19\n0x5dabb8\n0x5dabbf"]
    BB20["Block 20\n0x5dabc0\n0x5dabcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dab20 | 0x5dab27 | 2 |
| 1 | 0x5dab28 | 0x5dab2f | 2 |
| 2 | 0x5dab30 | 0x5dab37 | 2 |
| 3 | 0x5dab38 | 0x5dab3f | 2 |
| 4 | 0x5dab40 | 0x5dab47 | 2 |
| 5 | 0x5dab48 | 0x5dab4f | 2 |
| 6 | 0x5dab50 | 0x5dab57 | 2 |
| 7 | 0x5dab58 | 0x5dab5f | 2 |
| 8 | 0x5dab60 | 0x5dab67 | 2 |
| 9 | 0x5dab68 | 0x5dab6f | 2 |
| 10 | 0x5dab70 | 0x5dab77 | 2 |
| 11 | 0x5dab78 | 0x5dab7f | 2 |
| 12 | 0x5dab80 | 0x5dab87 | 2 |
| 13 | 0x5dab88 | 0x5dab8f | 2 |
| 14 | 0x5dab90 | 0x5dab97 | 2 |
| 15 | 0x5dab98 | 0x5dab9f | 2 |
| 16 | 0x5daba0 | 0x5daba7 | 2 |
| 17 | 0x5daba8 | 0x5dabaf | 2 |
| 18 | 0x5dabb0 | 0x5dabb7 | 2 |
| 19 | 0x5dabb8 | 0x5dabbf | 2 |
| 20 | 0x5dabc0 | 0x5dabcf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckForInput["CheckForInput"]
    Update_caller["Update"]
    Update_caller --> CheckForInput
    CheckForInput_caller["CheckForInput"]
    CheckForInput_caller --> CheckForInput
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |
| `CheckForInput` | `CControllerState` | `0x32fab0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e08` | — | — | DATA | No | Yes |
| `0x32fabc` | CControllerState::CheckForInput | CControllerState | COMPUTED_CALL | Yes | Yes |
| `0x8789c0` | — | — | INDIRECTION | No | Yes |
| `0x8d0810` | — | — | DATA | No | Yes |
| `0x5db6dc` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CControllerState`

```mermaid
classDiagram
    class CControllerState {
        int16 LeftStickX
        int16 LeftStickY
        int16 RightStickX
        int16 RightStickY
        int16 LeftShoulder1
        CheckForInput()
        Clear()
        CheckForInput()
    }
    note "No inheritance relations found"
```

