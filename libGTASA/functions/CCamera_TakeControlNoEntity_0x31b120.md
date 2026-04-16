# Function: `TakeControlNoEntity`

> **Qualified Name:** `CCamera::TakeControlNoEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b120` |
| **Signature** | `void TakeControlNoEntity(CCamera * this, CVector * TargetCoors, Int16 CamSwitchStyle, int WhoIsTakingControl)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b120` .. `0x31b12f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b120
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void TakeControlNoEntity(CCamera * this, CVector * TargetCoors, Int16 CamSwitchStyle, int WhoIsTakingControl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeControlNoEntity @ 0x5bf59c | CCamera
 * TYPE: int | int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCamera * | CCamera
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::TakeControlNoEntity
          (CCamera *this,CVector *TargetCoors,Int16 CamSwitchStyle,int WhoIsTakingControl)

{
  TakeControlNoEntity(this,TargetCoors,CamSwitchStyle,WhoIsTakingControl);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b12c` | **CALL** | `` | `(ram, 0x5bf59c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b12c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WhoIsTakingControl | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| CamSwitchStyle | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TargetCoors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WhoIsTakingControl | int | 1 |
| CamSwitchStyle | typedef Int16 sword | 1 |
| this | CCamera * | 1 |
| TargetCoors | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b120 | — |
| stmt_0 | StmtNode | call | 0x31b12c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf59c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b12c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b12c | (ram, 0x5bf59c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 2), (register, 0x4018, 4)) |  | (ram, 0x5bf59c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b12c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b120\n0x31b12c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b120 | 0x31b12c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b120\n0x31b12f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b120 | 0x31b12f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WhoIsTakingControl | int |
| parameter | CamSwitchStyle | typedef Int16 sword |
| parameter | this | CCamera * |
| parameter | TargetCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf59c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeControlNoEntity["TakeControlNoEntity"]
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> TakeControlNoEntity
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> TakeControlNoEntity
    TakeControlNoEntity_callee["TakeControlNoEntity"]
    TakeControlNoEntity -->|"call"| TakeControlNoEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeControlNoEntity` | `CCamera` | `0x5bf59c` | `0x31b12c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb2f0` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50db90` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCamera::TakeControlNoEntity | CCamera | DATA | Yes | Yes |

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
