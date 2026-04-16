# Function: `GetScreenFadeStatus`

> **Qualified Name:** `CCamera::GetScreenFadeStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9d58` |
| **Signature** | `int GetScreenFadeStatus(CCamera * this)` |
| **Return Type** | `int` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5b9d58` .. `0x5b9d7b` |

## Function Metadata

**Comment:**

Camera.cpp:11328
DWARF DIE: 9808d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetScreenFadeStatus(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9d58
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: int GetScreenFadeStatus(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11328
   DWARF DIE: 9808d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetScreenFadeStatus(CCamera * this) */

int __thiscall CCamera::GetScreenFadeStatus(CCamera *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 2;
  if (this->m_fFloatingFade != 255.0) {
    iVar2 = 1;
  }
  iVar1 = 0;
  if (this->m_fFloatingFade != 0.0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9d5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5b9d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b9d68` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point inequality comparison |
| 3 | `0x5b9d6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5b9d6c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x5b9d6c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5b9d6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 7 | `0x5b9d70` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 8 | `0x5b9d74` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5b9d74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5b9d74` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5b9d74` | **COPY** | `(unique, 0x10000014, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 12 | `0x5b9d74` | **COPY** | `(unique, 0x10000018, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 13 | `0x5b9d78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x5b9d78` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 51 | 61 | 10 |
| iVar1 | (unique, 0x10000014, 4) | ? | — | 51 | 81 | 30 |
| iVar1 | (unique, 0x10000018, 4) | ? | — | 51 | 82 | 31 |
| this | (register, 0x4000, 8) | ? | — | 80 | 80 | 0 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 52 | 82 | 30 |
| iVar2 | (unique, 0x3c500, 4) | ? | — | 29 | 52 | 23 |
| iVar2 | (register, 0x4040, 4) | ? | — | 52 | 62 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x5b9d74 | COPY@0x5b9d78 |
| iVar2 | (unique, 0x3c500, 4) | 0x5b9d6c | COPY@0x5b9d74 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9d58 | — |
| block_1 | BlockNode | B1 | 0x5b9d6c | — |
| block_2 | BlockNode | B2 | 0x5b9d6c | — |
| block_3 | BlockNode | B3 | 0x5b9d74 | — |
| block_4 | BlockNode | B4 | 0x5b9d74 | — |
| stmt_0 | StmtNode | load | 0x5b9d5c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9d5c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9d68 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5b9d6c | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b9d6c | 4 |
| expr_9 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9d6c | 5 |
| expr_11 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b9d6c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b9d70 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b9d74 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5b9d74 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9d74 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000014, 4), (unique, 0x10000018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9d74 | 11 |
| expr_23 | ExprNode | (unique, 0x10000014, 4) (unique, 0x3b200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9d74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000018, 4) (unique, 0x3c500, 4) | — | — |
| stmt_26 | StmtNode | return | 0x5b9d78 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b9d78 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9d5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5b9d5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 2 | 0x5b9d68 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 3 | 0x5b9d6c | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 4 | 0x5b9d6c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x5b9d6c | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 6 | 0x5b9d6c | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 7 | 0x5b9d70 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x5b9d74 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5b9d74 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 10 | 0x5b9d74 | (unique, 0x3b200, 4) = phi((unique, 0x10000014, 4), (unique, 0x10000018, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000014, 4), (unique, 0x10000018, 4) | inferred |
| 11 | 0x5b9d74 | (unique, 0x10000014, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000014, 4) | (unique, 0x3b200, 4) | inferred |
| 12 | 0x5b9d74 | (unique, 0x10000018, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000018, 4) | (unique, 0x3c500, 4) | inferred |
| 13 | 0x5b9d78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x5b9d78 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9d58\n0x5b9d6c"]
    BB1["Block 1\n0x5b9d6c\n0x5b9d6c"]
    BB2["Block 2\n0x5b9d6c\n0x5b9d74"]
    BB3["Block 3\n0x5b9d74\n0x5b9d74"]
    BB4["Block 4\n0x5b9d74\n0x5b9d78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9d58 | 0x5b9d6c | 0 | 2 |
| 1 | 0x5b9d6c | 0x5b9d6c | 1 | 1 |
| 2 | 0x5b9d6c | 0x5b9d74 | 2 | 2 |
| 3 | 0x5b9d74 | 0x5b9d74 | 1 | 1 |
| 4 | 0x5b9d74 | 0x5b9d78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9d58\n0x5b9d7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9d58 | 0x5b9d7b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetScreenFadeStatus["GetScreenFadeStatus"]
    GetScreenFadeStatus_caller["GetScreenFadeStatus"]
    GetScreenFadeStatus_caller --> GetScreenFadeStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetScreenFadeStatus` | `CCamera` | `0x3300c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949110` | — | — | DATA | No | Yes |
| `0x3300cc` | CCamera::GetScreenFadeStatus | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877ce0` | — | — | INDIRECTION | No | Yes |
| `0x8cd4a0` | — | — | DATA | No | Yes |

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
