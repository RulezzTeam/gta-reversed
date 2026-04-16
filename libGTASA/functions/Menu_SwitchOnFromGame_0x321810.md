# Function: `Menu_SwitchOnFromGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321810` |
| **Signature** | `void Menu_SwitchOnFromGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321810` .. `0x32181f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321810
 * Signature: void Menu_SwitchOnFromGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_SwitchOnFromGame @ 0x467f3c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_SwitchOnFromGame(void)

{
  Menu_SwitchOnFromGame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32181c` | **CALL** | `` | `(ram, 0x467f3c, 8)` | Direct function call |
| 1 | `0x32181c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321810 | — |
| stmt_0 | StmtNode | call | 0x32181c | 0 |
| expr_1 | ExprNode | None (ram, 0x467f3c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32181c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32181c | (ram, 0x467f3c, 8)() |  | (ram, 0x467f3c, 8) | inferred |
| 1 | 0x32181c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321810\n0x32181c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321810 | 0x32181c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321810\n0x32181f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321810 | 0x32181f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467f3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_SwitchOnFromGame["Menu_SwitchOnFromGame"]
    InitForPause_caller["InitForPause"]
    InitForPause_caller --> Menu_SwitchOnFromGame
    Menu_SwitchOnFromGame_callee["Menu_SwitchOnFromGame"]
    Menu_SwitchOnFromGame -->|"call"| Menu_SwitchOnFromGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForPause` | `MobileMenu` | `0x457130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_SwitchOnFromGame` | `—` | `0x467f3c` | `0x32181c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457168` | MobileMenu::InitForPause | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | Menu_SwitchOnFromGame | — | DATA | Yes | Yes |
