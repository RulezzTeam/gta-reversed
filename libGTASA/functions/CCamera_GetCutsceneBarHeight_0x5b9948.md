# Function: `GetCutsceneBarHeight`

> **Qualified Name:** `CCamera::GetCutsceneBarHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9948` |
| **Signature** | `float GetCutsceneBarHeight(CCamera * this)` |
| **Return Type** | `float` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5b9948` .. `0x5b9977` |

## Function Metadata

**Comment:**

Camera.cpp:11133
DWARF DIE: 98053b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetCutsceneBarHeight(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9948
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: float GetCutsceneBarHeight(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11133
   DWARF DIE: 98053b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetCutsceneBarHeight(CCamera * this) */

float __thiscall CCamera::GetCutsceneBarHeight(CCamera *this)

{
  float fVar1;
  
  fVar1 = ((float)RsGlobal.screenHeight + (float)RsGlobal.screenWidth * -0.5625) * 0.5;
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b995c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1 | `0x5b9960` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2 | `0x5b9964` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf100000, 4)` | Floating-point multiplication |
| 3 | `0x5b9964` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4 | `0x5b9968` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 5 | `0x5b9970` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 6 | `0x5b9970` | **CBRANCH** | `` | `(ram, 0x5b9974, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5b9970` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5b9974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 9 | `0x5b9974` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5b9974` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 11 | `0x5b9974` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 61 | 62 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 37 | 62 | 25 |
| fVar1 | (register, 0x5000, 4) | ? | — | 55 | 62 | 7 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x5b9974 | RETURN@0x5b9974 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9948 | — |
| block_1 | BlockNode | B1 | 0x5b9970 | — |
| block_2 | BlockNode | B2 | 0x5b9974 | — |
| stmt_0 | StmtNode | assignment | 0x5b995c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9960 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9964 | 2 |
| expr_5 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xbf100000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b9964 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b9968 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9970 | 5 |
| expr_11 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5b9970 | 6 |
| expr_13 | ExprNode | None (ram, 0x5b9974, 1), (unique, 0x177b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b9970 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | return | 0x5b9974 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b9974 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9974 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9974 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b995c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 1 | 0x5b9960 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 2 | 0x5b9964 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xbf100000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xbf100000, 4) | inferred |
| 3 | 0x5b9964 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 4 | 0x5b9968 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 5 | 0x5b9970 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x5b9970 | if ((unique, 0x177b00, 1)) goto (ram, 0x5b9974, 1) |  | (ram, 0x5b9974, 1), (unique, 0x177b00, 1) | inferred |
| 7 | 0x5b9970 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5b9974 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x5b9974 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x5b9974 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 11 | 0x5b9974 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9948\n0x5b9970"]
    BB1["Block 1\n0x5b9970\n0x5b9970"]
    BB2["Block 2\n0x5b9974\n0x5b9974"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9948 | 0x5b9970 | 0 | 2 |
| 1 | 0x5b9970 | 0x5b9970 | 1 | 1 |
| 2 | 0x5b9974 | 0x5b9974 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9948\n0x5b9977"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9948 | 0x5b9977 | 12 |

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
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCutsceneBarHeight["GetCutsceneBarHeight"]
    GetCutsceneBarHeight_caller["GetCutsceneBarHeight"]
    GetCutsceneBarHeight_caller --> GetCutsceneBarHeight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCutsceneBarHeight` | `CCamera` | `0x330220` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9491c0` | — | — | DATA | No | Yes |
| `0x33022c` | CCamera::GetCutsceneBarHeight | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877c90` | — | — | INDIRECTION | No | Yes |
| `0x8cd390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCamera::GetCutsceneBarHeight | CCamera | DATA | Yes | Yes |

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
