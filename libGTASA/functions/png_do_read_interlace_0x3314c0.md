# Function: `png_do_read_interlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3314c0` |
| **Signature** | `void png_do_read_interlace(png_row_infop row_info, png_bytep row, int pass, png_uint_32 transformations)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3314c0` .. `0x3314cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3314c0
 * Signature: void png_do_read_interlace(png_row_infop row_info, png_bytep row, int pass, png_uint_32 transformations)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_do_read_interlace @ 0x3a1bc4 | (global)
 * TYPE: typedef png_row_infop png_row_info * | typedef png_row_infop png_row_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: int | int
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

void png_do_read_interlace
               (png_row_infop row_info,png_bytep row,int pass,png_uint_32 transformations)

{
  png_do_read_interlace(row_info,row,pass,transformations);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3314cc` | **CALL** | `` | `(ram, 0x3a1bc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3314cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| row_info | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| row | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pass | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| transformations | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| row_info | typedef png_row_infop png_row_info * | 1 |
| row | typedef png_bytep png_byte * | 1 |
| pass | int | 1 |
| transformations | typedef png_uint_32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3314c0 | — |
| stmt_0 | StmtNode | call | 0x3314cc | 0 |
| expr_1 | ExprNode | None (ram, 0x3a1bc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3314cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3314cc | (ram, 0x3a1bc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x3a1bc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3314cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314c0\n0x3314cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3314c0 | 0x3314cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314c0\n0x3314cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3314c0 | 0x3314cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | row_info | typedef png_row_infop png_row_info * |
| parameter | row | typedef png_bytep png_byte * |
| parameter | pass | int |
| parameter | transformations | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a1bc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_do_read_interlace["png_do_read_interlace"]
    png_read_row_caller["png_read_row"]
    png_read_row_caller --> png_do_read_interlace
    png_push_process_row_caller["png_push_process_row"]
    png_push_process_row_caller --> png_do_read_interlace
    png_do_read_interlace_callee["png_do_read_interlace"]
    png_do_read_interlace -->|"call"| png_do_read_interlace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_row` | `—` | `0x3949b0` |
| `png_push_process_row` | `—` | `0x393b14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_do_read_interlace` | `—` | `0x3a1bc4` | `0x3314cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x393c60` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394d0c` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | png_do_read_interlace | — | DATA | Yes | Yes |
