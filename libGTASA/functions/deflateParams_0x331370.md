# Function: `deflateParams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331370` |
| **Signature** | `int deflateParams(z_streamp strm, int level, int strategy)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331370` .. `0x33137f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331370
 * Signature: int deflateParams(z_streamp strm, int level, int strategy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: deflateParams @ 0x3ae794 | (global)
 * TYPE: int | int
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 */

int deflateParams(z_streamp strm,int level,int strategy)

{
  int iVar1;
  
  iVar1 = deflateParams(strm,level,strategy);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33137c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ae794, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33137c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33137c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| strm | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| level | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| strategy | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |
| level | int | 1 |
| strategy | int | 1 |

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
| block_0 | BlockNode | B0 | 0x331370 | — |
| stmt_0 | StmtNode | call | 0x33137c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3ae794, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33137c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33137c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33137c | (register, 0x4000, 4) = (ram, 0x3ae794, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3ae794, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33137c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33137c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331370\n0x33137c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331370 | 0x33137c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331370\n0x33137f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331370 | 0x33137f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |
| parameter | level | int |
| parameter | strategy | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ae794, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateParams["deflateParams"]
    gzsetparams_caller["gzsetparams"]
    gzsetparams_caller --> deflateParams
    deflateParams_callee["deflateParams"]
    deflateParams -->|"call"| deflateParams_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzsetparams` | `—` | `0x3b05d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `deflateParams` | `—` | `0x3ae794` | `0x33137c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b0654` | gzsetparams | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | deflateParams | — | DATA | Yes | Yes |
