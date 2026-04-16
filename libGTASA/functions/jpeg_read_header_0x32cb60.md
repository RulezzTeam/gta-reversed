# Function: `jpeg_read_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cb60` |
| **Signature** | `int jpeg_read_header(j_decompress_ptr cinfo, boolean require_image)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cb60` .. `0x32cb6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cb60
 * Signature: int jpeg_read_header(j_decompress_ptr cinfo, boolean require_image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_read_header @ 0x66b29c | (global)
 * TYPE: int | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

int jpeg_read_header(j_decompress_ptr cinfo,boolean require_image)

{
  int iVar1;
  
  iVar1 = jpeg_read_header(cinfo,require_image);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cb6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x66b29c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32cb6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32cb6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| require_image | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| require_image | typedef boolean uchar | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cb60 | — |
| stmt_0 | StmtNode | call | 0x32cb6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x66b29c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32cb6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cb6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cb6c | (register, 0x4000, 4) = (ram, 0x66b29c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x66b29c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32cb6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32cb6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb60\n0x32cb6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cb60 | 0x32cb6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb60\n0x32cb6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cb60 | 0x32cb6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | require_image | typedef boolean uchar |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66b29c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_read_header["jpeg_read_header"]
    JPegDecompressToRaster_caller["JPegDecompressToRaster"]
    JPegDecompressToRaster_caller --> jpeg_read_header
    jpeg_read_header_callee["jpeg_read_header"]
    jpeg_read_header -->|"call"| jpeg_read_header_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegDecompressToRaster` | `—` | `0x673bcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_read_header` | `—` | `0x66b29c` | `0x32cb6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673c20` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | jpeg_read_header | — | DATA | Yes | Yes |
