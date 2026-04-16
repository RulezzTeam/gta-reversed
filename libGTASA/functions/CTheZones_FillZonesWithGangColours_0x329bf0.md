# Function: `FillZonesWithGangColours`

> **Qualified Name:** `CTheZones::FillZonesWithGangColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329bf0` |
| **Signature** | `void FillZonesWithGangColours(bool bSwitchOff)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329bf0` .. `0x329bff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329bf0
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void FillZonesWithGangColours(bool bSwitchOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillZonesWithGangColours @ 0x6130d4 | CTheZones
 * TYPE: bool | bool
 */

void CTheZones::FillZonesWithGangColours(bool bSwitchOff)

{
  FillZonesWithGangColours(bSwitchOff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329bfc` | **CALL** | `` | `(ram, 0x6130d4, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x329bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSwitchOff | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSwitchOff | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329bf0 | — |
| stmt_0 | StmtNode | call | 0x329bfc | 0 |
| expr_1 | ExprNode | None (ram, 0x6130d4, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x329bfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329bfc | (ram, 0x6130d4, 8)((register, 0x4000, 1)) |  | (ram, 0x6130d4, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x329bfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329bf0\n0x329bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329bf0 | 0x329bfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329bf0\n0x329bff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329bf0 | 0x329bff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSwitchOff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6130d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillZonesWithGangColours["FillZonesWithGangColours"]
    SetGangWarsActive_caller["SetGangWarsActive"]
    SetGangWarsActive_caller --> FillZonesWithGangColours
    Process_caller["Process"]
    Process_caller --> FillZonesWithGangColours
    Update_caller["Update"]
    Update_caller --> FillZonesWithGangColours
    EndGangWar_caller["EndGangWar"]
    EndGangWar_caller --> FillZonesWithGangColours
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> FillZonesWithGangColours
    ClearSpecificZonesToTriggerGangWar_caller["ClearSpecificZonesToTriggerGangWar"]
    ClearSpecificZonesToTriggerGangWar_caller --> FillZonesWithGangColours
    DoStuffWhenPlayerVictorious_caller["DoStuffWhenPlayerVictorious"]
    DoStuffWhenPlayerVictorious_caller --> FillZonesWithGangColours
    SwitchGangWarsActive_caller["SwitchGangWarsActive"]
    SwitchGangWarsActive_caller --> FillZonesWithGangColours
    SetSpecificZoneToTriggerGangWar_caller["SetSpecificZoneToTriggerGangWar"]
    SetSpecificZoneToTriggerGangWar_caller --> FillZonesWithGangColours
    FillZonesWithGangColours_callee["FillZonesWithGangColours"]
    FillZonesWithGangColours -->|"call"| FillZonesWithGangColours_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGangWarsActive` | `CGangWars` | `0x4d3b98` |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `EndGangWar` | `CGangWars` | `0x4d1dbc` |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |
| `ClearSpecificZonesToTriggerGangWar` | `CGangWars` | `0x4d3dd0` |
| `DoStuffWhenPlayerVictorious` | `CGangWars` | `0x4d09b4` |
| `SwitchGangWarsActive` | `CGangWars` | `0x4d3c38` |
| `SetSpecificZoneToTriggerGangWar` | `CGangWars` | `0x4d3de4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillZonesWithGangColours` | `CTheZones` | `0x6130d4` | `0x329bfc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0ae0` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d156c` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1848` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1bd0` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1c38` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1eec` | CGangWars::EndGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3bcc` | CGangWars::SetGangWarsActive | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3c5c` | CGangWars::SwitchGangWarsActive | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efd50` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3de0` | CGangWars::ClearSpecificZonesToTriggerGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3e08` | CGangWars::SetSpecificZoneToTriggerGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4234` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTheZones::FillZonesWithGangColours | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

