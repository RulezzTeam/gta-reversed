# Function: `TakeControl`

> **Qualified Name:** `CCamera::TakeControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b080` |
| **Signature** | `void TakeControl(CCamera * this, CEntity * NewTarget, Int16 CamMode, Int16 CamSwitchStyle, int WhoIsTakingControl)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b080` .. `0x31b08f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b080
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void TakeControl(CCamera * this, CEntity * NewTarget, Int16 CamMode, Int16 CamSwitchStyle, int WhoIsTakingControl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeControl @ 0x5bf474 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::TakeControl
          (CCamera *this,CEntity *NewTarget,Int16 CamMode,Int16 CamSwitchStyle,
          int WhoIsTakingControl)

{
  TakeControl(this,NewTarget,CamMode,CamSwitchStyle,WhoIsTakingControl);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b08c` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b08c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NewTarget | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| CamSwitchStyle | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| CamMode | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| WhoIsTakingControl | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| NewTarget | CEntity * | 1 |
| CamSwitchStyle | typedef Int16 sword | 1 |
| CamMode | typedef Int16 sword | 1 |
| WhoIsTakingControl | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b080 | — |
| stmt_0 | StmtNode | call | 0x31b08c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b08c | (ram, 0x5bf474, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 4)) |  | (ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b08c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b080\n0x31b08c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b080 | 0x31b08c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b080\n0x31b08f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b080 | 0x31b08f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | NewTarget | CEntity * |
| parameter | CamSwitchStyle | typedef Int16 sword |
| parameter | CamMode | typedef Int16 sword |
| parameter | WhoIsTakingControl | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf474, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeControl["TakeControl"]
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> TakeControl
    TakeRemoteControlOfCar_caller["TakeRemoteControlOfCar"]
    TakeRemoteControlOfCar_caller --> TakeControl
    Update_caller["Update"]
    Update_caller --> TakeControl
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> TakeControl
    TakeControl_callee["TakeControl"]
    TakeControl -->|"call"| TakeControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `TakeRemoteControlOfCar` | `CRemote` | `0x4ecbb0` |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x31b08c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eca88` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eccdc` | CRemote::TakeRemoteControlOfCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53071c` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e7ac` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCamera::TakeControl | CCamera | DATA | Yes | Yes |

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
