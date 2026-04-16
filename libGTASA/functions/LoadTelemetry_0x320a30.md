# Function: `LoadTelemetry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320a30` |
| **Signature** | `void LoadTelemetry(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320a30` .. `0x320a3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320a30
 * Signature: void LoadTelemetry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadTelemetry @ 0x46bff0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadTelemetry(void)

{
  LoadTelemetry();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320a3c` | **CALL** | `` | `(ram, 0x46bff0, 8)` | Direct function call |
| 1 | `0x320a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320a30 | — |
| stmt_0 | StmtNode | call | 0x320a3c | 0 |
| expr_1 | ExprNode | None (ram, 0x46bff0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320a3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320a3c | (ram, 0x46bff0, 8)() |  | (ram, 0x46bff0, 8) | inferred |
| 1 | 0x320a3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a30\n0x320a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320a30 | 0x320a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a30\n0x320a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320a30 | 0x320a3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46bff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadTelemetry["LoadTelemetry"]
    psInitialize_caller["psInitialize"]
    psInitialize_caller --> LoadTelemetry
    LoadTelemetry_callee["LoadTelemetry"]
    LoadTelemetry -->|"call"| LoadTelemetry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psInitialize` | `—` | `0x80a944` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadTelemetry` | `—` | `0x46bff0` | `0x320a3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80aa28` | psInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | LoadTelemetry | — | DATA | Yes | Yes |
