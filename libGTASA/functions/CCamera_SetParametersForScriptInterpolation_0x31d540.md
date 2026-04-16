# Function: `SetParametersForScriptInterpolation`

> **Qualified Name:** `CCamera::SetParametersForScriptInterpolation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d540` |
| **Signature** | `void SetParametersForScriptInterpolation(CCamera * this, float PercentageInterToStopMoving, float PercentageInterToCatchUp, UInt32 TimeForInterPolation)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d540` .. `0x31d54f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d540
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetParametersForScriptInterpolation(CCamera * this, float PercentageInterToStopMoving, float PercentageInterToCatchUp, UInt32 TimeForInterPolation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetParametersForScriptInterpolation @ 0x5bf2f0 | CCamera
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::SetParametersForScriptInterpolation
          (CCamera *this,float PercentageInterToStopMoving,float PercentageInterToCatchUp,
          UInt32 TimeForInterPolation)

{
  SetParametersForScriptInterpolation
            (this,PercentageInterToStopMoving,PercentageInterToCatchUp,TimeForInterPolation);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d54c` | **CALL** | `` | `(ram, 0x5bf2f0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31d54c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PercentageInterToCatchUp | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| PercentageInterToStopMoving | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| TimeForInterPolation | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PercentageInterToCatchUp | float | 1 |
| PercentageInterToStopMoving | float | 1 |
| TimeForInterPolation | typedef UInt32 dword | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d540 | — |
| stmt_0 | StmtNode | call | 0x31d54c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf2f0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d54c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d54c | (ram, 0x5bf2f0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 4)) |  | (ram, 0x5bf2f0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31d54c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d540\n0x31d54c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d540 | 0x31d54c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d540\n0x31d54f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d540 | 0x31d54f | 4 |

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
| call_arg | callee: (ram, 0x5bf2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetParametersForScriptInterpolation["SetParametersForScriptInterpolation"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> SetParametersForScriptInterpolation
    SetParametersForScriptInterpolation_callee["SetParametersForScriptInterpolation"]
    SetParametersForScriptInterpolation -->|"call"| SetParametersForScriptInterpolation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetParametersForScriptInterpolation` | `CCamera` | `0x5bf2f0` | `0x31d54c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51c148` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCamera::SetParametersForScriptInterpolation | CCamera | DATA | Yes | Yes |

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
