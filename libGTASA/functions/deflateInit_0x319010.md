# Function: `deflateInit_`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319010` |
| **Signature** | `int deflateInit_(z_streamp strm, int level, char * version, int stream_size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319010` .. `0x31901f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319010
 * Signature: int deflateInit_(z_streamp strm, int level, char * version, int stream_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: deflateInit_ @ 0x3ae1c8 | (global)
 * TYPE: int | int
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: char * | char
 */

int deflateInit_(z_streamp strm,int level,char *version,int stream_size)

{
  int iVar1;
  
  iVar1 = deflateInit_(strm,level,version,stream_size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31901c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ae1c8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31901c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31901c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| strm | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| level | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| version | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| stream_size | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |
| level | int | 1 |
| version | char * | 1 |
| stream_size | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319010 | — |
| stmt_0 | StmtNode | call | 0x31901c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3ae1c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31901c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31901c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31901c | (register, 0x4000, 4) = (ram, 0x3ae1c8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x3ae1c8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31901c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31901c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319010\n0x31901c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319010 | 0x31901c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319010\n0x31901f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319010 | 0x31901f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |
| parameter | level | int |
| parameter | version | char * |
| parameter | stream_size | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ae1c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateInit_["deflateInit_"]
    compress2_caller["compress2"]
    compress2_caller --> deflateInit_
    compress_caller["compress"]
    compress_caller --> deflateInit_
    deflateInit__callee["deflateInit_"]
    deflateInit_ -->|"call"| deflateInit__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `compress2` | `—` | `0x3adf50` |
| `compress` | `—` | `0x3adffc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `deflateInit_` | `—` | `0x3ae1c8` | `0x31901c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3adf9c` | compress2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ae048` | compress | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | deflateInit_ | — | DATA | Yes | Yes |
