# Function: `AddShakeSimple`

> **Qualified Name:** `CCamera::AddShakeSimple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326270` |
| **Signature** | `void AddShakeSimple(CCamera * this, float durationMs, int32 shakeCamId, float degreeOfShake)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326270` .. `0x32627f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326270
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void AddShakeSimple(CCamera * this, float durationMs, int32 shakeCamId, float degreeOfShake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddShakeSimple @ 0x5bfa04 | CCamera
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::AddShakeSimple(CCamera *this,float durationMs,int32 shakeCamId,float degreeOfShake)

{
  AddShakeSimple(this,durationMs,shakeCamId,degreeOfShake);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32627c` | **CALL** | `` | `(ram, 0x5bfa04, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32627c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| durationMs | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| degreeOfShake | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| shakeCamId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| durationMs | float | 1 |
| degreeOfShake | float | 1 |
| shakeCamId | typedef int32 sdword | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326270 | — |
| stmt_0 | StmtNode | call | 0x32627c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bfa04, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32627c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32627c | (ram, 0x5bfa04, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4), (register, 0x5020, 4)) |  | (ram, 0x5bfa04, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32627c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326270\n0x32627c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326270 | 0x32627c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326270\n0x32627f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326270 | 0x32627f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | durationMs | float |
| parameter | degreeOfShake | float |
| parameter | shakeCamId | typedef int32 sdword |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bfa04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddShakeSimple["AddShakeSimple"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> AddShakeSimple
    AddShakeSimple_callee["AddShakeSimple"]
    AddShakeSimple -->|"call"| AddShakeSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddShakeSimple` | `CCamera` | `0x5bfa04` | `0x32627c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x508ce4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCamera::AddShakeSimple | CCamera | DATA | Yes | Yes |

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
