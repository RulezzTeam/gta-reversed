# Function: `SetParametersForScriptInterpolation`

> **Qualified Name:** `CCamera::SetParametersForScriptInterpolation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf2f0` |
| **Signature** | `void SetParametersForScriptInterpolation(CCamera * this, float PercentageInterToStopMoving, float PercentageInterToCatchUp, UInt32 TimeForInterPolation)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5bf2f0` .. `0x5bf317` |

## Function Metadata

**Comment:**

Camera.cpp:14423
DWARF DIE: 983e26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetParametersForScriptInterpolation(CCamera * this, float PercentageInterToStopMoving, float PercentageInterToCatchUp, UInt32 TimeForInterPolation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf2f0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetParametersForScriptInterpolation(CCamera * this, float PercentageInterToStopMoving, float PercentageInterToCatchUp, UInt32 TimeForInterPolation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14423
   DWARF DIE: 983e26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetParametersForScriptInterpolation(CCamera * this, float
   PercentageInterToStopMoving, float PercentageInterToCatchUp, UInt32 TimeForInterPolation) */

void __thiscall
CCamera::SetParametersForScriptInterpolation
          (CCamera *this,float PercentageInterToStopMoving,float PercentageInterToCatchUp,
          UInt32 TimeForInterPolation)

{
  this->m_fScriptTimeForInterPolation = TimeForInterPolation;
  this->m_bScriptParametersSetForInterPol = true;
  this->m_fScriptPercentageInterToStopMoving = PercentageInterToStopMoving / 100.0;
  this->m_fScriptPercentageInterToCatchUp = PercentageInterToCatchUp / 100.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x5bf2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3 | `0x5bf300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bf304` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 5 | `0x5bf308` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 6 | `0x5bf30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x5bf30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc50, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 9 | `0x5bf310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc54, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5bf314` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PercentageInterToCatchUp | (register, 0x5020, 4) | ? | — | 18 | 18 | 0 |
| PercentageInterToStopMoving | (register, 0x5000, 4) | ? | — | 13 | 13 | 0 |
| TimeForInterPolation | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |
| this | (register, 0x4000, 8) | ? | — | 38 | 41 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PercentageInterToCatchUp | float | 1 |
| PercentageInterToStopMoving | float | 1 |
| TimeForInterPolation | typedef UInt32 dword | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf2f0 | — |
| stmt_0 | StmtNode | store | 0x5bf2fc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf2fc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc58, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5bf300 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf300 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf304 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf308 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x5bf30c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf30c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc50, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5bf310 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf310 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc54, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5bf314 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf2fc | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x5bf2fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc58, 8) | inferred |
| 2 | 0x5bf300 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 3 | 0x5bf300 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 4 | 0x5bf304 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 5 | 0x5bf308 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 6 | 0x5bf30c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 7 | 0x5bf30c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc50, 8) | inferred |
| 8 | 0x5bf310 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 9 | 0x5bf310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc54, 8) | inferred |
| 10 | 0x5bf314 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf2f0\n0x5bf314"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf2f0 | 0x5bf314 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf2f0\n0x5bf317"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf2f0 | 0x5bf317 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PercentageInterToCatchUp | float |
| parameter | PercentageInterToStopMoving | float |
| parameter | TimeForInterPolation | typedef UInt32 dword |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetParametersForScriptInterpolation["SetParametersForScriptInterpolation"]
    SetParametersForScriptInterpolation_caller["SetParametersForScriptInterpolation"]
    SetParametersForScriptInterpolation_caller --> SetParametersForScriptInterpolation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetParametersForScriptInterpolation` | `CCamera` | `0x31d540` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb50` | — | — | DATA | No | Yes |
| `0x31d54c` | CCamera::SetParametersForScriptInterpolation | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e10` | — | — | INDIRECTION | No | Yes |
| `0x8cd960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x838000` | — | CCamera::SetParametersForScriptInterpolation | CCamera | DATA | Yes | Yes |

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
