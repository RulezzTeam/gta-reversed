# Function: `updateUsage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c730` |
| **Signature** | `void updateUsage(bool background)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c730` .. `0x31c73f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c730
 * Signature: void updateUsage(bool background)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: updateUsage @ 0x46b6e4 | (global)
 * TYPE: bool | bool
 */

void updateUsage(bool background)

{
  updateUsage(background);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c73c` | **CALL** | `` | `(ram, 0x46b6e4, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31c73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| background | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| background | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c730 | — |
| stmt_0 | StmtNode | call | 0x31c73c | 0 |
| expr_1 | ExprNode | None (ram, 0x46b6e4, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31c73c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c73c | (ram, 0x46b6e4, 8)((register, 0x4000, 1)) |  | (ram, 0x46b6e4, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31c73c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c730\n0x31c73c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c730 | 0x31c73c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c730\n0x31c73f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c730 | 0x31c73f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | background | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46b6e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    updateUsage["updateUsage"]
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> updateUsage
    updateUsage_callee["updateUsage"]
    updateUsage -->|"call"| updateUsage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MainGameFunc` | `—` | `0x80abb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `updateUsage` | `—` | `0x46b6e4` | `0x31c73c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80accc` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80acdc` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ad00` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | updateUsage | — | DATA | Yes | Yes |
