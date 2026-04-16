# Function: `jpeg_start_compress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3252a0` |
| **Signature** | `void jpeg_start_compress(j_compress_ptr cinfo, boolean write_all_tables)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3252a0` .. `0x3252af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3252a0
 * Signature: void jpeg_start_compress(j_compress_ptr cinfo, boolean write_all_tables)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_start_compress @ 0x662da8 | (global)
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

void jpeg_start_compress(j_compress_ptr cinfo,boolean write_all_tables)

{
  jpeg_start_compress(cinfo,write_all_tables);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3252ac` | **CALL** | `` | `(ram, 0x662da8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3252ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| write_all_tables | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| write_all_tables | typedef boolean uchar | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3252a0 | — |
| stmt_0 | StmtNode | call | 0x3252ac | 0 |
| expr_1 | ExprNode | None (ram, 0x662da8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3252ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3252ac | (ram, 0x662da8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x662da8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x3252ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3252a0\n0x3252ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3252a0 | 0x3252ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3252a0\n0x3252af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3252a0 | 0x3252af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | write_all_tables | typedef boolean uchar |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x662da8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_start_compress["jpeg_start_compress"]
    JPegCompressScreen_caller["JPegCompressScreen"]
    JPegCompressScreen_caller --> jpeg_start_compress
    jpeg_start_compress_callee["jpeg_start_compress"]
    jpeg_start_compress -->|"call"| jpeg_start_compress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegCompressScreen` | `—` | `0x673980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_start_compress` | `—` | `0x662da8` | `0x3252ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673a00` | JPegCompressScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | jpeg_start_compress | — | DATA | Yes | Yes |
