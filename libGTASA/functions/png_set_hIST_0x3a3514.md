# Function: `png_set_hIST`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3514` |
| **Signature** | `void png_set_hIST(png_const_structrp png_ptr, png_inforp info_ptr, png_const_uint_16p hist)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x3a3514` .. `0x3a35ff` |

## Function Metadata

**Comment:**

pngset.c:210
DWARF DIE: 1832f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3514
 * Signature: void png_set_hIST(png_const_structrp png_ptr, png_inforp info_ptr, png_const_uint_16p hist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free_data @ 0x3203b0 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_uint_16p png_uint_16 * | typedef png_const_uint_16p png_uint_16
 * TYPE: ushort | ushort
 * TYPE: typedef png_uint_16p png_uint_16 * | typedef png_uint_16p png_uint_16
 */

/* pngset.c:210
   DWARF DIE: 1832f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_hIST(png_const_structrp png_ptr,png_inforp info_ptr,png_const_uint_16p hist)

{
  long lVar1;
  ushort uVar2;
  png_uint_16p ppVar3;
  char *warning_message;
  long lVar4;
  
                    /* Unresolved local var: int i@[???] */
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    if (info_ptr->num_palette - 1 < 0x100) {
      png_free_data(png_ptr,info_ptr,8,0);
      ppVar3 = png_malloc_warn(png_ptr,0x200);
      info_ptr->hist = ppVar3;
      if (ppVar3 != (png_uint_16p)0x0) {
        info_ptr->free_me = info_ptr->free_me | 8;
        if ((info_ptr->num_palette != 0) &&
           (uVar2 = info_ptr->num_palette, *ppVar3 = *hist, 1 < uVar2)) {
          lVar4 = 1;
          do {
            lVar1 = lVar4 + 1;
            info_ptr->hist[lVar4] = hist[lVar4];
            lVar4 = lVar1;
          } while (lVar1 < (long)(ulong)info_ptr->num_palette);
        }
        info_ptr->valid = info_ptr->valid | 0x40;
        return;
      }
      warning_message = "Insufficient memory for hIST chunk data";
    }
    else {
      warning_message = "Invalid palette size, hIST allocation skipped";
    }
    png_warning(png_ptr,warning_message);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a3530` | **CBRANCH** | `` | `(ram, 0x3a35d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a3534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a3534` | **CBRANCH** | `` | `(ram, 0x3a35d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a3538` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x3a3538` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a353c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 7 | `0x3a353c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3a3540` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 9 | `0x3a3544` | **CBRANCH** | `` | `(ram, 0x3a3554, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a354c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81747a, 8)` | Direct copy/assignment of a value |
| 11 | `0x3a3550` | **BRANCH** | `` | `(ram, 0x3a35ec, 1)` | Unconditional jump to target address |
| 12 | `0x3a3564` | **CALL** | `` | `(ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 13 | `0x3a3570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x200, 8)` | Direct function call |
| 14 | `0x3a3574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x3a3574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a3578` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3a3578` | **CBRANCH** | `` | `(ram, 0x3a35e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a357c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3a357c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3a3580` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x3a3580` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a3584` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 23 | `0x3a3588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 24 | `0x3a3588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3a358c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 26 | `0x3a358c` | **CBRANCH** | `` | `(ram, 0x3a35c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a3590` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x3a3590` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3a3594` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 30 | `0x3a3598` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 31 | `0x3a359c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 32 | `0x3a35a0` | **CBRANCH** | `` | `(ram, 0x3a35c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3a35a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 34 | `0x3a35a4` | **COPY** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 35 | `0x3a35a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000008c, 8), (unique, 0x10000094, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3a35ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3a35ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3a35b0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x3a35b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3a35b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x3a35b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 42 | `0x3a35b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3a35bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x3a35bc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x3a35bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a35c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000009c, 8)` | Signed integer less-than (<) |
| 47 | `0x3a35c4` | **CBRANCH** | `` | `(ram, 0x3a35a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3a35c4` | **COPY** | `(unique, 0x10000094, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x3a35c4` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 50 | `0x3a35c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x3a35c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3a35cc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise OR |
| 53 | `0x3a35d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 54 | `0x3a35d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3a35e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x3a35e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x3a35e8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8174a8, 8)` | Direct copy/assignment of a value |
| 58 | `0x3a35ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3a35fc` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 60 | `0x3a35fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| warning_message | (unique, 0x23700, 8) | ? | — | 50 | 324 | 274 |
| warning_message | (unique, 0x23700, 8) | ? | — | 186 | 324 | 138 |
| warning_message | (register, 0x4008, 8) | ? | — | 71 | 324 | 253 |
| lVar4 | (unique, 0x1000008c, 8) | ? | — | 353 | 439 | 86 |
| lVar4 | (unique, 0x10000094, 8) | ? | — | 353 | 440 | 87 |
| lVar4 | (register, 0x4040, 8) | ? | — | 134 | 435 | 301 |
| png_ptr | (register, 0x4000, 8) | ? | — | 25 | 83 | 58 |
| info_ptr | (register, 0x4008, 8) | ? | — | 27 | 438 | 411 |
| hist | (register, 0x4010, 8) | ? | — | 104 | 434 | 330 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 134 | 440 | 306 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 101 | 107 | 6 |
| ppVar3 | (register, 0x4000, 8) | ? | — | 83 | 118 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| hist | typedef png_const_uint_16p png_uint_16 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| warning_message | (register, 0x4008, 8) | 0x3a35ec | CALL@0x3a35fc |
| lVar4 | (register, 0x4040, 8) | 0x3a35a8 | PTRADD@0x3a35b0, INT_ADD@0x3a35b4, PTRADD@0x3a35b8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 41

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3514 | — |
| block_1 | BlockNode | B1 | 0x3a3534 | — |
| block_2 | BlockNode | B2 | 0x3a3538 | — |
| block_3 | BlockNode | B3 | 0x3a3554 | — |
| block_4 | BlockNode | B4 | 0x3a357c | — |
| block_5 | BlockNode | B5 | 0x3a3590 | — |
| block_6 | BlockNode | B6 | 0x3a35a4 | — |
| block_7 | BlockNode | B7 | 0x3a35a8 | — |
| block_8 | BlockNode | B8 | 0x3a35c8 | — |
| block_9 | BlockNode | B9 | 0x3a35e4 | — |
| block_10 | BlockNode | B10 | 0x3a3548 | — |
| block_11 | BlockNode | B11 | 0x3a35ec | — |
| block_12 | BlockNode | B12 | 0x3a35d4 | — |
| stmt_0 | StmtNode | assignment | 0x3a3530 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a3530 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a35d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a3534 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a3534 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a35d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3a3538 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a3538 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a353c | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a353c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a3540 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x100, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3a3544 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a3554, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a354c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x81747a, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a3550 | 11 |
| expr_23 | ExprNode | None (ram, 0x3a35ec, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3a3564 | 12 |
| expr_25 | ExprNode | None (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_26 | StmtNode | call | 0x3a3570 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x20... | — | — |
| stmt_28 | StmtNode | store | 0x3a3574 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a3574 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a3578 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3a3578 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a35e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3a357c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a357c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3a3580 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a3580 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a3584 | 22 |
| expr_45 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | store | 0x3a3588 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a3588 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a358c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x3a358c | 26 |
| expr_53 | ExprNode | None (ram, 0x3a35c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3a3590 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a3590 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3a3594 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a3598 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (const, 0x1, 2), (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | store | 0x3a359c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x3a35a0 | 32 |
| expr_65 | ExprNode | None (ram, 0x3a35c8, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a35a4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a35a4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a35a8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3a35ac | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a35ac | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x100, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3a35b0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a35b0 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_80 | StmtNode | assignment | 0x3a35b4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3a35b8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a35b8 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_86 | StmtNode | load | 0x3a35bc | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a35bc | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a35bc | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a35c4 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3a35c4 | 47 |
| expr_95 | ExprNode | None (ram, 0x3a35a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a35c4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000094, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a35c4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3a35c8 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a35c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a35cc | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_106 | StmtNode | store | 0x3a35d0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a35d0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | return | 0x3a35e0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x3a35e0 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a35e8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (const, 0x8174a8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a35ec | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | call | 0x3a35fc | 59 |
| expr_119 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | return | 0x3a35fc | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3530 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a3530 | if ((unique, 0x31600, 1)) goto (ram, 0x3a35d4, 1) |  | (ram, 0x3a35d4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a3534 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a3534 | if ((unique, 0x31600, 1)) goto (ram, 0x3a35d4, 1) |  | (ram, 0x3a35d4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a3538 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x3a3538 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 6 | 0x3a353c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 7 | 0x3a353c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x3a3540 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x100, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x100, 4) | inferred |
| 9 | 0x3a3544 | if ((register, 0x105, 1)) goto (ram, 0x3a3554, 1) |  | (ram, 0x3a3554, 1), (register, 0x105, 1) | inferred |
| 10 | 0x3a354c | (unique, 0x23700, 8) = copy((const, 0x81747a, 8)) | (unique, 0x23700, 8) | (const, 0x81747a, 8) | inferred |
| 11 | 0x3a3550 | branch((ram, 0x3a35ec, 1)) |  | (ram, 0x3a35ec, 1) | inferred |
| 12 | 0x3a3564 | (ram, 0x3203b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 4), (const, 0x0, 4)) |  | (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x3a3570 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (const, 0x200, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 14 | 0x3a3574 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 15 | 0x3a3574 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x100, 8) | inferred |
| 16 | 0x3a3578 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3a3578 | if ((unique, 0x31600, 1)) goto (ram, 0x3a35e4, 1) |  | (ram, 0x3a35e4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3a357c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3a357c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 20 | 0x3a3580 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x3a3580 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 22 | 0x3a3584 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 23 | 0x3a3588 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 24 | 0x3a3588 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 25 | 0x3a358c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 26 | 0x3a358c | if ((unique, 0x31500, 1)) goto (ram, 0x3a35c8, 1) |  | (ram, 0x3a35c8, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3a3590 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x3a3590 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 29 | 0x3a3594 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 30 | 0x3a3598 | (register, 0x105, 1) = int_less((const, 0x1, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (unique, 0x4a500, 2) | inferred |
| 31 | 0x3a359c | *((register, 0x4000, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | exact |
| 32 | 0x3a35a0 | if ((register, 0x105, 1)) goto (ram, 0x3a35c8, 1) |  | (ram, 0x3a35c8, 1), (register, 0x105, 1) | inferred |
| 33 | 0x3a35a4 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 34 | 0x3a35a4 | (unique, 0x1000008c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x3a35a8 | (register, 0x4040, 8) = phi((unique, 0x1000008c, 8), (unique, 0x10000094, 8)) | (register, 0x4040, 8) | (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | inferred |
| 36 | 0x3a35ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3a35ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x100, 8) | inferred |
| 38 | 0x3a35b0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x3a35b0 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 40 | 0x3a35b4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 41 | 0x3a35b8 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 42 | 0x3a35b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 43 | 0x3a35bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x3a35bc | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 45 | 0x3a35bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 46 | 0x3a35c4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000009c, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000009c, 8) | inferred |
| 47 | 0x3a35c4 | if ((unique, 0x2400, 1)) goto (ram, 0x3a35a8, 1) |  | (ram, 0x3a35a8, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x3a35c4 | (unique, 0x10000094, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000094, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x3a35c4 | (unique, 0x1000009c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000009c, 8) | (register, 0x4048, 8) | inferred |
| 50 | 0x3a35c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x3a35c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3a35cc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 53 | 0x3a35d0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 54 | 0x3a35d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3a35e0 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x3a35e0 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x3a35e8 | (unique, 0x23700, 8) = copy((const, 0x8174a8, 8)) | (unique, 0x23700, 8) | (const, 0x8174a8, 8) | inferred |
| 58 | 0x3a35ec | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3a35fc | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x3a35fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3514\n0x3a3530"]
    BB1["Block 1\n0x3a3534\n0x3a3534"]
    BB2["Block 2\n0x3a3538\n0x3a3544"]
    BB3["Block 3\n0x3a3554\n0x3a3578"]
    BB4["Block 4\n0x3a357c\n0x3a358c"]
    BB5["Block 5\n0x3a3590\n0x3a35a0"]
    BB6["Block 6\n0x3a35a4\n0x3a35a4"]
    BB7["Block 7\n0x3a35a8\n0x3a35c4"]
    BB8["Block 8\n0x3a35c8\n0x3a35e0"]
    BB9["Block 9\n0x3a35e4\n0x3a35e8"]
    BB10["Block 10\n0x3a3548\n0x3a3550"]
    BB11["Block 11\n0x3a35ec\n0x3a35fc"]
    BB12["Block 12\n0x3a35d4\n0x3a35e0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3514 | 0x3a3530 | 0 | 2 |
| 1 | 0x3a3534 | 0x3a3534 | 1 | 2 |
| 2 | 0x3a3538 | 0x3a3544 | 1 | 2 |
| 3 | 0x3a3554 | 0x3a3578 | 1 | 2 |
| 4 | 0x3a357c | 0x3a358c | 1 | 2 |
| 5 | 0x3a3590 | 0x3a35a0 | 1 | 2 |
| 6 | 0x3a35a4 | 0x3a35a4 | 1 | 1 |
| 7 | 0x3a35a8 | 0x3a35c4 | 2 | 2 |
| 8 | 0x3a35c8 | 0x3a35e0 | 3 | 0 |
| 9 | 0x3a35e4 | 0x3a35e8 | 1 | 1 |
| 10 | 0x3a3548 | 0x3a3550 | 1 | 1 |
| 11 | 0x3a35ec | 0x3a35fc | 2 | 0 |
| 12 | 0x3a35d4 | 0x3a35e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3514\n0x3a3533"]
    BB1["Block 1\n0x3a3534\n0x3a3537"]
    BB2["Block 2\n0x3a3538\n0x3a3547"]
    BB3["Block 3\n0x3a3548\n0x3a3553"]
    BB4["Block 4\n0x3a3554\n0x3a357b"]
    BB5["Block 5\n0x3a357c\n0x3a358f"]
    BB6["Block 6\n0x3a3590\n0x3a35a3"]
    BB7["Block 7\n0x3a35a4\n0x3a35a7"]
    BB8["Block 8\n0x3a35a8\n0x3a35c7"]
    BB9["Block 9\n0x3a35c8\n0x3a35d3"]
    BB10["Block 10\n0x3a35d4\n0x3a35e3"]
    BB11["Block 11\n0x3a35e4\n0x3a35eb"]
    BB12["Block 12\n0x3a35ec\n0x3a35ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3514 | 0x3a3533 | 8 |
| 1 | 0x3a3534 | 0x3a3537 | 1 |
| 2 | 0x3a3538 | 0x3a3547 | 4 |
| 3 | 0x3a3548 | 0x3a3553 | 3 |
| 4 | 0x3a3554 | 0x3a357b | 10 |
| 5 | 0x3a357c | 0x3a358f | 5 |
| 6 | 0x3a3590 | 0x3a35a3 | 5 |
| 7 | 0x3a35a4 | 0x3a35a7 | 1 |
| 8 | 0x3a35a8 | 0x3a35c7 | 8 |
| 9 | 0x3a35c8 | 0x3a35d3 | 3 |
| 10 | 0x3a35d4 | 0x3a35e3 | 4 |
| 11 | 0x3a35e4 | 0x3a35eb | 2 |
| 12 | 0x3a35ec | 0x3a35ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 3 | 9 |
| 2 | 10 |
| 2 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | hist | typedef png_const_uint_16p png_uint_16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3203b0, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_hIST["png_set_hIST"]
    png_set_hIST_caller["png_set_hIST"]
    png_set_hIST_caller --> png_set_hIST
    png_free_data_callee["png_free_data"]
    png_set_hIST -->|"call"| png_free_data_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_hIST -->|"call"| png_malloc_warn_callee
    png_warning_callee["png_warning"]
    png_set_hIST -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_hIST` | `—` | `0x32ea70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free_data` | `—` | `0x3203b0` | `0x3a3564` | No | Yes | png_free_data |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a3570` | No | Yes | png_malloc_warn |
| `png_warning` | `—` | `0x323ee0` | `0x3a35fc` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485e8` | — | — | DATA | No | Yes |
| `0x32ea7c` | png_set_hIST | — | COMPUTED_CALL | Yes | Yes |
| `0x86a4d0` | — | — | INDIRECTION | No | Yes |
| `0x895cd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_set_hIST | — | WRITE | Yes | Yes |
