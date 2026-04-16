# Function: `inflate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322440` |
| **Signature** | `int inflate(z_streamp.conflict1 z, int f)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322440` .. `0x32244f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322440
 * Signature: int inflate(z_streamp.conflict1 z, int f)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate @ 0x3b38e8 | (global)
 * TYPE: int | int
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 */

int inflate(z_streamp_conflict1 z,int f)

{
  int iVar1;
  
  iVar1 = inflate(z,f);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32244c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b38e8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32244c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32244c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| f | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| z | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| f | int | 1 |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |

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
| block_0 | BlockNode | B0 | 0x322440 | — |
| stmt_0 | StmtNode | call | 0x32244c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b38e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32244c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32244c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32244c | (register, 0x4000, 4) = (ram, 0x3b38e8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x3b38e8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32244c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32244c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322440\n0x32244c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322440 | 0x32244c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322440\n0x32244f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322440 | 0x32244f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | f | int |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b38e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate["inflate"]
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> inflate
    uncompress_caller["uncompress"]
    uncompress_caller --> inflate
    png_process_IDAT_data_caller["png_process_IDAT_data"]
    png_process_IDAT_data_caller --> inflate
    png_inflate_read_caller["png_inflate_read"]
    png_inflate_read_caller --> inflate
    gzread_caller["gzread"]
    gzread_caller --> inflate
    png_inflate_caller["png_inflate"]
    png_inflate_caller --> inflate
    inflate_callee["inflate"]
    inflate -->|"call"| inflate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `uncompress` | `—` | `0x3b6770` |
| `png_process_IDAT_data` | `—` | `0x393954` |
| `png_inflate_read` | `—` | `0x39f4bc` |
| `gzread` | `—` | `0x3b066c` |
| `png_inflate` | `—` | `0x3a2798` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate` | `—` | `0x3b38e8` | `0x32244c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3939cc` | png_process_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b67cc` | uncompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f5bc` | png_inflate_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2858` | png_inflate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2150` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b075c` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | inflate | — | DATA | Yes | Yes |
