# Function: `BaseRatio`

> **Qualified Name:** `CTaskSimpleGoToPointFine::BaseRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b718` |
| **Signature** | `float BaseRatio(eMoveState movestate)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x72b718` .. `0x72b73b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1693
DWARF DIE: f9a50c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b718
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: float BaseRatio(eMoveState movestate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eMoveState | eMoveState
 */

/* TaskGangs.cpp:1693
   DWARF DIE: f9a50c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CTaskSimpleGoToPointFine::BaseRatio(eMoveState movestate)

{
  if (movestate - PEDMOVE_WALK < 4) {
    return *(float *)(&DAT_008608b0 + (long)(int)(movestate - PEDMOVE_WALK) * 4);
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b718` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer subtraction |
| 1 | `0x72b720` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2 | `0x72b720` | **CBRANCH** | `` | `(ram, 0x72b734, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x72b72c` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000011, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x72b72c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3900, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x72b72c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x72b72c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 7 | `0x72b72c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x8608b0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72b72c` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x72b72c` | **CAST** | `(unique, 0x10000015, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 10 | `0x72b730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 11 | `0x72b734` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x72b738` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| movestate | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| movestate | eMoveState | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b718 | — |
| block_1 | BlockNode | B1 | 0x72b734 | — |
| block_2 | BlockNode | B2 | 0x72b724 | — |
| stmt_0 | StmtNode | assignment | 0x72b718 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b720 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x72b720 | 2 |
| expr_5 | ExprNode | None (ram, 0x72b734, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x72b72c | 3 |
| expr_7 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x10000011, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x72b72c | 4 |
| expr_9 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3900, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72b72c | 5 |
| expr_11 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_12 | StmtNode | load | 0x72b72c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b72c | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x8608b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72b72c | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72b72c | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_20 | StmtNode | return | 0x72b730 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x72b734 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x72b738 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b718 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | exact |
| 1 | 0x72b720 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 2 | 0x72b720 | if ((unique, 0x1d00, 1)) goto (ram, 0x72b734, 1) |  | (ram, 0x72b734, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x72b72c | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000011, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000011, 4) | inferred |
| 4 | 0x72b72c | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 5 | 0x72b72c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 6 | 0x72b72c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 7 | 0x72b72c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x8608b0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x8608b0, 8) | inferred |
| 8 | 0x72b72c | (unique, 0x10000011, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000011, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x72b72c | (unique, 0x10000015, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000015, 8) | (unique, 0x1a5600, 8) | inferred |
| 10 | 0x72b730 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 11 | 0x72b734 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x72b738 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72b718\n0x72b720"]
    BB1["Block 1\n0x72b734\n0x72b738"]
    BB2["Block 2\n0x72b724\n0x72b730"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b718 | 0x72b720 | 0 | 2 |
| 1 | 0x72b734 | 0x72b738 | 1 | 0 |
| 2 | 0x72b724 | 0x72b730 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x72b718\n0x72b723"]
    BB1["Block 1\n0x72b724\n0x72b733"]
    BB2["Block 2\n0x72b734\n0x72b73b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b718 | 0x72b723 | 3 |
| 1 | 0x72b724 | 0x72b733 | 4 |
| 2 | 0x72b734 | 0x72b73b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | movestate | eMoveState |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    BaseRatio["BaseRatio"]
    BaseRatio_caller["BaseRatio"]
    BaseRatio_caller --> BaseRatio
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945378` | — | — | DATA | No | Yes |
| `0x32859c` | CTaskSimpleGoToPointFine::BaseRatio | CTaskSimpleGoToPointFine | COMPUTED_CALL | Yes | Yes |
| `0x8823f8` | — | — | INDIRECTION | No | Yes |
| `0x8f8cb0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
