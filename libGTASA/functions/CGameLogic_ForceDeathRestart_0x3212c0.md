# Function: `ForceDeathRestart`

> **Qualified Name:** `CGameLogic::ForceDeathRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3212c0` |
| **Signature** | `void ForceDeathRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3212c0` .. `0x3212cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3212c0
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void ForceDeathRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForceDeathRestart @ 0x4cef10 | CGameLogic
 */

void CGameLogic::ForceDeathRestart(void)

{
  ForceDeathRestart();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3212cc` | **CALL** | `` | `(ram, 0x4cef10, 8)` | Direct function call |
| 1 | `0x3212cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3212c0 | — |
| stmt_0 | StmtNode | call | 0x3212cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4cef10, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3212cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3212cc | (ram, 0x4cef10, 8)() |  | (ram, 0x4cef10, 8) | inferred |
| 1 | 0x3212cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3212c0\n0x3212cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3212c0 | 0x3212cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3212c0\n0x3212cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3212c0 | 0x3212cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cef10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceDeathRestart["ForceDeathRestart"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> ForceDeathRestart
    ForceDeathRestart_callee["ForceDeathRestart"]
    ForceDeathRestart -->|"call"| ForceDeathRestart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForceDeathRestart` | `CGameLogic` | `0x4cef10` | `0x3212cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x508420` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CGameLogic::ForceDeathRestart | CGameLogic | DATA | Yes | Yes |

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

