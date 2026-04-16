# Function: `jzero_far`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c700` |
| **Signature** | `void jzero_far(void * target, size_t bytestozero)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c700` .. `0x31c70f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c700
 * Signature: void jzero_far(void * target, size_t bytestozero)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jzero_far @ 0x67404c | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void jzero_far(void *target,size_t bytestozero)

{
  jzero_far(target,bytestozero);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c70c` | **CALL** | `` | `(ram, 0x67404c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31c70c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bytestozero | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| target | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bytestozero | typedef size_t ulong | 1 |
| target | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c700 | — |
| stmt_0 | StmtNode | call | 0x31c70c | 0 |
| expr_1 | ExprNode | None (ram, 0x67404c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c70c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c70c | (ram, 0x67404c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x67404c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31c70c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c700\n0x31c70c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c700 | 0x31c70c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c700\n0x31c70f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c700 | 0x31c70f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bytestozero | typedef size_t ulong |
| parameter | target | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67404c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jzero_far["jzero_far"]
    access_virt_barray_caller["access_virt_barray"]
    access_virt_barray_caller --> jzero_far
    compress_data_caller["compress_data"]
    compress_data_caller --> jzero_far
    access_virt_sarray_caller["access_virt_sarray"]
    access_virt_sarray_caller --> jzero_far
    jpeg_write_coefficients_caller["jpeg_write_coefficients"]
    jpeg_write_coefficients_caller --> jzero_far
    compress_first_pass_caller["compress_first_pass"]
    compress_first_pass_caller --> jzero_far
    decompress_onepass_caller["decompress_onepass"]
    decompress_onepass_caller --> jzero_far
    jzero_far_callee["jzero_far"]
    jzero_far -->|"call"| jzero_far_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `access_virt_barray` | `—` | `0x673258` |
| `compress_data` | `—` | `0x663300` |
| `access_virt_sarray` | `—` | `0x672ee8` |
| `jpeg_write_coefficients` | `—` | `0x66a93c` |
| `compress_first_pass` | `—` | `0x6635f4` |
| `decompress_onepass` | `—` | `0x66c000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jzero_far` | `—` | `0x67404c` | `0x31c70c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66aa58` | jpeg_write_coefficients | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66344c` | compress_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66349c` | compress_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663738` | compress_first_pass | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663808` | compress_first_pass | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c084` | decompress_onepass | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6731d8` | access_virt_sarray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673554` | access_virt_barray | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | jzero_far | — | DATA | Yes | Yes |
