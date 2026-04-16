# Function: `SetMotionBlur`

> **Qualified Name:** `CCamera::SetMotionBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2f40` |
| **Signature** | `void SetMotionBlur(CCamera * this, int Red, int Green, int Blue, int blur, int Type)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5b2f40` .. `0x5b2f4f` |

## Function Metadata

**Comment:**

Camera.cpp:14355
DWARF DIE: 97de3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetMotionBlur(CCamera * this, int Red, int Green, int Blue, int blur, int Type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b2f40
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetMotionBlur(CCamera * this, int Red, int Green, int Blue, int blur, int Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14355
   DWARF DIE: 97de3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetMotionBlur(CCamera * this, int Red, int Green, int Blue, int
   blur, int Type) */

void __thiscall CCamera::SetMotionBlur(CCamera *this,int Red,int Green,int Blue,int blur,int Type)

{
  this->m_BlurBlue = Blue;
  this->m_BlurGreen = Green;
  this->m_BlurRed = Red;
  this->m_BlurType = Type;
  this->m_motionBlur = blur;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 1 | `0x5b2f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 2 | `0x5b2f40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b2f40` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b2f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 5 | `0x5b2f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 6 | `0x5b2f44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b2f44` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b2f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 9 | `0x5b2f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b2f4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Red | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |
| Blue | (register, 0x4018, 4) | ? | — | 3 | 3 | 0 |
| Green | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |
| Type | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| blur | (register, 0x4020, 4) | ? | — | 13 | 13 | 0 |
| this | (register, 0x4000, 8) | ? | — | 36 | 40 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Red | int | 1 |
| Blue | int | 1 |
| Green | int | 1 |
| Type | int | 1 |
| blur | int | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b2f40 | — |
| stmt_0 | StmtNode | store | 0x5b2f40 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5b2f40 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b2f40 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b2f40 | 3 |
| expr_7 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5b2f44 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | store | 0x5b2f44 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b2f44 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2f44 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5b2f48 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b2f48 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5b2f4c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2f40 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 1 | 0x5b2f40 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 2 | 0x5b2f40 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 3 | 0x5b2f40 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 4 | 0x5b2f44 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 5 | 0x5b2f44 | *((unique, 0x73e00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | exact |
| 6 | 0x5b2f44 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 7 | 0x5b2f44 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 8 | 0x5b2f48 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 9 | 0x5b2f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 10 | 0x5b2f4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2f40\n0x5b2f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2f40 | 0x5b2f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2f40\n0x5b2f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b2f40 | 0x5b2f4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Red | int |
| parameter | Blue | int |
| parameter | Green | int |
| parameter | Type | int |
| parameter | blur | int |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMotionBlur["SetMotionBlur"]
    SetMotionBlur_caller["SetMotionBlur"]
    SetMotionBlur_caller --> SetMotionBlur
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMotionBlur` | `CCamera` | `0x32fc60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ee0` | — | — | DATA | No | Yes |
| `0x32fc6c` | CCamera::SetMotionBlur | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877b68` | — | — | INDIRECTION | No | Yes |
| `0x8cce30` | — | — | DATA | No | Yes |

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
