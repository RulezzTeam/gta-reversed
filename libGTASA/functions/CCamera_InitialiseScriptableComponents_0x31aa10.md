# Function: `InitialiseScriptableComponents`

> **Qualified Name:** `CCamera::InitialiseScriptableComponents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aa10` |
| **Signature** | `void InitialiseScriptableComponents(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aa10` .. `0x31aa1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aa10
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void InitialiseScriptableComponents(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseScriptableComponents @ 0x5b4b34 | CCamera
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::InitialiseScriptableComponents(CCamera *this)

{
  InitialiseScriptableComponents(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aa1c` | **CALL** | `` | `(ram, 0x5b4b34, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31aa1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31aa10 | — |
| stmt_0 | StmtNode | call | 0x31aa1c | 0 |
| expr_1 | ExprNode | None (ram, 0x5b4b34, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31aa1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aa1c | (ram, 0x5b4b34, 8)((register, 0x4000, 8)) |  | (ram, 0x5b4b34, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31aa1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa10\n0x31aa1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aa10 | 0x31aa1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa10\n0x31aa1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aa10 | 0x31aa1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b4b34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseScriptableComponents["InitialiseScriptableComponents"]
    Process_caller["Process"]
    Process_caller --> InitialiseScriptableComponents
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> InitialiseScriptableComponents
    Init_caller["Init"]
    Init_caller --> InitialiseScriptableComponents
    InitialiseScriptableComponents_callee["InitialiseScriptableComponents"]
    InitialiseScriptableComponents -->|"call"| InitialiseScriptableComponents_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `Init` | `CCamera` | `0x65ba30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseScriptableComponents` | `CCamera` | `0x5b4b34` | `0x31aa1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65ba5c` | CCamera::Init | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efe4c` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506eb4` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCamera::InitialiseScriptableComponents | CCamera | DATA | Yes | Yes |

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
