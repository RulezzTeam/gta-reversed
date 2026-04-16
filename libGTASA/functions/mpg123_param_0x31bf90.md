# Function: `mpg123_param`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bf90` |
| **Signature** | `int mpg123_param(mpg123_handle * mh, mpg123_parms key, long val, double fval)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bf90` .. `0x31bf9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bf90
 * Signature: int mpg123_param(mpg123_handle * mh, mpg123_parms key, long val, double fval)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_param @ 0x3dbbec | (global)
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: mpg123_parms | mpg123_parms
 * TYPE: long | long
 * TYPE: double | double
 */

int mpg123_param(mpg123_handle *mh,mpg123_parms key,long val,double fval)

{
  int iVar1;
  
  iVar1 = mpg123_param(mh,key,val,fval);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bf9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dbbec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31bf9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31bf9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| mh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| key | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| val | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fval | (register, 0x5000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| key | mpg123_parms | 1 |
| val | long | 1 |
| fval | double | 1 |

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
| block_0 | BlockNode | B0 | 0x31bf90 | — |
| stmt_0 | StmtNode | call | 0x31bf9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3dbbec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31bf9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bf9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bf9c | (register, 0x4000, 4) = (ram, 0x3dbbec, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 8)) | (register, 0x4000, 4) | (ram, 0x3dbbec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31bf9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31bf9c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bf90\n0x31bf9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bf90 | 0x31bf9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bf90\n0x31bf9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bf90 | 0x31bf9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | key | mpg123_parms |
| parameter | val | long |
| parameter | fval | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3dbbec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_param["mpg123_param"]
    Initialise_caller["Initialise"]
    Initialise_caller --> mpg123_param
    DecodeEntireFile_caller["DecodeEntireFile"]
    DecodeEntireFile_caller --> mpg123_param
    mpg123_param_callee["mpg123_param"]
    mpg123_param -->|"call"| mpg123_param_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3Decoder` | `0x4393dc` |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x4390dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_param` | `—` | `0x3dbbec` | `0x31bf9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439140` | CAEMP3Decoder::DecodeEntireFile | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439410` | CAEMP3Decoder::Initialise | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | mpg123_param | — | DATA | Yes | Yes |
