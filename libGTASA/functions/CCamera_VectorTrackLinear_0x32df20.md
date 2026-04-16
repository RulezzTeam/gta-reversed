# Function: `VectorTrackLinear`

> **Qualified Name:** `CCamera::VectorTrackLinear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32df20` |
| **Signature** | `void VectorTrackLinear(CCamera * this, CVector * pTo, CVector * pFrom, float time, bool bSetSmoothEnds)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32df20` .. `0x32df2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32df20
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void VectorTrackLinear(CCamera * this, CVector * pTo, CVector * pFrom, float time, bool bSetSmoothEnds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VectorTrackLinear @ 0x5bf988 | CCamera
 * TYPE: CVector * | CVector
 * TYPE: CCamera * | CCamera
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::VectorTrackLinear(CCamera *this,CVector *pTo,CVector *pFrom,float time,bool bSetSmoothEnds)

{
  VectorTrackLinear(this,pTo,pFrom,time,bSetSmoothEnds);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32df2c` | **CALL** | `` | `(ram, 0x5bf988, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32df2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrom | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bSetSmoothEnds | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| time | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrom | CVector * | 1 |
| pTo | CVector * | 1 |
| this | CCamera * | 1 |
| bSetSmoothEnds | bool | 1 |
| time | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32df20 | — |
| stmt_0 | StmtNode | call | 0x32df2c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf988, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32df2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32df2c | (ram, 0x5bf988, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1)) |  | (ram, 0x5bf988, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32df2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df20\n0x32df2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32df20 | 0x32df2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32df20\n0x32df2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32df20 | 0x32df2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrom | CVector * |
| parameter | pTo | CVector * |
| parameter | this | CCamera * |
| parameter | bSetSmoothEnds | bool |
| parameter | time | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf988, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VectorTrackLinear["VectorTrackLinear"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> VectorTrackLinear
    VectorTrackLinear_callee["VectorTrackLinear"]
    VectorTrackLinear -->|"call"| VectorTrackLinear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VectorTrackLinear` | `CCamera` | `0x5bf988` | `0x32df2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506e18` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCamera::VectorTrackLinear | CCamera | DATA | Yes | Yes |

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
