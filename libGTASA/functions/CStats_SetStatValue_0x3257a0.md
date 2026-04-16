# Function: `SetStatValue`

> **Qualified Name:** `CStats::SetStatValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3257a0` |
| **Signature** | `void SetStatValue(UInt16 index, float NewValue)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3257a0` .. `0x3257af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3257a0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void SetStatValue(UInt16 index, float NewValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x5faa40 | CStats
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 */

void CStats::SetStatValue(UInt16 index,float NewValue)

{
  SetStatValue(index,NewValue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3257ac` | **CALL** | `` | `(ram, 0x5faa40, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3257ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| NewValue | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef UInt16 word | 1 |
| NewValue | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3257a0 | — |
| stmt_0 | StmtNode | call | 0x3257ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5faa40, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3257ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3257ac | (ram, 0x5faa40, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x5faa40, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 1 | 0x3257ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3257a0\n0x3257ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3257a0 | 0x3257ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3257a0\n0x3257af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3257a0 | 0x3257af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef UInt16 word |
| parameter | NewValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5faa40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetStatValue["SetStatValue"]
    StaminaCheat_caller["StaminaCheat"]
    StaminaCheat_caller --> SetStatValue
    UpdateTerritoryUnderControlPercentage_caller["UpdateTerritoryUnderControlPercentage"]
    UpdateTerritoryUnderControlPercentage_caller --> SetStatValue
    TheGamblerCheat_caller["TheGamblerCheat"]
    TheGamblerCheat_caller --> SetStatValue
    MuscleCheat_caller["MuscleCheat"]
    MuscleCheat_caller --> SetStatValue
    SetMuscleStat_caller["SetMuscleStat"]
    SetMuscleStat_caller --> SetStatValue
    FillVehicleWithPeds_caller["FillVehicleWithPeds"]
    FillVehicleWithPeds_caller --> SetStatValue
    VehicleSkillsCheat_caller["VehicleSkillsCheat"]
    VehicleSkillsCheat_caller --> SetStatValue
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> SetStatValue
    WeaponSkillsCheat_caller["WeaponSkillsCheat"]
    WeaponSkillsCheat_caller --> SetStatValue
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> SetStatValue
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> SetStatValue
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> SetStatValue
    Save_caller["Save"]
    Save_caller --> SetStatValue
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> SetStatValue
    SkinnyCheat_caller["SkinnyCheat"]
    SkinnyCheat_caller --> SetStatValue
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> SetStatValue
    xboxHelperCheat_caller["xboxHelperCheat"]
    xboxHelperCheat_caller --> SetStatValue
    SetFatStat_caller["SetFatStat"]
    SetFatStat_caller --> SetStatValue
    FatCheat_caller["FatCheat"]
    FatCheat_caller --> SetStatValue
    Update_caller["Update"]
    Update_caller --> SetStatValue
    Update_caller["Update"]
    Update_caller --> SetStatValue
    SetStatValue_callee["SetStatValue"]
    SetStatValue -->|"call"| SetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StaminaCheat` | `CCheat` | `0x4c2e5c` |
| `UpdateTerritoryUnderControlPercentage` | `CGangWars` | `0x4d1f78` |
| `TheGamblerCheat` | `CCheat` | `0x4c2460` |
| `MuscleCheat` | `CCheat` | `0x4c2418` |
| `SetMuscleStat` | `—` | `0x640dc4` |
| `FillVehicleWithPeds` | `CVehicle` | `0x7b57c4` |
| `VehicleSkillsCheat` | `CCheat` | `0x4c2f30` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `WeaponSkillsCheat` | `CCheat` | `0x4c2e90` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `Save` | `CStats` | `0x680720` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `SkinnyCheat` | `CCheat` | `0x4c2470` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `xboxHelperCheat` | `CCheat` | `0x4c33cc` |
| `SetFatStat` | `—` | `0x640cb4` |
| `FatCheat` | `CCheat` | `0x4c23d0` |
| `Update` | `CWanted` | `0x604f00` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x5faa40` | `0x3257ac` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c23e4` | CCheat::FatCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c242c` | CCheat::MuscleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2480` | CCheat::SkinnyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c248c` | CCheat::SkinnyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e78` | CCheat::StaminaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2eac` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2eb8` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2ec4` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2ed0` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2edc` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2ee8` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2ef4` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f00` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f0c` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f18` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f4c` | CCheat::VehicleSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f58` | CCheat::VehicleSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f64` | CCheat::VehicleSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c33e0` | CCheat::xboxHelperCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c33f0` | CCheat::xboxHelperCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd4f4` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2038` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d205c` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604f64` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640cc0` | SetFatStat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640dd0` | SetMuscleStat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680744` | CStats::Save | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b57fc` | CVehicle::FillVehicleWithPeds | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c246c` | CCheat::TheGamblerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e8c` | CCheat::StaminaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f2c` | CCheat::WeaponSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2f78` | CCheat::VehicleSkillsCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3404` | CCheat::xboxHelperCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511a34` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511aa4` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522578` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5225a8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b020` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5a40` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508be0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f904` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CStats::SetStatValue | CStats | DATA | Yes | Yes |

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

