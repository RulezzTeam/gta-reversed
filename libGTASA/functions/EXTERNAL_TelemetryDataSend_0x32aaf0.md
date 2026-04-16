# Function: `TelemetryDataSend`

> **Qualified Name:** `<EXTERNAL>::TelemetryDataSend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aaf0` |
| **Signature** | `undefined TelemetryDataSend(char * param_1, char * param_2)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aaf0` .. `0x32aaff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aaf0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined TelemetryDataSend(char * param_1, char * param_2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TelemetryDataSend @ 0xe3e628 | <EXTERNAL>
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TelemetryDataSend(char *param_1,char *param_2)

{
  TelemetryDataSend(param_1,param_2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aafc` | **CALL** | `` | `(ram, 0xe3e628, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32aafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| param_1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_2 | char * | 1 |
| param_1 | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aaf0 | — |
| stmt_0 | StmtNode | call | 0x32aafc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e628, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32aafc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aafc | (ram, 0xe3e628, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0xe3e628, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32aafc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aaf0\n0x32aafc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aaf0 | 0x32aafc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aaf0\n0x32aaff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aaf0 | 0x32aaff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e628, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TelemetryDataSend["TelemetryDataSend"]
    SendTelemetry_caller["SendTelemetry"]
    SendTelemetry_caller --> TelemetryDataSend
    TelemetryDataSend_callee["TelemetryDataSend"]
    TelemetryDataSend -->|"call"| TelemetryDataSend_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SendTelemetry` | `Telemetry` | `0x46b950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TelemetryDataSend` | `<EXTERNAL>` | `0xe3e628` | `0x32aafc` | No | Yes | TelemetryDataSend |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bb78` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bbcc` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::TelemetryDataSend | <EXTERNAL> | DATA | Yes | Yes |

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

