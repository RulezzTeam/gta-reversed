# Function: `deflateInit_`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ae1c8` |
| **Signature** | `int deflateInit_(z_streamp strm, int level, char * version, int stream_size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3ae1c8` .. `0x3ae1eb` |

## Function Metadata

**Comment:**

deflate.c:190
DWARF DIE: 1956a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ae1c8
 * Signature: int deflateInit_(z_streamp strm, int level, char * version, int stream_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: deflateInit2_ @ 0x3ae1ec | (global)
 * TYPE: int | int
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: char * | char
 */

/* deflate.c:190
   DWARF DIE: 1956a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int deflateInit_(z_streamp strm,int level,char *version,int stream_size)

{
  int iVar1;
  
  iVar1 = deflateInit2_(strm,level,8,0xf,8,0,version,stream_size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ae1e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ae1ec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 1 | `0x3ae1e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3ae1e8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 18 | 7 |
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
| block_0 | BlockNode | B0 | 0x3ae1c8 | — |
| stmt_0 | StmtNode | call | 0x3ae1e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3ae1ec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3ae1e8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ae1e8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ae1e8 | (register, 0x4000, 4) = (ram, 0x3ae1ec, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x8, 4), (const, 0xf, 4), (const, 0x8, 4), (const, 0x0, 4), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x3ae1ec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3ae1e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3ae1e8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae1c8\n0x3ae1e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ae1c8 | 0x3ae1e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae1c8\n0x3ae1eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ae1c8 | 0x3ae1eb | 9 |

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
| call_arg | callee: (ram, 0x3ae1ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateInit_["deflateInit_"]
    deflateInit__caller["deflateInit_"]
    deflateInit__caller --> deflateInit_
    deflateInit2__callee["deflateInit2_"]
    deflateInit_ -->|"call"| deflateInit2__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflateInit_` | `—` | `0x319010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `deflateInit2_` | `—` | `0x3ae1ec` | `0x3ae1e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8b8` | — | — | DATA | No | Yes |
| `0x31901c` | deflateInit_ | — | COMPUTED_CALL | Yes | Yes |
| `0x86a970` | — | — | INDIRECTION | No | Yes |
| `0x896fa8` | — | — | DATA | No | Yes |
