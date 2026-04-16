# Function: `inflateReset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a110` |
| **Signature** | `int inflateReset(z_streamp.conflict1 z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a110` .. `0x32a11f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a110
 * Signature: int inflateReset(z_streamp.conflict1 z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflateReset @ 0x3b365c | (global)
 * TYPE: int | int
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 */

int inflateReset(z_streamp_conflict1 z)

{
  int iVar1;
  
  iVar1 = inflateReset(z);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a11c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b365c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a11c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a11c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| z | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |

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
| block_0 | BlockNode | B0 | 0x32a110 | — |
| stmt_0 | StmtNode | call | 0x32a11c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b365c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a11c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a11c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a11c | (register, 0x4000, 4) = (ram, 0x3b365c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3b365c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a11c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a11c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a110\n0x32a11c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a110 | 0x32a11c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a110\n0x32a11f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a110 | 0x32a11f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b365c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflateReset["inflateReset"]
    gzseek_caller["gzseek"]
    gzseek_caller --> inflateReset
    png_reset_zstream_caller["png_reset_zstream"]
    png_reset_zstream_caller --> inflateReset
    png_inflate_claim_caller["png_inflate_claim"]
    png_inflate_claim_caller --> inflateReset
    png_decompress_chunk_caller["png_decompress_chunk"]
    png_decompress_chunk_caller --> inflateReset
    gzread_caller["gzread"]
    gzread_caller --> inflateReset
    gzrewind_caller["gzrewind"]
    gzrewind_caller --> inflateReset
    inflateReset_callee["inflateReset"]
    inflateReset -->|"call"| inflateReset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzseek` | `—` | `0x3b1604` |
| `png_reset_zstream` | `—` | `0x38c530` |
| `png_inflate_claim` | `—` | `0x39f3b4` |
| `png_decompress_chunk` | `—` | `0x3a0d30` |
| `gzread` | `—` | `0x3b066c` |
| `gzrewind` | `—` | `0x3b17f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflateReset` | `—` | `0x3b365c` | `0x32a11c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39f46c` | png_inflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0e04` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0938` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b175c` | gzseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1840` | gzrewind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c538` | png_reset_zstream | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | inflateReset | — | DATA | Yes | Yes |
