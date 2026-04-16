# Function: `StartShake`

> **Qualified Name:** `CPad::StartShake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e6b0` |
| **Signature** | `void StartShake(CPad * this, Int16 Duration, UInt8 Frequency, UInt32 DelayAfterThisOne)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e6b0` .. `0x31e6bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e6b0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void StartShake(CPad * this, Int16 Duration, UInt8 Frequency, UInt32 DelayAfterThisOne)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartShake @ 0x5db340 | CPad
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPad * | CPad
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void __thiscall CPad::StartShake(CPad *this,Int16 Duration,UInt8 Frequency,UInt32 DelayAfterThisOne)

{
  StartShake(this,Duration,Frequency,DelayAfterThisOne);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e6bc` | **CALL** | `` | `(ram, 0x5db340, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31e6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Frequency | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| Duration | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| DelayAfterThisOne | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Frequency | typedef UInt8 uchar | 1 |
| Duration | typedef Int16 sword | 1 |
| this | CPad * | 1 |
| DelayAfterThisOne | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e6b0 | — |
| stmt_0 | StmtNode | call | 0x31e6bc | 0 |
| expr_1 | ExprNode | None (ram, 0x5db340, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e6bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e6bc | (ram, 0x5db340, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 1), (register, 0x4018, 4)) |  | (ram, 0x5db340, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31e6bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e6b0\n0x31e6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e6b0 | 0x31e6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e6b0\n0x31e6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e6b0 | 0x31e6bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Frequency | typedef UInt8 uchar |
| parameter | Duration | typedef Int16 sword |
| parameter | this | CPad * |
| parameter | DelayAfterThisOne | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db340, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartShake["StartShake"]
    Update_caller["Update"]
    Update_caller --> StartShake
    SetPlayerPadJolt_caller["SetPlayerPadJolt"]
    SetPlayerPadJolt_caller --> StartShake
    Update_caller["Update"]
    Update_caller --> StartShake
    MakeTyresMuddySectorList_caller["MakeTyresMuddySectorList"]
    MakeTyresMuddySectorList_caller --> StartShake
    FirePlaneGuns_caller["FirePlaneGuns"]
    FirePlaneGuns_caller --> StartShake
    PossiblyDropFreeFallBombForPlayer_caller["PossiblyDropFreeFallBombForPlayer"]
    PossiblyDropFreeFallBombForPlayer_caller --> StartShake
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> StartShake
    FireHeatSeakingMissile_caller["FireHeatSeakingMissile"]
    FireHeatSeakingMissile_caller --> StartShake
    FireUnguidedMissile_caller["FireUnguidedMissile"]
    FireUnguidedMissile_caller --> StartShake
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> StartShake
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> StartShake
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> StartShake
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> StartShake
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> StartShake
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> StartShake
    FireM16_1stPerson_caller["FireM16_1stPerson"]
    FireM16_1stPerson_caller --> StartShake
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> StartShake
    StartShake_callee["StartShake"]
    StartShake -->|"call"| StartShake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWeather` | `0x7f0bd8` |
| `SetPlayerPadJolt` | `CTaskSimpleKillPedWithCar` | `0x71c640` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `MakeTyresMuddySectorList` | `CPed` | `0x77e8f4` |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` |
| `PossiblyDropFreeFallBombForPlayer` | `CVehicle` | `0x7b292c` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `FireHeatSeakingMissile` | `CVehicle` | `0x7b2bf8` |
| `FireUnguidedMissile` | `CVehicle` | `0x7b2f28` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `WorkOutEnergyFromHunger` | `CPlayerInfo` | `0x5ef5ac` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartShake` | `CPad` | `0x5db340` | `0x31e6bc` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e572c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef70c` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6458` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730c3c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771d10` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775d38` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ec8c` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ee54` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7850bc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1424` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b28b4` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2bc4` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2ef0` | CVehicle::FireHeatSeakingMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b338c` | CVehicle::FireUnguidedMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1064` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803244` | CWeapon::FireM16_1stPerson | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c720` | CTaskSimpleKillPedWithCar::SetPlayerPadJolt | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dabc` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPad::StartShake | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

