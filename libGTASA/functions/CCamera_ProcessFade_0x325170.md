# Function: `ProcessFade`

> **Qualified Name:** `CCamera::ProcessFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325170` |
| **Signature** | `void ProcessFade(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325170` .. `0x32517f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325170
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessFade(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessFade @ 0x5bc5c0 | CCamera
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::ProcessFade(CCamera *this)

{
  ProcessFade(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32517c` | **CALL** | `` | `(ram, 0x5bc5c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32517c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325170 | — |
| stmt_0 | StmtNode | call | 0x32517c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bc5c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32517c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32517c | (ram, 0x5bc5c0, 8)((register, 0x4000, 8)) |  | (ram, 0x5bc5c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32517c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325170\n0x32517c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325170 | 0x32517c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325170\n0x32517f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325170 | 0x32517f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bc5c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessFade["ProcessFade"]
    DoFade_caller["DoFade"]
    DoFade_caller --> ProcessFade
    SettingsBeforeStartingGame_caller["SettingsBeforeStartingGame"]
    SettingsBeforeStartingGame_caller --> ProcessFade
    ProcessFade_callee["ProcessFade"]
    ProcessFade -->|"call"| ProcessFade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoFade` | `—` | `0x5d7e98` |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessFade` | `CCamera` | `0x5bc5c0` | `0x32517c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467ae0` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7f58` | DoFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7f98` | DoFade | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCamera::ProcessFade | CCamera | DATA | Yes | Yes |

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
