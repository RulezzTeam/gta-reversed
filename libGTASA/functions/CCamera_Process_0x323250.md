# Function: `Process`

> **Qualified Name:** `CCamera::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323250` |
| **Signature** | `void Process(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323250` .. `0x32325f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323250
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void Process(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x5bab78 | CCamera
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::Process(CCamera *this)

{
  Process(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32325c` | **CALL** | `` | `(ram, 0x5bab78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32325c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323250 | — |
| stmt_0 | StmtNode | call | 0x32325c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bab78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32325c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32325c | (ram, 0x5bab78, 8)((register, 0x4000, 8)) |  | (ram, 0x5bab78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32325c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323250\n0x32325c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323250 | 0x32325c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323250\n0x32325f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323250 | 0x32325f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bab78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Process
    Initialise_caller["Initialise"]
    Initialise_caller --> Process
    Process_caller["Process"]
    Process_caller --> Process
    Process_caller["Process"]
    Process_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Initialise` | `CGame` | `0x5d5a70` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` | `0x32325c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5ae4` | CGame::Initialise | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5eb8` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6620` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6710` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edea8` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCamera::Process | CCamera | DATA | Yes | Yes |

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
