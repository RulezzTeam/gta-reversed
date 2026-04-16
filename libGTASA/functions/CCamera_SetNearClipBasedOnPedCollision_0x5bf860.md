# Function: `SetNearClipBasedOnPedCollision`

> **Qualified Name:** `CCamera::SetNearClipBasedOnPedCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf860` |
| **Signature** | `void SetNearClipBasedOnPedCollision(CCamera * this, float nearestDist)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5bf860` .. `0x5bf8af` |

## Function Metadata

**Comment:**

Camera.cpp:16252
DWARF DIE: 9650a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetNearClipBasedOnPedCollision(CCamera * this, float nearestDist)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf860
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetNearClipBasedOnPedCollision(CCamera * this, float nearestDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16252
   DWARF DIE: 9650a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetNearClipBasedOnPedCollision(CCamera * this, float nearestDist)
    */

void __thiscall CCamera::SetNearClipBasedOnPedCollision(CCamera *this,float nearestDist)

{
  float nearClip;
  float fVar1;
  
                    /* Unresolved local var: float gScalePedClipping@[???]
                       Unresolved local var: float len@[???]
                       Unresolved local var: float clipMax@[???]
                       Unresolved local var: float clipMin@[???]
                       Unresolved local var: float newClip@[???]
                       Unresolved local var: float clipRange@[???] */
  fVar1 = gpCamColVars->clippingDistance;
  nearClip = fVar1 + (0.3 - fVar1) * (SQRT(nearestDist) / gPedClipDist) * 0.25;
  if (nearClip <= fVar1) {
    nearClip = fVar1;
  }
  RwCameraSetNearClipPlane(Scene.camera,nearClip);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf870` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1 | `0x5bf88c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbba28, 4)` | Floating-point division |
| 2 | `0x5bf890` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5bf890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbba20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bf898` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 5 | `0x5bf89c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3e99999a, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 6 | `0x5bf8a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x5bf8a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x5bf8a8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 9 | `0x5bf8a8` | **CBRANCH** | `` | `(ram, 0x5bf8ac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5bf8a8` | **COPY** | `(unique, 0x10000012, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x5bf8a8` | **COPY** | `(unique, 0x10000016, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x5bf8ac` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 13 | `0x5bf8ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x5bf8ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000016, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5bf8ac` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5bf8ac` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 17 | `0x5bf8ac` | **INDIRECT** | `(ram, 0xcbba28, 4)` | `(ram, 0xcbba28, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5bf8ac` | **COPY** | `(ram, 0xcbba28, 4)` | `(ram, 0xcbba28, 4)` | Direct copy/assignment of a value |
| 19 | `0x5bf8ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5bf8ac` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nearClip | (unique, 0x10000012, 4) | ? | — | 78 | 110 | 32 |
| nearClip | (unique, 0x10000016, 4) | ? | — | 78 | 111 | 33 |
| nearClip | (register, 0x5000, 4) | ? | — | 71 | 78 | 7 |
| nearClip | (register, 0x5000, 4) | ? | — | 58 | 110 | 52 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar1 | (register, 0x5020, 4) | ? | — | 38 | 111 | 73 |
| nearestDist | (register, 0x5000, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| nearestDist | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nearClip | (register, 0x5000, 4) | 0x5bf8ac | CALL@0x5bf8ac |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf860 | — |
| block_1 | BlockNode | B1 | 0x5bf8a8 | — |
| block_2 | BlockNode | B2 | 0x5bf8ac | — |
| stmt_0 | StmtNode | assignment | 0x5bf870 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf88c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbba28, 4) | — | — |
| stmt_4 | StmtNode | load | 0x5bf890 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf890 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbba20, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf898 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf89c | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x3e99999a, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf8a4 | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf8a4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf8a8 | 8 |
| expr_17 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5bf8a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5bf8ac, 1), (unique, 0x177b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf8a8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf8a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000016, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | call | 0x5bf8ac | 12 |
| expr_25 | ExprNode | None (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | return | 0x5bf8ac | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf8ac | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (unique, 0x10000012, 4), (unique, 0x10000016, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf8ac | 15 |
| expr_31 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bf8ac | 16 |
| expr_33 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf8ac | 17 |
| expr_35 | ExprNode | (ram, 0xcbba28, 4) (ram, 0xcbba28, 4), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf8ac | 18 |
| expr_37 | ExprNode | (ram, 0xcbba28, 4) (ram, 0xcbba28, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bf8ac | 19 |
| expr_39 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf8ac | 20 |
| expr_41 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf870 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x5bf88c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (ram, 0xcbba28, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbba28, 4) | inferred |
| 2 | 0x5bf890 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5bf890 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbba20, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcbba20, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5bf898 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 5 | 0x5bf89c | (register, 0x5040, 4) = float_sub((const, 0x3e99999a, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (const, 0x3e99999a, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x5bf8a4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x5bf8a4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x5bf8a8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x5bf8a8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5bf8ac, 1) |  | (ram, 0x5bf8ac, 1), (unique, 0x177b00, 1) | inferred |
| 10 | 0x5bf8a8 | (unique, 0x10000012, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000012, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x5bf8a8 | (unique, 0x10000016, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000016, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x5bf8ac | (ram, 0x320f10, 8)((ram, 0xd9b378, 8), (register, 0x5000, 4)) |  | (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4) | inferred |
| 13 | 0x5bf8ac | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x5bf8ac | (register, 0x5000, 4) = phi((unique, 0x10000012, 4), (unique, 0x10000016, 4)) | (register, 0x5000, 4) | (unique, 0x10000012, 4), (unique, 0x10000016, 4) | inferred |
| 15 | 0x5bf8ac | (ram, 0xcbba20, 8) = indirect((ram, 0xcbba20, 8), (const, 0x47, 4)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (const, 0x47, 4) | inferred |
| 16 | 0x5bf8ac | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 17 | 0x5bf8ac | (ram, 0xcbba28, 4) = indirect((ram, 0xcbba28, 4), (const, 0x47, 4)) | (ram, 0xcbba28, 4) | (ram, 0xcbba28, 4), (const, 0x47, 4) | inferred |
| 18 | 0x5bf8ac | (ram, 0xcbba28, 4) = copy((ram, 0xcbba28, 4)) | (ram, 0xcbba28, 4) | (ram, 0xcbba28, 4) | inferred |
| 19 | 0x5bf8ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x47, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x47, 4) | inferred |
| 20 | 0x5bf8ac | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf860\n0x5bf8a8"]
    BB1["Block 1\n0x5bf8a8\n0x5bf8a8"]
    BB2["Block 2\n0x5bf8ac\n0x5bf8ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf860 | 0x5bf8a8 | 0 | 2 |
| 1 | 0x5bf8a8 | 0x5bf8a8 | 1 | 1 |
| 2 | 0x5bf8ac | 0x5bf8ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf860\n0x5bf8af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf860 | 0x5bf8af | 20 |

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
| parameter | nearestDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320f10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNearClipBasedOnPedCollision["SetNearClipBasedOnPedCollision"]
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    SetNearClipBasedOnPedCollision -->|"call"| RwCameraSetNearClipPlane_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5bf8ac` | No | Yes | RwCameraSetNearClipPlane |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877e88` | — | — | INDIRECTION | No | Yes |
| `0x8cdaf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CCamera::SetNearClipBasedOnPedCollision | CCamera | DATA | Yes | Yes |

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
