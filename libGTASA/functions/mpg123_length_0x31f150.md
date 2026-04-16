# Function: `mpg123_length`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f150` |
| **Signature** | `off_t mpg123_length(mpg123_handle * mh)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f150` .. `0x31f15f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f150
 * Signature: off_t mpg123_length(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_length @ 0x3df53c | (global)
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: mpg123_handle * | mpg123_handle
 */

off_t mpg123_length(mpg123_handle *mh)

{
  off_t oVar1;
  
  oVar1 = mpg123_length(mh);
  return oVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f15c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3df53c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f15c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| oVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| mh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| oVar1 | typedef off_t int64_t | (register, 0x4000, 8) |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f150 | — |
| stmt_0 | StmtNode | call | 0x31f15c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3df53c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f15c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f15c | (register, 0x4000, 8) = (ram, 0x3df53c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3df53c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f15c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f150\n0x31f15c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f150 | 0x31f15c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f150\n0x31f15f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f150 | 0x31f15f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3df53c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_length["mpg123_length"]
    Initialise_caller["Initialise"]
    Initialise_caller --> mpg123_length
    mpg123_length_callee["mpg123_length"]
    mpg123_length -->|"call"| mpg123_length_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3Decoder` | `0x4393dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_length` | `—` | `0x3df53c` | `0x31f15c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4394b8` | CAEMP3Decoder::Initialise | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | mpg123_length | — | DATA | Yes | Yes |
