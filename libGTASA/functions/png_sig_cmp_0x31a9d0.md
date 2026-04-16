# Function: `png_sig_cmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a9d0` |
| **Signature** | `int png_sig_cmp(png_const_bytep sig, png_size_t start, png_size_t num_to_check)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a9d0` .. `0x31a9df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a9d0
 * Signature: int png_sig_cmp(png_const_bytep sig, png_size_t start, png_size_t num_to_check)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_sig_cmp @ 0x38b750 | (global)
 * TYPE: int | int
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

int png_sig_cmp(png_const_bytep sig,png_size_t start,png_size_t num_to_check)

{
  int iVar1;
  
  iVar1 = png_sig_cmp(sig,start,num_to_check);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a9dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38b750, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a9dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a9dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| sig | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| start | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| num_to_check | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sig | typedef png_const_bytep png_byte * | 1 |
| start | typedef png_size_t size_t | 1 |
| num_to_check | typedef png_size_t size_t | 1 |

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
| block_0 | BlockNode | B0 | 0x31a9d0 | — |
| stmt_0 | StmtNode | call | 0x31a9dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38b750, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a9dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a9dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a9dc | (register, 0x4000, 4) = (ram, 0x38b750, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x38b750, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a9dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a9dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9d0\n0x31a9dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a9d0 | 0x31a9dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9d0\n0x31a9df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a9d0 | 0x31a9df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sig | typedef png_const_bytep png_byte * |
| parameter | start | typedef png_size_t size_t |
| parameter | num_to_check | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38b750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_sig_cmp["png_sig_cmp"]
    png_push_read_sig_caller["png_push_read_sig"]
    png_push_read_sig_caller --> png_sig_cmp
    png_read_sig_caller["png_read_sig"]
    png_read_sig_caller --> png_sig_cmp
    png_sig_cmp_callee["png_sig_cmp"]
    png_sig_cmp -->|"call"| png_sig_cmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_push_read_sig` | `—` | `0x392d44` |
| `png_read_sig` | `—` | `0x39de54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_sig_cmp` | `—` | `0x38b750` | `0x31a9dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x392e34` | png_push_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392e80` | png_push_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39deac` | png_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39def0` | png_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_sig_cmp | — | DATA | Yes | Yes |
