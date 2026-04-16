# Function: `deflateEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ff60` |
| **Signature** | `int deflateEnd(z_streamp strm)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ff60` .. `0x31ff6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ff60
 * Signature: int deflateEnd(z_streamp strm)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: deflateEnd @ 0x3ae4a4 | (global)
 * TYPE: int | int
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 */

int deflateEnd(z_streamp strm)

{
  int iVar1;
  
  iVar1 = deflateEnd(strm);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ff6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ae4a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ff6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ff6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| strm | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |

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
| block_0 | BlockNode | B0 | 0x31ff60 | — |
| stmt_0 | StmtNode | call | 0x31ff6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3ae4a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ff6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ff6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ff6c | (register, 0x4000, 4) = (ram, 0x3ae4a4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3ae4a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ff6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ff6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff60\n0x31ff6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ff60 | 0x31ff6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff60\n0x31ff6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ff60 | 0x31ff6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ae4a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateEnd["deflateEnd"]
    compress2_caller["compress2"]
    compress2_caller --> deflateEnd
    png_destroy_write_struct_caller["png_destroy_write_struct"]
    png_destroy_write_struct_caller --> deflateEnd
    png_deflate_claim_caller["png_deflate_claim"]
    png_deflate_claim_caller --> deflateEnd
    compress_caller["compress"]
    compress_caller --> deflateEnd
    destroy_caller["destroy"]
    destroy_caller --> deflateEnd
    deflateEnd_callee["deflateEnd"]
    deflateEnd -->|"call"| deflateEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `compress2` | `—` | `0x3adf50` |
| `png_destroy_write_struct` | `—` | `0x3a66b4` |
| `png_deflate_claim` | `—` | `0x3a96dc` |
| `compress` | `—` | `0x3adffc` |
| `destroy` | `—` | `0x3b1a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `deflateEnd` | `—` | `0x3ae4a4` | `0x31ff6c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3adfc8` | compress2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3adfe8` | compress2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1a40` | destroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a66e8` | png_destroy_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9880` | png_deflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ae074` | compress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ae094` | compress | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | deflateEnd | — | DATA | Yes | Yes |
