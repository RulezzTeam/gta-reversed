# Function: `deflateInit2_`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319900` |
| **Signature** | `int deflateInit2_(z_streamp strm, int level, int method, int windowBits, int memLevel, int strategy, char * version, int stream_size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319900` .. `0x31990f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319900
 * Signature: int deflateInit2_(z_streamp strm, int level, int method, int windowBits, int memLevel, int strategy, char * version, int stream_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: deflateInit2_ @ 0x3ae1ec | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 */

int deflateInit2_(z_streamp strm,int level,int method,int windowBits,int memLevel,int strategy,
                 char *version,int stream_size)

{
  int iVar1;
  
  iVar1 = deflateInit2_(strm,level,method,windowBits,memLevel,strategy,version,stream_size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31990c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ae1ec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31990c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31990c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| memLevel | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| strategy | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| version | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 27 | 16 |
| stream_size | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| strm | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| level | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| method | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| windowBits | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| memLevel | int | 1 |
| strategy | int | 1 |
| version | char * | 1 |
| stream_size | int | 1 |
| strm | typedef z_streamp z_stream.conflict * | 1 |
| level | int | 1 |
| method | int | 1 |
| windowBits | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319900 | — |
| stmt_0 | StmtNode | call | 0x31990c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3ae1ec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31990c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31990c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31990c | (register, 0x4000, 4) = (ram, 0x3ae1ec, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 4)) | (register, 0x4000, 4) | (ram, 0x3ae1ec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31990c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31990c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319900\n0x31990c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319900 | 0x31990c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319900\n0x31990f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319900 | 0x31990f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | memLevel | int |
| parameter | strategy | int |
| parameter | version | char * |
| parameter | stream_size | int |
| parameter | strm | typedef z_streamp z_stream.conflict * |
| parameter | level | int |
| parameter | method | int |
| parameter | windowBits | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ae1ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateInit2_["deflateInit2_"]
    png_deflate_claim_caller["png_deflate_claim"]
    png_deflate_claim_caller --> deflateInit2_
    gz_open_caller["gz_open"]
    gz_open_caller --> deflateInit2_
    deflateInit2__callee["deflateInit2_"]
    deflateInit2_ -->|"call"| deflateInit2__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_deflate_claim` | `—` | `0x3a96dc` |
| `gz_open` | `—` | `0x3b02a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `deflateInit2_` | `—` | `0x3ae1ec` | `0x31990c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b0458` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a98dc` | png_deflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | deflateInit2_ | — | DATA | Yes | Yes |
