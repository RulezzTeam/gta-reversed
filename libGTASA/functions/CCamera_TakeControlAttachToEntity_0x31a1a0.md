# Function: `TakeControlAttachToEntity`

> **Qualified Name:** `CCamera::TakeControlAttachToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a1a0` |
| **Signature** | `void TakeControlAttachToEntity(CCamera * this, CEntity * NewTarget, CEntity * AttachEntity, CVector * vecOffset, CVector * vecLookAt, float fTilt, Int16 CamSwitchStyle, int WhoIsTakingControl)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a1a0` .. `0x31a1af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a1a0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void TakeControlAttachToEntity(CCamera * this, CEntity * NewTarget, CEntity * AttachEntity, CVector * vecOffset, CVector * vecLookAt, float fTilt, Int16 CamSwitchStyle, int WhoIsTakingControl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeControlAttachToEntity @ 0x5bf5e8 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::TakeControlAttachToEntity
          (CCamera *this,CEntity *NewTarget,CEntity *AttachEntity,CVector *vecOffset,
          CVector *vecLookAt,float fTilt,Int16 CamSwitchStyle,int WhoIsTakingControl)

{
  TakeControlAttachToEntity
            (this,NewTarget,AttachEntity,vecOffset,vecLookAt,fTilt,CamSwitchStyle,WhoIsTakingControl
            );
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a1ac` | **CALL** | `` | `(ram, 0x5bf5e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a1ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| AttachEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| NewTarget | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecLookAt | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| vecOffset | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| CamSwitchStyle | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |
| fTilt | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| WhoIsTakingControl | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| AttachEntity | CEntity * | 1 |
| NewTarget | CEntity * | 1 |
| vecLookAt | CVector * | 1 |
| vecOffset | CVector * | 1 |
| CamSwitchStyle | typedef Int16 sword | 1 |
| fTilt | float | 1 |
| WhoIsTakingControl | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a1a0 | — |
| stmt_0 | StmtNode | call | 0x31a1ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf5e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a1ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a1ac | (ram, 0x5bf5e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x5000, 4), (register, 0x4028, 2), (register, 0x4030, 4)) |  | (ram, 0x5bf5e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a1ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a1a0\n0x31a1ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a1a0 | 0x31a1ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a1a0\n0x31a1af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a1a0 | 0x31a1af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | AttachEntity | CEntity * |
| parameter | NewTarget | CEntity * |
| parameter | vecLookAt | CVector * |
| parameter | vecOffset | CVector * |
| parameter | CamSwitchStyle | typedef Int16 sword |
| parameter | fTilt | float |
| parameter | WhoIsTakingControl | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf5e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeControlAttachToEntity["TakeControlAttachToEntity"]
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> TakeControlAttachToEntity
    TakeControlAttachToEntity_callee["TakeControlAttachToEntity"]
    TakeControlAttachToEntity -->|"call"| TakeControlAttachToEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeControlAttachToEntity` | `CCamera` | `0x5bf5e8` | `0x31a1ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5280cc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCamera::TakeControlAttachToEntity | CCamera | DATA | Yes | Yes |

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
