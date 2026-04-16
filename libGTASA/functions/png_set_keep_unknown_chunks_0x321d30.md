# Function: `png_set_keep_unknown_chunks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321d30` |
| **Signature** | `void png_set_keep_unknown_chunks(png_structrp png_ptr, int keep, png_const_bytep chunk_list, int num_chunks_in)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321d30` .. `0x321d3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321d30
 * Signature: void png_set_keep_unknown_chunks(png_structrp png_ptr, int keep, png_const_bytep chunk_list, int num_chunks_in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_keep_unknown_chunks @ 0x3a4994 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 */

void png_set_keep_unknown_chunks
               (png_structrp png_ptr,int keep,png_const_bytep chunk_list,int num_chunks_in)

{
  png_set_keep_unknown_chunks(png_ptr,keep,chunk_list,num_chunks_in);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321d3c` | **CALL** | `` | `(ram, 0x3a4994, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x321d3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| keep | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| chunk_list | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| num_chunks_in | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| keep | int | 1 |
| chunk_list | typedef png_const_bytep png_byte * | 1 |
| num_chunks_in | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321d30 | — |
| stmt_0 | StmtNode | call | 0x321d3c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a4994, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321d3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321d3c | (ram, 0x3a4994, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x3a4994, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x321d3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d30\n0x321d3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321d30 | 0x321d3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d30\n0x321d3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321d30 | 0x321d3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | keep | int |
| parameter | chunk_list | typedef png_const_bytep png_byte * |
| parameter | num_chunks_in | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a4994, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_keep_unknown_chunks["png_set_keep_unknown_chunks"]
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_set_keep_unknown_chunks
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_set_keep_unknown_chunks
    png_set_keep_unknown_chunks_callee["png_set_keep_unknown_chunks"]
    png_set_keep_unknown_chunks -->|"call"| png_set_keep_unknown_chunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_keep_unknown_chunks` | `—` | `0x3a4994` | `0x321d3c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39720c` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397224` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397644` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39765c` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_set_keep_unknown_chunks | — | DATA | Yes | Yes |
