# Function: `png_realloc_array`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324880` |
| **Signature** | `png_voidp png_realloc_array(png_const_structrp png_ptr, png_const_voidp old_array, int old_elements, int add_elements, size_t element_size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324880` .. `0x32488f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324880
 * Signature: png_voidp png_realloc_array(png_const_structrp png_ptr, png_const_voidp old_array, int old_elements, int add_elements, size_t element_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_realloc_array @ 0x392888 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_voidp void * | typedef png_const_voidp void
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

png_voidp png_realloc_array(png_const_structrp png_ptr,png_const_voidp old_array,int old_elements,
                           int add_elements,size_t element_size)

{
  png_voidp pvVar1;
  
  pvVar1 = png_realloc_array(png_ptr,old_array,old_elements,add_elements,element_size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32488c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x392888, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32488c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| old_array | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| old_elements | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| add_elements | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| element_size | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| old_array | typedef png_const_voidp void * | 1 |
| old_elements | int | 1 |
| add_elements | int | 1 |
| element_size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |
| pvVar1 | typedef png_voidp void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324880 | — |
| stmt_0 | StmtNode | call | 0x32488c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x392888, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32488c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32488c | (register, 0x4000, 8) = (ram, 0x392888, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 8) | (ram, 0x392888, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32488c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324880\n0x32488c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324880 | 0x32488c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324880\n0x32488f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324880 | 0x32488f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | old_array | typedef png_const_voidp void * |
| parameter | old_elements | int |
| parameter | add_elements | int |
| parameter | element_size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x392888, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_realloc_array["png_realloc_array"]
    png_set_unknown_chunks_caller["png_set_unknown_chunks"]
    png_set_unknown_chunks_caller --> png_realloc_array
    png_set_text_2_caller["png_set_text_2"]
    png_set_text_2_caller --> png_realloc_array
    png_set_sPLT_caller["png_set_sPLT"]
    png_set_sPLT_caller --> png_realloc_array
    png_realloc_array_callee["png_realloc_array"]
    png_realloc_array -->|"call"| png_realloc_array_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_unknown_chunks` | `—` | `0x3a46e8` |
| `png_set_text_2` | `—` | `0x3a4058` |
| `png_set_sPLT` | `—` | `0x3a4548` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_realloc_array` | `—` | `0x392888` | `0x32488c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a40ec` | png_set_text_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4598` | png_set_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4738` | png_set_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | png_realloc_array | — | DATA | Yes | Yes |
