# Function: `TakeControlWithSpline`

> **Qualified Name:** `CCamera::TakeControlWithSpline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a130` |
| **Signature** | `void TakeControlWithSpline(CCamera * this, Int16 CamSwitchStyle)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a130` .. `0x31a13f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a130
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void TakeControlWithSpline(CCamera * this, Int16 CamSwitchStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeControlWithSpline @ 0x5bf7c8 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::TakeControlWithSpline(CCamera *this,Int16 CamSwitchStyle)

{
  TakeControlWithSpline(this,CamSwitchStyle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a13c` | **CALL** | `` | `(ram, 0x5bf7c8, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x31a13c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CamSwitchStyle | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| CamSwitchStyle | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a130 | — |
| stmt_0 | StmtNode | call | 0x31a13c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf7c8, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x31a13c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a13c | (ram, 0x5bf7c8, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x5bf7c8, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x31a13c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a130\n0x31a13c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a130 | 0x31a13c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a130\n0x31a13f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a130 | 0x31a13f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | CamSwitchStyle | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf7c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeControlWithSpline["TakeControlWithSpline"]
    StartCutscene_caller["StartCutscene"]
    StartCutscene_caller --> TakeControlWithSpline
    TakeControlWithSpline_callee["TakeControlWithSpline"]
    TakeControlWithSpline -->|"call"| TakeControlWithSpline_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartCutscene` | `CCutsceneMgr` | `0x6502ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeControlWithSpline` | `CCamera` | `0x5bf7c8` | `0x31a13c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6502f4` | CCutsceneMgr::StartCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCamera::TakeControlWithSpline | CCamera | DATA | Yes | Yes |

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
