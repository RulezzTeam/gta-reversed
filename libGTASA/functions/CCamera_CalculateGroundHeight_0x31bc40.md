# Function: `CalculateGroundHeight`

> **Qualified Name:** `CCamera::CalculateGroundHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bc40` |
| **Signature** | `float CalculateGroundHeight(CCamera * this, uint32 nBoundBoxPos)` |
| **Return Type** | `float` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bc40` .. `0x31bc4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bc40
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: float CalculateGroundHeight(CCamera * this, uint32 nBoundBoxPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateGroundHeight @ 0x5ba958 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CCamera::CalculateGroundHeight(CCamera *this,uint32 nBoundBoxPos)

{
  float fVar1;
  
  fVar1 = CalculateGroundHeight(this,nBoundBoxPos);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bc4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5ba958, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31bc4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| nBoundBoxPos | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| nBoundBoxPos | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bc40 | — |
| stmt_0 | StmtNode | call | 0x31bc4c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5ba958, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31bc4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bc4c | (register, 0x5000, 4) = (ram, 0x5ba958, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x5ba958, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31bc4c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc40\n0x31bc4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bc40 | 0x31bc4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc40\n0x31bc4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bc40 | 0x31bc4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | nBoundBoxPos | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ba958, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateGroundHeight["CalculateGroundHeight"]
    ProcessThrust_caller["ProcessThrust"]
    ProcessThrust_caller --> CalculateGroundHeight
    ConstructRenderList_caller["ConstructRenderList"]
    ConstructRenderList_caller --> CalculateGroundHeight
    StreamParachuteWeapon_caller["StreamParachuteWeapon"]
    StreamParachuteWeapon_caller --> CalculateGroundHeight
    RemoveLeastUsedModel_caller["RemoveLeastUsedModel"]
    RemoveLeastUsedModel_caller --> CalculateGroundHeight
    Update_caller["Update"]
    Update_caller --> CalculateGroundHeight
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    CalculateGroundHeight -->|"call"| CalculateGroundHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessThrust` | `CTaskSimpleJetPack` | `0x74b6f0` |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |
| `StreamParachuteWeapon` | `CPlayerInfo` | `0x5ed738` |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateGroundHeight` | `CCamera` | `0x5ba958` | `0x31bc4c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497dc0` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492550` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed800` | CPlayerInfo::StreamParachuteWeapon | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4afc` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4b0c` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b8d0` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b908` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCamera::CalculateGroundHeight | CCamera | DATA | Yes | Yes |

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
