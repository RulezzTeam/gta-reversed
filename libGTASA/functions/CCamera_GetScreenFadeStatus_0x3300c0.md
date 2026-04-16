# Function: `GetScreenFadeStatus`

> **Qualified Name:** `CCamera::GetScreenFadeStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3300c0` |
| **Signature** | `int GetScreenFadeStatus(CCamera * this)` |
| **Return Type** | `int` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3300c0` .. `0x3300cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3300c0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: int GetScreenFadeStatus(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetScreenFadeStatus @ 0x5b9d58 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int __thiscall CCamera::GetScreenFadeStatus(CCamera *this)

{
  int iVar1;
  
  iVar1 = GetScreenFadeStatus(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3300cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5b9d58, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3300cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3300cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3300c0 | — |
| stmt_0 | StmtNode | call | 0x3300cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5b9d58, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3300cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3300cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3300cc | (register, 0x4000, 4) = (ram, 0x5b9d58, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5b9d58, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3300cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3300cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300c0\n0x3300cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3300c0 | 0x3300cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300c0\n0x3300cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3300c0 | 0x3300cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9d58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetScreenFadeStatus["GetScreenFadeStatus"]
    Idle_caller["Idle"]
    Idle_caller --> GetScreenFadeStatus
    EnsureCollisionIsInMemory_caller["EnsureCollisionIsInMemory"]
    EnsureCollisionIsInMemory_caller --> GetScreenFadeStatus
    EnsureIplsAreInMemory_caller["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory_caller --> GetScreenFadeStatus
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> GetScreenFadeStatus
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> GetScreenFadeStatus
    GetScreenFadeStatus_callee["GetScreenFadeStatus"]
    GetScreenFadeStatus -->|"call"| GetScreenFadeStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x4a5ea4` |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x43cd08` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetScreenFadeStatus` | `CCamera` | `0x5b9d58` | `0x3300cc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ce58` | CIplStore::EnsureIplsAreInMemory | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6078` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8f18` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65000c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d71c` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d764` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d7b0` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d7ec` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCamera::GetScreenFadeStatus | CCamera | DATA | Yes | Yes |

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
