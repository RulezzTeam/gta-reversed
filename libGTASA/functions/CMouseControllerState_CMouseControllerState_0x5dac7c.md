# Function: `CMouseControllerState`

> **Qualified Name:** `CMouseControllerState::CMouseControllerState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dac7c` |
| **Signature** | `void CMouseControllerState(CMouseControllerState * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMouseControllerState` |
| **Class** | `CMouseControllerState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5dac7c` .. `0x5dac93` |

## Function Metadata

**Comment:**

Pad.cpp:376
DWARF DIE: a0b0c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CMouseControllerState(CMouseControllerState * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dac7c
 * Qualified namespace: CMouseControllerState
 * Class / struct (namespace): CMouseControllerState
 * Signature: void CMouseControllerState(CMouseControllerState * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMouseControllerState * | CMouseControllerState
 */

/* Pad.cpp:376
   DWARF DIE: a0b0c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CMouseControllerState(CMouseControllerState * this) */

void __thiscall CMouseControllerState::CMouseControllerState(CMouseControllerState *this)

{
  this->m_fWheelMoved = 0.0;
  (this->m_AmountMoved).x = 0.0;
  (this->m_AmountMoved).y = 0.0;
  this->m_bLeftButton = '\0';
  this->m_bRightButton = '\0';
  this->m_bMiddleButton = '\0';
  this->m_bWheelMovedUp = '\0';
  this->m_bMsSecondXButton = '\0';
  this->m_bWheelMovedDown = '\0';
  this->m_bMsFirstXButton = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dac7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5dac7c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dac7c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5dac7c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5dac7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5dac80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5dac80` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5dac80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5dac84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x5dac84` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dac84` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5dac84` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5dac84` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5dac84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x5dac84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x5dac84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x5dac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x5dac88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5dac8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x5dac8c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dac8c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dac8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x5dac90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 22 | 39 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMouseControllerState * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 10

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dac7c | — |
| stmt_0 | StmtNode | store | 0x5dac7c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dac7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dac7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dac7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5dac7c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x5dac80 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dac80 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dac80 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5dac84 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dac84 | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dac84 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dac84 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dac84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5dac84 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5dac84 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x5dac84 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x5dac88 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dac88 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5dac8c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dac8c | 19 |
| expr_39 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dac8c | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5dac8c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5dac90 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dac7c | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 1 | 0x5dac7c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5dac7c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x5dac7c | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5dac7c | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 5 | 0x5dac80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x5dac80 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 7 | 0x5dac80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5dac84 | *((unique, 0x10000048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | exact |
| 9 | 0x5dac84 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5dac84 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5dac84 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 12 | 0x5dac84 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 13 | 0x5dac84 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 14 | 0x5dac84 | *((unique, 0x10000058, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | exact |
| 15 | 0x5dac84 | *((unique, 0x10000060, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | exact |
| 16 | 0x5dac88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x5dac88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 18 | 0x5dac8c | *((unique, 0x10000068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | exact |
| 19 | 0x5dac8c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5dac8c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 21 | 0x5dac8c | *((unique, 0x10000070, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | exact |
| 22 | 0x5dac90 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac7c\n0x5dac90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dac7c | 0x5dac90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac7c\n0x5dac93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dac7c | 0x5dac93 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMouseControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8789e8` | — | — | INDIRECTION | No | Yes |
| `0x8d0890` | — | — | DATA | No | Yes |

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

