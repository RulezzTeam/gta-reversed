# Function: `GetFadingDirection`

> **Qualified Name:** `CCamera::GetFadingDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2bd4` |
| **Signature** | `int GetFadingDirection(CCamera * this)` |
| **Return Type** | `int` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5b2bd4` .. `0x5b2bf3` |

## Function Metadata

**Comment:**

Camera.cpp:11294
DWARF DIE: 97dae0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetFadingDirection(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b2bd4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: int GetFadingDirection(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11294
   DWARF DIE: 97dae0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetFadingDirection(CCamera * this) */

int __thiscall CCamera::GetFadingDirection(CCamera *this)

{
  if (this->m_bFading != false) {
    return (int)(this->m_iFadingDirection == 1);
  }
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2bd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b2bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b2bd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5b2bd8` | **CBRANCH** | `` | `(ram, 0x5b2bec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5b2bdc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5b2bdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc5c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b2be0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 7 | `0x5b2be8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x5b2be8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5b2bf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x5b2bf0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 33 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b2bd4 | — |
| block_1 | BlockNode | B1 | 0x5b2bec | — |
| block_2 | BlockNode | B2 | 0x5b2bdc | — |
| stmt_0 | StmtNode | load | 0x5b2bd4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b2bd4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b2bd8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5b2bd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5b2bec, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5b2bdc | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2bdc | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc5c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b2be0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | return | 0x5b2be8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b2be8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | return | 0x5b2bf0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b2bf0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2bd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b2bd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 2 | 0x5b2bd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5b2bd8 | if ((unique, 0x31500, 1)) goto (ram, 0x5b2bec, 1) |  | (ram, 0x5b2bec, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5b2bdc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5b2bdc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc5c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc5c, 8) | inferred |
| 6 | 0x5b2be0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 7 | 0x5b2be8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x5b2be8 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 9 | 0x5b2bf0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x5b2bf0 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2bd4\n0x5b2bd8"]
    BB1["Block 1\n0x5b2bec\n0x5b2bf0"]
    BB2["Block 2\n0x5b2bdc\n0x5b2be8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2bd4 | 0x5b2bd8 | 0 | 2 |
| 1 | 0x5b2bec | 0x5b2bf0 | 1 | 0 |
| 2 | 0x5b2bdc | 0x5b2be8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2bd4\n0x5b2bdb"]
    BB1["Block 1\n0x5b2bdc\n0x5b2beb"]
    BB2["Block 2\n0x5b2bec\n0x5b2bf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b2bd4 | 0x5b2bdb | 2 |
| 1 | 0x5b2bdc | 0x5b2beb | 4 |
| 2 | 0x5b2bec | 0x5b2bf3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b38` | — | — | INDIRECTION | No | Yes |
| `0x8ccda0` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
