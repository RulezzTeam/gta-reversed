# Function: `FindCamFOV`

> **Qualified Name:** `CCamera::FindCamFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325370` |
| **Signature** | `float FindCamFOV(CCamera * this)` |
| **Return Type** | `float` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325370` .. `0x32537f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325370
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: float FindCamFOV(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCamFOV @ 0x5b9ac4 | CCamera
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CCamera::FindCamFOV(CCamera *this)

{
  float fVar1;
  
  fVar1 = FindCamFOV(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32537c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5b9ac4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32537c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x325370 | — |
| stmt_0 | StmtNode | call | 0x32537c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5b9ac4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32537c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32537c | (register, 0x5000, 4) = (ram, 0x5b9ac4, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x5b9ac4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32537c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325370\n0x32537c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325370 | 0x32537c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325370\n0x32537f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325370 | 0x32537f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9ac4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindCamFOV["FindCamFOV"]
    PictureTaken_caller["PictureTaken"]
    PictureTaken_caller --> FindCamFOV
    Update_caller["Update"]
    Update_caller --> FindCamFOV
    FindCamFOV_callee["FindCamFOV"]
    FindCamFOV -->|"call"| FindCamFOV_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PictureTaken` | `CPickups` | `0x4e93bc` |
| `Update` | `CPlayerCrossHair` | `0x5eff18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCamFOV` | `CCamera` | `0x5b9ac4` | `0x32537c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e9490` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f005c` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0098` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCamera::FindCamFOV | CCamera | DATA | Yes | Yes |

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
