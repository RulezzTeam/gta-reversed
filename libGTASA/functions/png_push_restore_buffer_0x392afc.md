# Function: `png_push_restore_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392afc` |
| **Signature** | `void png_push_restore_buffer(png_structrp png_ptr, png_bytep buffer, png_size_t buffer_length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x392afc` .. `0x392b17` |

## Function Metadata

**Comment:**

pngpread.c:524
DWARF DIE: 1743f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392afc
 * Signature: void png_push_restore_buffer(png_structrp png_ptr, png_bytep buffer, png_size_t buffer_length)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngpread.c:524
   DWARF DIE: 1743f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_push_restore_buffer(png_structrp png_ptr,png_bytep buffer,png_size_t buffer_length)

{
  png_ptr->current_buffer = buffer;
  png_ptr->current_buffer_size = buffer_length;
  png_ptr->current_buffer_ptr = buffer;
  png_ptr->buffer_size = png_ptr->save_buffer_size + buffer_length;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x392afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x392b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x392b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x378, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x392b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 5 | `0x392b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x392b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 7 | `0x392b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x392b0c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer addition |
| 9 | `0x392b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 10 | `0x392b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x392b14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4008, 8) | ? | — | 3 | 7 | 4 |
| buffer_length | (register, 0x4010, 8) | ? | — | 5 | 11 | 6 |
| png_ptr | (register, 0x4000, 8) | ? | — | 19 | 23 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef png_bytep png_byte * | 1 |
| buffer_length | typedef png_size_t size_t | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392afc | — |
| stmt_0 | StmtNode | load | 0x392afc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x392afc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_4 | StmtNode | store | 0x392b00 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x392b00 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x378, 8) | — | — |
| stmt_8 | StmtNode | store | 0x392b04 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x392b04 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x392b08 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x392b08 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x392b0c | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | store | 0x392b10 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x392b10 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_22 | StmtNode | return | 0x392b14 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x392afc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 2 | 0x392b00 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x392b00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x378, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x378, 8) | inferred |
| 4 | 0x392b04 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 5 | 0x392b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 6 | 0x392b08 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 7 | 0x392b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 8 | 0x392b0c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4010, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4010, 8) | exact |
| 9 | 0x392b10 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 10 | 0x392b10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 11 | 0x392b14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x392afc\n0x392b14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392afc | 0x392b14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x392afc\n0x392b17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392afc | 0x392b17 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | typedef png_bytep png_byte * |
| parameter | buffer_length | typedef png_size_t size_t |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0a0` | — | — | INDIRECTION | No | Yes |
| `0x894ab0` | — | — | DATA | No | Yes |
