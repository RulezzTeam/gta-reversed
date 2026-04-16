# Function: `jpeg_stdio_dest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ba94` |
| **Signature** | `void jpeg_stdio_dest(j_compress_ptr cinfo, FILE * outfile)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x66ba94` .. `0x66baf7` |

## Function Metadata

**Comment:**

JDATADST.C:130
DWARF DIE: c752ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66ba94
 * Signature: void jpeg_stdio_dest(j_compress_ptr cinfo, FILE * outfile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: FILE * | FILE
 */

/* JDATADST.C:130
   DWARF DIE: c752ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_stdio_dest(j_compress_ptr cinfo,FILE *outfile)

{
  jpeg_destination_mgr *pjVar1;
  
                    /* Unresolved local var: my_dest_ptr dest@[???] */
  pjVar1 = cinfo->dest;
  if (pjVar1 == (jpeg_destination_mgr *)0x0) {
    pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,0,0x38);
    cinfo->dest = pjVar1;
  }
  pjVar1->init_destination = init_destination;
  pjVar1->empty_output_buffer = empty_output_buffer;
  pjVar1->term_destination = term_destination;
  pjVar1[1].next_output_byte = (JOCTET *)outfile;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66baa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66baa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66baac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x66baac` | **CBRANCH** | `` | `(ram, 0x66bacc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66bab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x66bab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66bac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 7 | `0x66bac0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66bac4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x1000006e, 8), (const, 0x0, 4), (con...` | Indirect (virtual/computed) function call |
| 9 | `0x66bac4` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x66bac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x66bac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66bacc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x66bae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000000a, 8)` | Store value to memory address |
| 14 | `0x66bae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000012, 8)` | Store value to memory address |
| 15 | `0x66bae4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x66baf8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66bae4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x66bb34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66bae4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66bae4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66bae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000001a, 8)` | Store value to memory address |
| 20 | `0x66bae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x10000076, 8)` | Store value to memory address |
| 21 | `0x66bae8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x66bb98, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66bae8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66bae8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x66bae8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x66bae8` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x66baf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 133 | 143 | 10 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 109 | 140 | 31 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 21 | 109 | 88 |
| pjVar1 | (register, 0x4000, 8) | ? | — | 37 | 109 | 72 |
| outfile | (register, 0x4008, 8) | ? | — | 144 | 144 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| outfile | FILE * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pjVar1 | (register, 0x4000, 8) | 0x66bacc | PTRSUB@0x66bae4, PTRSUB@0x66bae4, PTRSUB@0x66bae8, PTRADD@0x66bae8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66ba94 | — |
| block_1 | BlockNode | B1 | 0x66bab0 | — |
| block_2 | BlockNode | B2 | 0x66bacc | — |
| stmt_0 | StmtNode | load | 0x66baa4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66baa4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x66baac | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x66baac | 3 |
| expr_7 | ExprNode | None (ram, 0x66bacc, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66bab0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66bab0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x66bac0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66bac0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x66bac4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x1000006e, 8), (const,... | — | — |
| stmt_18 | StmtNode | assignment | 0x66bac4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x66bac8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66bac8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66bacc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x66bae4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_28 | StmtNode | store | 0x66bae4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000012, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66bae4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x66baf8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66bae4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x66bb34, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66bae4 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66bae4 | 18 |
| expr_37 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | store | 0x66bae8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_40 | StmtNode | store | 0x66bae8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x10000076, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66bae8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x66bb98, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66bae8 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66bae8 | 23 |
| expr_47 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66bae8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66bae8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | return | 0x66baf4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66baa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66baa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x66baac | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x66baac | if ((unique, 0x31400, 1)) goto (ram, 0x66bacc, 1) |  | (ram, 0x66bacc, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x66bab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x66bab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x66bac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 7 | 0x66bac0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x66bac4 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x1000006e, 8), (const, 0x0, 4), (const, 0x38, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x1000006e, 8), (const, 0x0, 4), (c... | inferred |
| 9 | 0x66bac4 | (unique, 0x1000006e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x66bac8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 11 | 0x66bac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x66bacc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x66bae4 | *((unique, 0xef00, 8)) = (unique, 0x1000000a, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000000a, 8) | exact |
| 14 | 0x66bae4 | *((unique, 0x74100, 8)) = (unique, 0x10000012, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000012, 8) | exact |
| 15 | 0x66bae4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x66baf8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x66baf8, 8) | inferred |
| 16 | 0x66bae4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x66bb34, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x66bb34, 8) | inferred |
| 17 | 0x66bae4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x66bae4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x66bae8 | *((unique, 0xef00, 8)) = (unique, 0x1000001a, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000001a, 8) | exact |
| 20 | 0x66bae8 | *((unique, 0x10000062, 8)) = (unique, 0x10000076, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x10000076, 8) | exact |
| 21 | 0x66bae8 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x66bb98, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x66bb98, 8) | inferred |
| 22 | 0x66bae8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x66bae8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 24 | 0x66bae8 | (unique, 0x10000062, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 25 | 0x66bae8 | (unique, 0x10000076, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x66baf4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x66ba94\n0x66baac"]
    BB1["Block 1\n0x66bab0\n0x66bac8"]
    BB2["Block 2\n0x66bacc\n0x66baf4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ba94 | 0x66baac | 0 | 2 |
| 1 | 0x66bab0 | 0x66bac8 | 1 | 1 |
| 2 | 0x66bacc | 0x66baf4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x66ba94\n0x66baaf"]
    BB1["Block 1\n0x66bab0\n0x66bacb"]
    BB2["Block 2\n0x66bacc\n0x66baf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66ba94 | 0x66baaf | 7 |
| 1 | 0x66bab0 | 0x66bacb | 7 |
| 2 | 0x66bacc | 0x66baf7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | outfile | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_stdio_dest["jpeg_stdio_dest"]
    None_callee[""]
    jpeg_stdio_dest --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66bac4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ba60` | — | — | INDIRECTION | No | Yes |
| `0x8ddad8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jpeg_stdio_dest | — | WRITE | Yes | Yes |
