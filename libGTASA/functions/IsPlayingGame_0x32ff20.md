# Function: `IsPlayingGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ff20` |
| **Signature** | `bool IsPlayingGame(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ff20` .. `0x32ff2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ff20
 * Signature: bool IsPlayingGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayingGame @ 0x80a1f0 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IsPlayingGame(void)

{
  bool bVar1;
  
  bVar1 = IsPlayingGame();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ff2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x80a1f0, 8)` | Direct function call |
| 1 | `0x32ff2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ff20 | — |
| stmt_0 | StmtNode | call | 0x32ff2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x80a1f0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ff2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ff2c | (register, 0x4000, 1) = (ram, 0x80a1f0, 8)() | (register, 0x4000, 1) | (ram, 0x80a1f0, 8) | inferred |
| 1 | 0x32ff2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff20\n0x32ff2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ff20 | 0x32ff2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff20\n0x32ff2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ff20 | 0x32ff2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a1f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayingGame["IsPlayingGame"]
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> IsPlayingGame
    SwitchToNewScreen_caller["SwitchToNewScreen"]
    SwitchToNewScreen_caller --> IsPlayingGame
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> IsPlayingGame
    IsPlayingGame_callee["IsPlayingGame"]
    IsPlayingGame -->|"call"| IsPlayingGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |
| `SwitchToNewScreen` | `CMenuManager` | `0x6169a4` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayingGame` | `—` | `0x80a1f0` | `0x32ff2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614d4c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6169cc` | CMenuManager::SwitchToNewScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b808` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | IsPlayingGame | — | DATA | Yes | Yes |
