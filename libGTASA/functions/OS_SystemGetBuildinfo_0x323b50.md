# Function: `OS_SystemGetBuildinfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323b50` |
| **Signature** | `char * OS_SystemGetBuildinfo(int index)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323b50` .. `0x323b5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323b50
 * Signature: char * OS_SystemGetBuildinfo(int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemGetBuildinfo @ 0x42147c | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

char * OS_SystemGetBuildinfo(int index)

{
  char *pcVar1;
  
  pcVar1 = OS_SystemGetBuildinfo(index);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323b5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x42147c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x323b5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323b50 | — |
| stmt_0 | StmtNode | call | 0x323b5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x42147c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x323b5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323b5c | (register, 0x4000, 8) = (ram, 0x42147c, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x42147c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x323b5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b50\n0x323b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323b50 | 0x323b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b50\n0x323b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323b50 | 0x323b5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42147c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SystemGetBuildinfo["OS_SystemGetBuildinfo"]
    SendTelemetry_caller["SendTelemetry"]
    SendTelemetry_caller --> OS_SystemGetBuildinfo
    OS_SystemGetBuildinfo_callee["OS_SystemGetBuildinfo"]
    OS_SystemGetBuildinfo -->|"call"| OS_SystemGetBuildinfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SendTelemetry` | `Telemetry` | `0x46b950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemGetBuildinfo` | `—` | `0x42147c` | `0x323b5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bb80` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb88` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb94` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bba0` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | OS_SystemGetBuildinfo | — | DATA | Yes | Yes |
