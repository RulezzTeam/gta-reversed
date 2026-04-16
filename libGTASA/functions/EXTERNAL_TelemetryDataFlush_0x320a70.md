# Function: `TelemetryDataFlush`

> **Qualified Name:** `<EXTERNAL>::TelemetryDataFlush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320a70` |
| **Signature** | `undefined TelemetryDataFlush(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320a70` .. `0x320a7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320a70
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined TelemetryDataFlush(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TelemetryDataFlush @ 0xe3e2f8 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TelemetryDataFlush(void)

{
  TelemetryDataFlush();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320a7c` | **CALL** | `` | `(ram, 0xe3e2f8, 8)` | Direct function call |
| 1 | `0x320a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320a70 | — |
| stmt_0 | StmtNode | call | 0x320a7c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2f8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320a7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320a7c | (ram, 0xe3e2f8, 8)() |  | (ram, 0xe3e2f8, 8) | inferred |
| 1 | 0x320a7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a70\n0x320a7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320a70 | 0x320a7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a70\n0x320a7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320a70 | 0x320a7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TelemetryDataFlush["TelemetryDataFlush"]
    SendTelemetry_caller["SendTelemetry"]
    SendTelemetry_caller --> TelemetryDataFlush
    TelemetryDataFlush_callee["TelemetryDataFlush"]
    TelemetryDataFlush -->|"call"| TelemetryDataFlush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SendTelemetry` | `Telemetry` | `0x46b950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TelemetryDataFlush` | `<EXTERNAL>` | `0xe3e2f8` | `0x320a7c` | No | Yes | TelemetryDataFlush |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bbe0` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::TelemetryDataFlush | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

