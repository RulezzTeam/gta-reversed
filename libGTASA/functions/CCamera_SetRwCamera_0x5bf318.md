# Function: `SetRwCamera`

> **Qualified Name:** `CCamera::SetRwCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf318` |
| **Signature** | `void SetRwCamera(CCamera * this, RwCamera * pRwCamera)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5bf318` .. `0x5bf34b` |

## Function Metadata

**Comment:**

Camera.cpp:14455
DWARF DIE: 983e7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRwCamera(CCamera * this, RwCamera * pRwCamera)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf318
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetRwCamera(CCamera * this, RwCamera * pRwCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: MotionBlurOpen @ 0x32a340 | CMBlur
 * TYPE: RwCamera * | RwCamera
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14455
   DWARF DIE: 983e7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRwCamera(CCamera * this, RwCamera * pRwCamera) */

void __thiscall CCamera::SetRwCamera(CCamera *this,RwCamera *pRwCamera)

{
  this->m_pRwCamera = pRwCamera;
  CMatrix::Attach(&this->m_viewMatrix,&pRwCamera->viewMatrix,false);
  CMBlur::MotionBlurOpen(this->m_pRwCamera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x5bf328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf32c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bf330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bf338` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 5 | `0x5bf33c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5bf33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bf348` | **CALL** | `` | `(ram, 0x32a340, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x5bf348` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRwCamera | (register, 0x4008, 8) | ? | — | 18 | 82 | 64 |
| this | (register, 0x4000, 8) | ? | — | 80 | 83 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRwCamera | RwCamera * | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf318 | — |
| stmt_0 | StmtNode | store | 0x5bf328 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf328 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x930, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf32c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf330 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5bf338 | 4 |
| expr_9 | ExprNode | None (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_10 | StmtNode | load | 0x5bf33c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf33c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x930, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5bf348 | 7 |
| expr_15 | ExprNode | None (ram, 0x32a340, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x5bf348 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf328 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 1 | 0x5bf328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x930, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x930, 8) | inferred |
| 2 | 0x5bf32c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 3 | 0x5bf330 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 4 | 0x5bf338 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 5 | 0x5bf33c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5bf33c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x930, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x930, 8) | inferred |
| 7 | 0x5bf348 | (ram, 0x32a340, 8)((register, 0x4000, 8)) |  | (ram, 0x32a340, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x5bf348 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf318\n0x5bf348"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf318 | 0x5bf348 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf318\n0x5bf34b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf318 | 0x5bf34b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRwCamera | RwCamera * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32a340, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRwCamera["SetRwCamera"]
    SetRwCamera_caller["SetRwCamera"]
    SetRwCamera_caller --> SetRwCamera
    Attach_callee["Attach"]
    SetRwCamera -->|"call"| Attach_callee
    MotionBlurOpen_callee["MotionBlurOpen"]
    SetRwCamera -->|"call"| MotionBlurOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRwCamera` | `CCamera` | `0x329850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Attach` | `CMatrix` | `0x32fee0` | `0x5bf338` | No | Yes | Attach |
| `MotionBlurOpen` | `CMBlur` | `0x32a340` | `0x5bf348` | No | Yes | MotionBlurOpen |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945cd8` | — | — | DATA | No | Yes |
| `0x32985c` | CCamera::SetRwCamera | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e18` | — | — | INDIRECTION | No | Yes |
| `0x8cd978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::SetRwCamera | CCamera | WRITE | Yes | Yes |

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
