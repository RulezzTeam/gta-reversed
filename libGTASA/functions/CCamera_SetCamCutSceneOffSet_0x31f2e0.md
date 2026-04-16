# Function: `SetCamCutSceneOffSet`

> **Qualified Name:** `CCamera::SetCamCutSceneOffSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f2e0` |
| **Signature** | `void SetCamCutSceneOffSet(CCamera * this, CVector * CamCutSceneOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f2e0` .. `0x31f2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f2e0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCamCutSceneOffSet(CCamera * this, CVector * CamCutSceneOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCamCutSceneOffSet @ 0x5bf0b0 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::SetCamCutSceneOffSet(CCamera *this,CVector *CamCutSceneOffset)

{
  SetCamCutSceneOffSet(this,CamCutSceneOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f2ec` | **CALL** | `` | `(ram, 0x5bf0b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CamCutSceneOffset | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| CamCutSceneOffset | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f2e0 | — |
| stmt_0 | StmtNode | call | 0x31f2ec | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf0b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f2ec | (ram, 0x5bf0b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5bf0b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f2ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2e0\n0x31f2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f2e0 | 0x31f2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2e0\n0x31f2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f2e0 | 0x31f2ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | CamCutSceneOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCamCutSceneOffSet["SetCamCutSceneOffSet"]
    StartCutscene_caller["StartCutscene"]
    StartCutscene_caller --> SetCamCutSceneOffSet
    SetCamCutSceneOffSet_callee["SetCamCutSceneOffSet"]
    SetCamCutSceneOffSet -->|"call"| SetCamCutSceneOffSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartCutscene` | `CCutsceneMgr` | `0x6502ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCamCutSceneOffSet` | `CCamera` | `0x5bf0b0` | `0x31f2ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6502e8` | CCutsceneMgr::StartCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCamera::SetCamCutSceneOffSet | CCamera | DATA | Yes | Yes |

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
