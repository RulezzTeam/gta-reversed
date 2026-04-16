# Function: `RenderMotionBlur`

> **Qualified Name:** `CCamera::RenderMotionBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf08c` |
| **Signature** | `void RenderMotionBlur(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5bf08c` .. `0x5bf0af` |

## Function Metadata

**Comment:**

Camera.cpp:14077
DWARF DIE: 983b67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RenderMotionBlur(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf08c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void RenderMotionBlur(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MotionBlurRender @ 0x32fa60 | CMBlur
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14077
   DWARF DIE: 983b67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RenderMotionBlur(CCamera * this) */

void __thiscall CCamera::RenderMotionBlur(CCamera *this)

{
  if (this->m_BlurType != 0) {
    CMBlur::MotionBlurRender
              (this->m_pRwCamera,this->m_BlurRed,this->m_BlurGreen,this->m_BlurBlue,
               this->m_motionBlur,this->m_BlurType,this->m_imotionBlurAddAlpha);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf08c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5bf08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf090` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5bf090` | **CBRANCH** | `` | `(ram, 0x5bf0ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5bf094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5bf094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bf098` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x5bf098` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x5bf098` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf098` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5bf09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5bf09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bf0a0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x5bf0a0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 14 | `0x5bf0a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bf0a0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bf0a8` | **CALL** | `` | `(ram, 0x32fa60, 8), (register, 0x4040, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 17 | `0x5bf0a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x5bf0ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 66 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf08c | — |
| block_1 | BlockNode | B1 | 0x5bf0ac | — |
| block_2 | BlockNode | B2 | 0x5bf094 | — |
| stmt_0 | StmtNode | load | 0x5bf08c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf08c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf090 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5bf090 | 3 |
| expr_7 | ExprNode | None (ram, 0x5bf0ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5bf094 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf094 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x930, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5bf098 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5bf098 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf098 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf098 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5bf09c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf09c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5bf0a0 | 12 |
| expr_25 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5bf0a0 | 13 |
| expr_27 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf0a0 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf0a0 | 15 |
| expr_31 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5bf0a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x32fa60, 8), (register, 0x4040, 8), (unique, 0x48000, 4), (unique... | — | — |
| stmt_34 | StmtNode | return | 0x5bf0a8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x5bf0ac | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf08c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5bf08c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 2 | 0x5bf090 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5bf090 | if ((unique, 0x31500, 1)) goto (ram, 0x5bf0ac, 1) |  | (ram, 0x5bf0ac, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5bf094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5bf094 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x930, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x930, 8) | inferred |
| 6 | 0x5bf098 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x5bf098 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x5bf098 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 9 | 0x5bf098 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 10 | 0x5bf09c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5bf09c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 12 | 0x5bf0a0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x5bf0a0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 14 | 0x5bf0a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 15 | 0x5bf0a0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 16 | 0x5bf0a8 | (ram, 0x32fa60, 8)((register, 0x4040, 8), (unique, 0x48000, 4), (unique, 0x47c00, 4), (unique, 0x48f00, 4), (unique, 0x47c00, 4), (unique, 0x48f00, 4), (unique, 0x48000, 4)) |  | (ram, 0x32fa60, 8), (register, 0x4040, 8), (unique, 0x48000, 4), (u... | inferred |
| 17 | 0x5bf0a8 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x5bf0ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf08c\n0x5bf090"]
    BB1["Block 1\n0x5bf0ac\n0x5bf0ac"]
    BB2["Block 2\n0x5bf094\n0x5bf0a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf08c | 0x5bf090 | 0 | 2 |
| 1 | 0x5bf0ac | 0x5bf0ac | 1 | 0 |
| 2 | 0x5bf094 | 0x5bf0a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf08c\n0x5bf093"]
    BB1["Block 1\n0x5bf094\n0x5bf0ab"]
    BB2["Block 2\n0x5bf0ac\n0x5bf0af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf08c | 0x5bf093 | 2 |
| 1 | 0x5bf094 | 0x5bf0ab | 6 |
| 2 | 0x5bf0ac | 0x5bf0af | 1 |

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
| call_arg | callee: (ram, 0x32fa60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderMotionBlur["RenderMotionBlur"]
    RenderMotionBlur_caller["RenderMotionBlur"]
    RenderMotionBlur_caller --> RenderMotionBlur
    MotionBlurRender_callee["MotionBlurRender"]
    RenderMotionBlur -->|"call"| MotionBlurRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderMotionBlur` | `CCamera` | `0x331310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MotionBlurRender` | `CMBlur` | `0x32fa60` | `0x5bf0a8` | No | Yes | MotionBlurRender |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a38` | — | — | DATA | No | Yes |
| `0x33131c` | CCamera::RenderMotionBlur | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877dd0` | — | — | INDIRECTION | No | Yes |
| `0x8cd878` | — | — | DATA | No | Yes |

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
