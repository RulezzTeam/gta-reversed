# Function: `GetGameCamPosition`

> **Qualified Name:** `CCamera::GetGameCamPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c270` |
| **Signature** | `CVector * GetGameCamPosition(CCamera * this)` |
| **Return Type** | `CVector *` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c270` .. `0x31c27f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c270
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: CVector * GetGameCamPosition(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGameCamPosition @ 0x5b9d7c | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVector * __thiscall CCamera::GetGameCamPosition(CCamera *this)

{
  CVector *pCVar1;
  
  pCVar1 = GetGameCamPosition(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c27c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5b9d7c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c27c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CCamera * | (register, 0x4000, 8) |
| pCVar1 | CVector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c270 | — |
| stmt_0 | StmtNode | call | 0x31c27c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5b9d7c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c27c | (register, 0x4000, 8) = (ram, 0x5b9d7c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5b9d7c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c27c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c270\n0x31c27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c270 | 0x31c27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c270\n0x31c27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c270 | 0x31c27f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9d7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGameCamPosition["GetGameCamPosition"]
    IsPlayerAllowedToGoInThisDirection_caller["IsPlayerAllowedToGoInThisDirection"]
    IsPlayerAllowedToGoInThisDirection_caller --> GetGameCamPosition
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetGameCamPosition
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> GetGameCamPosition
    Update_caller["Update"]
    Update_caller --> GetGameCamPosition
    GetGameCamPosition_callee["GetGameCamPosition"]
    GetGameCamPosition -->|"call"| GetGameCamPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x4cef9c` |
| `ProcessControl` | `CCopPed` | `0x694464` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `Update` | `CCullZones` | `0x7f3b98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGameCamPosition` | `CCamera` | `0x5b9d7c` | `0x31c27c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abf64` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abf98` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf054` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694544` | CCopPed::ProcessControl | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3bc8` | CCullZones::Update | CCullZones | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCamera::GetGameCamPosition | CCamera | DATA | Yes | Yes |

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
