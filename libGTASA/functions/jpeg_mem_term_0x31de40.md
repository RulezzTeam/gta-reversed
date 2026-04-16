# Function: `jpeg_mem_term`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31de40` |
| **Signature** | `void jpeg_mem_term(j_common_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31de40` .. `0x31de4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31de40
 * Signature: void jpeg_mem_term(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_mem_term @ 0x6737b4 | (global)
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

void jpeg_mem_term(j_common_ptr cinfo)

{
  jpeg_mem_term(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31de4c` | **CALL** | `` | `(ram, 0x6737b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31de4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31de40 | — |
| stmt_0 | StmtNode | call | 0x31de4c | 0 |
| expr_1 | ExprNode | None (ram, 0x6737b4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31de4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31de4c | (ram, 0x6737b4, 8)((register, 0x4000, 8)) |  | (ram, 0x6737b4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31de4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31de40\n0x31de4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31de40 | 0x31de4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31de40\n0x31de4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31de40 | 0x31de4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6737b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_mem_term["jpeg_mem_term"]
    self_destruct_caller["self_destruct"]
    self_destruct_caller --> jpeg_mem_term
    jinit_memory_mgr_caller["jinit_memory_mgr"]
    jinit_memory_mgr_caller --> jpeg_mem_term
    jpeg_mem_term_callee["jpeg_mem_term"]
    jpeg_mem_term -->|"call"| jpeg_mem_term_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `self_destruct` | `—` | `0x673724` |
| `jinit_memory_mgr` | `—` | `0x672180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_mem_term` | `—` | `0x6737b4` | `0x31de4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6721b8` | jinit_memory_mgr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673768` | self_destruct | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | jpeg_mem_term | — | DATA | Yes | Yes |
