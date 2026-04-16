# Function: `OS_ThreadIsRunning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325360` |
| **Signature** | `bool OS_ThreadIsRunning(OSThreadHandle thread)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325360` .. `0x32536f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325360
 * Signature: bool OS_ThreadIsRunning(OSThreadHandle thread)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadIsRunning @ 0x421e44 | (global)
 * TYPE: typedef OSThreadHandle void * | typedef OSThreadHandle void
 * TYPE: bool | bool
 */

bool OS_ThreadIsRunning(OSThreadHandle thread)

{
  bool bVar1;
  
  bVar1 = OS_ThreadIsRunning(thread);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32536c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x421e44, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32536c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32536c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| thread | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| thread | typedef OSThreadHandle void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325360 | — |
| stmt_0 | StmtNode | call | 0x32536c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x421e44, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32536c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32536c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32536c | (register, 0x4000, 1) = (ram, 0x421e44, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x421e44, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32536c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32536c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325360\n0x32536c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325360 | 0x32536c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325360\n0x32536f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325360 | 0x32536f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | thread | typedef OSThreadHandle void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421e44, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadIsRunning["OS_ThreadIsRunning"]
    OS_ApplicationTick_caller["OS_ApplicationTick"]
    OS_ApplicationTick_caller --> OS_ThreadIsRunning
    OS_ThreadIsRunning_callee["OS_ThreadIsRunning"]
    OS_ThreadIsRunning -->|"call"| OS_ThreadIsRunning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationTick` | `—` | `0x80af48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadIsRunning` | `—` | `0x421e44` | `0x32536c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80af64` | OS_ApplicationTick | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80afa8` | OS_ApplicationTick | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80afbc` | OS_ApplicationTick | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | OS_ThreadIsRunning | — | DATA | Yes | Yes |
