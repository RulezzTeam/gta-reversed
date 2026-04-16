# Function: `GermanGame`

> **Qualified Name:** `CLocalisation::GermanGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ab80` |
| **Signature** | `bool8 GermanGame(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ab80` .. `0x32ab8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ab80
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: bool8 GermanGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GermanGame @ 0x5d7834 | CLocalisation
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 CLocalisation::GermanGame(void)

{
  bool8 bVar1;
  
  bVar1 = GermanGame();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ab8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d7834, 8)` | Direct function call |
| 1 | `0x32ab8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ab80 | — |
| stmt_0 | StmtNode | call | 0x32ab8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d7834, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ab8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ab8c | (register, 0x4000, 1) = (ram, 0x5d7834, 8)() | (register, 0x4000, 1) | (ram, 0x5d7834, 8) | inferred |
| 1 | 0x32ab8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab80\n0x32ab8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ab80 | 0x32ab8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab80\n0x32ab8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ab80 | 0x32ab8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7834, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GermanGame["GermanGame"]
    Menu_RateGame_caller["Menu_RateGame"]
    Menu_RateGame_caller --> GermanGame
    PickUpShouldBeInvisible_caller["PickUpShouldBeInvisible"]
    PickUpShouldBeInvisible_caller --> GermanGame
    ConstructStatLine_caller["ConstructStatLine"]
    ConstructStatLine_caller --> GermanGame
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> GermanGame
    SafeToShowThisStat_caller["SafeToShowThisStat"]
    SafeToShowThisStat_caller --> GermanGame
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> GermanGame
    GermanGame_callee["GermanGame"]
    GermanGame -->|"call"| GermanGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_RateGame` | `—` | `0x457ac0` |
| `PickUpShouldBeInvisible` | `CPickup` | `0x4e73e4` |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `SafeToShowThisStat` | `CStats` | `0x5fdb20` |
| `ReportCrime` | `CCrime` | `0x5c9e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GermanGame` | `CLocalisation` | `0x5d7834` | `0x32ab8c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9f44` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457ac8` | Menu_RateGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7484` | CPickup::PickUpShouldBeInvisible | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc0dc` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdb30` | CStats::SafeToShowThisStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ab40` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CLocalisation::GermanGame | CLocalisation | DATA | Yes | Yes |

## Class Context: `CLocalisation`

```mermaid
classDiagram
    class CLocalisation {
        undefined ?
        KillFrenzy()
        Blood()
        SetNormalGame()
        Initialise()
        ShootLimbs()
    }
    note "No inheritance relations found"
```

