# Function: `mpg123_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31adf0` |
| **Signature** | `mpg123_handle * mpg123_new(char * decoder, int * error)` |
| **Return Type** | `mpg123_handle *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31adf0` .. `0x31adff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31adf0
 * Signature: mpg123_handle * mpg123_new(char * decoder, int * error)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_new @ 0x3db668 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: char * | char
 * TYPE: int * | int
 */

mpg123_handle * mpg123_new(char *decoder,int *error)

{
  mpg123_handle *pmVar1;
  
  pmVar1 = mpg123_new(decoder,error);
  return pmVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31adfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3db668, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31adfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pmVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| decoder | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| error | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| decoder | char * | 1 |
| error | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pmVar1 | mpg123_handle * | (register, 0x4000, 8) |
| decoder | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31adf0 | — |
| stmt_0 | StmtNode | call | 0x31adfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3db668, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31adfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31adfc | (register, 0x4000, 8) = (ram, 0x3db668, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3db668, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31adfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31adf0\n0x31adfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31adf0 | 0x31adfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31adf0\n0x31adff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31adf0 | 0x31adff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | decoder | char * |
| parameter | error | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3db668, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_new["mpg123_new"]
    Initialise_caller["Initialise"]
    Initialise_caller --> mpg123_new
    DecodeEntireFile_caller["DecodeEntireFile"]
    DecodeEntireFile_caller --> mpg123_new
    mpg123_new_callee["mpg123_new"]
    mpg123_new -->|"call"| mpg123_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3Decoder` | `0x4393dc` |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x4390dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_new` | `—` | `0x3db668` | `0x31adfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43912c` | CAEMP3Decoder::DecodeEntireFile | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4393fc` | CAEMP3Decoder::Initialise | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | mpg123_new | — | DATA | Yes | Yes |
