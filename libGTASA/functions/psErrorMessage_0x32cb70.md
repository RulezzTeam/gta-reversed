# Function: `psErrorMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cb70` |
| **Signature** | `void psErrorMessage(RwChar * message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cb70` .. `0x32cb7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cb70
 * Signature: void psErrorMessage(RwChar * message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psErrorMessage @ 0x80a804 | (global)
 * TYPE: RwChar * | RwChar
 */

void psErrorMessage(RwChar *message)

{
  psErrorMessage(message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cb7c` | **CALL** | `` | `(ram, 0x80a804, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cb7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32cb70 | — |
| stmt_0 | StmtNode | call | 0x32cb7c | 0 |
| expr_1 | ExprNode | None (ram, 0x80a804, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cb7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cb7c | (ram, 0x80a804, 8)((register, 0x4000, 8)) |  | (ram, 0x80a804, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cb7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb70\n0x32cb7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cb70 | 0x32cb7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb70\n0x32cb7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cb70 | 0x32cb7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | message | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a804, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    psErrorMessage["psErrorMessage"]
    RsErrorMessage_caller["RsErrorMessage"]
    RsErrorMessage_caller --> psErrorMessage
    RsLoadPresetViews_caller["RsLoadPresetViews"]
    RsLoadPresetViews_caller --> psErrorMessage
    RsSavePresetView_caller["RsSavePresetView"]
    RsSavePresetView_caller --> psErrorMessage
    psErrorMessage_callee["psErrorMessage"]
    psErrorMessage -->|"call"| psErrorMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsErrorMessage` | `—` | `0x6d4838` |
| `RsLoadPresetViews` | `—` | `0x6d4f5c` |
| `RsSavePresetView` | `—` | `0x6d52c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psErrorMessage` | `—` | `0x80a804` | `0x32cb7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4874` | RsErrorMessage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5218` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5250` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5534` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5570` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | psErrorMessage | — | DATA | Yes | Yes |
