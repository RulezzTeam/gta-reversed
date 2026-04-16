# Function: `png_process_some_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392b18` |
| **Signature** | `void png_process_some_data(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x392b18` .. `0x392b47` |

## Function Metadata

**Comment:**

pngpread.c:94
DWARF DIE: 17441b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392b18
 * Signature: void png_process_some_data(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_push_read_sig @ 0x392d44 | (global)
 * CALLEE: png_push_read_IDAT @ 0x3935f4 | (global)
 * CALLEE: png_push_read_chunk @ 0x392ea8 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: int | int
 */

/* pngpread.c:94
   DWARF DIE: 17441b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_process_some_data(png_structrp png_ptr,png_inforp info_ptr)

{
  int iVar1;
  
  if (png_ptr != (png_structrp)0x0) {
    iVar1 = png_ptr->process_mode;
    if (iVar1 == 2) {
      png_push_read_IDAT(png_ptr);
      return;
    }
    if (iVar1 == 1) {
      png_push_read_chunk(png_ptr,info_ptr);
      return;
    }
    if (iVar1 == 0) {
      png_push_read_sig(png_ptr,info_ptr);
      return;
    }
    png_ptr->buffer_size = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392b18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x392b18` | **CBRANCH** | `` | `(ram, 0x392b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x392b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x392b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x392b24` | **CBRANCH** | `` | `(ram, 0x392b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x392b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x392b2c` | **CBRANCH** | `` | `(ram, 0x392b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392b30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x392b30` | **CBRANCH** | `` | `(ram, 0x392b40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x392b34` | **CALL** | `` | `(ram, 0x392d44, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x392b34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x392b38` | **CALL** | `` | `(ram, 0x3935f4, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x392b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x392b3c` | **CALL** | `` | `(ram, 0x392ea8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x392b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x392b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x392b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x392b44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 111 | 111 |
| info_ptr | (register, 0x4008, 8) | ? | — | 29 | 36 | 7 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 3 | 27 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392b18 | — |
| block_1 | BlockNode | B1 | 0x392b1c | — |
| block_2 | BlockNode | B2 | 0x392b38 | — |
| block_3 | BlockNode | B3 | 0x392b28 | — |
| block_4 | BlockNode | B4 | 0x392b3c | — |
| block_5 | BlockNode | B5 | 0x392b30 | — |
| block_6 | BlockNode | B6 | 0x392b40 | — |
| block_7 | BlockNode | B7 | 0x392b44 | — |
| block_8 | BlockNode | B8 | 0x392b34 | — |
| stmt_0 | StmtNode | assignment | 0x392b18 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392b18 | 1 |
| expr_3 | ExprNode | None (ram, 0x392b44, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x392b1c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x392b1c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x392b20 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x392b24 | 5 |
| expr_11 | ExprNode | None (ram, 0x392b38, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x392b28 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x392b2c | 7 |
| expr_15 | ExprNode | None (ram, 0x392b3c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x392b30 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x392b30 | 9 |
| expr_19 | ExprNode | None (ram, 0x392b40, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | call | 0x392b34 | 10 |
| expr_21 | ExprNode | None (ram, 0x392d44, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x392b34 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x392b38 | 12 |
| expr_25 | ExprNode | None (ram, 0x3935f4, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x392b38 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x392b3c | 14 |
| expr_29 | ExprNode | None (ram, 0x392ea8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | return | 0x392b3c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x392b40 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x392b40 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_36 | StmtNode | return | 0x392b44 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392b18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392b18 | if ((unique, 0x31600, 1)) goto (ram, 0x392b44, 1) |  | (ram, 0x392b44, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x392b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x392b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3a8, 8) | inferred |
| 4 | 0x392b20 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x392b24 | if ((register, 0x108, 1)) goto (ram, 0x392b38, 1) |  | (ram, 0x392b38, 1), (register, 0x108, 1) | inferred |
| 6 | 0x392b28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x392b2c | if ((register, 0x108, 1)) goto (ram, 0x392b3c, 1) |  | (ram, 0x392b3c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x392b30 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x392b30 | if ((unique, 0x31300, 1)) goto (ram, 0x392b40, 1) |  | (ram, 0x392b40, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x392b34 | (ram, 0x392d44, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x392d44, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x392b34 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x392b38 | (ram, 0x3935f4, 8)((register, 0x4000, 8)) |  | (ram, 0x3935f4, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x392b38 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x392b3c | (ram, 0x392ea8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x392ea8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x392b3c | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x392b40 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x392b40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 18 | 0x392b44 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392b18\n0x392b18"]
    BB1["Block 1\n0x392b1c\n0x392b24"]
    BB2["Block 2\n0x392b38\n0x392b38"]
    BB3["Block 3\n0x392b28\n0x392b2c"]
    BB4["Block 4\n0x392b3c\n0x392b3c"]
    BB5["Block 5\n0x392b30\n0x392b30"]
    BB6["Block 6\n0x392b40\n0x392b40"]
    BB7["Block 7\n0x392b44\n0x392b44"]
    BB8["Block 8\n0x392b34\n0x392b34"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392b18 | 0x392b18 | 0 | 2 |
| 1 | 0x392b1c | 0x392b24 | 1 | 2 |
| 2 | 0x392b38 | 0x392b38 | 1 | 0 |
| 3 | 0x392b28 | 0x392b2c | 1 | 2 |
| 4 | 0x392b3c | 0x392b3c | 1 | 0 |
| 5 | 0x392b30 | 0x392b30 | 1 | 2 |
| 6 | 0x392b40 | 0x392b40 | 1 | 1 |
| 7 | 0x392b44 | 0x392b44 | 2 | 0 |
| 8 | 0x392b34 | 0x392b34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x392b18\n0x392b1b"]
    BB1["Block 1\n0x392b1c\n0x392b27"]
    BB2["Block 2\n0x392b28\n0x392b2f"]
    BB3["Block 3\n0x392b30\n0x392b33"]
    BB4["Block 4\n0x392b34\n0x392b37"]
    BB5["Block 5\n0x392b38\n0x392b3b"]
    BB6["Block 6\n0x392b3c\n0x392b3f"]
    BB7["Block 7\n0x392b40\n0x392b43"]
    BB8["Block 8\n0x392b44\n0x392b47"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392b18 | 0x392b1b | 1 |
| 1 | 0x392b1c | 0x392b27 | 3 |
| 2 | 0x392b28 | 0x392b2f | 2 |
| 3 | 0x392b30 | 0x392b33 | 1 |
| 4 | 0x392b34 | 0x392b37 | 1 |
| 5 | 0x392b38 | 0x392b3b | 1 |
| 6 | 0x392b3c | 0x392b3f | 1 |
| 7 | 0x392b40 | 0x392b43 | 1 |
| 8 | 0x392b44 | 0x392b47 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x392d44, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3935f4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x392ea8, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_process_some_data["png_process_some_data"]
    png_push_read_sig_callee["png_push_read_sig"]
    png_process_some_data -->|"call"| png_push_read_sig_callee
    png_push_read_IDAT_callee["png_push_read_IDAT"]
    png_process_some_data -->|"call"| png_push_read_IDAT_callee
    png_push_read_chunk_callee["png_push_read_chunk"]
    png_process_some_data -->|"call"| png_push_read_chunk_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_push_read_sig` | `—` | `0x392d44` | `0x392b34` | No | No |  |
| `png_push_read_IDAT` | `—` | `0x3935f4` | `0x392b38` | No | No |  |
| `png_push_read_chunk` | `—` | `0x392ea8` | `0x392b3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0a8` | — | — | INDIRECTION | No | Yes |
| `0x894ac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x392b44` | png_process_some_data | png_process_some_data | — | CONDITIONAL_JUMP | No | Yes |
