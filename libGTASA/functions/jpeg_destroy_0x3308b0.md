# Function: `jpeg_destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3308b0` |
| **Signature** | `void jpeg_destroy(j_common_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3308b0` .. `0x3308bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3308b0
 * Signature: void jpeg_destroy(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_destroy @ 0x6691e0 | (global)
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

void jpeg_destroy(j_common_ptr cinfo)

{
  jpeg_destroy(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3308bc` | **CALL** | `` | `(ram, 0x6691e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3308bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3308b0 | — |
| stmt_0 | StmtNode | call | 0x3308bc | 0 |
| expr_1 | ExprNode | None (ram, 0x6691e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3308bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3308bc | (ram, 0x6691e0, 8)((register, 0x4000, 8)) |  | (ram, 0x6691e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3308bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308b0\n0x3308bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3308b0 | 0x3308bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308b0\n0x3308bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3308b0 | 0x3308bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6691e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_destroy["jpeg_destroy"]
    error_exit_caller["error_exit"]
    error_exit_caller --> jpeg_destroy
    jpeg_destroy_callee["jpeg_destroy"]
    jpeg_destroy -->|"call"| jpeg_destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `error_exit` | `—` | `0x671a88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_destroy` | `—` | `0x6691e0` | `0x3308bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6629d0` | jpeg_destroy_compress | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x66b294` | jpeg_destroy_decompress | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x671aa8` | error_exit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | jpeg_destroy | — | DATA | Yes | Yes |
