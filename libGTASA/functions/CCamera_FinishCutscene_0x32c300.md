# Function: `FinishCutscene`

> **Qualified Name:** `CCamera::FinishCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c300` |
| **Signature** | `void FinishCutscene(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c300` .. `0x32c30f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c300
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void FinishCutscene(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FinishCutscene @ 0x5b9a14 | CCamera
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::FinishCutscene(CCamera *this)

{
  FinishCutscene(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c30c` | **CALL** | `` | `(ram, 0x5b9a14, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c30c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32c300 | — |
| stmt_0 | StmtNode | call | 0x32c30c | 0 |
| expr_1 | ExprNode | None (ram, 0x5b9a14, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c30c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c30c | (ram, 0x5b9a14, 8)((register, 0x4000, 8)) |  | (ram, 0x5b9a14, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c30c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c300\n0x32c30c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c300 | 0x32c30c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c300\n0x32c30f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c300 | 0x32c30f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9a14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishCutscene["FinishCutscene"]
    FinishCutscene_caller["FinishCutscene"]
    FinishCutscene_caller --> FinishCutscene
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> FinishCutscene
    SkipCutscene_caller["SkipCutscene"]
    SkipCutscene_caller --> FinishCutscene
    FinishCutscene_callee["FinishCutscene"]
    FinishCutscene -->|"call"| FinishCutscene_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinishCutscene` | `CCutsceneMgr` | `0x650a60` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `SkipCutscene` | `CCutsceneMgr` | `0x6509ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FinishCutscene` | `CCamera` | `0x5b9a14` | `0x32c30c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65091c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650a10` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650aa8` | CCutsceneMgr::FinishCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCamera::FinishCutscene | CCamera | DATA | Yes | Yes |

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
