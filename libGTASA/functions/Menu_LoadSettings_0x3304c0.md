# Function: `Menu_LoadSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3304c0` |
| **Signature** | `void Menu_LoadSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3304c0` .. `0x3304cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3304c0
 * Signature: void Menu_LoadSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_LoadSettings @ 0x467da0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_LoadSettings(void)

{
  Menu_LoadSettings();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3304cc` | **CALL** | `` | `(ram, 0x467da0, 8)` | Direct function call |
| 1 | `0x3304cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3304c0 | — |
| stmt_0 | StmtNode | call | 0x3304cc | 0 |
| expr_1 | ExprNode | None (ram, 0x467da0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3304cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3304cc | (ram, 0x467da0, 8)() |  | (ram, 0x467da0, 8) | inferred |
| 1 | 0x3304cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304c0\n0x3304cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3304c0 | 0x3304cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304c0\n0x3304cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3304c0 | 0x3304cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467da0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_LoadSettings["Menu_LoadSettings"]
    psInitialize_caller["psInitialize"]
    psInitialize_caller --> Menu_LoadSettings
    Menu_LoadSettings_callee["Menu_LoadSettings"]
    Menu_LoadSettings -->|"call"| Menu_LoadSettings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psInitialize` | `—` | `0x80a944` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_LoadSettings` | `—` | `0x467da0` | `0x3304cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ad78` | CMenuManager::LoadSettings | CMenuManager | UNCONDITIONAL_JUMP | No | Yes |
| `0x80aa24` | psInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | Menu_LoadSettings | — | DATA | Yes | Yes |
