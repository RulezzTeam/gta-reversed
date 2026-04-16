# Function: `mpg123_feedseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f720` |
| **Signature** | `off_t mpg123_feedseek(mpg123_handle * mh, off_t sampleoff, int whence, off_t * input_offset)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f720` .. `0x31f72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f720
 * Signature: off_t mpg123_feedseek(mpg123_handle * mh, off_t sampleoff, int whence, off_t * input_offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_feedseek @ 0x3def08 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: int | int
 * TYPE: off_t * | off_t
 */

off_t mpg123_feedseek(mpg123_handle *mh,off_t sampleoff,int whence,off_t *input_offset)

{
  off_t oVar1;
  
  oVar1 = mpg123_feedseek(mh,sampleoff,whence,input_offset);
  return oVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3def08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f72c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| sampleoff | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| whence | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| input_offset | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| oVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| sampleoff | typedef off_t int64_t | 1 |
| whence | int | 1 |
| input_offset | off_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |
| oVar1 | typedef off_t int64_t | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f720 | — |
| stmt_0 | StmtNode | call | 0x31f72c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3def08, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f72c | (register, 0x4000, 8) = (ram, 0x3def08, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x3def08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f72c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f720\n0x31f72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f720 | 0x31f72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f720\n0x31f72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f720 | 0x31f72f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | sampleoff | typedef off_t int64_t |
| parameter | whence | int |
| parameter | input_offset | off_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3def08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_feedseek["mpg123_feedseek"]
    SetCursor_caller["SetCursor"]
    SetCursor_caller --> mpg123_feedseek
    mpg123_feedseek_callee["mpg123_feedseek"]
    mpg123_feedseek -->|"call"| mpg123_feedseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCursor` | `CAEMP3Decoder` | `0x439554` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_feedseek` | `—` | `0x3def08` | `0x31f72c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4395a0` | CAEMP3Decoder::SetCursor | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | mpg123_feedseek | — | DATA | Yes | Yes |
