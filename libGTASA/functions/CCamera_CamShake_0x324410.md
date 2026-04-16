# Function: `CamShake`

> **Qualified Name:** `CCamera::CamShake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324410` |
| **Signature** | `void CamShake(CCamera * this, float Power, float xCoor, float yCoor, float zCoor)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324410` .. `0x32441f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324410
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CamShake(CCamera * this, float Power, float xCoor, float yCoor, float zCoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CamShake @ 0x5b96e0 | CCamera
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::CamShake(CCamera *this,float Power,float xCoor,float yCoor,float zCoor)

{
  CamShake(this,Power,xCoor,yCoor,zCoor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32441c` | **CALL** | `` | `(ram, 0x5b96e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32441c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Power | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| yCoor | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| xCoor | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| zCoor | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Power | float | 1 |
| yCoor | float | 1 |
| this | CCamera * | 1 |
| xCoor | float | 1 |
| zCoor | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324410 | — |
| stmt_0 | StmtNode | call | 0x32441c | 0 |
| expr_1 | ExprNode | None (ram, 0x5b96e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32441c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32441c | (ram, 0x5b96e0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x5b96e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32441c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324410\n0x32441c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324410 | 0x32441c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324410\n0x32441f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324410 | 0x32441f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Power | float |
| parameter | yCoor | float |
| parameter | this | CCamera * |
| parameter | xCoor | float |
| parameter | zCoor | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b96e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CamShake["CamShake"]
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> CamShake
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> CamShake
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> CamShake
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> CamShake
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> CamShake
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> CamShake
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> CamShake
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CamShake
    CamShake_callee["CamShake"]
    CamShake -->|"call"| CamShake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `BlowUpCar` | `CBike` | `0x787708` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CamShake` | `CCamera` | `0x5b96e0` | `0x32441c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77d5fc` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d9ec` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7877ac` | CBike::BlowUpCar | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e778` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796c08` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d8d8` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1450` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdb50` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdbb4` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCamera::CamShake | CCamera | DATA | Yes | Yes |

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
