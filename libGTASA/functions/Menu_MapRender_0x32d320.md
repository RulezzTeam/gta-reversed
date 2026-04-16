# Function: `Menu_MapRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d320` |
| **Signature** | `void Menu_MapRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d320` .. `0x32d32f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d320
 * Signature: void Menu_MapRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_MapRender @ 0x4699c0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_MapRender(void)

{
  Menu_MapRender();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d32c` | **CALL** | `` | `(ram, 0x4699c0, 8)` | Direct function call |
| 1 | `0x32d32c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d320 | — |
| stmt_0 | StmtNode | call | 0x32d32c | 0 |
| expr_1 | ExprNode | None (ram, 0x4699c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d32c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d32c | (ram, 0x4699c0, 8)() |  | (ram, 0x4699c0, 8) | inferred |
| 1 | 0x32d32c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d320\n0x32d32c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d320 | 0x32d32c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d320\n0x32d32f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d320 | 0x32d32f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4699c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_MapRender["Menu_MapRender"]
    Render_caller["Render"]
    Render_caller --> Menu_MapRender
    Menu_MapRender_callee["Menu_MapRender"]
    Menu_MapRender -->|"call"| Menu_MapRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `MobileMenu` | `0x455dfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_MapRender` | `—` | `0x4699c0` | `0x32d32c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x455f48` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | Menu_MapRender | — | DATA | Yes | Yes |
