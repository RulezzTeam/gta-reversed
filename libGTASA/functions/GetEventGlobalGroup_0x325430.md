# Function: `GetEventGlobalGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325430` |
| **Signature** | `CEventGlobalGroup * GetEventGlobalGroup(void)` |
| **Return Type** | `CEventGlobalGroup *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325430` .. `0x32543f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325430
 * Signature: CEventGlobalGroup * GetEventGlobalGroup(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEventGlobalGroup @ 0x541028 | (global)
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEventGlobalGroup * GetEventGlobalGroup(void)

{
  CEventGlobalGroup *pCVar1;
  
  pCVar1 = GetEventGlobalGroup();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32543c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x541028, 8)` | Direct function call |
| 1 | `0x32543c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEventGlobalGroup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325430 | — |
| stmt_0 | StmtNode | call | 0x32543c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x541028, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32543c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32543c | (register, 0x4000, 8) = (ram, 0x541028, 8)() | (register, 0x4000, 8) | (ram, 0x541028, 8) | inferred |
| 1 | 0x32543c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325430\n0x32543c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325430 | 0x32543c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325430\n0x32543f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325430 | 0x32543f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541028, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEventGlobalGroup["GetEventGlobalGroup"]
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> GetEventGlobalGroup
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetEventGlobalGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetEventGlobalGroup
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> GetEventGlobalGroup
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> GetEventGlobalGroup
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> GetEventGlobalGroup
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> GetEventGlobalGroup
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetEventGlobalGroup
    Process_caller["Process"]
    Process_caller --> GetEventGlobalGroup
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> GetEventGlobalGroup
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> GetEventGlobalGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetEventGlobalGroup
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetEventGlobalGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetEventGlobalGroup
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> GetEventGlobalGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetEventGlobalGroup
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetEventGlobalGroup
    FireSniper_caller["FireSniper"]
    FireSniper_caller --> GetEventGlobalGroup
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetEventGlobalGroup
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> GetEventGlobalGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetEventGlobalGroup
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> GetEventGlobalGroup
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> GetEventGlobalGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetEventGlobalGroup
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> GetEventGlobalGroup
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> GetEventGlobalGroup
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> GetEventGlobalGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetEventGlobalGroup
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    GetEventGlobalGroup -->|"call"| GetEventGlobalGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `FUN_00705028` | `—` | `0x705028` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `Process` | `CWorld` | `0x60be40` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `ControlSubTask` | `CTaskComplexSmartFleeEntity` | `0x726d08` |
| `CreateFirstSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73ce84` |
| `ControlSubTask` | `CTaskComplexFleeEntity` | `0x725f34` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEventGlobalGroup` | `—` | `0x541028` | `0x32543c` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705048` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60be78` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60be98` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60beb0` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60becc` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bee8` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bf04` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bf24` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bf44` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bf64` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bf84` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699544` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbdfc` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db8c0` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc12c` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f10e8` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe494` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7115fc` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ca7c` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7260c8` | CTaskComplexFleeEntity::ControlSubTask | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726eb0` | CTaskComplexSmartFleeEntity::ControlSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ced4` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745190` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746dc8` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74857c` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ed38` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770d28` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771508` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780f90` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784e10` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e31c` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2ca4` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801be4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801c14` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802da0` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802e00` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8039d0` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807168` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50324c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | GetEventGlobalGroup | — | DATA | Yes | Yes |
