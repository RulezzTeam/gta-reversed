# Function: `SetCameraDirectlyInFrontForFollowPed_CamOnAString`

> **Qualified Name:** `CCamera::SetCameraDirectlyInFrontForFollowPed_CamOnAString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf0c4` |
| **Signature** | `void SetCameraDirectlyInFrontForFollowPed_CamOnAString(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5bf0c4` .. `0x5bf103` |

## Function Metadata

**Comment:**

Camera.cpp:14288
DWARF DIE: 983bc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCameraDirectlyInFrontForFollowPed_CamOnAString(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf0c4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCameraDirectlyInFrontForFollowPed_CamOnAString(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14288
   DWARF DIE: 983bc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCameraDirectlyInFrontForFollowPed_CamOnAString(CCamera * this)
    */

void __thiscall CCamera::SetCameraDirectlyInFrontForFollowPed_CamOnAString(CCamera *this)

{
  CPlayerPed *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  
                    /* Unresolved local var: CPlayerPed * ThePlayer@[???] */
  this->m_bCamDirectlyInFront = true;
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 != (CPlayerPed *)0x0) {
    pCVar2 = (pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar3 = CGeneral::GetATanOfXY(pCVar2->xy,pCVar2->yy);
    this->m_PedOrientForBehindOrInFront = fVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x5bf0dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf0e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x5bf0e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5bf0e4` | **CBRANCH** | `` | `(ram, 0x5bf0f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5bf0e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5bf0e8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bf0e8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf0e8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf0e8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5bf0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bf0ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x5bf0ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x5bf0ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5bf0ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bf0f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 16 | `0x5bf0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x5bf0f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bf100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 129 | 134 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 41 | 43 | 2 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 27 | 133 | 106 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 23 | 130 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf0c4 | — |
| block_1 | BlockNode | B1 | 0x5bf0e8 | — |
| block_2 | BlockNode | B2 | 0x5bf0f8 | — |
| stmt_0 | StmtNode | store | 0x5bf0dc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf0dc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5bf0e0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf0e4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5bf0e4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5bf0f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5bf0e8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf0e8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf0e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf0e8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf0e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf0e8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5bf0ec | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5bf0ec | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf0ec | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf0ec | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5bf0f0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_32 | StmtNode | store | 0x5bf0f4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf0f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_36 | StmtNode | return | 0x5bf100 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf0dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x5bf0dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 2 | 0x5bf0e0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x5bf0e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5bf0e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5bf0f8, 1) |  | (ram, 0x5bf0f8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5bf0e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5bf0e8 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5bf0e8 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5bf0e8 | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5bf0e8 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5bf0e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5bf0ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x5bf0ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x5bf0ec | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x5bf0ec | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 15 | 0x5bf0f0 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x5bf0f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x5bf0f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 18 | 0x5bf100 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf0c4\n0x5bf0e4"]
    BB1["Block 1\n0x5bf0e8\n0x5bf0f4"]
    BB2["Block 2\n0x5bf0f8\n0x5bf100"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf0c4 | 0x5bf0e4 | 0 | 2 |
| 1 | 0x5bf0e8 | 0x5bf0f4 | 1 | 1 |
| 2 | 0x5bf0f8 | 0x5bf100 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf0c4\n0x5bf0e7"]
    BB1["Block 1\n0x5bf0e8\n0x5bf0f7"]
    BB2["Block 2\n0x5bf0f8\n0x5bf103"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf0c4 | 0x5bf0e7 | 9 |
| 1 | 0x5bf0e8 | 0x5bf0f7 | 4 |
| 2 | 0x5bf0f8 | 0x5bf103 | 3 |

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
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCameraDirectlyInFrontForFollowPed_CamOnAString["SetCameraDirectlyInFrontForFollowPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_CamOnAString_caller["SetCameraDirectlyInFrontForFollowPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_CamOnAString_caller --> SetCameraDirectlyInFrontForFollowPed_CamOnAString
    FindPlayerPed_callee["FindPlayerPed"]
    SetCameraDirectlyInFrontForFollowPed_CamOnAString -->|"call"| FindPlayerPed_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SetCameraDirectlyInFrontForFollowPed_CamOnAString -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCameraDirectlyInFrontForFollowPed_CamOnAString` | `CCamera` | `0x31c180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bf0e0` | No | Yes | FindPlayerPed |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bf0f0` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f170` | — | — | DATA | No | Yes |
| `0x31c18c` | CCamera::SetCameraDirectlyInFrontForFollowPed_CamOnAString | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877de0` | — | — | INDIRECTION | No | Yes |
| `0x8cd8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::SetCameraDirectlyInFrontForFollowPed_CamOnAString | CCamera | WRITE | Yes | Yes |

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
