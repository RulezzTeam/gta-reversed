# Function: `SetTranslate`

> **Qualified Name:** `CMatrix::SetTranslate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e220` |
| **Signature** | `void SetTranslate(CMatrix * this, float tx, float ty, float tz)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e220` .. `0x31e22f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e220
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetTranslate(CMatrix * this, float tx, float ty, float tz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTranslate @ 0x637868 | CMatrix
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::SetTranslate(CMatrix *this,float tx,float ty,float tz)

{
  SetTranslate(this,tx,ty,tz);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e22c` | **CALL** | `` | `(ram, 0x637868, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31e22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tx | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| tz | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ty | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tx | float | 1 |
| this | CMatrix * | 1 |
| tz | float | 1 |
| ty | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e220 | — |
| stmt_0 | StmtNode | call | 0x31e22c | 0 |
| expr_1 | ExprNode | None (ram, 0x637868, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e22c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e22c | (ram, 0x637868, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x637868, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31e22c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e220\n0x31e22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e220 | 0x31e22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e220\n0x31e22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e220 | 0x31e22f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tx | float |
| parameter | this | CMatrix * |
| parameter | tz | float |
| parameter | ty | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637868, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTranslate["SetTranslate"]
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> SetTranslate
    PreRender_caller["PreRender"]
    PreRender_caller --> SetTranslate
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> SetTranslate
    Fix_caller["Fix"]
    Fix_caller --> SetTranslate
    GenerateHeli_caller["GenerateHeli"]
    GenerateHeli_caller --> SetTranslate
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> SetTranslate
    PreRender_caller["PreRender"]
    PreRender_caller --> SetTranslate
    UpdateMovingCollision_caller["UpdateMovingCollision"]
    UpdateMovingCollision_caller --> SetTranslate
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> SetTranslate
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> SetTranslate
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> SetTranslate
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> SetTranslate
    UpdateMatrix_caller["UpdateMatrix"]
    UpdateMatrix_caller --> SetTranslate
    Extract_caller["Extract"]
    Extract_caller --> SetTranslate
    FixPanel_caller["FixPanel"]
    FixPanel_caller --> SetTranslate
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> SetTranslate
    CreateMissionTrain_caller["CreateMissionTrain"]
    CreateMissionTrain_caller --> SetTranslate
    PreRender_caller["PreRender"]
    PreRender_caller --> SetTranslate
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> SetTranslate
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> SetTranslate
    FixDoor_caller["FixDoor"]
    FixDoor_caller --> SetTranslate
    Render_caller["Render"]
    Render_caller --> SetTranslate
    SetTranslate_callee["SetTranslate"]
    SetTranslate -->|"call"| SetTranslate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |
| `PreRender` | `CBmx` | `0x78c254` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `Fix` | `CAutomobile` | `0x77df0c` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `PreRender` | `CTrailer` | `0x79f350` |
| `UpdateMovingCollision` | `CAutomobile` | `0x76ff88` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `UpdateMatrix` | `CSimpleTransform` | `0x5ebca8` |
| `Extract` | `CSimpleVariablesSaveStructure` | `0x67618c` |
| `FixPanel` | `CAutomobile` | `0x77e1ec` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` |
| `PreRender` | `CBike` | `0x7860c8` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `FixDoor` | `CAutomobile` | `0x77e058` |
| `Render` | `CBirds` | `0x7c1d6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTranslate` | `CMatrix` | `0x637868` | `0x31e22c` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee8f8` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebcc8` | CSimpleTransform::UpdateMatrix | CSimpleTransform | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610904` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d17c` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d1ec` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6761d8` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e1b0` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e2fc` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e33c` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4ec8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b51b8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758838` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec68` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770440` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dfc8` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e0e4` | CAutomobile::FixDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e28c` | CAutomobile::FixPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786934` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c800` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795c54` | CHeli::GenerateHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f450` | CTrailer::PreRender | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2d00` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a314c` | CTrain::CreateMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1e54` | CBirds::Render | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7ebc` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe810` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe99c` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fea1c` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CMatrix::SetTranslate | CMatrix | DATA | Yes | Yes |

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

