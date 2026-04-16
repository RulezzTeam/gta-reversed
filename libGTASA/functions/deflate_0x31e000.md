# Function: `deflate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e000` |
| **Signature** | `int deflate(z_streamp strm, int flush)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e000` .. `0x31e00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e000
 * Signature: int deflate(z_streamp strm, int flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: deflate @ 0x3ae86c | (global)
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: int | int
 */

int deflate(z_streamp strm,int flush)

{
  int iVar1;
  
  iVar1 = deflate(strm,flush);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e00c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ae86c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31e00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e00c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| strm | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| flush | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |
| flush | int | 1 |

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
| block_0 | BlockNode | B0 | 0x31e000 | — |
| stmt_0 | StmtNode | call | 0x31e00c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3ae86c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e00c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e00c | (register, 0x4000, 4) = (ram, 0x3ae86c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x3ae86c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31e00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e00c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e000\n0x31e00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e000 | 0x31e00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e000\n0x31e00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e000 | 0x31e00f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |
| parameter | flush | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ae86c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflate["deflate"]
    gzclose_caller["gzclose"]
    gzclose_caller --> deflate
    compress2_caller["compress2"]
    compress2_caller --> deflate
    png_text_compress_caller["png_text_compress"]
    png_text_compress_caller --> deflate
    gzflush_caller["gzflush"]
    gzflush_caller --> deflate
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> deflate
    compress_caller["compress"]
    compress_caller --> deflate
    gzwrite_caller["gzwrite"]
    gzwrite_caller --> deflate
    deflate_callee["deflate"]
    deflate -->|"call"| deflate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzclose` | `—` | `0x3b18a8` |
| `compress2` | `—` | `0x3adf50` |
| `png_text_compress` | `—` | `0x3aa030` |
| `gzflush` | `—` | `0x3b150c` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |
| `compress` | `—` | `0x3adffc` |
| `gzwrite` | `—` | `0x3b1300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `deflate` | `—` | `0x3ae86c` | `0x31e00c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3adfac` | compress2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a946c` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa114` | png_text_compress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ae058` | compress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1370` | gzwrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1584` | gzflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1918` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | deflate | — | DATA | Yes | Yes |
