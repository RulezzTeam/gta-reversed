# Function: `SetRotate`

> **Qualified Name:** `CMatrix::SetRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319cb0` |
| **Signature** | `void SetRotate(CMatrix * this, float ax, float ay, float az)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319cb0` .. `0x319cbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319cb0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetRotate(CMatrix * this, float ax, float ay, float az)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotate @ 0x637ad8 | CMatrix
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::SetRotate(CMatrix *this,float ax,float ay,float az)

{
  SetRotate(this,ax,ay,az);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319cbc` | **CALL** | `` | `(ram, 0x637ad8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x319cbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ax | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| az | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ay | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ax | float | 1 |
| this | CMatrix * | 1 |
| az | float | 1 |
| ay | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319cb0 | — |
| stmt_0 | StmtNode | call | 0x319cbc | 0 |
| expr_1 | ExprNode | None (ram, 0x637ad8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319cbc | (ram, 0x637ad8, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x637ad8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x319cbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319cb0\n0x319cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319cb0 | 0x319cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319cb0\n0x319cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319cb0 | 0x319cbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ax | float |
| parameter | this | CMatrix * |
| parameter | az | float |
| parameter | ay | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637ad8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRotate["SetRotate"]
    CloseBoot_caller["CloseBoot"]
    CloseBoot_caller --> SetRotate
    PreRender_caller["PreRender"]
    PreRender_caller --> SetRotate
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> SetRotate
    TankerCheat_caller["TankerCheat"]
    TankerCheat_caller --> SetRotate
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> SetRotate
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotate
    PreRender_caller["PreRender"]
    PreRender_caller --> SetRotate
    Process_caller["Process"]
    Process_caller --> SetRotate
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> SetRotate
    SetupPlayerPed_caller["SetupPlayerPed"]
    SetupPlayerPed_caller --> SetRotate
    CalculateNewOrientation_caller["CalculateNewOrientation"]
    CalculateNewOrientation_caller --> SetRotate
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> SetRotate
    PreparePedForVehicleExit_caller["PreparePedForVehicleExit"]
    PreparePedForVehicleExit_caller --> SetRotate
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> SetRotate
    PreRender_caller["PreRender"]
    PreRender_caller --> SetRotate
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetRotate
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> SetRotate
    Teleport_caller["Teleport"]
    Teleport_caller --> SetRotate
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> SetRotate
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> SetRotate
    Teleport_caller["Teleport"]
    Teleport_caller --> SetRotate
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> SetRotate
    AddPed_caller["AddPed"]
    AddPed_caller --> SetRotate
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> SetRotate
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> SetRotate
    Teleport_caller["Teleport"]
    Teleport_caller --> SetRotate
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotate
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> SetRotate
    PreRender_caller["PreRender"]
    PreRender_caller --> SetRotate
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> SetRotate
    Teleport_caller["Teleport"]
    Teleport_caller --> SetRotate
    PopBoot_caller["PopBoot"]
    PopBoot_caller --> SetRotate
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotate
    AddObject_caller["AddObject"]
    AddObject_caller --> SetRotate
    GiveUsAPickUpObject_caller["GiveUsAPickUpObject"]
    GiveUsAPickUpObject_caller --> SetRotate
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> SetRotate
    SetRotate_callee["SetRotate"]
    SetRotate -->|"call"| SetRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloseBoot` | `CAutomobile` | `0x77fccc` |
| `PreRender` | `CBmx` | `0x78c254` |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `TankerCheat` | `CCheat` | `0x4c2f8c` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `Process` | `CHandShaker` | `0x5b283c` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `SetupPlayerPed` | `CPlayerPed` | `0x6c0fd4` |
| `CalculateNewOrientation` | `CPed` | `0x697eec` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `PreparePedForVehicleExit` | `CTaskComplexCarSlowBeDraggedOut` | `0x7142d4` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `CreateFirstSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x7140a4` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `Teleport` | `CAutomobile` | `0x77984c` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `Teleport` | `CBoat` | `0x78e558` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `Teleport` | `CBike` | `0x785fc8` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `PreRender` | `CBike` | `0x7860c8` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `Teleport` | `CTrain` | `0x7a4698` |
| `PopBoot` | `CAutomobile` | `0x77fba0` |
| `ProcessPed` | `CTaskSimpleArrestPed` | `0x758ee4` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotate` | `CMatrix` | `0x637ad8` | `0x319cbc` | No | No |  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3dcc` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3050` | CCheat::TankerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4854` | CPickup::GiveUsAPickUpObject | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eefbc` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fc80` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697f60` | CPed::CalculateNewOrientation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5c14` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1050` | CPlayerPed::SetupPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cedb4` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714148` | CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714308` | CTaskComplexCarSlowBeDraggedOut::PreparePedForVehicleExit | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a5d8` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7488cc` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758fb8` | CTaskSimpleArrestPed::ProcessPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770d78` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7798b8` | CAutomobile::Teleport | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779b38` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b74c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fc1c` | CAutomobile::PopBoot | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fd30` | CAutomobile::CloseBoot | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786034` | CBike::Teleport | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7869a0` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786a5c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786b18` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c864` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c8e4` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c974` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cabc` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cb20` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cb84` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d298` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e5c4` | CBoat::Teleport | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f908` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2d2c` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4704` | CTrain::Teleport | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b68` | CHandShaker::Process | CHandShaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6744` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510614` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f61e0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7735d0` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51319c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c9b4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5033f4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CMatrix::SetRotate | CMatrix | DATA | Yes | Yes |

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

