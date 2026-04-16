# Function: `png_chunk_unknown_handling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d080` |
| **Signature** | `int png_chunk_unknown_handling(png_const_structrp png_ptr, png_uint_32 chunk_name)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d080` .. `0x32d08f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d080
 * Signature: int png_chunk_unknown_handling(png_const_structrp png_ptr, png_uint_32 chunk_name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_chunk_unknown_handling @ 0x38c4bc | (global)
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

int png_chunk_unknown_handling(png_const_structrp png_ptr,png_uint_32 chunk_name)

{
  int iVar1;
  
  iVar1 = png_chunk_unknown_handling(png_ptr,chunk_name);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d08c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38c4bc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32d08c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d08c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| chunk_name | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| chunk_name | typedef png_uint_32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d080 | — |
| stmt_0 | StmtNode | call | 0x32d08c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38c4bc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d08c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d08c | (register, 0x4000, 4) = (ram, 0x38c4bc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x38c4bc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32d08c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d08c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d080\n0x32d08c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d080 | 0x32d08c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d080\n0x32d08f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d080 | 0x32d08f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | chunk_name | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38c4bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_chunk_unknown_handling["png_chunk_unknown_handling"]
    png_push_read_chunk_caller["png_push_read_chunk"]
    png_push_read_chunk_caller --> png_chunk_unknown_handling
    png_read_info_caller["png_read_info"]
    png_read_info_caller --> png_chunk_unknown_handling
    png_read_end_caller["png_read_end"]
    png_read_end_caller --> png_chunk_unknown_handling
    png_chunk_unknown_handling_callee["png_chunk_unknown_handling"]
    png_chunk_unknown_handling -->|"call"| png_chunk_unknown_handling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_push_read_chunk` | `—` | `0x392ea8` |
| `png_read_info` | `—` | `0x394478` |
| `png_read_end` | `—` | `0x394f38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_chunk_unknown_handling` | `—` | `0x38c4bc` | `0x32d08c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39309c` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39457c` | png_read_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394f74` | png_read_end | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395424` | png_read_end | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_chunk_unknown_handling | — | DATA | Yes | Yes |
