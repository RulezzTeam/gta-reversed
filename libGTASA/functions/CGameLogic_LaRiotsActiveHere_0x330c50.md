# Function: `LaRiotsActiveHere`

> **Qualified Name:** `CGameLogic::LaRiotsActiveHere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330c50` |
| **Signature** | `bool LaRiotsActiveHere(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330c50` .. `0x330c5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330c50
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool LaRiotsActiveHere(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LaRiotsActiveHere @ 0x4cf7c4 | CGameLogic
 * TYPE: bool | bool
 */

bool CGameLogic::LaRiotsActiveHere(void)

{
  bool bVar1;
  
  bVar1 = LaRiotsActiveHere();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330c5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4cf7c4, 8)` | Direct function call |
| 1 | `0x330c5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330c50 | — |
| stmt_0 | StmtNode | call | 0x330c5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4cf7c4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330c5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330c5c | (register, 0x4000, 1) = (ram, 0x4cf7c4, 8)() | (register, 0x4000, 1) | (ram, 0x4cf7c4, 8) | inferred |
| 1 | 0x330c5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c50\n0x330c5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330c50 | 0x330c5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c50\n0x330c5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330c50 | 0x330c5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf7c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LaRiotsActiveHere["LaRiotsActiveHere"]
    LightForCars2_Visual_caller["LightForCars2_Visual"]
    LightForCars2_Visual_caller --> LaRiotsActiveHere
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> LaRiotsActiveHere
    UpdateAmbienceTrackAndVolume_caller["UpdateAmbienceTrackAndVolume"]
    UpdateAmbienceTrackAndVolume_caller --> LaRiotsActiveHere
    DisplayActualLight_caller["DisplayActualLight"]
    DisplayActualLight_caller --> LaRiotsActiveHere
    PlaceCouple_caller["PlaceCouple"]
    PlaceCouple_caller --> LaRiotsActiveHere
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> LaRiotsActiveHere
    GenerateRandomCars_caller["GenerateRandomCars"]
    GenerateRandomCars_caller --> LaRiotsActiveHere
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> LaRiotsActiveHere
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> LaRiotsActiveHere
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> LaRiotsActiveHere
    ScanAcquaintanceTypes_caller["ScanAcquaintanceTypes"]
    ScanAcquaintanceTypes_caller --> LaRiotsActiveHere
    ShouldCarStopForLight_caller["ShouldCarStopForLight"]
    ShouldCarStopForLight_caller --> LaRiotsActiveHere
    LightForCars1_caller["LightForCars1"]
    LightForCars1_caller --> LaRiotsActiveHere
    Update_caller["Update"]
    Update_caller --> LaRiotsActiveHere
    LightForCars1_Visual_caller["LightForCars1_Visual"]
    LightForCars1_Visual_caller --> LaRiotsActiveHere
    LookForChatPartners_caller["LookForChatPartners"]
    LookForChatPartners_caller --> LaRiotsActiveHere
    AddAcquaintanceEvent_caller["AddAcquaintanceEvent"]
    AddAcquaintanceEvent_caller --> LaRiotsActiveHere
    ChooseDJBanterIndex_caller["ChooseDJBanterIndex"]
    ChooseDJBanterIndex_caller --> LaRiotsActiveHere
    LightForCars2_caller["LightForCars2"]
    LightForCars2_caller --> LaRiotsActiveHere
    UpdatePercentages_caller["UpdatePercentages"]
    UpdatePercentages_caller --> LaRiotsActiveHere
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    LaRiotsActiveHere -->|"call"| LaRiotsActiveHere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LightForCars2_Visual` | `CTrafficLights` | `0x532b50` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `GenerateRandomCars` | `CCarCtrl` | `0x4abb3c` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |
| `ScanAcquaintanceTypes` | `CPedAcquaintanceScanner` | `0x6b8630` |
| `ShouldCarStopForLight` | `CTrafficLights` | `0x5323e4` |
| `LightForCars1` | `CTrafficLights` | `0x5329cc` |
| `Update` | `CFireManager` | `0x5d361c` |
| `LightForCars1_Visual` | `CTrafficLights` | `0x532abc` |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` |
| `AddAcquaintanceEvent` | `CPedAcquaintanceScanner` | `0x6b88f8` |
| `ChooseDJBanterIndex` | `CAERadioTrackManager` | `0x57fcbc` |
| `LightForCars2` | `CTrafficLights` | `0x532a38` |
| `UpdatePercentages` | `CPopCycle` | `0x6c9e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LaRiotsActiveHere` | `CGameLogic` | `0x4cf7c4` | `0x330c5c` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b7f4` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca154` | CPopCycle::UpdatePercentages | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca174` | CPopCycle::UpdatePercentages | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca294` | CPopCycle::UpdatePercentages | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abb8c` | CCarCtrl::GenerateRandomCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abe80` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abf7c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac66c` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad608` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad708` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad764` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad978` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532554` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532594` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532728` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532768` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532910` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532950` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5329d4` | CTrafficLights::LightForCars1 | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532a40` | CTrafficLights::LightForCars2 | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532ac4` | CTrafficLights::LightForCars1_Visual | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532aec` | CTrafficLights::LightForCars1_Visual | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532b58` | CTrafficLights::LightForCars2_Visual | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532b80` | CTrafficLights::LightForCars2_Visual | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532d14` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532d24` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533318` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ff54` | CAERadioTrackManager::ChooseDJBanterIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d367c` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b81cc` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8330` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8778` | CPedAcquaintanceScanner::ScanAcquaintanceTypes | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc090` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccc1c` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce5b0` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739a98` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ccc8` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7bd0` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8030` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c812c` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8aa8` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CGameLogic::LaRiotsActiveHere | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

