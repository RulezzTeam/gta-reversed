# Function: `inflate_blocks_sync_point`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a600` |
| **Signature** | `int inflate_blocks_sync_point(inflate_blocks_statef * s)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a600` .. `0x31a60f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a600
 * Signature: int inflate_blocks_sync_point(inflate_blocks_statef * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_blocks_sync_point @ 0x3b2a18 | (global)
 * TYPE: int | int
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 */

int inflate_blocks_sync_point(inflate_blocks_statef *s)

{
  int iVar1;
  
  iVar1 = inflate_blocks_sync_point(s);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a60c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b2a18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a60c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a60c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | inflate_blocks_statef * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a600 | — |
| stmt_0 | StmtNode | call | 0x31a60c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b2a18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a60c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a60c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a60c | (register, 0x4000, 4) = (ram, 0x3b2a18, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3b2a18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a60c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a60c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a600\n0x31a60c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a600 | 0x31a60c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a600\n0x31a60f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a600 | 0x31a60f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | inflate_blocks_statef * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b2a18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_blocks_sync_point["inflate_blocks_sync_point"]
    inflateSyncPoint_caller["inflateSyncPoint"]
    inflateSyncPoint_caller --> inflate_blocks_sync_point
    inflate_blocks_sync_point_callee["inflate_blocks_sync_point"]
    inflate_blocks_sync_point -->|"call"| inflate_blocks_sync_point_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflateSyncPoint` | `—` | `0x3b4020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_blocks_sync_point` | `—` | `0x3b2a18` | `0x31a60c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b4034` | inflateSyncPoint | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | inflate_blocks_sync_point | — | DATA | Yes | Yes |
