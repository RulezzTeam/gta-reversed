# Function: `inflateInit_`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323960` |
| **Signature** | `int inflateInit_(z_streamp.conflict1 z, char * version, int stream_size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323960` .. `0x32396f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323960
 * Signature: int inflateInit_(z_streamp.conflict1 z, char * version, int stream_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflateInit_ @ 0x3b38d0 | (global)
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 * TYPE: int | int
 * TYPE: char * | char
 */

int inflateInit_(z_streamp_conflict1 z,char *version,int stream_size)

{
  int iVar1;
  
  iVar1 = inflateInit_(z,version,stream_size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32396c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b38d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32396c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32396c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| z | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| version | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| stream_size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |
| version | char * | 1 |
| stream_size | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323960 | — |
| stmt_0 | StmtNode | call | 0x32396c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b38d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32396c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32396c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32396c | (register, 0x4000, 4) = (ram, 0x3b38d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3b38d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32396c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32396c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323960\n0x32396c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323960 | 0x32396c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323960\n0x32396f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323960 | 0x32396f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |
| parameter | version | char * |
| parameter | stream_size | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b38d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflateInit_["inflateInit_"]
    uncompress_caller["uncompress"]
    uncompress_caller --> inflateInit_
    png_inflate_claim_caller["png_inflate_claim"]
    png_inflate_claim_caller --> inflateInit_
    inflateInit__callee["inflateInit_"]
    inflateInit_ -->|"call"| inflateInit__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `uncompress` | `—` | `0x3b6770` |
| `png_inflate_claim` | `—` | `0x39f3b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflateInit_` | `—` | `0x3b38d0` | `0x32396c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b67bc` | uncompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f450` | png_inflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | inflateInit_ | — | DATA | Yes | Yes |
