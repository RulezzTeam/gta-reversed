# Function: `jpeg_suppress_tables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d1d0` |
| **Signature** | `void jpeg_suppress_tables(j_compress_ptr cinfo, boolean suppress)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d1d0` .. `0x31d1df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d1d0
 * Signature: void jpeg_suppress_tables(j_compress_ptr cinfo, boolean suppress)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_suppress_tables @ 0x6629d8 | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 */

void jpeg_suppress_tables(j_compress_ptr cinfo,boolean suppress)

{
  jpeg_suppress_tables(cinfo,suppress);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d1dc` | **CALL** | `` | `(ram, 0x6629d8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31d1dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| suppress | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| suppress | typedef boolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d1d0 | — |
| stmt_0 | StmtNode | call | 0x31d1dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6629d8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31d1dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d1dc | (ram, 0x6629d8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6629d8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31d1dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1d0\n0x31d1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d1d0 | 0x31d1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1d0\n0x31d1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d1d0 | 0x31d1df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | suppress | typedef boolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6629d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_suppress_tables["jpeg_suppress_tables"]
    jpeg_write_coefficients_caller["jpeg_write_coefficients"]
    jpeg_write_coefficients_caller --> jpeg_suppress_tables
    jpeg_start_compress_caller["jpeg_start_compress"]
    jpeg_start_compress_caller --> jpeg_suppress_tables
    jpeg_suppress_tables_callee["jpeg_suppress_tables"]
    jpeg_suppress_tables -->|"call"| jpeg_suppress_tables_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_write_coefficients` | `—` | `0x66a93c` |
| `jpeg_start_compress` | `—` | `0x662da8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_suppress_tables` | `—` | `0x6629d8` | `0x31d1dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x662e00` | jpeg_start_compress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a990` | jpeg_write_coefficients | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | jpeg_suppress_tables | — | DATA | Yes | Yes |
