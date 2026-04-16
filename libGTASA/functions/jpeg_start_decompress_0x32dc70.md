# Function: `jpeg_start_decompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dc70` |
| **Signature** | `boolean jpeg_start_decompress(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dc70` .. `0x32dc7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dc70
 * Signature: boolean jpeg_start_decompress(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_start_decompress @ 0x66b750 | (global)
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

boolean jpeg_start_decompress(j_decompress_ptr cinfo)

{
  boolean bVar1;
  
  bVar1 = jpeg_start_decompress(cinfo);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dc7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x66b750, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32dc7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32dc7c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dc70 | — |
| stmt_0 | StmtNode | call | 0x32dc7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x66b750, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dc7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32dc7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dc7c | (register, 0x4000, 1) = (ram, 0x66b750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x66b750, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32dc7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32dc7c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc70\n0x32dc7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dc70 | 0x32dc7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc70\n0x32dc7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dc70 | 0x32dc7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66b750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_start_decompress["jpeg_start_decompress"]
    JPegDecompressToRaster_caller["JPegDecompressToRaster"]
    JPegDecompressToRaster_caller --> jpeg_start_decompress
    jpeg_start_decompress_callee["jpeg_start_decompress"]
    jpeg_start_decompress -->|"call"| jpeg_start_decompress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegDecompressToRaster` | `—` | `0x673bcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_start_decompress` | `—` | `0x66b750` | `0x32dc7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673c38` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | jpeg_start_decompress | — | DATA | Yes | Yes |
