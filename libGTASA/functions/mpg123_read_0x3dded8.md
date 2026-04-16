# Function: `mpg123_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dded8` |
| **Signature** | `int mpg123_read(mpg123_handle * mh, uchar * out, size_t size, size_t * done)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3dded8` .. `0x3ddefb` |

## Function Metadata

**Comment:**

libmpg123.c:858
DWARF DIE: 1f52be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dded8
 * Signature: int mpg123_read(mpg123_handle * mh, uchar * out, size_t size, size_t * done)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_decode @ 0x3ddefc | (global)
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: size_t * | size_t
 */

/* libmpg123.c:858
   DWARF DIE: 1f52be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_read(mpg123_handle *mh,uchar *out,size_t size,size_t *done)

{
  int iVar1;
  
  iVar1 = mpg123_decode(mh,(uchar *)0x0,0,out,size,done);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ddef8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ddefc, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 1 | `0x3ddef8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3ddef8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 8 | 13 | 5 |
| mh | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| out | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |
| size | (register, 0x4010, 8) | ? | — | 8 | 8 | 0 |
| done | (register, 0x4018, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| out | uchar * | 1 |
| size | typedef size_t ulong | 1 |
| done | size_t * | 1 |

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
| block_0 | BlockNode | B0 | 0x3dded8 | — |
| stmt_0 | StmtNode | call | 0x3ddef8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3ddefc, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_2 | StmtNode | return | 0x3ddef8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ddef8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ddef8 | (register, 0x4000, 4) = (ram, 0x3ddefc, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x3ddefc, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 1 | 0x3ddef8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3ddef8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3dded8\n0x3ddef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dded8 | 0x3ddef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3dded8\n0x3ddefb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dded8 | 0x3ddefb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | out | uchar * |
| parameter | size | typedef size_t ulong |
| parameter | done | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ddefc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_read["mpg123_read"]
    mpg123_read_caller["mpg123_read"]
    mpg123_read_caller --> mpg123_read
    mpg123_decode_callee["mpg123_decode"]
    mpg123_read -->|"call"| mpg123_decode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_read` | `—` | `0x31ee80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_decode` | `—` | `0x3ddefc` | `0x3ddef8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407f0` | — | — | DATA | No | Yes |
| `0x31ee8c` | mpg123_read | — | COMPUTED_CALL | Yes | Yes |
| `0x86bc60` | — | — | INDIRECTION | No | Yes |
| `0x89bbc8` | — | — | DATA | No | Yes |
