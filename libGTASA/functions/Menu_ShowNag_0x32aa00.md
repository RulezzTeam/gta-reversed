# Function: `Menu_ShowNag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aa00` |
| **Signature** | `void Menu_ShowNag(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aa00` .. `0x32aa0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aa00
 * Signature: void Menu_ShowNag(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_ShowNag @ 0x468130 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_ShowNag(void)

{
  Menu_ShowNag();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aa0c` | **CALL** | `` | `(ram, 0x468130, 8)` | Direct function call |
| 1 | `0x32aa0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32aa00 | — |
| stmt_0 | StmtNode | call | 0x32aa0c | 0 |
| expr_1 | ExprNode | None (ram, 0x468130, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32aa0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aa0c | (ram, 0x468130, 8)() |  | (ram, 0x468130, 8) | inferred |
| 1 | 0x32aa0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa00\n0x32aa0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aa00 | 0x32aa0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa00\n0x32aa0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aa00 | 0x32aa0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x468130, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_ShowNag["Menu_ShowNag"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> Menu_ShowNag
    Menu_ShowNag_callee["Menu_ShowNag"]
    Menu_ShowNag -->|"call"| Menu_ShowNag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_ShowNag` | `—` | `0x468130` | `0x32aa0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511ad4` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | Menu_ShowNag | — | DATA | Yes | Yes |
