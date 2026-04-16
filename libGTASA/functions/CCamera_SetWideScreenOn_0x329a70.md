# Function: `SetWideScreenOn`

> **Qualified Name:** `CCamera::SetWideScreenOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329a70` |
| **Signature** | `void SetWideScreenOn(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329a70` .. `0x329a7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329a70
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetWideScreenOn(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWideScreenOn @ 0x5bf34c | CCamera
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::SetWideScreenOn(CCamera *this)

{
  SetWideScreenOn(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329a7c` | **CALL** | `` | `(ram, 0x5bf34c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329a70 | — |
| stmt_0 | StmtNode | call | 0x329a7c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf34c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329a7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329a7c | (ram, 0x5bf34c, 8)((register, 0x4000, 8)) |  | (ram, 0x5bf34c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329a7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a70\n0x329a7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329a70 | 0x329a7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a70\n0x329a7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329a70 | 0x329a7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf34c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWideScreenOn["SetWideScreenOn"]
    StartCutscene_caller["StartCutscene"]
    StartCutscene_caller --> SetWideScreenOn
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> SetWideScreenOn
    Update_caller["Update"]
    Update_caller --> SetWideScreenOn
    SetWideScreenOn_callee["SetWideScreenOn"]
    SetWideScreenOn -->|"call"| SetWideScreenOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartCutscene` | `CCutsceneMgr` | `0x6502ac` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWideScreenOn` | `CCamera` | `0x5bf34c` | `0x329a7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e3be8` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6502fc` | CCutsceneMgr::StartCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5106b4` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCamera::SetWideScreenOn | CCamera | DATA | Yes | Yes |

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
