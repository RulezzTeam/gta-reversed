# Function: `EndGangWar`

> **Qualified Name:** `CGangWars::EndGangWar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328d90` |
| **Signature** | `void EndGangWar(bool bMakePedsWanderAway)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328d90` .. `0x328d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328d90
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void EndGangWar(bool bMakePedsWanderAway)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EndGangWar @ 0x4d1dbc | CGangWars
 * TYPE: bool | bool
 */

void CGangWars::EndGangWar(bool bMakePedsWanderAway)

{
  EndGangWar(bMakePedsWanderAway);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328d9c` | **CALL** | `` | `(ram, 0x4d1dbc, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x328d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bMakePedsWanderAway | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMakePedsWanderAway | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328d90 | — |
| stmt_0 | StmtNode | call | 0x328d9c | 0 |
| expr_1 | ExprNode | None (ram, 0x4d1dbc, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x328d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328d9c | (ram, 0x4d1dbc, 8)((register, 0x4000, 1)) |  | (ram, 0x4d1dbc, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x328d9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d90\n0x328d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328d90 | 0x328d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d90\n0x328d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328d90 | 0x328d9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMakePedsWanderAway | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d1dbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndGangWar["EndGangWar"]
    ArrestPlayer_caller["ArrestPlayer"]
    ArrestPlayer_caller --> EndGangWar
    DoGameSpecificStuffBeforeSave_caller["DoGameSpecificStuffBeforeSave"]
    DoGameSpecificStuffBeforeSave_caller --> EndGangWar
    KillPlayer_caller["KillPlayer"]
    KillPlayer_caller --> EndGangWar
    EndGangWar_callee["EndGangWar"]
    EndGangWar -->|"call"| EndGangWar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ArrestPlayer` | `CPlayerInfo` | `0x5f07f8` |
| `DoGameSpecificStuffBeforeSave` | `CGenericGameStorage` | `0x6d4238` |
| `KillPlayer` | `CPlayerInfo` | `0x5f07a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EndGangWar` | `CGangWars` | `0x4d1dbc` | `0x328d9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4268` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f07f4` | CPlayerInfo::KillPlayer | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0830` | CPlayerInfo::ArrestPlayer | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CGangWars::EndGangWar | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

