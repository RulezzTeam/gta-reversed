# Function: `SetCamPositionForFixedMode`

> **Qualified Name:** `CCamera::SetCamPositionForFixedMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c4e0` |
| **Signature** | `void SetCamPositionForFixedMode(CCamera * this, CVector * CamPosToGoTo, CVector * UpOffsets)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c4e0` .. `0x31c4ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c4e0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCamPositionForFixedMode(CCamera * this, CVector * CamPosToGoTo, CVector * UpOffsets)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCamPositionForFixedMode @ 0x5b80f0 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::SetCamPositionForFixedMode(CCamera *this,CVector *CamPosToGoTo,CVector *UpOffsets)

{
  SetCamPositionForFixedMode(this,CamPosToGoTo,UpOffsets);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c4ec` | **CALL** | `` | `(ram, 0x5b80f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c4ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| UpOffsets | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| CamPosToGoTo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| UpOffsets | CVector * | 1 |
| CamPosToGoTo | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c4e0 | — |
| stmt_0 | StmtNode | call | 0x31c4ec | 0 |
| expr_1 | ExprNode | None (ram, 0x5b80f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c4ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c4ec | (ram, 0x5b80f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5b80f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c4ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c4e0\n0x31c4ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c4e0 | 0x31c4ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c4e0\n0x31c4ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c4e0 | 0x31c4ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | UpOffsets | CVector * |
| parameter | CamPosToGoTo | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b80f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCamPositionForFixedMode["SetCamPositionForFixedMode"]
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> SetCamPositionForFixedMode
    Update_caller["Update"]
    Update_caller --> SetCamPositionForFixedMode
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> SetCamPositionForFixedMode
    SetCamPositionForFixedMode_callee["SetCamPositionForFixedMode"]
    SetCamPositionForFixedMode -->|"call"| SetCamPositionForFixedMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCamPositionForFixedMode` | `CCamera` | `0x5b80f0` | `0x31c4ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb2dc` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530704` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50db34` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCamera::SetCamPositionForFixedMode | CCamera | DATA | Yes | Yes |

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
