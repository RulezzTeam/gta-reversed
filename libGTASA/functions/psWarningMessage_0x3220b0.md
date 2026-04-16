# Function: `psWarningMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3220b0` |
| **Signature** | `void psWarningMessage(RwChar * message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3220b0` .. `0x3220bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3220b0
 * Signature: void psWarningMessage(RwChar * message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psWarningMessage @ 0x80a808 | (global)
 * TYPE: RwChar * | RwChar
 */

void psWarningMessage(RwChar *message)

{
  psWarningMessage(message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3220bc` | **CALL** | `` | `(ram, 0x80a808, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3220bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| message | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| message | RwChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3220b0 | — |
| stmt_0 | StmtNode | call | 0x3220bc | 0 |
| expr_1 | ExprNode | None (ram, 0x80a808, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3220bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3220bc | (ram, 0x80a808, 8)((register, 0x4000, 8)) |  | (ram, 0x80a808, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3220bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220b0\n0x3220bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3220b0 | 0x3220bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220b0\n0x3220bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3220b0 | 0x3220bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | message | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a808, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    psWarningMessage["psWarningMessage"]
    RsWarningMessage_caller["RsWarningMessage"]
    RsWarningMessage_caller --> psWarningMessage
    psWarningMessage_callee["psWarningMessage"]
    psWarningMessage -->|"call"| psWarningMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsWarningMessage` | `—` | `0x6d48a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psWarningMessage` | `—` | `0x80a808` | `0x3220bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d48e0` | RsWarningMessage | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | psWarningMessage | — | DATA | Yes | Yes |
