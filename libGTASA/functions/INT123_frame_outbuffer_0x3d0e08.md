# Function: `INT123_frame_outbuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0e08` |
| **Signature** | `int INT123_frame_outbuffer(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3d0e08` .. `0x3d0ecf` |

## Function Metadata

**Comment:**

frame.c:163
DWARF DIE: 1efe6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0e08
 * Signature: int INT123_frame_outbuffer(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: uchar * | uchar
 * TYPE: size_t * | size_t
 * TYPE: outbuffer * | outbuffer
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* frame.c:163
   DWARF DIE: 1efe6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_frame_outbuffer(mpg123_handle *fr)

{
  outbuffer *poVar1;
  size_t *psVar2;
  uchar *puVar3;
  
                    /* Unresolved local var: size_t size@[???] */
  poVar1 = &fr->buffer;
  if (fr->own_buffer == 0) {
    poVar1->data = (uchar *)0x0;
  }
  else if (poVar1->data != (uchar *)0x0) {
    psVar2 = &(fr->buffer).size;
    if (*psVar2 == 0x48000) {
      *psVar2 = 0x48000;
      goto LAB_003d0e94;
    }
    free(poVar1->data);
    poVar1->data = (uchar *)0x0;
  }
  (fr->buffer).size = 0x48000;
  puVar3 = malloc(0x48000);
  poVar1->data = puVar3;
  if (puVar3 == (uchar *)0x0) {
    fr->err = 7;
    return -1;
  }
LAB_003d0e94:
  fr->own_buffer = 1;
  (fr->buffer).fill = 0;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0e24` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb490, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3d0e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x3d0e38` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d0e3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3d0e3c` | **CBRANCH** | `` | `(ram, 0x3d0e64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d0e40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 6 | `0x3d0e40` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d0e44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3d0e44` | **CBRANCH** | `` | `(ram, 0x3d0e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d0e4c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d0e4c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000032, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3d0e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12 | `0x3d0e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x48000, 8)` | Integer equality comparison (==) |
| 13 | `0x3d0e58` | **CBRANCH** | `` | `(ram, 0x3d0e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3d0e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x48000, 8)` | Store value to memory address |
| 15 | `0x3d0e60` | **BRANCH** | `` | `(ram, 0x3d0e94, 1)` | Unconditional jump to target address |
| 16 | `0x3d0e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3d0e64` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d0e74` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x3d0e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3d0e78` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d0e7c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d0e7c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000052, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d0e84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x48000, 8)` | Store value to memory address |
| 24 | `0x3d0e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x48000, 8)` | Direct function call |
| 25 | `0x3d0e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x3d0e8c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3d0e90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x3d0e90` | **CBRANCH** | `` | `(ram, 0x3d0eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3d0ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4)` | Store value to memory address |
| 30 | `0x3d0ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x3d0ea4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3d0ea4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3d0eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4)` | Store value to memory address |
| 34 | `0x3d0eb4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d0ecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x3d0ecc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x3d0ecc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 38 | `0x3d0ecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (register, 0x4000, 8) | ? | — | 131 | 134 | 3 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 67 | 324 | 257 |
| poVar1 | (unique, 0x24100, 8) | ? | — | 312 | 320 | 8 |
| fr | (register, 0x4000, 8) | ? | — | 311 | 323 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0e08 | — |
| block_1 | BlockNode | B1 | 0x3d0e64 | — |
| block_2 | BlockNode | B2 | 0x3d0e40 | — |
| block_3 | BlockNode | B3 | 0x3d0e48 | — |
| block_4 | BlockNode | B4 | 0x3d0e74 | — |
| block_5 | BlockNode | B5 | 0x3d0e7c | — |
| block_6 | BlockNode | B6 | 0x3d0eac | — |
| block_7 | BlockNode | B7 | 0x3d0e5c | — |
| block_8 | BlockNode | B8 | 0x3d0e94 | — |
| stmt_0 | StmtNode | assignment | 0x3d0e24 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb490, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3d0e28 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0e38 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d0e3c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3d0e3c | 4 |
| expr_9 | ExprNode | None (ram, 0x3d0e64, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3d0e40 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d0e40 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d0e44 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3d0e44 | 8 |
| expr_17 | ExprNode | None (ram, 0x3d0e68, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d0e4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d0e4c | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000032, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3d0e50 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0e54 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x48000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3d0e58 | 13 |
| expr_27 | ExprNode | None (ram, 0x3d0e74, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x3d0e5c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x48000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d0e60 | 15 |
| expr_31 | ExprNode | None (ram, 0x3d0e94, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3d0e64 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d0e64 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3d0e74 | 18 |
| expr_37 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3d0e78 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d0e78 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d0e7c | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d0e7c | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000052, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3d0e84 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x48000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3d0e88 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x48000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3d0e8c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d0e8c | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d0e90 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3d0e90 | 28 |
| expr_57 | ExprNode | None (ram, 0x3d0eac, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3d0ea0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | store | 0x3d0ea4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d0ea4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d0ea4 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3d0eb4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d0eb4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x3d0ecc | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d0ecc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d0ecc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | return | 0x3d0ecc | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0e24 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb490, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb490, 8) | inferred |
| 1 | 0x3d0e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x3d0e38 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3d0e3c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3d0e3c | if ((unique, 0x31500, 1)) goto (ram, 0x3d0e64, 1) |  | (ram, 0x3d0e64, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3d0e40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 6 | 0x3d0e40 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3d0e44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3d0e44 | if ((unique, 0x31600, 1)) goto (ram, 0x3d0e68, 1) |  | (ram, 0x3d0e68, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3d0e4c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 10 | 0x3d0e4c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x10000032, 8), (const, 0x18, 8) | inferred |
| 11 | 0x3d0e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 12 | 0x3d0e54 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x48000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x48000, 8) | inferred |
| 13 | 0x3d0e58 | if ((register, 0x108, 1)) goto (ram, 0x3d0e74, 1) |  | (ram, 0x3d0e74, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3d0e5c | *((unique, 0x24100, 8)) = (const, 0x48000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x48000, 8) | exact |
| 15 | 0x3d0e60 | branch((ram, 0x3d0e94, 1)) |  | (ram, 0x3d0e94, 1) | inferred |
| 16 | 0x3d0e64 | *((unique, 0x10000042, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 8) | exact |
| 17 | 0x3d0e64 | (unique, 0x10000042, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3d0e74 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x3d0e78 | *((unique, 0x1000004a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8) | exact |
| 20 | 0x3d0e78 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3d0e7c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 22 | 0x3d0e7c | (register, 0x40b8, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (unique, 0x10000052, 8), (const, 0x18, 8) | inferred |
| 23 | 0x3d0e84 | *((register, 0x40b8, 8)) = (const, 0x48000, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x48000, 8) | exact |
| 24 | 0x3d0e88 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x48000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x48000, 8) | inferred |
| 25 | 0x3d0e8c | *((unique, 0x10000062, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x4000, 8) | exact |
| 26 | 0x3d0e8c | (unique, 0x10000062, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3d0e90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3d0e90 | if ((unique, 0x31600, 1)) goto (ram, 0x3d0eac, 1) |  | (ram, 0x3d0eac, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3d0ea0 | *((unique, 0x24100, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4) | exact |
| 30 | 0x3d0ea4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 31 | 0x3d0ea4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 32 | 0x3d0ea4 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 33 | 0x3d0eb4 | *((unique, 0xe300, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4) | exact |
| 34 | 0x3d0eb4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 35 | 0x3d0ecc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x3d0ecc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x3d0ecc | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 38 | 0x3d0ecc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0e08\n0x3d0e3c"]
    BB1["Block 1\n0x3d0e64\n0x3d0e64"]
    BB2["Block 2\n0x3d0e40\n0x3d0e44"]
    BB3["Block 3\n0x3d0e48\n0x3d0e58"]
    BB4["Block 4\n0x3d0e74\n0x3d0e78"]
    BB5["Block 5\n0x3d0e7c\n0x3d0e90"]
    BB6["Block 6\n0x3d0eac\n0x3d0ecc"]
    BB7["Block 7\n0x3d0e5c\n0x3d0e60"]
    BB8["Block 8\n0x3d0e94\n0x3d0ecc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0e08 | 0x3d0e3c | 0 | 2 |
| 1 | 0x3d0e64 | 0x3d0e64 | 1 | 1 |
| 2 | 0x3d0e40 | 0x3d0e44 | 1 | 2 |
| 3 | 0x3d0e48 | 0x3d0e58 | 1 | 2 |
| 4 | 0x3d0e74 | 0x3d0e78 | 1 | 1 |
| 5 | 0x3d0e7c | 0x3d0e90 | 3 | 2 |
| 6 | 0x3d0eac | 0x3d0ecc | 1 | 0 |
| 7 | 0x3d0e5c | 0x3d0e60 | 1 | 1 |
| 8 | 0x3d0e94 | 0x3d0ecc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0e08\n0x3d0e3f"]
    BB1["Block 1\n0x3d0e40\n0x3d0e47"]
    BB2["Block 2\n0x3d0e48\n0x3d0e5b"]
    BB3["Block 3\n0x3d0e5c\n0x3d0e63"]
    BB4["Block 4\n0x3d0e64\n0x3d0e67"]
    BB5["Block 5\n0x3d0e68\n0x3d0e73"]
    BB6["Block 6\n0x3d0e74\n0x3d0e7b"]
    BB7["Block 7\n0x3d0e7c\n0x3d0e93"]
    BB8["Block 8\n0x3d0e94\n0x3d0eab"]
    BB9["Block 9\n0x3d0eac\n0x3d0ebb"]
    BB10["Block 10\n0x3d0ebc\n0x3d0ecf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0e08 | 0x3d0e3f | 14 |
| 1 | 0x3d0e40 | 0x3d0e47 | 2 |
| 2 | 0x3d0e48 | 0x3d0e5b | 5 |
| 3 | 0x3d0e5c | 0x3d0e63 | 2 |
| 4 | 0x3d0e64 | 0x3d0e67 | 1 |
| 5 | 0x3d0e68 | 0x3d0e73 | 3 |
| 6 | 0x3d0e74 | 0x3d0e7b | 2 |
| 7 | 0x3d0e7c | 0x3d0e93 | 6 |
| 8 | 0x3d0e94 | 0x3d0eab | 6 |
| 9 | 0x3d0eac | 0x3d0ebb | 4 |
| 10 | 0x3d0ebc | 0x3d0ecf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_outbuffer["INT123_frame_outbuffer"]
    free_callee["free"]
    INT123_frame_outbuffer -->|"call"| free_callee
    malloc_callee["malloc"]
    INT123_frame_outbuffer -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d0e74` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d0e88` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b988` | — | — | INDIRECTION | No | Yes |
| `0x89af98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | INT123_frame_outbuffer | — | WRITE | Yes | Yes |
