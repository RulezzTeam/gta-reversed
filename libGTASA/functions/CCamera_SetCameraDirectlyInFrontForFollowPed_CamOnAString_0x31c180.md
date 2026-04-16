# Function: `SetCameraDirectlyInFrontForFollowPed_CamOnAString`

> **Qualified Name:** `CCamera::SetCameraDirectlyInFrontForFollowPed_CamOnAString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c180` |
| **Signature** | `void SetCameraDirectlyInFrontForFollowPed_CamOnAString(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c180` .. `0x31c18f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c180
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCameraDirectlyInFrontForFollowPed_CamOnAString(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCameraDirectlyInFrontForFollowPed_CamOnAString @ 0x5bf0c4 | CCamera
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::SetCameraDirectlyInFrontForFollowPed_CamOnAString(CCamera *this)

{
  SetCameraDirectlyInFrontForFollowPed_CamOnAString(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c18c` | **CALL** | `` | `(ram, 0x5bf0c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c18c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c180 | — |
| stmt_0 | StmtNode | call | 0x31c18c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf0c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c18c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c18c | (ram, 0x5bf0c4, 8)((register, 0x4000, 8)) |  | (ram, 0x5bf0c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c18c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c180\n0x31c18c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c180 | 0x31c18c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c180\n0x31c18f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c180 | 0x31c18f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf0c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCameraDirectlyInFrontForFollowPed_CamOnAString["SetCameraDirectlyInFrontForFollowPed_CamOnAString"]
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> SetCameraDirectlyInFrontForFollowPed_CamOnAString
    SetCameraDirectlyInFrontForFollowPed_CamOnAString_callee["SetCameraDirectlyInFrontForFollowPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_CamOnAString -->|"call"| SetCameraDirectlyInFrontForFollowPed_CamOnAString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCameraDirectlyInFrontForFollowPed_CamOnAString` | `CCamera` | `0x5bf0c4` | `0x31c18c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5151f4` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCamera::SetCameraDirectlyInFrontForFollowPed_CamOnAString | CCamera | DATA | Yes | Yes |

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
