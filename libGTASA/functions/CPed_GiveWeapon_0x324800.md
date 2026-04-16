# Function: `GiveWeapon`

> **Qualified Name:** `CPed::GiveWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324800` |
| **Signature** | `int32 GiveWeapon(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity, bool GenerateOldWeaponPickup)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324800` .. `0x32480f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324800
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: int32 GiveWeapon(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity, bool GenerateOldWeaponPickup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GiveWeapon @ 0x69525c | CPed
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int32 __thiscall
CPed::GiveWeapon(CPed *this,eWeaponType weaponType,UInt32 ammoQuantity,bool GenerateOldWeaponPickup)

{
  int32 iVar1;
  
  iVar1 = GiveWeapon(this,weaponType,ammoQuantity,GenerateOldWeaponPickup);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32480c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x69525c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32480c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32480c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ammoQuantity | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| weaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| GenerateOldWeaponPickup | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ammoQuantity | typedef UInt32 dword | 1 |
| weaponType | eWeaponType | 1 |
| GenerateOldWeaponPickup | bool | 1 |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324800 | — |
| stmt_0 | StmtNode | call | 0x32480c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x69525c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32480c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32480c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32480c | (register, 0x4000, 4) = (ram, 0x69525c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1)) | (register, 0x4000, 4) | (ram, 0x69525c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32480c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32480c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324800\n0x32480c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324800 | 0x32480c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324800\n0x32480f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324800 | 0x32480f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ammoQuantity | typedef UInt32 dword |
| parameter | weaponType | eWeaponType |
| parameter | GenerateOldWeaponPickup | bool |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69525c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GiveWeapon["GiveWeapon"]
    DealWithWeaponChangeAtEndOfFrenzy_caller["DealWithWeaponChangeAtEndOfFrenzy"]
    DealWithWeaponChangeAtEndOfFrenzy_caller --> GiveWeapon
    WeaponCheat4_caller["WeaponCheat4"]
    WeaponCheat4_caller --> GiveWeapon
    LoadEverythingBecauseCutsceneDeletedAllOfIt_caller["LoadEverythingBecauseCutsceneDeletedAllOfIt"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt_caller --> GiveWeapon
    HandleSlotArtillery_caller["HandleSlotArtillery"]
    HandleSlotArtillery_caller --> GiveWeapon
    RestorePedsWeapons_caller["RestorePedsWeapons"]
    RestorePedsWeapons_caller --> GiveWeapon
    HandleSlotEquipment_caller["HandleSlotEquipment"]
    HandleSlotEquipment_caller --> GiveWeapon
    HandleSlotAssaultRifles_caller["HandleSlotAssaultRifles"]
    HandleSlotAssaultRifles_caller --> GiveWeapon
    CCopPed_caller["CCopPed"]
    CCopPed_caller --> GiveWeapon
    HandleSlotSubmachineGuns_caller["HandleSlotSubmachineGuns"]
    HandleSlotSubmachineGuns_caller --> GiveWeapon
    GivePlayerDetonator_caller["GivePlayerDetonator"]
    GivePlayerDetonator_caller --> GiveWeapon
    HandleSlotMelee_caller["HandleSlotMelee"]
    HandleSlotMelee_caller --> GiveWeapon
    Process_caller["Process"]
    Process_caller --> GiveWeapon
    HandleSlotThrow_caller["HandleSlotThrow"]
    HandleSlotThrow_caller --> GiveWeapon
    Extract_caller["Extract"]
    Extract_caller --> GiveWeapon
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> GiveWeapon
    Buy_caller["Buy"]
    Buy_caller --> GiveWeapon
    Fire_caller["Fire"]
    Fire_caller --> GiveWeapon
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> GiveWeapon
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GiveWeapon
    WeaponCheat1_caller["WeaponCheat1"]
    WeaponCheat1_caller --> GiveWeapon
    HandleSlotHandguns_caller["HandleSlotHandguns"]
    HandleSlotHandguns_caller --> GiveWeapon
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> GiveWeapon
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GiveWeapon
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GiveWeapon
    ParachuteCheat_caller["ParachuteCheat"]
    ParachuteCheat_caller --> GiveWeapon
    DoWeaponStuffAtStartOf2PlayerGame_caller["DoWeaponStuffAtStartOf2PlayerGame"]
    DoWeaponStuffAtStartOf2PlayerGame_caller --> GiveWeapon
    WeaponCheat2_caller["WeaponCheat2"]
    WeaponCheat2_caller --> GiveWeapon
    GivePlayerParachute_caller["GivePlayerParachute"]
    GivePlayerParachute_caller --> GiveWeapon
    StartFrenzy_caller["StartFrenzy"]
    StartFrenzy_caller --> GiveWeapon
    HandleSlotOther_caller["HandleSlotOther"]
    HandleSlotOther_caller --> GiveWeapon
    WeaponCheat3_caller["WeaponCheat3"]
    WeaponCheat3_caller --> GiveWeapon
    HandleSlotLongRifles_caller["HandleSlotLongRifles"]
    HandleSlotLongRifles_caller --> GiveWeapon
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> GiveWeapon
    HandleSlotShotguns_caller["HandleSlotShotguns"]
    HandleSlotShotguns_caller --> GiveWeapon
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GiveWeapon
    RemoveDriver_caller["RemoveDriver"]
    RemoveDriver_caller --> GiveWeapon
    Update_caller["Update"]
    Update_caller --> GiveWeapon
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GiveWeapon
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> GiveWeapon
    GiveWeapon_callee["GiveWeapon"]
    GiveWeapon -->|"call"| GiveWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` |
| `WeaponCheat4` | `CCheat` | `0x4c199c` |
| `LoadEverythingBecauseCutsceneDeletedAllOfIt` | `CCutsceneMgr` | `0x569d00` |
| `HandleSlotArtillery` | `—` | `0x4c4f8c` |
| `RestorePedsWeapons` | `CGameLogic` | `0x4ced28` |
| `HandleSlotEquipment` | `—` | `0x4c50a4` |
| `HandleSlotAssaultRifles` | `—` | `0x4c4cf0` |
| `CCopPed` | `CCopPed` | `0x694024` |
| `HandleSlotSubmachineGuns` | `—` | `0x4c4b20` |
| `GivePlayerDetonator` | `CGarages` | `0x4d7d1c` |
| `HandleSlotMelee` | `—` | `0x4c486c` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `HandleSlotThrow` | `—` | `0x4c4e68` |
| `Extract` | `CPedSaveStructure` | `0x676960` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `Buy` | `CShopping` | `0x52f65c` |
| `Fire` | `CWeapon` | `0x800c64` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `WeaponCheat1` | `CCheat` | `0x4c1248` |
| `HandleSlotHandguns` | `—` | `0x4c4a38` |
| `NinjaCheat` | `CCheat` | `0x4c271c` |
| `CreateFirstSubTask` | `CTaskComplexArrestPed` | `0x759768` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `ParachuteCheat` | `CCheat` | `0x4c29f8` |
| `DoWeaponStuffAtStartOf2PlayerGame` | `CGameLogic` | `0x4cf8d0` |
| `WeaponCheat2` | `CCheat` | `0x4c1508` |
| `GivePlayerParachute` | `CPlayerInfo` | `0x5ef840` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `HandleSlotOther` | `—` | `0x4c5204` |
| `WeaponCheat3` | `CCheat` | `0x4c178c` |
| `HandleSlotLongRifles` | `—` | `0x4c4dac` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `HandleSlotShotguns` | `—` | `0x4c4c08` |
| `ProcessPed` | `CTaskSimpleArrestPed` | `0x758ee4` |
| `RemoveDriver` | `CVehicle` | `0x7a842c` |
| `Update` | `CGarage` | `0x4d4288` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GiveWeapon` | `CPed` | `0x69525c` | `0x32480c` | No | No |  |

## Reference Graph

**Incoming:** 96 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x694128` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12e4` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12fc` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1314` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c132c` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1344` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c135c` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1374` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c138c` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13a4` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13bc` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13e0` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13f8` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1410` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1428` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1440` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1458` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1470` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1488` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14a0` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14b8` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1598` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c15b0` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c15c8` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c15e0` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c15f8` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1610` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1628` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1640` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1658` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c167c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1694` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16ac` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16c4` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16dc` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16f4` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c170c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1724` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c173c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1810` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1828` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1840` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1858` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1870` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1888` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18a0` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18c4` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18dc` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18f4` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c190c` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1924` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c193c` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1954` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1a04` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1a1c` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1a34` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c27e8` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a28` | CCheat::ParachuteCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4af4` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4bdc` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4cc4` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d80` | HandleSlotAssaultRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e3c` | HandleSlotLongRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8948` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9a90` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9ad4` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cedc0` | CGameLogic::RestorePedsWeapons | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cfa10` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d299c` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7d5c` | CGarages::GivePlayerDetonator | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569dec` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eee50` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef884` | CPlayerInfo::GivePlayerParachute | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676a80` | CPedSaveStructure::Extract | CPedSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cffbc` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e33e0` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3a44` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758f58` | CTaskSimpleArrestPed::ProcessPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75986c` | CTaskComplexArrestPed::CreateFirstSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75af24` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75af64` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75afb8` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b0b0` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a84e0` | CVehicle::RemoveDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a852c` | CVehicle::RemoveDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801210` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f53c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f0d0` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5078` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c51d8` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5c04` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5338` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f60` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4a0c` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fbc8` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fb24` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPed::GiveWeapon | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
