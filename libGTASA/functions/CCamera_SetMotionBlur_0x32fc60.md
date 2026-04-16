# Function: `SetMotionBlur`

> **Qualified Name:** `CCamera::SetMotionBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fc60` |
| **Signature** | `void SetMotionBlur(CCamera * this, int Red, int Green, int Blue, int blur, int Type)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fc60` .. `0x32fc6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fc60
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetMotionBlur(CCamera * this, int Red, int Green, int Blue, int blur, int Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMotionBlur @ 0x5b2f40 | CCamera
 * TYPE: int | int
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::SetMotionBlur(CCamera *this,int Red,int Green,int Blue,int blur,int Type)

{
  SetMotionBlur(this,Red,Green,Blue,blur,Type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fc6c` | **CALL** | `` | `(ram, 0x5b2f40, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32fc6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Red | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Blue | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| Green | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| blur | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Red | int | 1 |
| Blue | int | 1 |
| Green | int | 1 |
| Type | int | 1 |
| blur | int | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fc60 | — |
| stmt_0 | StmtNode | call | 0x32fc6c | 0 |
| expr_1 | ExprNode | None (ram, 0x5b2f40, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32fc6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fc6c | (ram, 0x5b2f40, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x5b2f40, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32fc6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc60\n0x32fc6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fc60 | 0x32fc6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc60\n0x32fc6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fc60 | 0x32fc6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Red | int |
| parameter | Blue | int |
| parameter | Green | int |
| parameter | Type | int |
| parameter | blur | int |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b2f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMotionBlur["SetMotionBlur"]
    Init_caller["Init"]
    Init_caller --> SetMotionBlur
    Update_caller["Update"]
    Update_caller --> SetMotionBlur
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> SetMotionBlur
    SetMotionBlur_callee["SetMotionBlur"]
    SetMotionBlur -->|"call"| SetMotionBlur_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCamera` | `0x65ba30` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMotionBlur` | `CCamera` | `0x5b2f40` | `0x32fc6c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65bcc0` | CCamera::Init | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd0bc` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdf8c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce22c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce4fc` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCamera::SetMotionBlur | CCamera | DATA | Yes | Yes |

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
