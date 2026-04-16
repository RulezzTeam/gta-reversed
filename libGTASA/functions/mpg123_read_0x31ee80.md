# Function: `mpg123_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ee80` |
| **Signature** | `int mpg123_read(mpg123_handle * mh, uchar * out, size_t size, size_t * done)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ee80` .. `0x31ee8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ee80
 * Signature: int mpg123_read(mpg123_handle * mh, uchar * out, size_t size, size_t * done)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_read @ 0x3dded8 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: size_t * | size_t
 */

int mpg123_read(mpg123_handle *mh,uchar *out,size_t size,size_t *done)

{
  int iVar1;
  
  iVar1 = mpg123_read(mh,out,size,done);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ee8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dded8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ee8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ee8c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| out | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| done | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x31ee80 | — |
| stmt_0 | StmtNode | call | 0x31ee8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3dded8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ee8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ee8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ee8c | (register, 0x4000, 4) = (ram, 0x3dded8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x3dded8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ee8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ee8c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee80\n0x31ee8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ee80 | 0x31ee8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee80\n0x31ee8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ee80 | 0x31ee8f | 4 |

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
| call_arg | callee: (ram, 0x3dded8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_read["mpg123_read"]
    DecodeEntireFile_caller["DecodeEntireFile"]
    DecodeEntireFile_caller --> mpg123_read
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> mpg123_read
    mpg123_read_callee["mpg123_read"]
    mpg123_read -->|"call"| mpg123_read_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x4390dc` |
| `FillBuffer` | `CAEMP3Decoder` | `0x43928c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_read` | `—` | `0x3dded8` | `0x31ee8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4391b8` | CAEMP3Decoder::DecodeEntireFile | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4392e4` | CAEMP3Decoder::FillBuffer | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | mpg123_read | — | DATA | Yes | Yes |
