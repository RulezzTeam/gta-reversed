# Function: `png_write_chunk_end`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a8a4c` |
| **Signature** | `void png_write_chunk_end(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3a8a4c` .. `0x3a8a9b` |

## Function Metadata

**Comment:**

pngwutil.c:147
DWARF DIE: 18d50a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a8a4c
 * Signature: void png_write_chunk_end(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 */

/* pngwutil.c:147
   DWARF DIE: 18d50a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_chunk_end(png_structrp png_ptr)

{
  png_uint_32 pVar1;
  png_byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  
                    /* Unresolved local var: png_byte[4] buf@[DW_OP_fbreg: -4] */
  if (png_ptr != (png_structrp)0x0) {
    pVar1 = png_ptr->crc;
    png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
    local_14 = (png_byte)(pVar1 >> 0x18);
    local_13 = (undefined1)(pVar1 >> 0x10);
    local_12 = (undefined1)(pVar1 >> 8);
    local_11 = (undefined1)pVar1;
    png_write_data(png_ptr,&local_14,4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a8a4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a8a4c` | **CBRANCH** | `` | `(ram, 0x3a8a98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a8a5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3a8a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a8a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 5 | `0x3a8a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a8a68` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a8a7c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x3a8a7c` | **INT_RIGHT** | `(unique, 0x10000032, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x3a8a80` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x3a8a80` | **INT_RIGHT** | `(unique, 0x10000036, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3a8a84` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3a8a84` | **INT_RIGHT** | `(unique, 0x1000003a, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x3a8a88` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x3a8a8c` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 15 | `0x3a8a8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(unique, 0x74e00, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3a8a8c` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(unique, 0x74e00, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3a8a8c` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(unique, 0x74e00, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3a8a8c` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(unique, 0x74e00, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3a8a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_11 | (unique, 0x74e00, 1) | ? | — | 77 | 126 | 49 |
| local_11 | (stack, 0xffffffffffffffef, 1) | ? | — | 126 | 126 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 134 | 134 |
| local_13 | (unique, 0x74e00, 1) | ? | — | 75 | 122 | 47 |
| local_13 | (stack, 0xffffffffffffffed, 1) | ? | — | 122 | 122 | 0 |
| local_12 | (unique, 0x74e00, 1) | ? | — | 76 | 124 | 48 |
| local_12 | (stack, 0xffffffffffffffee, 1) | ? | — | 124 | 124 | 0 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 17 | 138 | 121 |
| local_14 | (unique, 0x74e00, 1) | ? | — | 74 | 120 | 46 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 120 | 120 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a8a4c | — |
| block_1 | BlockNode | B1 | 0x3a8a50 | — |
| block_2 | BlockNode | B2 | 0x3a8a98 | — |
| stmt_0 | StmtNode | assignment | 0x3a8a4c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a8a4c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a8a98, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a8a5c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a8a5c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3a8a64 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a8a64 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a8a68 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a8a7c | 7 |
| expr_15 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000032, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a8a7c | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a8a80 | 9 |
| expr_19 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000036, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a8a80 | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a8a84 | 11 |
| expr_23 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000003a, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a8a84 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a8a88 | 13 |
| expr_27 | ExprNode | (unique, 0x74e00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x3a8a8c | 14 |
| expr_29 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_30 | StmtNode | assignment | 0x3a8a8c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffec, 1) (unique, 0x74e00, 1), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a8a8c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffed, 1) (unique, 0x74e00, 1), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a8a8c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffee, 1) (unique, 0x74e00, 1), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a8a8c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffef, 1) (unique, 0x74e00, 1), (const, 0x2b, 4) | — | — |
| stmt_38 | StmtNode | return | 0x3a8a98 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a8a4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a8a4c | if ((unique, 0x31600, 1)) goto (ram, 0x3a8a98, 1) |  | (ram, 0x3a8a98, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a8a5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3a8a5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 4 | 0x3a8a64 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 5 | 0x3a8a64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 6 | 0x3a8a68 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 7 | 0x3a8a7c | (unique, 0x74e00, 1) = subpiece((unique, 0x10000032, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000032, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3a8a7c | (unique, 0x10000032, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000032, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 9 | 0x3a8a80 | (unique, 0x74e00, 1) = subpiece((unique, 0x10000036, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x10000036, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3a8a80 | (unique, 0x10000036, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000036, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 11 | 0x3a8a84 | (unique, 0x74e00, 1) = subpiece((unique, 0x1000003a, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x1000003a, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3a8a84 | (unique, 0x1000003a, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000003a, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 13 | 0x3a8a88 | (unique, 0x74e00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3a8a8c | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x3a8a8c | (stack, 0xffffffffffffffec, 1) = indirect((unique, 0x74e00, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffec, 1) | (unique, 0x74e00, 1), (const, 0x2b, 4) | inferred |
| 16 | 0x3a8a8c | (stack, 0xffffffffffffffed, 1) = indirect((unique, 0x74e00, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffed, 1) | (unique, 0x74e00, 1), (const, 0x2b, 4) | inferred |
| 17 | 0x3a8a8c | (stack, 0xffffffffffffffee, 1) = indirect((unique, 0x74e00, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffee, 1) | (unique, 0x74e00, 1), (const, 0x2b, 4) | inferred |
| 18 | 0x3a8a8c | (stack, 0xffffffffffffffef, 1) = indirect((unique, 0x74e00, 1), (const, 0x2b, 4)) | (stack, 0xffffffffffffffef, 1) | (unique, 0x74e00, 1), (const, 0x2b, 4) | inferred |
| 19 | 0x3a8a98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined1 | local | 0 | 0 | 0 |
| -19 | local_13 | undefined1 | local | 0 | 0 | 0 |
| -18 | local_12 | undefined1 | local | 0 | 0 | 0 |
| -17 | local_11 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8a4c\n0x3a8a4c"]
    BB1["Block 1\n0x3a8a50\n0x3a8a94"]
    BB2["Block 2\n0x3a8a98\n0x3a8a98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a8a4c | 0x3a8a4c | 0 | 2 |
| 1 | 0x3a8a50 | 0x3a8a94 | 1 | 1 |
| 2 | 0x3a8a98 | 0x3a8a98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8a4c\n0x3a8a4f"]
    BB1["Block 1\n0x3a8a50\n0x3a8a97"]
    BB2["Block 2\n0x3a8a98\n0x3a8a9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a8a4c | 0x3a8a4f | 1 |
| 1 | 0x3a8a50 | 0x3a8a97 | 18 |
| 2 | 0x3a8a98 | 0x3a8a9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_chunk_end["png_write_chunk_end"]
    png_write_data_callee["png_write_data"]
    png_write_chunk_end -->|"call"| png_write_data_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_data` | `—` | `0x32d890` | `0x3a8a8c` | No | Yes | png_write_data |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a810` | — | — | INDIRECTION | No | Yes |
| `0x896950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a8a98` | png_write_chunk_end | png_write_chunk_end | — | CONDITIONAL_JUMP | No | Yes |
