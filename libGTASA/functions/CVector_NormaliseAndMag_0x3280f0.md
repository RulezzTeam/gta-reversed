# Function: `NormaliseAndMag`

> **Qualified Name:** `CVector::NormaliseAndMag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3280f0` |
| **Signature** | `float NormaliseAndMag(CVector * this)` |
| **Return Type** | `float` |
| **Namespace** | `CVector` |
| **Class** | `CVector` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3280f0` .. `0x3280ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3280f0
 * Qualified namespace: CVector
 * Class / struct (namespace): CVector
 * Signature: float NormaliseAndMag(CVector * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NormaliseAndMag @ 0x639114 | CVector
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

float __thiscall CVector::NormaliseAndMag(CVector *this)

{
  float fVar1;
  
  fVar1 = NormaliseAndMag(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3280fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x639114, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3280fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | CVector * | 1 |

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
| block_0 | BlockNode | B0 | 0x3280f0 | — |
| stmt_0 | StmtNode | call | 0x3280fc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x639114, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3280fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3280fc | (register, 0x5000, 4) = (ram, 0x639114, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x639114, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3280fc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3280f0\n0x3280fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3280f0 | 0x3280fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3280f0\n0x3280ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3280f0 | 0x3280ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x639114, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    NormaliseAndMag["NormaliseAndMag"]
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> NormaliseAndMag
    ScanForNearbyEntities_caller["ScanForNearbyEntities"]
    ScanForNearbyEntities_caller --> NormaliseAndMag
    DoTailLightEffect_caller["DoTailLightEffect"]
    DoTailLightEffect_caller --> NormaliseAndMag
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> NormaliseAndMag
    Add_caller["Add"]
    Add_caller --> NormaliseAndMag
    IsEntityWithinSearchLight_caller["IsEntityWithinSearchLight"]
    IsEntityWithinSearchLight_caller --> NormaliseAndMag
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> NormaliseAndMag
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> NormaliseAndMag
    ComputeCrapRoute_caller["ComputeCrapRoute"]
    ComputeCrapRoute_caller --> NormaliseAndMag
    Update_caller["Update"]
    Update_caller --> NormaliseAndMag
    IsPointWithinSearchLight_caller["IsPointWithinSearchLight"]
    IsPointWithinSearchLight_caller --> NormaliseAndMag
    DoHeadLightBeam_caller["DoHeadLightBeam"]
    DoHeadLightBeam_caller --> NormaliseAndMag
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> NormaliseAndMag
    IsEntityWithinAnySearchLight_caller["IsEntityWithinAnySearchLight"]
    IsEntityWithinAnySearchLight_caller --> NormaliseAndMag
    DoHeadLightEffect_caller["DoHeadLightEffect"]
    DoHeadLightEffect_caller --> NormaliseAndMag
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> NormaliseAndMag
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> NormaliseAndMag
    dmgDrawCarCollidingParticles_caller["dmgDrawCarCollidingParticles"]
    dmgDrawCarCollidingParticles_caller --> NormaliseAndMag
    NormaliseAndMag_callee["NormaliseAndMag"]
    NormaliseAndMag -->|"call"| NormaliseAndMag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |
| `ScanForNearbyEntities` | `CInterestingEvents` | `0x6beb34` |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9868` |
| `Add` | `CInterestingEvents` | `0x6b8ef4` |
| `IsEntityWithinSearchLight` | `CTheScripts` | `0x525648` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |
| `ComputeCrapRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71eb58` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `IsPointWithinSearchLight` | `CTheScripts` | `0x525574` |
| `DoHeadLightBeam` | `CVehicle` | `0x7b4744` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundObject` | `0x71f33c` |
| `IsEntityWithinAnySearchLight` | `CTheScripts` | `0x525750` |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `dmgDrawCarCollidingParticles` | `CAutomobile` | `0x770f14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NormaliseAndMag` | `CVector` | `0x639114` | `0x3280fc` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abdf0` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2894` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5255c0` | CTheScripts::IsPointWithinSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5255cc` | CTheScripts::IsPointWithinSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5256c0` | CTheScripts::IsEntityWithinSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5256cc` | CTheScripts::IsEntityWithinSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5257d0` | CTheScripts::IsEntityWithinAnySearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5257dc` | CTheScripts::IsEntityWithinAnySearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a98ec` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8fc4` | CInterestingEvents::Add | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bec18` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d3d4` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71eca4` | CTaskComplexWalkRoundBuildingAttempt::ComputeCrapRoute | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f520` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770f70` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af19c` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b44c0` | CVehicle::DoHeadLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4848` | CVehicle::DoHeadLightBeam | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4f08` | CVehicle::DoTailLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b75a0` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7a4c` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505dac` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CVector::NormaliseAndMag | CVector | DATA | Yes | Yes |

## Class Context: `CVector`

```mermaid
classDiagram
    class CVector {
        RwV3d super_RwV3d
        NormaliseAndMag()
        FromMultiply()
        Normalise()
        FromMultiply3X3()
        FromMultiply()
    }
    note "No inheritance relations found"
```

