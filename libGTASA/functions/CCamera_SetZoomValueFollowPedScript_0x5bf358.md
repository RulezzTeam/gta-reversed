# Function: `SetZoomValueFollowPedScript`

> **Qualified Name:** `CCamera::SetZoomValueFollowPedScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf358` |
| **Signature** | `void SetZoomValueFollowPedScript(CCamera * this, Int16 ZoomVal)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5bf358` .. `0x5bf383` |

## Function Metadata

**Comment:**

Camera.cpp:14503
DWARF DIE: 983ed9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetZoomValueFollowPedScript(CCamera * this, Int16 ZoomVal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf358
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetZoomValueFollowPedScript(CCamera * this, Int16 ZoomVal)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14503
   DWARF DIE: 983ed9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetZoomValueFollowPedScript(CCamera * this, Int16 ZoomVal) */

void __thiscall CCamera::SetZoomValueFollowPedScript(CCamera *this,Int16 ZoomVal)

{
  if ((ushort)ZoomVal < 3) {
    this->m_fPedZoomValueScript = *(float *)(&DAT_0084f3e4 + (long)ZoomVal * 4);
  }
  this->m_bUseScriptZoomValuePed = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf360` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000001d, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 1 | `0x5bf360` | **CBRANCH** | `` | `(ram, 0x5bf378, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5bf360` | **CAST** | `(unique, 0x1000001d, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 3 | `0x5bf368` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5bf370` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x5bf370` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5bf370` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 7 | `0x5bf370` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x84f3e4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf370` | **CAST** | `(unique, 0x1000001f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x5bf374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 10 | `0x5bf374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bf37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x5bf37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5bf380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ZoomVal | (register, 0x4008, 2) | ? | — | 17 | 73 | 56 |
| this | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ZoomVal | typedef Int16 sword | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf358 | — |
| block_1 | BlockNode | B1 | 0x5bf364 | — |
| block_2 | BlockNode | B2 | 0x5bf378 | — |
| stmt_0 | StmtNode | assignment | 0x5bf360 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000001d, 2), (const, 0x3, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x5bf360 | 1 |
| expr_3 | ExprNode | None (ram, 0x5bf378, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf360 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001d, 2) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf368 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf370 | 4 |
| expr_9 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf370 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x5bf370 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf370 | 7 |
| expr_15 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x84f3e4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf370 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001f, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5bf374 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf374 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5bf37c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bf37c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e, 8) | — | — |
| stmt_26 | StmtNode | return | 0x5bf380 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf360 | (unique, 0x1d00, 1) = int_less((unique, 0x1000001d, 2), (const, 0x3, 2)) | (unique, 0x1d00, 1) | (unique, 0x1000001d, 2), (const, 0x3, 2) | inferred |
| 1 | 0x5bf360 | if ((unique, 0x1d00, 1)) goto (ram, 0x5bf378, 1) |  | (ram, 0x5bf378, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x5bf360 | (unique, 0x1000001d, 2) = cast((register, 0x4008, 2)) | (unique, 0x1000001d, 2) | (register, 0x4008, 2) | inferred |
| 3 | 0x5bf368 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 4 | 0x5bf370 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5bf370 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5bf370 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 7 | 0x5bf370 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x84f3e4, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x84f3e4, 8) | inferred |
| 8 | 0x5bf370 | (unique, 0x1000001f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000001f, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x5bf374 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 10 | 0x5bf374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 11 | 0x5bf37c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 12 | 0x5bf37c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 13 | 0x5bf380 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf358\n0x5bf360"]
    BB1["Block 1\n0x5bf364\n0x5bf374"]
    BB2["Block 2\n0x5bf378\n0x5bf380"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf358 | 0x5bf360 | 0 | 2 |
| 1 | 0x5bf364 | 0x5bf374 | 1 | 1 |
| 2 | 0x5bf378 | 0x5bf380 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf358\n0x5bf363"]
    BB1["Block 1\n0x5bf364\n0x5bf377"]
    BB2["Block 2\n0x5bf378\n0x5bf383"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf358 | 0x5bf363 | 3 |
| 1 | 0x5bf364 | 0x5bf377 | 5 |
| 2 | 0x5bf378 | 0x5bf383 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ZoomVal | typedef Int16 sword |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetZoomValueFollowPedScript["SetZoomValueFollowPedScript"]
    SetZoomValueFollowPedScript_caller["SetZoomValueFollowPedScript"]
    SetZoomValueFollowPedScript_caller --> SetZoomValueFollowPedScript
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetZoomValueFollowPedScript` | `CCamera` | `0x32cd30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947748` | — | — | DATA | No | Yes |
| `0x32cd3c` | CCamera::SetZoomValueFollowPedScript | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e28` | — | — | INDIRECTION | No | Yes |
| `0x8cd9b0` | — | — | DATA | No | Yes |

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
