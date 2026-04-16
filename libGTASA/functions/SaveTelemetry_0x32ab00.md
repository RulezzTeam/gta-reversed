# Function: `SaveTelemetry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ab00` |
| **Signature** | `void SaveTelemetry(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ab00` .. `0x32ab0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ab00
 * Signature: void SaveTelemetry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveTelemetry @ 0x46be9c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveTelemetry(void)

{
  SaveTelemetry();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ab0c` | **CALL** | `` | `(ram, 0x46be9c, 8)` | Direct function call |
| 1 | `0x32ab0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ab00 | — |
| stmt_0 | StmtNode | call | 0x32ab0c | 0 |
| expr_1 | ExprNode | None (ram, 0x46be9c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ab0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ab0c | (ram, 0x46be9c, 8)() |  | (ram, 0x46be9c, 8) | inferred |
| 1 | 0x32ab0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab00\n0x32ab0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ab00 | 0x32ab0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab00\n0x32ab0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ab00 | 0x32ab0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46be9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveTelemetry["SaveTelemetry"]
    Menu_SwitchOffToGame_caller["Menu_SwitchOffToGame"]
    Menu_SwitchOffToGame_caller --> SaveTelemetry
    SaveTelemetry_callee["SaveTelemetry"]
    SaveTelemetry -->|"call"| SaveTelemetry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SwitchOffToGame` | `—` | `0x4682f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveTelemetry` | `—` | `0x46be9c` | `0x32ab0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46836c` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SaveTelemetry | — | DATA | Yes | Yes |
