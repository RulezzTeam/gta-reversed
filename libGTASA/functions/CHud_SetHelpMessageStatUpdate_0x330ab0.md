# Function: `SetHelpMessageStatUpdate`

> **Qualified Name:** `CHud::SetHelpMessageStatUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ab0` |
| **Signature** | `void SetHelpMessageStatUpdate(bool8 bIncrement, UInt16 nStatID, float fValue, float fMaxValue)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ab0` .. `0x330abf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ab0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetHelpMessageStatUpdate(bool8 bIncrement, UInt16 nStatID, float fValue, float fMaxValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetHelpMessageStatUpdate @ 0x61c488 | CHud
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 */

void CHud::SetHelpMessageStatUpdate(bool8 bIncrement,UInt16 nStatID,float fValue,float fMaxValue)

{
  SetHelpMessageStatUpdate(bIncrement,nStatID,fValue,fMaxValue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330abc` | **CALL** | `` | `(ram, 0x61c488, 8), (register, 0x4000, 1), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x330abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nStatID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| bIncrement | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| fMaxValue | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fValue | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nStatID | typedef UInt16 word | 1 |
| bIncrement | typedef bool8 uchar | 1 |
| fMaxValue | float | 1 |
| fValue | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330ab0 | — |
| stmt_0 | StmtNode | call | 0x330abc | 0 |
| expr_1 | ExprNode | None (ram, 0x61c488, 8), (register, 0x4000, 1), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330abc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330abc | (ram, 0x61c488, 8)((register, 0x4000, 1), (register, 0x4008, 2), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x61c488, 8), (register, 0x4000, 1), (register, 0x4008, 2), (... | inferred |
| 1 | 0x330abc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ab0\n0x330abc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ab0 | 0x330abc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ab0\n0x330abf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ab0 | 0x330abf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nStatID | typedef UInt16 word |
| parameter | bIncrement | typedef bool8 uchar |
| parameter | fMaxValue | float |
| parameter | fValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61c488, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHelpMessageStatUpdate["SetHelpMessageStatUpdate"]
    UpdateFatAndMuscleStats_caller["UpdateFatAndMuscleStats"]
    UpdateFatAndMuscleStats_caller --> SetHelpMessageStatUpdate
    UpdateStatsWhenDriving_caller["UpdateStatsWhenDriving"]
    UpdateStatsWhenDriving_caller --> SetHelpMessageStatUpdate
    UpdateRespectStat_caller["UpdateRespectStat"]
    UpdateRespectStat_caller --> SetHelpMessageStatUpdate
    IncrementStat_caller["IncrementStat"]
    IncrementStat_caller --> SetHelpMessageStatUpdate
    UpdateStatsWhenCycling_caller["UpdateStatsWhenCycling"]
    UpdateStatsWhenCycling_caller --> SetHelpMessageStatUpdate
    UpdateStatsWhenSprinting_caller["UpdateStatsWhenSprinting"]
    UpdateStatsWhenSprinting_caller --> SetHelpMessageStatUpdate
    UpdateStatsWhenRunning_caller["UpdateStatsWhenRunning"]
    UpdateStatsWhenRunning_caller --> SetHelpMessageStatUpdate
    UpdateStatsWhenSwimming_caller["UpdateStatsWhenSwimming"]
    UpdateStatsWhenSwimming_caller --> SetHelpMessageStatUpdate
    UpdateStatsWhenFlying_caller["UpdateStatsWhenFlying"]
    UpdateStatsWhenFlying_caller --> SetHelpMessageStatUpdate
    UpdateStatsAddToHealth_caller["UpdateStatsAddToHealth"]
    UpdateStatsAddToHealth_caller --> SetHelpMessageStatUpdate
    UpdateStatsOnRespawn_caller["UpdateStatsOnRespawn"]
    UpdateStatsOnRespawn_caller --> SetHelpMessageStatUpdate
    UpdateStatsWhenOnMotorBike_caller["UpdateStatsWhenOnMotorBike"]
    UpdateStatsWhenOnMotorBike_caller --> SetHelpMessageStatUpdate
    DisplayScriptStatUpdateMessage_caller["DisplayScriptStatUpdateMessage"]
    DisplayScriptStatUpdateMessage_caller --> SetHelpMessageStatUpdate
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    SetHelpMessageStatUpdate -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateFatAndMuscleStats` | `CStats` | `0x5fe7dc` |
| `UpdateStatsWhenDriving` | `CStats` | `0x5ff1f8` |
| `UpdateRespectStat` | `CStats` | `0x5fe304` |
| `IncrementStat` | `CStats` | `0x5faed0` |
| `UpdateStatsWhenCycling` | `CStats` | `0x5fecf0` |
| `UpdateStatsWhenSprinting` | `CStats` | `0x5fea88` |
| `UpdateStatsWhenRunning` | `CStats` | `0x5febbc` |
| `UpdateStatsWhenSwimming` | `CStats` | `0x5fefa8` |
| `UpdateStatsWhenFlying` | `CStats` | `0x5ff35c` |
| `UpdateStatsAddToHealth` | `CStats` | `0x5fb340` |
| `UpdateStatsOnRespawn` | `CStats` | `0x5ff750` |
| `UpdateStatsWhenOnMotorBike` | `CStats` | `0x5ff4c4` |
| `DisplayScriptStatUpdateMessage` | `CStats` | `0x5fdfd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetHelpMessageStatUpdate` | `CHud` | `0x61c488` | `0x330abc` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb128` | CStats::IncrementStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb3f0` | CStats::UpdateStatsAddToHealth | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe5ac` | CStats::UpdateRespectStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe5fc` | CStats::UpdateRespectStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe9b0` | CStats::UpdateFatAndMuscleStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fea44` | CStats::UpdateFatAndMuscleStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fee08` | CStats::UpdateStatsWhenCycling | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff0ac` | CStats::UpdateStatsWhenSwimming | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff808` | CStats::UpdateStatsOnRespawn | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5feb80` | CStats::UpdateStatsWhenSprinting | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fecb4` | CStats::UpdateStatsWhenRunning | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5feef4` | CStats::UpdateStatsWhenCycling | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff1bc` | CStats::UpdateStatsWhenSwimming | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff2cc` | CStats::UpdateStatsWhenDriving | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff43c` | CStats::UpdateStatsWhenFlying | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff58c` | CStats::UpdateStatsWhenOnMotorBike | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe0cc` | CStats::DisplayScriptStatUpdateMessage | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CHud::SetHelpMessageStatUpdate | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

