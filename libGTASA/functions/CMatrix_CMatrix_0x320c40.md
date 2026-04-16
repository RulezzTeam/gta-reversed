# Function: `CMatrix`

> **Qualified Name:** `CMatrix::CMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320c40` |
| **Signature** | `void CMatrix(CMatrix * this, RwMatrix * pRwMat, bool owner)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320c40` .. `0x320c4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320c40
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void CMatrix(CMatrix * this, RwMatrix * pRwMat, bool owner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x63731c | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: bool | bool
 */

void __thiscall CMatrix::CMatrix(CMatrix *this,RwMatrix *pRwMat,bool owner)

{
  CMatrix(this,pRwMat,owner);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320c4c` | **CALL** | `` | `(ram, 0x63731c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRwMat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| owner | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| pRwMat | RwMatrix * | 1 |
| owner | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320c40 | — |
| stmt_0 | StmtNode | call | 0x320c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x63731c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320c4c | (ram, 0x63731c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x63731c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c40\n0x320c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320c40 | 0x320c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c40\n0x320c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320c40 | 0x320c4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | pRwMat | RwMatrix * |
| parameter | owner | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63731c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CMatrix["CMatrix"]
    CloseBoot_caller["CloseBoot"]
    CloseBoot_caller --> CMatrix
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> CMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> CMatrix
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> CMatrix
    Fix_caller["Fix"]
    Fix_caller --> CMatrix
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> CMatrix
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CMatrix
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> CMatrix
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> CMatrix
    AddWeaponStreak_caller["AddWeaponStreak"]
    AddWeaponStreak_caller --> CMatrix
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> CMatrix
    FixPanel_caller["FixPanel"]
    FixPanel_caller --> CMatrix
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CMatrix
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> CMatrix
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> CMatrix
    FixDoor_caller["FixDoor"]
    FixDoor_caller --> CMatrix
    IsOnScreen_caller["IsOnScreen"]
    IsOnScreen_caller --> CMatrix
    ProcessPanel_caller["ProcessPanel"]
    ProcessPanel_caller --> CMatrix
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> CMatrix
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> CMatrix
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CMatrix
    ModifyMatrixForCrane_caller["ModifyMatrixForCrane"]
    ModifyMatrixForCrane_caller --> CMatrix
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> CMatrix
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> CMatrix
    PopBoot_caller["PopBoot"]
    PopBoot_caller --> CMatrix
    AddObject_caller["AddObject"]
    AddObject_caller --> CMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> CMatrix
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> CMatrix
    CMatrix_callee["CMatrix"]
    CMatrix -->|"call"| CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloseBoot` | `CAutomobile` | `0x77fccc` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `PreRender` | `CHandObject` | `0x63b614` |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` |
| `Fix` | `CAutomobile` | `0x77df0c` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `AddWeaponStreak` | `CSpecialFX` | `0x7e46f8` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `FixPanel` | `CAutomobile` | `0x77e1ec` |
| `ProcessControl` | `CHandObject` | `0x63b5a4` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `FixHandsToBars` | `CBike` | `0x789154` |
| `FixDoor` | `CAutomobile` | `0x77e058` |
| `IsOnScreen` | `—` | `0x7bb314` |
| `ProcessPanel` | `CBouncingPanel` | `0x791938` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |
| `ProcessControl` | `CCutsceneObject` | `0x650db0` |
| `ModifyMatrixForCrane` | `CEntity` | `0x5ccb44` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `PopBoot` | `CAutomobile` | `0x77fba0` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x63731c` | `0x320c4c` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ccb94` | CEntity::ModifyMatrixForCrane | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d25c` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd0c` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5d8` | CHandObject::ProcessControl | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b674` | CHandObject::PreRender | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fd98` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650e28` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650ec4` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650fa0` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c00c` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c038` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4ea8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b519c` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75881c` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec48` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770b60` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779990` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779a2c` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dfb8` | CAutomobile::Fix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e0d4` | CAutomobile::FixDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e27c` | CAutomobile::FixPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fbec` | CAutomobile::PopBoot | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fd00` | CAutomobile::CloseBoot | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78929c` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791990` | CBouncingPanel::ProcessPanel | CBouncingPanel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2b08` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bb354` | IsOnScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ca4` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e47b8` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4824` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e48ac` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd3c8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772c9c` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7735b4` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CMatrix::CMatrix | CMatrix | DATA | Yes | Yes |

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

