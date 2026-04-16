# Function: `SetCamCutSceneOffSet`

> **Qualified Name:** `CCamera::SetCamCutSceneOffSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf0b0` |
| **Signature** | `void SetCamCutSceneOffSet(CCamera * this, CVector * CamCutSceneOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5bf0b0` .. `0x5bf0c3` |

## Function Metadata

**Comment:**

Camera.cpp:14270
DWARF DIE: 983b8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetCamCutSceneOffSet(CCamera * this, CVector * CamCutSceneOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf0b0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCamCutSceneOffSet(CCamera * this, CVector * CamCutSceneOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CCamera * | CCamera
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14270
   DWARF DIE: 983b8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetCamCutSceneOffSet(CCamera * this, CVector * CamCutSceneOffset)
    */

void __thiscall CCamera::SetCamCutSceneOffSet(CCamera *this,CVector *CamCutSceneOffset)

{
  RwReal RVar1;
  
  (this->m_vecCutSceneOffset).super_RwV3d.z = (CamCutSceneOffset->super_RwV3d).z;
  RVar1 = (CamCutSceneOffset->super_RwV3d).y;
  (this->m_vecCutSceneOffset).super_RwV3d.x = (CamCutSceneOffset->super_RwV3d).x;
  (this->m_vecCutSceneOffset).super_RwV3d.y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf0b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5bf0b0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf0b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bf0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x5bf0b4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x860, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bf0b4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bf0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bf0b8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf0b8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf0b8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5bf0b8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bf0b8` | **LOAD** | `(unique, 0x10000078, 4)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 12 | `0x5bf0b8` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 13 | `0x5bf0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000078, 4)` | Store value to memory address |
| 14 | `0x5bf0bc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x860, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bf0bc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bf0bc` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bf0bc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x860, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bf0bc` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bf0bc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bf0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x1000007c, 4)` | Store value to memory address |
| 21 | `0x5bf0c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x1000007c, 4) | ? | — | 29 | 36 | 7 |
| this | (register, 0x4000, 8) | ? | — | 15 | 33 | 18 |
| CamCutSceneOffset | (register, 0x4008, 8) | ? | — | 13 | 26 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| CamCutSceneOffset | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf0b0 | — |
| stmt_0 | StmtNode | load | 0x5bf0b0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf0b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf0b0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5bf0b4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf0b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x860, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf0b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf0b4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf0b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf0b8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf0b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf0b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5bf0b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 4) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5bf0b8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007c, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5bf0bc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000078, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf0bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x860, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf0bc | 15 |
| expr_31 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bf0bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf0bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x860, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf0bc | 18 |
| expr_37 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bf0bc | 19 |
| expr_39 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5bf0bc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x1000007c, 4) | — | — |
| stmt_42 | StmtNode | return | 0x5bf0c0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf0b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5bf0b0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5bf0b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5bf0b4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x5bf0b4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x860, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x860, 8) | inferred |
| 5 | 0x5bf0b4 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5bf0b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5bf0b8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5bf0b8 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5bf0b8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5bf0b8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5bf0b8 | (unique, 0x10000078, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000078, 4) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 12 | 0x5bf0b8 | (unique, 0x1000007c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000007c, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 13 | 0x5bf0bc | *((unique, 0x10000090, 8)) = (unique, 0x10000078, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000078, 4) | exact |
| 14 | 0x5bf0bc | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x860, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x860, 8) | inferred |
| 15 | 0x5bf0bc | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5bf0bc | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5bf0bc | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x860, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x860, 8) | inferred |
| 18 | 0x5bf0bc | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5bf0bc | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x4, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5bf0bc | *((unique, 0x100000a8, 8)) = (unique, 0x1000007c, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x1000007c, 4) | exact |
| 21 | 0x5bf0c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf0b0\n0x5bf0c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf0b0 | 0x5bf0c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf0b0\n0x5bf0c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf0b0 | 0x5bf0c3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | CamCutSceneOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCamCutSceneOffSet["SetCamCutSceneOffSet"]
    SetCamCutSceneOffSet_caller["SetCamCutSceneOffSet"]
    SetCamCutSceneOffSet_caller --> SetCamCutSceneOffSet
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCamCutSceneOffSet` | `CCamera` | `0x31f2e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a20` | — | — | DATA | No | Yes |
| `0x31f2ec` | CCamera::SetCamCutSceneOffSet | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877dd8` | — | — | INDIRECTION | No | Yes |
| `0x8cd890` | — | — | DATA | No | Yes |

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
