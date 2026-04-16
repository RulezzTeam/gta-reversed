# Function: `GetCutsceneBarHeight`

> **Qualified Name:** `CCamera::GetCutsceneBarHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330220` |
| **Signature** | `float GetCutsceneBarHeight(CCamera * this)` |
| **Return Type** | `float` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330220` .. `0x33022f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330220
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: float GetCutsceneBarHeight(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutsceneBarHeight @ 0x5b9948 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CCamera::GetCutsceneBarHeight(CCamera *this)

{
  float fVar1;
  
  fVar1 = GetCutsceneBarHeight(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33022c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5b9948, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33022c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330220 | — |
| stmt_0 | StmtNode | call | 0x33022c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5b9948, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33022c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33022c | (register, 0x5000, 4) = (ram, 0x5b9948, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x5b9948, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33022c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330220\n0x33022c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330220 | 0x33022c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330220\n0x33022f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330220 | 0x33022f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9948, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCutsceneBarHeight["GetCutsceneBarHeight"]
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> GetCutsceneBarHeight
    GetCutsceneBarHeight_callee["GetCutsceneBarHeight"]
    GetCutsceneBarHeight -->|"call"| GetCutsceneBarHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawSubtitles` | `CHud` | `0x61e21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCutsceneBarHeight` | `CCamera` | `0x5b9948` | `0x33022c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61e3dc` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e3f8` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCamera::GetCutsceneBarHeight | CCamera | DATA | Yes | Yes |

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
