# Function: `Clear`

> **Qualified Name:** `CMouseControllerState::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dac2c` |
| **Signature** | `void Clear(CMouseControllerState * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMouseControllerState` |
| **Class** | `CMouseControllerState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5dac2c` .. `0x5dac3b` |

## Function Metadata

**Comment:**

Pad.cpp:394
DWARF DIE: a0b03b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Clear(CMouseControllerState * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dac2c
 * Qualified namespace: CMouseControllerState
 * Class / struct (namespace): CMouseControllerState
 * Signature: void Clear(CMouseControllerState * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMouseControllerState * | CMouseControllerState
 */

/* Pad.cpp:394
   DWARF DIE: a0b03b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Clear(CMouseControllerState * this) */

void __thiscall CMouseControllerState::Clear(CMouseControllerState *this)

{
  this->m_bMsSecondXButton = '\0';
  this->m_bWheelMovedDown = '\0';
  this->m_bMsFirstXButton = '\0';
  this->m_bLeftButton = '\0';
  this->m_bRightButton = '\0';
  this->m_bMiddleButton = '\0';
  this->m_bWheelMovedUp = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dac2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x5dac2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dac30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x5dac30` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5dac30` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5dac30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x5dac34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x5dac34` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5dac34` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5dac34` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dac34` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5dac34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x5dac34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x5dac34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x5dac38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 23 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMouseControllerState * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dac2c | — |
| stmt_0 | StmtNode | store | 0x5dac2c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dac2c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5dac30 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dac30 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dac30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5dac30 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x5dac34 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dac34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dac34 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dac34 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dac34 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5dac34 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x5dac34 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x5dac34 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5dac38 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dac2c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x5dac2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 2 | 0x5dac30 | *((unique, 0x10000010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 1) | exact |
| 3 | 0x5dac30 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x5dac30 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 5 | 0x5dac30 | *((unique, 0x10000018, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 1) | exact |
| 6 | 0x5dac34 | *((unique, 0x10000020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | exact |
| 7 | 0x5dac34 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5dac34 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5dac34 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 10 | 0x5dac34 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 11 | 0x5dac34 | *((unique, 0x10000028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | exact |
| 12 | 0x5dac34 | *((unique, 0x10000030, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | exact |
| 13 | 0x5dac34 | *((unique, 0x10000038, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | exact |
| 14 | 0x5dac38 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac2c\n0x5dac38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dac2c | 0x5dac38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac2c\n0x5dac3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dac2c | 0x5dac3b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMouseControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8789d8` | — | — | INDIRECTION | No | Yes |
| `0x8d0860` | — | — | DATA | No | Yes |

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

