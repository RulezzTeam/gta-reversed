# Function: `Attach`

> **Qualified Name:** `CMatrix::Attach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fee0` |
| **Signature** | `void Attach(CMatrix * this, RwMatrix * pRwMat, bool owner)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fee0` .. `0x32feef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fee0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void Attach(CMatrix * this, RwMatrix * pRwMat, bool owner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Attach @ 0x63738c | CMatrix
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 */

void __thiscall CMatrix::Attach(CMatrix *this,RwMatrix *pRwMat,bool owner)

{
  Attach(this,pRwMat,owner);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32feec` | **CALL** | `` | `(ram, 0x63738c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32feec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| owner | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRwMat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| owner | bool | 1 |
| this | CMatrix * | 1 |
| pRwMat | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fee0 | — |
| stmt_0 | StmtNode | call | 0x32feec | 0 |
| expr_1 | ExprNode | None (ram, 0x63738c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32feec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32feec | (ram, 0x63738c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x63738c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32feec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fee0\n0x32feec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fee0 | 0x32feec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fee0\n0x32feef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fee0 | 0x32feef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | owner | bool |
| parameter | this | CMatrix * |
| parameter | pRwMat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63738c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Attach["Attach"]
    PreRender_caller["PreRender"]
    PreRender_caller --> Attach
    SetUpWheelColModel_caller["SetUpWheelColModel"]
    SetUpWheelColModel_caller --> Attach
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> Attach
    SetTransmissionRotation_caller["SetTransmissionRotation"]
    SetTransmissionRotation_caller --> Attach
    PreRender_caller["PreRender"]
    PreRender_caller --> Attach
    PreRender_caller["PreRender"]
    PreRender_caller --> Attach
    PreRender_caller["PreRender"]
    PreRender_caller --> Attach
    PreRender_caller["PreRender"]
    PreRender_caller --> Attach
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> Attach
    AddMarker_caller["AddMarker"]
    AddMarker_caller --> Attach
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> Attach
    FUN_00795008_caller["FUN_00795008"]
    FUN_00795008_caller --> Attach
    PreRender_caller["PreRender"]
    PreRender_caller --> Attach
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> Attach
    PreRender_caller["PreRender"]
    PreRender_caller --> Attach
    UpdateWheelMatrix_caller["UpdateWheelMatrix"]
    UpdateWheelMatrix_caller --> Attach
    Render_caller["Render"]
    Render_caller --> Attach
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> Attach
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> Attach
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> Attach
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> Attach
    SetRwCamera_caller["SetRwCamera"]
    SetRwCamera_caller --> Attach
    Attach_callee["Attach"]
    Attach -->|"call"| Attach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `SetUpWheelColModel` | `CAutomobile` | `0x77db78` |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` |
| `SetTransmissionRotation` | `CVehicle` | `0x7ac42c` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CTrailer` | `0x79f350` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `PreRender` | `CQuadBike` | `0x79e3a0` |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` |
| `AddMarker` | `C3dMarker` | `0x7e72e0` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `FUN_00795008` | `—` | `0x795008` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `PreRender` | `CBike` | `0x7860c8` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `FixHandsToBars` | `CBike` | `0x789154` |
| `ProcessFlyingCarStuff` | `CHeli` | `0x794a84` |
| `SetRwCamera` | `CCamera` | `0x5bf318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Attach` | `CMatrix` | `0x63738c` | `0x32feec` | No | No |  |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x795238` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7952a0` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795308` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795370` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf338` | CCamera::SetRwCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c13c` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c168` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e184` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e8b4` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec34` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a868` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a8b0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a8f4` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a938` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b6e8` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b9ec` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ba4c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77baac` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bb0c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dc14` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dc50` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dc88` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dcc0` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dd04` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dd3c` | CAutomobile::SetUpWheelColModel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7867a0` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7868a4` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78697c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7869ec` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786ab0` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786ad8` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786b6c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7891b0` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c67c` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c780` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c844` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c8a4` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c934` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c9fc` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ca9c` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cb00` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cb64` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d234` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794c58` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794eb8` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ac70` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ad2c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79adc0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aee8` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79afb0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b060` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b460` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e434` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e4a0` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e510` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f3fc` | CTrailer::PreRender | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac344` | CVehicle::SetComponentRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac47c` | CVehicle::SetTransmissionRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3cc4` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7500` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e73d8` | C3dMarker::AddMarker | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b8b0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b90c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c144` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77be1c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bff4` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a014` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CMatrix::Attach | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

