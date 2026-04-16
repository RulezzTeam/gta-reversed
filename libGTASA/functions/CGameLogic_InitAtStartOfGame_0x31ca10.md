# Function: `InitAtStartOfGame`

> **Qualified Name:** `CGameLogic::InitAtStartOfGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ca10` |
| **Signature** | `void InitAtStartOfGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ca10` .. `0x31ca1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ca10
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void InitAtStartOfGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitAtStartOfGame @ 0x4ccf54 | CGameLogic
 */

void CGameLogic::InitAtStartOfGame(void)

{
  InitAtStartOfGame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ca1c` | **CALL** | `` | `(ram, 0x4ccf54, 8)` | Direct function call |
| 1 | `0x31ca1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ca10 | — |
| stmt_0 | StmtNode | call | 0x31ca1c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ccf54, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ca1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ca1c | (ram, 0x4ccf54, 8)() |  | (ram, 0x4ccf54, 8) | inferred |
| 1 | 0x31ca1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca10\n0x31ca1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ca10 | 0x31ca1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ca10\n0x31ca1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ca10 | 0x31ca1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ccf54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitAtStartOfGame["InitAtStartOfGame"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> InitAtStartOfGame
    Init1_caller["Init1"]
    Init1_caller --> InitAtStartOfGame
    InitAtStartOfGame_callee["InitAtStartOfGame"]
    InitAtStartOfGame -->|"call"| InitAtStartOfGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitAtStartOfGame` | `CGameLogic` | `0x4ccf54` | `0x31ca1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5d0c` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e448` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CGameLogic::InitAtStartOfGame | CGameLogic | DATA | Yes | Yes |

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

