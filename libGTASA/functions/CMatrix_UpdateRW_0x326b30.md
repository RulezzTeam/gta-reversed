# Function: `UpdateRW`

> **Qualified Name:** `CMatrix::UpdateRW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326b30` |
| **Signature** | `void UpdateRW(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326b30` .. `0x326b3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326b30
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void UpdateRW(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRW @ 0x63757c | CMatrix
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::UpdateRW(CMatrix *this)

{
  UpdateRW(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326b3c` | **CALL** | `` | `(ram, 0x63757c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326b30 | — |
| stmt_0 | StmtNode | call | 0x326b3c | 0 |
| expr_1 | ExprNode | None (ram, 0x63757c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326b3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326b3c | (ram, 0x63757c, 8)((register, 0x4000, 8)) |  | (ram, 0x63757c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326b3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b30\n0x326b3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326b30 | 0x326b3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b30\n0x326b3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326b30 | 0x326b3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63757c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateRW["UpdateRW"]
    CloseBoot_caller["CloseBoot"]
    CloseBoot_caller --> UpdateRW
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> UpdateRW
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRW
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> UpdateRW
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> UpdateRW
    Fix_caller["Fix"]
    Fix_caller --> UpdateRW
    Update_caller["Update"]
    Update_caller --> UpdateRW
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRW
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> UpdateRW
    Update_caller["Update"]
    Update_caller --> UpdateRW
    FUN_00795008_caller["FUN_00795008"]
    FUN_00795008_caller --> UpdateRW
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRW
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> UpdateRW
    FixPanel_caller["FixPanel"]
    FixPanel_caller --> UpdateRW
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> UpdateRW
    FixDoor_caller["FixDoor"]
    FixDoor_caller --> UpdateRW
    SetTransmissionRotation_caller["SetTransmissionRotation"]
    SetTransmissionRotation_caller --> UpdateRW
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRW
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRW
    ProcessPanel_caller["ProcessPanel"]
    ProcessPanel_caller --> UpdateRW
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRW
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> UpdateRW
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> UpdateRW
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> UpdateRW
    ModifyMatrixForCrane_caller["ModifyMatrixForCrane"]
    ModifyMatrixForCrane_caller --> UpdateRW
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> UpdateRW
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRW
    UpdateWheelMatrix_caller["UpdateWheelMatrix"]
    UpdateWheelMatrix_caller --> UpdateRW
    Render_caller["Render"]
    Render_caller --> UpdateRW
    PopBoot_caller["PopBoot"]
    PopBoot_caller --> UpdateRW
    AddObject_caller["AddObject"]
    AddObject_caller --> UpdateRW
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> UpdateRW
    UpdateRW_callee["UpdateRW"]
    UpdateRW -->|"call"| UpdateRW_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloseBoot` | `CAutomobile` | `0x77fccc` |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |
| `PreRender` | `CBmx` | `0x78c254` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` |
| `Fix` | `CAutomobile` | `0x77df0c` |
| `Update` | `CSpecialFX` | `0x7e4a7c` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `Update` | `C3dMarkers` | `0x7e504c` |
| `FUN_00795008` | `—` | `0x795008` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `FixPanel` | `CAutomobile` | `0x77e1ec` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `FixDoor` | `CAutomobile` | `0x77e058` |
| `SetTransmissionRotation` | `CVehicle` | `0x7ac42c` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CTrailer` | `0x79f350` |
| `ProcessPanel` | `CBouncingPanel` | `0x791938` |
| `PreRender` | `CQuadBike` | `0x79e3a0` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |
| `ModifyMatrixForCrane` | `CEntity` | `0x5ccb44` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `PreRender` | `CBike` | `0x7860c8` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `Render` | `C3dMarker` | `0x7e74a4` |
| `PopBoot` | `CAutomobile` | `0x77fba0` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRW` | `CMatrix` | `0x63757c` | `0x326b3c` | No | No |  |

## Reference Graph

**Incoming:** 74 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x795288` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7952f0` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795358` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7953c0` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccbc4` | CEntity::ModifyMatrixForCrane | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fe38` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c0cc` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c20c` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f38` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b525c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75887c` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec70` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770da4` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779b6c` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b7a8` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ba34` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ba94` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77baf4` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bb54` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dfd0` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e0ec` | CAutomobile::FixDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e294` | CAutomobile::FixPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fc48` | CAutomobile::PopBoot | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fd5c` | CAutomobile::CloseBoot | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7867c8` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78688c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78693c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7869cc` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786a9c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786ac4` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786b54` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786be8` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c6a4` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c768` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c808` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c890` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c920` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c9b0` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ca84` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cae8` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cb4c` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cbb0` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d2cc` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791c68` | CBouncingPanel::ProcessPanel | CBouncingPanel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ac78` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ad34` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79adc8` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aed0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aef0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79af98` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79afb8` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b068` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b630` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e488` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e4f8` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e560` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f458` | CTrailer::PreRender | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2d58` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac408` | CVehicle::SetComponentRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac510` | CVehicle::SetTransmissionRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3cac` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3e0c` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ea4` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4b18` | CSpecialFX::Update | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e509c` | C3dMarkers::Update | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e74e8` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e769c` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7f48` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7fb0` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7735fc` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b8f4` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b950` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c16c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a310` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMatrix::UpdateRW | CMatrix | DATA | Yes | Yes |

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

