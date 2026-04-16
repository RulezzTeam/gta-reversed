# Function: `SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString`

> **Qualified Name:** `CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331240` |
| **Signature** | `void SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(CCamera * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331240` .. `0x33124f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331240
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(CCamera * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString @ 0x5bf194 | CCamera
 * TYPE: CPed * | CPed
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(CCamera *this,CPed *pPed)

{
  SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33124c` | **CALL** | `` | `(ram, 0x5bf194, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33124c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331240 | — |
| stmt_0 | StmtNode | call | 0x33124c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf194, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33124c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33124c | (ram, 0x5bf194, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5bf194, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33124c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331240\n0x33124c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331240 | 0x33124c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331240\n0x33124f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331240 | 0x33124f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf194, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString["SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString_callee["SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString -->|"call"| SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString` | `CCamera` | `0x5bf194` | `0x33124c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507c88` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString | CCamera | DATA | Yes | Yes |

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
