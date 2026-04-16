# Function: `GetCutSceneFinishTime`

> **Qualified Name:** `CCamera::GetCutSceneFinishTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322fd0` |
| **Signature** | `UInt32 GetCutSceneFinishTime(CCamera * this)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322fd0` .. `0x322fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322fd0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: UInt32 GetCutSceneFinishTime(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutSceneFinishTime @ 0x5b9d08 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

UInt32 __thiscall CCamera::GetCutSceneFinishTime(CCamera *this)

{
  UInt32 UVar1;
  
  UVar1 = GetCutSceneFinishTime(this);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322fdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5b9d08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x322fdc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| UVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322fd0 | — |
| stmt_0 | StmtNode | call | 0x322fdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5b9d08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x322fdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322fdc | (register, 0x4000, 4) = (ram, 0x5b9d08, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5b9d08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322fdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x322fdc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322fd0\n0x322fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322fd0 | 0x322fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322fd0\n0x322fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322fd0 | 0x322fdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9d08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCutSceneFinishTime["GetCutSceneFinishTime"]
    FinishCutscene_caller["FinishCutscene"]
    FinishCutscene_caller --> GetCutSceneFinishTime
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> GetCutSceneFinishTime
    SkipCutscene_caller["SkipCutscene"]
    SkipCutscene_caller --> GetCutSceneFinishTime
    GetCutSceneFinishTime_callee["GetCutSceneFinishTime"]
    GetCutSceneFinishTime -->|"call"| GetCutSceneFinishTime_callee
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
| `GetCutSceneFinishTime` | `CCamera` | `0x5b9d08` | `0x322fdc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x650890` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650900` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6509ec` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650a84` | CCutsceneMgr::FinishCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCamera::GetCutSceneFinishTime | CCamera | DATA | Yes | Yes |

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
