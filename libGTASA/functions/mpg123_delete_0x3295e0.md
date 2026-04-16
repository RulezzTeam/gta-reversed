# Function: `mpg123_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3295e0` |
| **Signature** | `void mpg123_delete(mpg123_handle * mh)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3295e0` .. `0x3295ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3295e0
 * Signature: void mpg123_delete(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_delete @ 0x3e144c | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 */

void mpg123_delete(mpg123_handle *mh)

{
  mpg123_delete(mh);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3295ec` | **CALL** | `` | `(ram, 0x3e144c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3295ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3295e0 | — |
| stmt_0 | StmtNode | call | 0x3295ec | 0 |
| expr_1 | ExprNode | None (ram, 0x3e144c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3295ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3295ec | (ram, 0x3e144c, 8)((register, 0x4000, 8)) |  | (ram, 0x3e144c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3295ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3295e0\n0x3295ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3295e0 | 0x3295ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3295e0\n0x3295ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3295e0 | 0x3295ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3e144c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    mpg123_delete["mpg123_delete"]
    _CAEMP3Decoder_caller["~CAEMP3Decoder"]
    _CAEMP3Decoder_caller --> mpg123_delete
    _CAEMP3Decoder_caller["~CAEMP3Decoder"]
    _CAEMP3Decoder_caller --> mpg123_delete
    DecodeEntireFile_caller["DecodeEntireFile"]
    DecodeEntireFile_caller --> mpg123_delete
    mpg123_delete_callee["mpg123_delete"]
    mpg123_delete -->|"call"| mpg123_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEMP3Decoder` | `CAEMP3Decoder` | `0x438ffc` |
| `~CAEMP3Decoder` | `CAEMP3Decoder` | `0x439068` |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x4390dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_delete` | `—` | `0x3e144c` | `0x3295ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439024` | CAEMP3Decoder::~CAEMP3Decoder | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439090` | CAEMP3Decoder::~CAEMP3Decoder | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439230` | CAEMP3Decoder::DecodeEntireFile | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | mpg123_delete | — | DATA | Yes | Yes |
