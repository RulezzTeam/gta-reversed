# Function: `mpg123_feed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eca0` |
| **Signature** | `int mpg123_feed(mpg123_handle * mh, uchar * in, size_t size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eca0` .. `0x32ecaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eca0
 * Signature: int mpg123_feed(mpg123_handle * mh, uchar * in, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_feed @ 0x3de12c | (global)
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 */

int mpg123_feed(mpg123_handle *mh,uchar *in,size_t size)

{
  int iVar1;
  
  iVar1 = mpg123_feed(mh,in,size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ecac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3de12c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ecac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ecac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| mh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| in | uchar * | 1 |
| size | typedef size_t ulong | 1 |
| mh | mpg123_handle * | 1 |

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
| block_0 | BlockNode | B0 | 0x32eca0 | — |
| stmt_0 | StmtNode | call | 0x32ecac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3de12c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ecac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ecac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ecac | (register, 0x4000, 4) = (ram, 0x3de12c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x3de12c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ecac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ecac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eca0\n0x32ecac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eca0 | 0x32ecac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eca0\n0x32ecaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eca0 | 0x32ecaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | in | uchar * |
| parameter | size | typedef size_t ulong |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3de12c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_feed["mpg123_feed"]
    Initialise_caller["Initialise"]
    Initialise_caller --> mpg123_feed
    Feed_caller["Feed"]
    Feed_caller --> mpg123_feed
    DecodeEntireFile_caller["DecodeEntireFile"]
    DecodeEntireFile_caller --> mpg123_feed
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> mpg123_feed
    mpg123_feed_callee["mpg123_feed"]
    mpg123_feed -->|"call"| mpg123_feed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3Decoder` | `0x4393dc` |
| `Feed` | `CAEMP3Decoder` | `0x439390` |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x4390dc` |
| `FillBuffer` | `CAEMP3Decoder` | `0x43928c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_feed` | `—` | `0x3de12c` | `0x32ecac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439168` | CAEMP3Decoder::DecodeEntireFile | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439314` | CAEMP3Decoder::FillBuffer | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4393c8` | CAEMP3Decoder::Feed | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43944c` | CAEMP3Decoder::Initialise | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | mpg123_feed | — | DATA | Yes | Yes |
