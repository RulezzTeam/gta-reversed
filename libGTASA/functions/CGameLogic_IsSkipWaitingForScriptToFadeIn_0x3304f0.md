# Function: `IsSkipWaitingForScriptToFadeIn`

> **Qualified Name:** `CGameLogic::IsSkipWaitingForScriptToFadeIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3304f0` |
| **Signature** | `bool IsSkipWaitingForScriptToFadeIn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3304f0` .. `0x3304ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3304f0
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: bool IsSkipWaitingForScriptToFadeIn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSkipWaitingForScriptToFadeIn @ 0x4cf474 | CGameLogic
 * TYPE: bool | bool
 */

bool CGameLogic::IsSkipWaitingForScriptToFadeIn(void)

{
  bool bVar1;
  
  bVar1 = IsSkipWaitingForScriptToFadeIn();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3304fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4cf474, 8)` | Direct function call |
| 1 | `0x3304fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3304f0 | — |
| stmt_0 | StmtNode | call | 0x3304fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4cf474, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3304fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3304fc | (register, 0x4000, 1) = (ram, 0x4cf474, 8)() | (register, 0x4000, 1) | (ram, 0x4cf474, 8) | inferred |
| 1 | 0x3304fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304f0\n0x3304fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3304f0 | 0x3304fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304f0\n0x3304ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3304f0 | 0x3304ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf474, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSkipWaitingForScriptToFadeIn["IsSkipWaitingForScriptToFadeIn"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> IsSkipWaitingForScriptToFadeIn
    IsSkipWaitingForScriptToFadeIn_callee["IsSkipWaitingForScriptToFadeIn"]
    IsSkipWaitingForScriptToFadeIn -->|"call"| IsSkipWaitingForScriptToFadeIn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSkipWaitingForScriptToFadeIn` | `CGameLogic` | `0x4cf474` | `0x3304fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c280` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CGameLogic::IsSkipWaitingForScriptToFadeIn | CGameLogic | DATA | Yes | Yes |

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

