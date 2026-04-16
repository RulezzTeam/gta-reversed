# Function: `IncrementStat`

> **Qualified Name:** `CStats::IncrementStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324570` |
| **Signature** | `void IncrementStat(UInt16 index, float amount)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324570` .. `0x32457f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324570
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void IncrementStat(UInt16 index, float amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementStat @ 0x5faed0 | CStats
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

void CStats::IncrementStat(UInt16 index,float amount)

{
  IncrementStat(index,amount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32457c` | **CALL** | `` | `(ram, 0x5faed0, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32457c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| amount | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| amount | float | 1 |
| index | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324570 | — |
| stmt_0 | StmtNode | call | 0x32457c | 0 |
| expr_1 | ExprNode | None (ram, 0x5faed0, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32457c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32457c | (ram, 0x5faed0, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x5faed0, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 1 | 0x32457c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324570\n0x32457c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324570 | 0x32457c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324570\n0x32457f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324570 | 0x32457f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | amount | float |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5faed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncrementStat["IncrementStat"]
    ArrestPlayer_caller["ArrestPlayer"]
    ArrestPlayer_caller --> IncrementStat
    MakeEnemyGainInfluenceInZone_caller["MakeEnemyGainInfluenceInZone"]
    MakeEnemyGainInfluenceInZone_caller --> IncrementStat
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> IncrementStat
    DoStuffWhenPlayerVictorious_caller["DoStuffWhenPlayerVictorious"]
    DoStuffWhenPlayerVictorious_caller --> IncrementStat
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> IncrementStat
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> IncrementStat
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> IncrementStat
    EndGangWar_caller["EndGangWar"]
    EndGangWar_caller --> IncrementStat
    Process_caller["Process"]
    Process_caller --> IncrementStat
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IncrementStat
    RegisterCarBlownUpByPlayer_caller["RegisterCarBlownUpByPlayer"]
    RegisterCarBlownUpByPlayer_caller --> IncrementStat
    DoGameSpecificStuffBeforeSave_caller["DoGameSpecificStuffBeforeSave"]
    DoGameSpecificStuffBeforeSave_caller --> IncrementStat
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> IncrementStat
    AddToCheatString_caller["AddToCheatString"]
    AddToCheatString_caller --> IncrementStat
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> IncrementStat
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> IncrementStat
    PickedUpHorseShoe_caller["PickedUpHorseShoe"]
    PickedUpHorseShoe_caller --> IncrementStat
    KillPlayer_caller["KillPlayer"]
    KillPlayer_caller --> IncrementStat
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> IncrementStat
    GivePlayerGoodiesWithPickUpMI_caller["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI_caller --> IncrementStat
    RegisterKillNotByPlayer_caller["RegisterKillNotByPlayer"]
    RegisterKillNotByPlayer_caller --> IncrementStat
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> IncrementStat
    Update_caller["Update"]
    Update_caller --> IncrementStat
    Update_caller["Update"]
    Update_caller --> IncrementStat
    MakePlayerGainInfluenceInZone_caller["MakePlayerGainInfluenceInZone"]
    MakePlayerGainInfluenceInZone_caller --> IncrementStat
    PictureTaken_caller["PictureTaken"]
    PictureTaken_caller --> IncrementStat
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> IncrementStat
    StrengthenPlayerInfluenceInZone_caller["StrengthenPlayerInfluenceInZone"]
    StrengthenPlayerInfluenceInZone_caller --> IncrementStat
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> IncrementStat
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> IncrementStat
    UpdateWantedLevel_caller["UpdateWantedLevel"]
    UpdateWantedLevel_caller --> IncrementStat
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IncrementStat
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> IncrementStat
    RegisterKillByPlayer_caller["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller --> IncrementStat
    Fire_caller["Fire"]
    Fire_caller --> IncrementStat
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> IncrementStat
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> IncrementStat
    Update_caller["Update"]
    Update_caller --> IncrementStat
    RegisterKill_caller["RegisterKill"]
    RegisterKill_caller --> IncrementStat
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IncrementStat
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> IncrementStat
    Save_caller["Save"]
    Save_caller --> IncrementStat
    Update_caller["Update"]
    Update_caller --> IncrementStat
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> IncrementStat
    ClearWantedLevelAndGoOnParole_caller["ClearWantedLevelAndGoOnParole"]
    ClearWantedLevelAndGoOnParole_caller --> IncrementStat
    PassTime_caller["PassTime"]
    PassTime_caller --> IncrementStat
    PickedUpOyster_caller["PickedUpOyster"]
    PickedUpOyster_caller --> IncrementStat
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> IncrementStat
    TakePhotograph_caller["TakePhotograph"]
    TakePhotograph_caller --> IncrementStat
    Update_caller["Update"]
    Update_caller --> IncrementStat
    IncrementStat_callee["IncrementStat"]
    IncrementStat -->|"call"| IncrementStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ArrestPlayer` | `CPlayerInfo` | `0x5f07f8` |
| `MakeEnemyGainInfluenceInZone` | `CGangWars` | `0x4d386c` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `DoStuffWhenPlayerVictorious` | `CGangWars` | `0x4d09b4` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `EndGangWar` | `CGangWars` | `0x4d1dbc` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `ProcessPed` | `CTaskSimpleDrownInCar` | `0x6f0978` |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x4c95c8` |
| `DoGameSpecificStuffBeforeSave` | `CGenericGameStorage` | `0x6d4238` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `AddToCheatString` | `CCheat` | `0x4c34ac` |
| `BurstTyre` | `CAutomobile` | `0x77dd98` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `PickedUpHorseShoe` | `CPickups` | `0x4e9274` |
| `KillPlayer` | `CPlayerInfo` | `0x5f07a0` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` |
| `RegisterKillNotByPlayer` | `CDarkel` | `0x4c94e4` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `Update` | `CClock` | `0x5c20a4` |
| `Update` | `CGarage` | `0x4d4288` |
| `MakePlayerGainInfluenceInZone` | `CGangWars` | `0x4d2f84` |
| `PictureTaken` | `CPickups` | `0x4e93bc` |
| `SetDriver` | `CVehicle` | `0x7a8250` |
| `StrengthenPlayerInfluenceInZone` | `CGangWars` | `0x4d38f8` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `UpdateWantedLevel` | `CWanted` | `0x60556c` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `RegisterKillByPlayer` | `CDarkel` | `0x4c908c` |
| `Fire` | `CWeapon` | `0x800c64` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `RegisterKill` | `CEventHandler` | `0x55a298` |
| `ProcessPed` | `CTaskSimpleDrown` | `0x6f08ac` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `Save` | `CStats` | `0x680720` |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ClearWantedLevelAndGoOnParole` | `CWanted` | `0x606000` |
| `PassTime` | `CGameLogic` | `0x4cd124` |
| `PickedUpOyster` | `CPickups` | `0x4e9198` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `TakePhotograph` | `CWeapon` | `0x803d80` |
| `Update` | `CDarkel` | `0x4c85f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementStat` | `CStats` | `0x5faed0` | `0x32457c` | No | No |  |

## Reference Graph

**Incoming:** 85 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3654` | CCheat::AddToCheatString | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8740` | CDarkel::Update | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c90dc` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c90e8` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c91cc` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9210` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9324` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9350` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c938c` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9398` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9554` | CDarkel::RegisterKillNotByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9570` | CDarkel::RegisterKillNotByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd1d4` | CGameLogic::PassTime | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0ad8` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1840` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1bc8` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1c30` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1ed8` | CGangWars::EndGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3060` | CGangWars::MakePlayerGainInfluenceInZone | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7318` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e91cc` | CPickups::PickedUpOyster | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e92a8` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e92c4` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e95a4` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5306d4` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530800` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c219c` | CClock::Update | CClock | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6b00` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7e60` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee284` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee570` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee9a0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee9f4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eea48` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eea9c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eeba0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f07e8` | CPlayerInfo::KillPlayer | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0824` | CPlayerInfo::ArrestPlayer | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6055c0` | CWanted::UpdateWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6055ec` | CWanted::UpdateWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605618` | CWanted::UpdateWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605644` | CWanted::UpdateWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605670` | CWanted::UpdateWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60569c` | CWanted::UpdateWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6056c0` | CWanted::UpdateWantedLevel | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60601c` | CWanted::ClearWantedLevelAndGoOnParole | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680738` | CStats::Save | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8124` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4274` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f08fc` | CTaskSimpleDrown::ProcessPed | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f09c0` | CTaskSimpleDrownInCar::ProcessPed | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730980` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730dd0` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d478` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77de38` | CAutomobile::BurstTyre | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796a78` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d688` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a79a4` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a83c0` | CVehicle::SetDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdab0` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8012c8` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805e10` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803c00` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803e30` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9598` | CDarkel::RegisterKillNotByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c976c` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d38f0` | CGangWars::MakeEnemyGainInfluenceInZone | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3980` | CGangWars::StrengthenPlayerInfluenceInZone | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a3a0` | CEventHandler::RegisterKill | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511a44` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511a88` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511a98` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522478` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52249c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506690` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b98` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b618` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d61b4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6384` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5a34` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5c30` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9700` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508c08` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f8e8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f8f8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CStats::IncrementStat | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

