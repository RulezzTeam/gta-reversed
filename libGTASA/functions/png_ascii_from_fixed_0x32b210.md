# Function: `png_ascii_from_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b210` |
| **Signature** | `void png_ascii_from_fixed(png_const_structrp png_ptr, png_charp ascii, png_size_t size, png_fixed_point fp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b210` .. `0x32b21f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b210
 * Signature: void png_ascii_from_fixed(png_const_structrp png_ptr, png_charp ascii, png_size_t size, png_fixed_point fp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_ascii_from_fixed @ 0x38ed70 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

void png_ascii_from_fixed
               (png_const_structrp png_ptr,png_charp ascii,png_size_t size,png_fixed_point fp)

{
  png_ascii_from_fixed(png_ptr,ascii,size,fp);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b21c` | **CALL** | `` | `(ram, 0x38ed70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b21c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ascii | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fp | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| ascii | typedef png_charp char * | 1 |
| size | typedef png_size_t size_t | 1 |
| fp | typedef png_fixed_point png_int_32 | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b210 | — |
| stmt_0 | StmtNode | call | 0x32b21c | 0 |
| expr_1 | ExprNode | None (ram, 0x38ed70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b21c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b21c | (ram, 0x38ed70, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x38ed70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b21c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b210\n0x32b21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b210 | 0x32b21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b210\n0x32b21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b210 | 0x32b21f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | ascii | typedef png_charp char * |
| parameter | size | typedef png_size_t size_t |
| parameter | fp | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38ed70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_ascii_from_fixed["png_ascii_from_fixed"]
    png_set_sCAL_fixed_caller["png_set_sCAL_fixed"]
    png_set_sCAL_fixed_caller --> png_ascii_from_fixed
    png_ascii_from_fixed_callee["png_ascii_from_fixed"]
    png_ascii_from_fixed -->|"call"| png_ascii_from_fixed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_sCAL_fixed` | `—` | `0x3a3bd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_ascii_from_fixed` | `—` | `0x38ed70` | `0x32b21c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a3c28` | png_set_sCAL_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3c3c` | png_set_sCAL_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_ascii_from_fixed | — | DATA | Yes | Yes |
