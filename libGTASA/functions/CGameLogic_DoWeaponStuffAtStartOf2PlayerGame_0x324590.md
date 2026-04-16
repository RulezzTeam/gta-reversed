# Function: `DoWeaponStuffAtStartOf2PlayerGame`

> **Qualified Name:** `CGameLogic::DoWeaponStuffAtStartOf2PlayerGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324590` |
| **Signature** | `void DoWeaponStuffAtStartOf2PlayerGame(bool bGivePlayer2Weapons)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324590` .. `0x32459f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324590
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void DoWeaponStuffAtStartOf2PlayerGame(bool bGivePlayer2Weapons)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoWeaponStuffAtStartOf2PlayerGame @ 0x4cf8d0 | CGameLogic
 * TYPE: bool | bool
 */

void CGameLogic::DoWeaponStuffAtStartOf2PlayerGame(bool bGivePlayer2Weapons)

{
  DoWeaponStuffAtStartOf2PlayerGame(bGivePlayer2Weapons);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32459c` | **CALL** | `` | `(ram, 0x4cf8d0, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32459c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bGivePlayer2Weapons | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bGivePlayer2Weapons | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324590 | — |
| stmt_0 | StmtNode | call | 0x32459c | 0 |
| expr_1 | ExprNode | None (ram, 0x4cf8d0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32459c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32459c | (ram, 0x4cf8d0, 8)((register, 0x4000, 1)) |  | (ram, 0x4cf8d0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32459c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324590\n0x32459c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324590 | 0x32459c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324590\n0x32459f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324590 | 0x32459f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bGivePlayer2Weapons | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf8d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoWeaponStuffAtStartOf2PlayerGame["DoWeaponStuffAtStartOf2PlayerGame"]
    StartFrenzy_caller["StartFrenzy"]
    StartFrenzy_caller --> DoWeaponStuffAtStartOf2PlayerGame
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> DoWeaponStuffAtStartOf2PlayerGame
    DoWeaponStuffAtStartOf2PlayerGame_callee["DoWeaponStuffAtStartOf2PlayerGame"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| DoWeaponStuffAtStartOf2PlayerGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoWeaponStuffAtStartOf2PlayerGame` | `CGameLogic` | `0x4cf8d0` | `0x32459c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c98a8` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ad80` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | DATA | Yes | Yes |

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

