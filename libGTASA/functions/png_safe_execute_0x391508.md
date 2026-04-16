# Function: `png_safe_execute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391508` |
| **Signature** | `int png_safe_execute(png_imagep image_in, _func_int_png_voidp * function, png_voidp arg)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x391508` .. `0x3915a7` |

## Function Metadata

**Comment:**

pngerror.c:936
DWARF DIE: 16e852
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391508
 * Signature: int png_safe_execute(png_imagep image_in, _func_int_png_voidp * function, png_voidp arg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: setjmp @ 0x3192e0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: png_image_free @ 0x32e760 | (global)
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: int | int
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: uint | uint
 * TYPE: _func_int_png_voidp * | _func_int_png_voidp
 */

/* pngerror.c:936
   DWARF DIE: 16e852
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_safe_execute(png_imagep image_in,_func_int_png_voidp *function,png_voidp arg)

{
  int iVar1;
  __jmp_buf_tag _Stack_148;
  png_voidp local_48;
  uint local_3c;
  png_imagep local_38;
  
                    /* Unresolved local var: jmp_buf safe_jmpbuf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: png_imagep image@[???]
                       Unresolved local var: int result@[???]
                       Unresolved local var: png_voidp saved_error_buf@[???] */
  local_48 = image_in->opaque->error_buf;
  local_38 = image_in;
  iVar1 = setjmp(&_Stack_148);
  local_3c = (uint)(iVar1 == 0);
  if (local_3c != 0) {
    local_38->opaque->error_buf = &_Stack_148;
    local_3c = (*function)(arg);
  }
  local_38->opaque->error_buf = local_48;
  if (local_3c == 0) {
    png_image_free(local_38);
  }
  return local_3c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x391530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 2 | `0x391530` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x391534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x391538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x391538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x391540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x391540` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x391540` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000069, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x391540` | **COPY** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x391544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x39154c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x391554` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x391554` | **CBRANCH** | `` | `(ram, 0x391570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x391560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 15 | `0x391560` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x391564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 17 | `0x391564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x391568` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x391568` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x391568` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4040, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x391568` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x391570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x391570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x391570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x391578` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 26 | `0x391578` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x39157c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffb8, 8)` | Store value to memory address |
| 28 | `0x39157c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x391584` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x391584` | **CBRANCH** | `` | `(ram, 0x391590, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x39158c` | **CALL** | `` | `(ram, 0x32e760, 8), (stack, 0xffffffffffffffc8, 8)` | Direct function call |
| 32 | `0x39158c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x39158c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x39158c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x391590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3915a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x3915a4` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (unique, 0x10000069, 8) | ? | — | 248 | 293 | 45 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 248 | 288 | 40 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 249 | 252 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 104 | 289 | 185 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 250 | 250 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 55 | 61 | 6 |
| local_48 | (register, 0x4040, 8) | ? | — | 50 | 238 | 188 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 238 | 242 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 239 | 242 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 95 | 242 | 147 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 240 | 240 | 0 |
| image_in | (register, 0x4000, 8) | ? | — | 286 | 293 | 7 |
| local_3c | (register, 0x4000, 4) | ? | — | 84 | 247 | 163 |
| local_3c | (register, 0x4040, 4) | ? | — | 73 | 247 | 174 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 244 | 244 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 99 | 247 | 148 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 245 | 246 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 196 | 246 | 50 |
| function | (register, 0x4008, 8) | ? | — | 84 | 84 | 0 |
| arg | (register, 0x4010, 8) | ? | — | 84 | 84 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image_in | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| function | _func_int_png_voidp * | 1 |
| arg | typedef png_voidp void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| local_3c | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x391570 | PTRSUB@0x391578, INDIRECT@0x39158c, CALL@0x39158c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x391570 | STORE@0x39157c, INDIRECT@0x39158c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x391570 | INT_EQUAL@0x391584, INDIRECT@0x39158c, MULTIEQUAL@0x391590 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x391590 | COPY@0x3915a4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 45

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391508 | — |
| block_1 | BlockNode | B1 | 0x391558 | — |
| block_2 | BlockNode | B2 | 0x391570 | — |
| block_3 | BlockNode | B3 | 0x391588 | — |
| block_4 | BlockNode | B4 | 0x391590 | — |
| stmt_0 | StmtNode | assignment | 0x391524 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x391530 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x391530 | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x391534 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x391538 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x391538 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x391540 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3192e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391540 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x391540 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x10000069, 8), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x391540 | 9 |
| expr_19 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x391544 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39154c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x391554 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x391554 | 13 |
| expr_27 | ExprNode | None (ram, 0x391570, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x391560 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x391560 | 15 |
| expr_31 | ExprNode | (unique, 0x10000041, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x391564 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x391564 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | call | 0x391568 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x391568 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x391568 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x4040, 4), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x391568 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x391570 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x391570 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x391570 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | load | 0x391578 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x391578 | 26 |
| expr_53 | ExprNode | (unique, 0x10000049, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x39157c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x39157c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x391584 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x391584 | 30 |
| expr_61 | ExprNode | None (ram, 0x391590, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | call | 0x39158c | 31 |
| expr_63 | ExprNode | None (ram, 0x32e760, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x39158c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39158c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x39158c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x68, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x391590 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | return | 0x3915a4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3915a4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffc4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391524 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 1 | 0x391530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 2 | 0x391530 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x391534 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 4 | 0x391538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x391538 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 6 | 0x391540 | (register, 0x4000, 4) = (ram, 0x3192e0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3192e0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x391540 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x37, 4) | inferred |
| 8 | 0x391540 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x10000069, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x10000069, 8), (const, 0x37, 4) | inferred |
| 9 | 0x391540 | (unique, 0x10000069, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x391544 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x39154c | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 12 | 0x391554 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 13 | 0x391554 | if ((unique, 0x31500, 1)) goto (ram, 0x391570, 1) |  | (ram, 0x391570, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x391560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 15 | 0x391560 | (unique, 0x10000041, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x391564 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 17 | 0x391564 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 18 | 0x391568 | (register, 0x4000, 4) = (register, 0x4008, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4008, 8), (register, 0x4010, 8) | inferred |
| 19 | 0x391568 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | inferred |
| 20 | 0x391568 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x4040, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x4040, 4), (const, 0x54, 4) | inferred |
| 21 | 0x391568 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x54, 4) | inferred |
| 22 | 0x391570 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 23 | 0x391570 | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x4040, 4), (register, 0x4000, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x391570 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 25 | 0x391578 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 26 | 0x391578 | (unique, 0x10000049, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x39157c | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffffb8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffffb8, 8) | exact |
| 28 | 0x39157c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 29 | 0x391584 | (unique, 0x31300, 1) = int_equal((stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4) | inferred |
| 30 | 0x391584 | if ((unique, 0x31300, 1)) goto (ram, 0x391590, 1) |  | (ram, 0x391590, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x39158c | (ram, 0x32e760, 8)((stack, 0xffffffffffffffc8, 8)) |  | (ram, 0x32e760, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 32 | 0x39158c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | inferred |
| 33 | 0x39158c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x68, 4) | inferred |
| 34 | 0x39158c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x68, 4) | inferred |
| 35 | 0x391590 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 36 | 0x3915a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x3915a4 | (register, 0x4000, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x391508\n0x391554"]
    BB1["Block 1\n0x391558\n0x39156c"]
    BB2["Block 2\n0x391570\n0x391584"]
    BB3["Block 3\n0x391588\n0x39158c"]
    BB4["Block 4\n0x391590\n0x3915a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391508 | 0x391554 | 0 | 2 |
| 1 | 0x391558 | 0x39156c | 1 | 1 |
| 2 | 0x391570 | 0x391584 | 2 | 2 |
| 3 | 0x391588 | 0x39158c | 1 | 1 |
| 4 | 0x391590 | 0x3915a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x391508\n0x391557"]
    BB1["Block 1\n0x391558\n0x39156f"]
    BB2["Block 2\n0x391570\n0x391587"]
    BB3["Block 3\n0x391588\n0x39158f"]
    BB4["Block 4\n0x391590\n0x3915a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391508 | 0x391557 | 20 |
| 1 | 0x391558 | 0x39156f | 6 |
| 2 | 0x391570 | 0x391587 | 6 |
| 3 | 0x391588 | 0x39158f | 2 |
| 4 | 0x391590 | 0x3915a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image_in | typedef png_imagep anon_struct_104_9_... |
| parameter | function | _func_int_png_voidp * |
| parameter | arg | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e760, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_safe_execute["png_safe_execute"]
    png_safe_execute_caller["png_safe_execute"]
    png_safe_execute_caller --> png_safe_execute
    setjmp_callee["setjmp"]
    png_safe_execute -->|"call"| setjmp_callee
    None_callee[""]
    png_safe_execute --->|"indirect"| None_callee
    png_image_free_callee["png_image_free"]
    png_safe_execute -->|"call"| png_image_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_safe_execute` | `—` | `0x32db70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `setjmp` | `<EXTERNAL>` | `0x3192e0` | `0x391540` | No | Yes | setjmp |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x391568` | Yes | No |  |
| `png_image_free` | `—` | `0x32e760` | `0x39158c` | No | Yes | png_image_free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e68` | — | — | DATA | No | Yes |
| `0x32db7c` | png_safe_execute | — | COMPUTED_CALL | Yes | Yes |
| `0x869e28` | — | — | INDIRECTION | No | Yes |
| `0x8942a8` | — | — | DATA | No | Yes |
