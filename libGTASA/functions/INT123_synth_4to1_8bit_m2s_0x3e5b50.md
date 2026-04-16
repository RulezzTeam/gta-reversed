# Function: `INT123_synth_4to1_8bit_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e5b50` |
| **Signature** | `int INT123_synth_4to1_8bit_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3e5b50` .. `0x3e5bd7` |

## Function Metadata

**Comment:**

synth_mono.h:49
DWARF DIE: 1f7f7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e5b50
 * Signature: int INT123_synth_4to1_8bit_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: double * | double
 * TYPE: uchar | uchar
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth_mono.h:49
   DWARF DIE: 1f7f7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_4to1_8bit_m2s(double *bandPtr,mpg123_handle *fr)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  uchar uVar4;
  int iVar5;
  size_t sVar6;
  uchar *puVar7;
  
                    /* Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int i@[???] */
  puVar7 = (fr->buffer).data;
  iVar5 = (*(fr->synths).plain[2][1])(bandPtr,0,fr,1);
  sVar6 = (fr->buffer).fill;
  uVar1 = puVar7[sVar6 - 0xe];
  uVar2 = puVar7[sVar6 - 0xc];
  uVar3 = puVar7[sVar6 - 10];
  puVar7[sVar6 - 0xf] = puVar7[sVar6 - 0x10];
  uVar4 = puVar7[sVar6 - 8];
  puVar7[sVar6 - 0xd] = uVar1;
  uVar1 = puVar7[sVar6 - 6];
  puVar7[sVar6 - 0xb] = uVar2;
  uVar2 = puVar7[sVar6 - 4];
  puVar7[sVar6 - 9] = uVar3;
  uVar3 = puVar7[sVar6 - 2];
  puVar7[sVar6 - 7] = uVar4;
  puVar7[sVar6 - 5] = uVar1;
  puVar7[sVar6 - 3] = uVar2;
  puVar7[sVar6 - 1] = uVar3;
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e5b68` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3e5b68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e5b68` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e5b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3e5b6c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e5b6c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e5b6c` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3e5b6c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e5b6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3e5b7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (regis...` | Indirect (virtual/computed) function call |
| 10 | `0x3e5b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3e5b84` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e5b84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e5b8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3e5b8c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 15 | `0x3e5b8c` | **INT_SUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 16 | `0x3e5b90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3e5b90` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x3e5b90` | **INT_SUB** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer subtraction |
| 19 | `0x3e5b94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3e5b94` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 21 | `0x3e5b94` | **INT_SUB** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 22 | `0x3e5b98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3e5b98` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 24 | `0x3e5b98` | **INT_SUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 25 | `0x3e5b9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3e5b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 27 | `0x3e5b9c` | **INT_SUB** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Integer subtraction |
| 28 | `0x3e5ba0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3e5ba0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x3e5ba0` | **INT_SUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 31 | `0x3e5ba4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3e5ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 33 | `0x3e5ba4` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Integer subtraction |
| 34 | `0x3e5ba8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3e5ba8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 36 | `0x3e5ba8` | **INT_SUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer subtraction |
| 37 | `0x3e5bac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3e5bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 39 | `0x3e5bac` | **INT_SUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer subtraction |
| 40 | `0x3e5bb0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3e5bb0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 42 | `0x3e5bb0` | **INT_SUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 43 | `0x3e5bb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3e5bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 45 | `0x3e5bb4` | **INT_SUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer subtraction |
| 46 | `0x3e5bb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3e5bb8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 48 | `0x3e5bb8` | **INT_SUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 49 | `0x3e5bbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3e5bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 51 | `0x3e5bbc` | **INT_SUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer subtraction |
| 52 | `0x3e5bc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3e5bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 54 | `0x3e5bc0` | **INT_SUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer subtraction |
| 55 | `0x3e5bc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3e5bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 57 | `0x3e5bc4` | **INT_SUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer subtraction |
| 58 | `0x3e5bc8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3e5bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 60 | `0x3e5bc8` | **INT_SUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 61 | `0x3e5bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x3e5bd4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bandPtr | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 56 | 72 | 16 |
| uVar1 | (unique, 0x4d400, 1) | ? | — | 74 | 93 | 19 |
| fr | (register, 0x4008, 8) | ? | — | 38 | 189 | 151 |
| uVar4 | (unique, 0x4d400, 1) | ? | — | 68 | 90 | 22 |
| iVar5 | (register, 0x4000, 4) | ? | — | 38 | 131 | 93 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 59 | 78 | 19 |
| uVar2 | (unique, 0x4d400, 1) | ? | — | 80 | 96 | 16 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 62 | 84 | 22 |
| uVar3 | (unique, 0x4d400, 1) | ? | — | 86 | 99 | 13 |
| sVar6 | (register, 0x4040, 8) | ? | — | 44 | 209 | 165 |
| puVar7 | (register, 0x40a0, 8) | ? | — | 26 | 98 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 55

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e5b50 | — |
| stmt_0 | StmtNode | load | 0x3e5b68 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e5b68 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e5b68 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e5b6c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e5b6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x91d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e5b6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e5b6c | 6 |
| expr_13 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x3e5b6c | 7 |
| expr_15 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e5b6c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3e5b7c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x3e5b84 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e5b84 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e5b84 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e5b8c | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x3e5b8c | 14 |
| expr_29 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e5b8c | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e5b90 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x3e5b90 | 17 |
| expr_35 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e5b90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0xe, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e5b94 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | load | 0x3e5b94 | 20 |
| expr_41 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e5b94 | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e5b98 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x3e5b98 | 23 |
| expr_47 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e5b98 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e5b9c | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | store | 0x3e5b9c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e5b9c | 27 |
| expr_55 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e5ba0 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x3e5ba0 | 29 |
| expr_59 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e5ba0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e5ba4 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | store | 0x3e5ba4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e5ba4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0xd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e5ba8 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | load | 0x3e5ba8 | 35 |
| expr_71 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e5ba8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e5bac | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | store | 0x3e5bac | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e5bac | 39 |
| expr_79 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0xb, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e5bb0 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | load | 0x3e5bb0 | 41 |
| expr_83 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e5bb0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e5bb4 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | store | 0x3e5bb4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e5bb4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e5bb8 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | load | 0x3e5bb8 | 47 |
| expr_95 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e5bb8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e5bbc | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | store | 0x3e5bbc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e5bbc | 51 |
| expr_103 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e5bc0 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | store | 0x3e5bc0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e5bc0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e5bc4 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | store | 0x3e5bc4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e5bc4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e5bc8 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | store | 0x3e5bc8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e5bc8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | return | 0x3e5bd4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e5bd4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e5b68 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3e5b68 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3e5b68 | (unique, 0x10000011, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e5b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3e5b6c | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x91d8, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x91d8, 8) | inferred |
| 5 | 0x3e5b6c | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e5b6c | (unique, 0x100000d1, 8) = ptradd((unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000039, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 7 | 0x3e5b6c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e5b6c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3e5b7c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 4), (reg... | inferred |
| 10 | 0x3e5b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3e5b84 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 12 | 0x3e5b84 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3e5b8c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000051, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3e5b8c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 15 | 0x3e5b8c | (unique, 0x10000051, 8) = (register, 0x4040, 8) - (const, 0x10, 8) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 16 | 0x3e5b90 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3e5b90 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x3e5b90 | (unique, 0x10000059, 8) = (register, 0x4040, 8) - (const, 0xe, 8) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0xe, 8) | exact |
| 19 | 0x3e5b94 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3e5b94 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 21 | 0x3e5b94 | (unique, 0x10000061, 8) = (register, 0x4040, 8) - (const, 0xc, 8) | (unique, 0x10000061, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 22 | 0x3e5b98 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3e5b98 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 24 | 0x3e5b98 | (unique, 0x10000069, 8) = (register, 0x4040, 8) - (const, 0xa, 8) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0xa, 8) | exact |
| 25 | 0x3e5b9c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3e5b9c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 27 | 0x3e5b9c | (unique, 0x10000071, 8) = (register, 0x4040, 8) - (const, 0xf, 8) | (unique, 0x10000071, 8) | (register, 0x4040, 8), (const, 0xf, 8) | exact |
| 28 | 0x3e5ba0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000079, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3e5ba0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x3e5ba0 | (unique, 0x10000079, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 31 | 0x3e5ba4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3e5ba4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 33 | 0x3e5ba4 | (unique, 0x10000081, 8) = (register, 0x4040, 8) - (const, 0xd, 8) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0xd, 8) | exact |
| 34 | 0x3e5ba8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3e5ba8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 36 | 0x3e5ba8 | (unique, 0x10000089, 8) = (register, 0x4040, 8) - (const, 0x6, 8) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x6, 8) | exact |
| 37 | 0x3e5bac | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000091, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3e5bac | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 39 | 0x3e5bac | (unique, 0x10000091, 8) = (register, 0x4040, 8) - (const, 0xb, 8) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0xb, 8) | exact |
| 40 | 0x3e5bb0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x10000099, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3e5bb0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 42 | 0x3e5bb0 | (unique, 0x10000099, 8) = (register, 0x4040, 8) - (const, 0x4, 8) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 43 | 0x3e5bb4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3e5bb4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 45 | 0x3e5bb4 | (unique, 0x100000a1, 8) = (register, 0x4040, 8) - (const, 0x9, 8) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x9, 8) | exact |
| 46 | 0x3e5bb8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3e5bb8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 48 | 0x3e5bb8 | (unique, 0x100000a9, 8) = (register, 0x4040, 8) - (const, 0x2, 8) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 49 | 0x3e5bbc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b1, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3e5bbc | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 51 | 0x3e5bbc | (unique, 0x100000b1, 8) = (register, 0x4040, 8) - (const, 0x7, 8) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x7, 8) | exact |
| 52 | 0x3e5bc0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3e5bc0 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 54 | 0x3e5bc0 | (unique, 0x100000b9, 8) = (register, 0x4040, 8) - (const, 0x5, 8) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x5, 8) | exact |
| 55 | 0x3e5bc4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3e5bc4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 57 | 0x3e5bc4 | (unique, 0x100000c1, 8) = (register, 0x4040, 8) - (const, 0x3, 8) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 58 | 0x3e5bc8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (unique, 0x100000c9, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3e5bc8 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 60 | 0x3e5bc8 | (unique, 0x100000c9, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x100000c9, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 61 | 0x3e5bd4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x3e5bd4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e5b50\n0x3e5bd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e5b50 | 0x3e5bd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3e5b50\n0x3e5bd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e5b50 | 0x3e5bd7 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_4to1_8bit_m2s["INT123_synth_4to1_8bit_m2s"]
    None_callee[""]
    INT123_synth_4to1_8bit_m2s --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e5b7c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bec0` | — | — | INDIRECTION | No | Yes |
| `0x89c5e8` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_synth_4to1_8bit_m2s | — | WRITE | Yes | Yes |
