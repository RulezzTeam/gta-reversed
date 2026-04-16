# Function: `INT123_ntom_set_ntom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2378` |
| **Signature** | `void INT123_ntom_set_ntom(mpg123_handle * fr, off_t num)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3d2378` .. `0x3d2417` |

## Function Metadata

**Comment:**

ntom.c:66
DWARF DIE: 1f0b55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2378
 * Signature: void INT123_ntom_set_ntom(mpg123_handle * fr, off_t num)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* ntom.c:66
   DWARF DIE: 1f0b55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void INT123_ntom_set_ntom(mpg123_handle *fr,off_t num)

{
  ulong uVar1;
  long lVar2;
  
                    /* Begin: inline ulong INT123_ntom_val(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t f@[???]
                       Unresolved local var: off_t ntm@[???] */
  if (num < 1) {
    uVar1 = 0x4000;
  }
  else {
    uVar1 = 0x4000;
    do {
      if (fr->lay == 1) {
        lVar2 = 0x180;
      }
      else if ((fr->lay == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
        lVar2 = 0x480;
      }
      else {
        lVar2 = 0x240;
      }
      num = num + -1;
      uVar1 = (long)(uVar1 + lVar2 * fr->ntom_step) % 0x8000;
    } while (num != 0);
  }
  fr->INT123_ntom_val[0] = uVar1;
  fr->INT123_ntom_val[1] = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d237c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 1 | `0x3d237c` | **CBRANCH** | `` | `(ram, 0x3d2400, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3d2388` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3d2388` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d238c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3d238c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d2398` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d239c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d23a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x3d23a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 10 | `0x3d23a8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3d23a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3d23ac` | **CBRANCH** | `` | `(ram, 0x3d23c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3d23b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 14 | `0x3d23b4` | **CBRANCH** | `` | `(ram, 0x3d23c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3d23b8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 16 | `0x3d23bc` | **BRANCH** | `` | `(ram, 0x3d23dc, 1)` | Unconditional jump to target address |
| 17 | `0x3d23c0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 18 | `0x3d23c4` | **BRANCH** | `` | `(ram, 0x3d23dc, 1)` | Unconditional jump to target address |
| 19 | `0x3d23c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 20 | `0x3d23cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x3d23cc` | **CBRANCH** | `` | `(ram, 0x3d23d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3d23d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x3d23d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x3d23d4` | **CBRANCH** | `` | `(ram, 0x3d23b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3d23d8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 26 | `0x3d23dc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Integer multiplication |
| 27 | `0x3d23dc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 28 | `0x3d23dc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3d23f0` | **INT_ADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 30 | `0x3d23f4` | **INT_SREM** | `(register, 0x4040, 8)` | `(unique, 0x1000006b, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 31 | `0x3d23f4` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x3d23f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3d23f8` | **CBRANCH** | `` | `(ram, 0x3d23a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3d2400` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x3d2404` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3d240c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 37 | `0x3d240c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3d2410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 39 | `0x3d2410` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3d2410` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3d2414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SREM | Signed integer remainder / modulo |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 245 | 250 | 5 |
| uVar1 | (register, 0x4040, 8) | ? | — | 107 | 214 | 107 |
| uVar1 | (register, 0x4040, 8) | ? | — | 131 | 214 | 83 |
| uVar1 | (register, 0x4040, 8) | ? | — | 71 | 213 | 142 |
| uVar1 | (register, 0x4040, 8) | ? | — | 41 | 213 | 172 |
| uVar1 | (register, 0x4040, 8) | ? | — | 96 | 214 | 118 |
| lVar2 | (register, 0x4070, 8) | ? | — | 70 | 228 | 158 |
| lVar2 | (register, 0x4070, 8) | ? | — | 68 | 228 | 160 |
| lVar2 | (register, 0x4070, 8) | ? | — | 126 | 228 | 102 |
| lVar2 | (register, 0x4070, 8) | ? | — | 129 | 228 | 99 |
| num | (register, 0x4008, 8) | ? | — | 95 | 211 | 116 |
| num | (register, 0x4008, 8) | ? | — | 10 | 211 | 201 |
| num | (register, 0x4008, 8) | ? | — | 95 | 211 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| num | typedef off_t int64_t | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | 0x3d2404 | STORE@0x3d240c, STORE@0x3d2410 |
| uVar1 | (register, 0x4040, 8) | 0x3d23a8 | INT_ADD@0x3d23dc |
| lVar2 | (register, 0x4070, 8) | 0x3d23dc | INT_MULT@0x3d23dc |
| num | (register, 0x4008, 8) | 0x3d23a8 | INT_ADD@0x3d23f0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 33

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2378 | — |
| block_1 | BlockNode | B1 | 0x3d2400 | — |
| block_2 | BlockNode | B2 | 0x3d2380 | — |
| block_3 | BlockNode | B3 | 0x3d23a8 | — |
| block_4 | BlockNode | B4 | 0x3d23c0 | — |
| block_5 | BlockNode | B5 | 0x3d23b0 | — |
| block_6 | BlockNode | B6 | 0x3d23c8 | — |
| block_7 | BlockNode | B7 | 0x3d23d0 | — |
| block_8 | BlockNode | B8 | 0x3d23b8 | — |
| block_9 | BlockNode | B9 | 0x3d23d8 | — |
| block_10 | BlockNode | B10 | 0x3d23dc | — |
| block_11 | BlockNode | B11 | 0x3d2404 | — |
| stmt_0 | StmtNode | assignment | 0x3d237c | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3d237c | 1 |
| expr_3 | ExprNode | None (ram, 0x3d2400, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3d2388 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d2388 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3d238c | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d238c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d2398 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d239c | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d23a0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d23a8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d23a8 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d23a8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3d23ac | 12 |
| expr_25 | ExprNode | None (ram, 0x3d23c0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d23b0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3d23b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3d23c8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d23b8 | 15 |
| expr_31 | ExprNode | (register, 0x4070, 8) (const, 0x480, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3d23bc | 16 |
| expr_33 | ExprNode | None (ram, 0x3d23dc, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d23c0 | 17 |
| expr_35 | ExprNode | (register, 0x4070, 8) (const, 0x180, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3d23c4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3d23dc, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3d23c8 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d23cc | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3d23cc | 21 |
| expr_43 | ExprNode | None (ram, 0x3d23d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3d23d0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d23d4 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3d23d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3d23b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d23d8 | 25 |
| expr_51 | ExprNode | (register, 0x4070, 8) (const, 0x240, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d23dc | 26 |
| expr_53 | ExprNode | (unique, 0x51700, 8) (register, 0x4070, 8), (register, 0x4058, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d23dc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d23dc | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_58 | StmtNode | assignment | 0x3d23f0 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d23f4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006b, 8), (const, 0x8000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d23f4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d23f8 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3d23f8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3d23a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d2400 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d2404 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3d240c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d240c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3d2410 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d2410 | 39 |
| expr_79 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d2410 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | return | 0x3d2414 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d237c | (unique, 0x2400, 1) = int_sless((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 1 | 0x3d237c | if ((unique, 0x2400, 1)) goto (ram, 0x3d2400, 1) |  | (ram, 0x3d2400, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x3d2388 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3d2388 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 4 | 0x3d238c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3d238c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 6 | 0x3d2398 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 7 | 0x3d239c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 8 | 0x3d23a0 | (register, 0x4040, 8) = copy((const, 0x4000, 8)) | (register, 0x4040, 8) | (const, 0x4000, 8) | inferred |
| 9 | 0x3d23a8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 10 | 0x3d23a8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x3d23a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x3d23ac | if ((register, 0x108, 1)) goto (ram, 0x3d23c0, 1) |  | (ram, 0x3d23c0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3d23b0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 14 | 0x3d23b4 | if ((register, 0x108, 1)) goto (ram, 0x3d23c8, 1) |  | (ram, 0x3d23c8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3d23b8 | (register, 0x4070, 8) = copy((const, 0x480, 8)) | (register, 0x4070, 8) | (const, 0x480, 8) | inferred |
| 16 | 0x3d23bc | branch((ram, 0x3d23dc, 1)) |  | (ram, 0x3d23dc, 1) | inferred |
| 17 | 0x3d23c0 | (register, 0x4070, 8) = copy((const, 0x180, 8)) | (register, 0x4070, 8) | (const, 0x180, 8) | inferred |
| 18 | 0x3d23c4 | branch((ram, 0x3d23dc, 1)) |  | (ram, 0x3d23dc, 1) | inferred |
| 19 | 0x3d23c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 20 | 0x3d23cc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3d23cc | if ((unique, 0x31300, 1)) goto (ram, 0x3d23d8, 1) |  | (ram, 0x3d23d8, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x3d23d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x3d23d4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3d23d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3d23b8, 1) |  | (ram, 0x3d23b8, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x3d23d8 | (register, 0x4070, 8) = copy((const, 0x240, 8)) | (register, 0x4070, 8) | (const, 0x240, 8) | inferred |
| 26 | 0x3d23dc | (unique, 0x51700, 8) = int_mult((register, 0x4070, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4070, 8), (register, 0x4058, 8) | inferred |
| 27 | 0x3d23dc | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 28 | 0x3d23dc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 29 | 0x3d23f0 | (register, 0x4008, 8) = (register, 0x4008, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | exact |
| 30 | 0x3d23f4 | (register, 0x4040, 8) = int_srem((unique, 0x1000006b, 8), (const, 0x8000, 8)) | (register, 0x4040, 8) | (unique, 0x1000006b, 8), (const, 0x8000, 8) | inferred |
| 31 | 0x3d23f4 | (unique, 0x1000006b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x3d23f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3d23f8 | if ((unique, 0x31400, 1)) goto (ram, 0x3d23a8, 1) |  | (ram, 0x3d23a8, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x3d2400 | (register, 0x4040, 8) = copy((const, 0x4000, 8)) | (register, 0x4040, 8) | (const, 0x4000, 8) | inferred |
| 35 | 0x3d2404 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x3d240c | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 37 | 0x3d240c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 38 | 0x3d2410 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 39 | 0x3d2410 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 40 | 0x3d2410 | (unique, 0xe300, 8) = ptradd((unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3d2414 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2378\n0x3d237c"]
    BB1["Block 1\n0x3d2400\n0x3d2400"]
    BB2["Block 2\n0x3d2380\n0x3d23a4"]
    BB3["Block 3\n0x3d23a8\n0x3d23ac"]
    BB4["Block 4\n0x3d23c0\n0x3d23c4"]
    BB5["Block 5\n0x3d23b0\n0x3d23b4"]
    BB6["Block 6\n0x3d23c8\n0x3d23cc"]
    BB7["Block 7\n0x3d23d0\n0x3d23d4"]
    BB8["Block 8\n0x3d23b8\n0x3d23bc"]
    BB9["Block 9\n0x3d23d8\n0x3d23d8"]
    BB10["Block 10\n0x3d23dc\n0x3d23f8"]
    BB11["Block 11\n0x3d2404\n0x3d2414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2378 | 0x3d237c | 0 | 2 |
| 1 | 0x3d2400 | 0x3d2400 | 1 | 1 |
| 2 | 0x3d2380 | 0x3d23a4 | 1 | 1 |
| 3 | 0x3d23a8 | 0x3d23ac | 2 | 2 |
| 4 | 0x3d23c0 | 0x3d23c4 | 1 | 1 |
| 5 | 0x3d23b0 | 0x3d23b4 | 1 | 2 |
| 6 | 0x3d23c8 | 0x3d23cc | 1 | 2 |
| 7 | 0x3d23d0 | 0x3d23d4 | 1 | 2 |
| 8 | 0x3d23b8 | 0x3d23bc | 2 | 1 |
| 9 | 0x3d23d8 | 0x3d23d8 | 2 | 1 |
| 10 | 0x3d23dc | 0x3d23f8 | 3 | 2 |
| 11 | 0x3d2404 | 0x3d2414 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2378\n0x3d237f"]
    BB1["Block 1\n0x3d2380\n0x3d23a7"]
    BB2["Block 2\n0x3d23a8\n0x3d23af"]
    BB3["Block 3\n0x3d23b0\n0x3d23b7"]
    BB4["Block 4\n0x3d23b8\n0x3d23bf"]
    BB5["Block 5\n0x3d23c0\n0x3d23c7"]
    BB6["Block 6\n0x3d23c8\n0x3d23cf"]
    BB7["Block 7\n0x3d23d0\n0x3d23d7"]
    BB8["Block 8\n0x3d23d8\n0x3d23db"]
    BB9["Block 9\n0x3d23dc\n0x3d23fb"]
    BB10["Block 10\n0x3d23fc\n0x3d23ff"]
    BB11["Block 11\n0x3d2400\n0x3d2403"]
    BB12["Block 12\n0x3d2404\n0x3d2417"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2378 | 0x3d237f | 2 |
| 1 | 0x3d2380 | 0x3d23a7 | 10 |
| 2 | 0x3d23a8 | 0x3d23af | 2 |
| 3 | 0x3d23b0 | 0x3d23b7 | 2 |
| 4 | 0x3d23b8 | 0x3d23bf | 2 |
| 5 | 0x3d23c0 | 0x3d23c7 | 2 |
| 6 | 0x3d23c8 | 0x3d23cf | 2 |
| 7 | 0x3d23d0 | 0x3d23d7 | 2 |
| 8 | 0x3d23d8 | 0x3d23db | 1 |
| 9 | 0x3d23dc | 0x3d23fb | 8 |
| 10 | 0x3d23fc | 0x3d23ff | 1 |
| 11 | 0x3d2400 | 0x3d2403 | 1 |
| 12 | 0x3d2404 | 0x3d2417 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 6 | 9 |
| 3 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | num | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba50` | — | — | INDIRECTION | No | Yes |
| `0x89b290` | — | — | DATA | No | Yes |
