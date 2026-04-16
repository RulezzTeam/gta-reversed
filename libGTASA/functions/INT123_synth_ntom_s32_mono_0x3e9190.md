# Function: `INT123_synth_ntom_s32_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e9190` |
| **Signature** | `int INT123_synth_ntom_s32_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3e9190` .. `0x3e922f` |

## Function Metadata

**Comment:**

synth_ntom.h:20
DWARF DIE: 1f8790
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e9190
 * Signature: int INT123_synth_ntom_s32_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_synth_ntom_s32 @ 0x3e9230 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uchar * | uchar
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: size_t * | size_t
 */

/* synth_ntom.h:20
   DWARF DIE: 1f8790
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom_s32_mono(double *bandPtr,mpg123_handle *fr)

{
  size_t *psVar1;
  int iVar2;
  ulong uVar3;
  uchar *puVar4;
  ulong uVar5;
  size_t sVar6;
  uchar *puVar7;
  uchar auStack_840 [2048];
  
                    /* Unresolved local var: int32_t[512] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: size_t pnt@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: int32_t * tmp1@[???] */
  psVar1 = &(fr->buffer).fill;
  sVar6 = *psVar1;
  puVar7 = (fr->buffer).data;
  (fr->buffer).data = auStack_840;
  *psVar1 = 0;
  iVar2 = INT123_synth_ntom_s32(bandPtr,0,fr,1);
  (fr->buffer).data = puVar7;
  uVar5 = *psVar1;
  if (7 < uVar5) {
    uVar3 = 0;
    puVar4 = auStack_840;
    do {
      *(undefined4 *)(puVar7 + uVar3 * 4 + sVar6) = *(undefined4 *)puVar4;
      uVar5 = *psVar1;
      uVar3 = uVar3 + 1;
      puVar4 = (uchar *)((long)puVar4 + 8);
    } while (uVar3 < uVar5 >> 3);
  }
  *psVar1 = sVar6 + (uVar5 >> 1);
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e91a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7c0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e91a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e91b4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e91b4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000022, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e91b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x3e91bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 6 | `0x3e91bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e91bc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e91d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x8, 8)` | Store value to memory address |
| 9 | `0x3e91d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e91d0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e91d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3e91d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e9230, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 13 | `0x3e91dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 14 | `0x3e91dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e91dc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e91e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17 | `0x3e91e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 18 | `0x3e91e8` | **CBRANCH** | `` | `(ram, 0x3e9210, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3e91ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3e91f4` | **COPY** | `(unique, 0x1000007a, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 21 | `0x3e91f8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 22 | `0x3e91f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3e91f8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000007a, 8), (unique, 0x10000082, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3e91f8` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Integer addition |
| 25 | `0x3e91f8` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 26 | `0x3e91f8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 27 | `0x3e91f8` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 28 | `0x3e91fc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 29 | `0x3e91fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0x10000072, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3e91fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 31 | `0x3e91fc` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0xda00, 8), (register, 0x40a8, 8)` | Integer addition |
| 32 | `0x3e91fc` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x3e9200` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 34 | `0x3e9204` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x3e9208` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x3e9208` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x8a00, 8)` | Unsigned integer less-than (<) |
| 37 | `0x3e920c` | **CBRANCH** | `` | `(ram, 0x3e91f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3e920c` | **COPY** | `(unique, 0x10000082, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 39 | `0x3e9210` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x3e9210` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x8a00, 8)` | Integer addition |
| 41 | `0x3e9210` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3e9214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 43 | `0x3e922c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x3e922c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar6 | (register, 0x40a8, 8) | ? | — | 43 | 281 | 238 |
| puVar7 | (register, 0x40b0, 8) | ? | — | 48 | 102 | 54 |
| puVar4 | (unique, 0x1000007a, 8) | ? | — | 240 | 282 | 42 |
| puVar4 | (unique, 0x10000082, 8) | ? | — | 240 | 283 | 43 |
| puVar4 | (register, 0x4050, 8) | ? | — | 240 | 286 | 46 |
| uVar5 | (register, 0x4058, 8) | ? | — | 125 | 243 | 118 |
| uVar5 | (register, 0x4058, 8) | ? | — | 72 | 243 | 171 |
| uVar5 | (register, 0x4058, 8) | ? | — | 105 | 243 | 138 |
| iVar2 | (register, 0x4000, 4) | ? | — | 64 | 223 | 159 |
| bandPtr | (register, 0x4000, 8) | ? | — | 64 | 64 | 0 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 109 | 235 | 126 |
| uVar3 | (register, 0x4040, 8) | ? | — | 101 | 235 | 134 |
| uVar3 | (register, 0x4040, 8) | ? | — | 85 | 235 | 150 |
| fr | (register, 0x4008, 8) | ? | — | 64 | 277 | 213 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 43 | 280 | 237 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar4 | (register, 0x4050, 8) | 0x3e91f8 | CAST@0x3e91f8, CAST@0x3e91f8 |
| uVar5 | (register, 0x4058, 8) | 0x3e9210 | INT_RIGHT@0x3e9210 |
| uVar3 | (register, 0x4040, 8) | 0x3e91f8 | INT_MULT@0x3e91fc, INT_ADD@0x3e9204 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 43

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e9190 | — |
| block_1 | BlockNode | B1 | 0x3e91ec | — |
| block_2 | BlockNode | B2 | 0x3e91f8 | — |
| block_3 | BlockNode | B3 | 0x3e9210 | — |
| stmt_0 | StmtNode | assignment | 0x3e91a4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff7c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e91a4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff7c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e91b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e91b4 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000022, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e91b8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e91bc | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e91bc | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e91bc | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3e91d0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e91d0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e91d0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3e91d4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3e91d8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x3e9230, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_26 | StmtNode | store | 0x3e91dc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e91dc | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e91dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e91e0 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e91e4 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0x7, 8), (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3e91e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3e9210, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e91ec | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e91f4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (register, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3e91f8 | 21 |
| expr_43 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e91f8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e91f8 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e91f8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e91f8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4050, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e91f8 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x10000092, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e91f8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e91fc | 28 |
| expr_57 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e91fc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (unique, 0x10000072, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | store | 0x3e91fc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x49300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e91fc | 31 |
| expr_63 | ExprNode | (unique, 0x10000072, 8) (unique, 0xda00, 8), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e91fc | 32 |
| expr_65 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3e9200 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e9204 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e9208 | 35 |
| expr_71 | ExprNode | (unique, 0x8a00, 8) (register, 0x4058, 8), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e9208 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x8a00, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3e920c | 37 |
| expr_75 | ExprNode | None (ram, 0x3e91f8, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e920c | 38 |
| expr_77 | ExprNode | (unique, 0x10000082, 8) (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e9210 | 39 |
| expr_79 | ExprNode | (unique, 0x8a00, 8) (register, 0x4058, 8), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e9210 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x8a00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e9210 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3e9214 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | return | 0x3e922c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e922c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e91a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7c0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7c0, 8) | inferred |
| 1 | 0x3e91a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7c0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7c0, 8) | inferred |
| 2 | 0x3e91b4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e91b4 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000022, 8), (const, 0x10, 8) | inferred |
| 4 | 0x3e91b8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x3e91bc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 6 | 0x3e91bc | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e91bc | (unique, 0x1000003a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e91d0 | *((unique, 0x1000004a, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x8, 8) | exact |
| 9 | 0x3e91d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 10 | 0x3e91d0 | (unique, 0x1000004a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3e91d4 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 12 | 0x3e91d8 | (register, 0x4000, 4) = (ram, 0x3e9230, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3e9230, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 13 | 0x3e91dc | *((unique, 0x1000005a, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x40b0, 8) | exact |
| 14 | 0x3e91dc | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e91dc | (unique, 0x1000005a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3e91e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 17 | 0x3e91e4 | (register, 0x105, 1) = int_less((const, 0x7, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (const, 0x7, 8), (register, 0x4058, 8) | inferred |
| 18 | 0x3e91e8 | if ((register, 0x105, 1)) goto (ram, 0x3e9210, 1) |  | (ram, 0x3e9210, 1), (register, 0x105, 1) | inferred |
| 19 | 0x3e91ec | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x3e91f4 | (unique, 0x1000007a, 8) = copy((register, 0x8, 8)) | (unique, 0x1000007a, 8) | (register, 0x8, 8) | inferred |
| 21 | 0x3e91f8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 22 | 0x3e91f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x3e91f8 | (register, 0x4050, 8) = phi((unique, 0x1000007a, 8), (unique, 0x10000082, 8)) | (register, 0x4050, 8) | (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | inferred |
| 24 | 0x3e91f8 | (unique, 0x10000092, 8) = (unique, 0x1000008a, 8) + (const, 0x8, 8) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | exact |
| 25 | 0x3e91f8 | (unique, 0x1000008a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000008a, 8) | (register, 0x4050, 8) | inferred |
| 26 | 0x3e91f8 | (register, 0x4050, 8) = cast((unique, 0x10000092, 8)) | (register, 0x4050, 8) | (unique, 0x10000092, 8) | inferred |
| 27 | 0x3e91f8 | (unique, 0x1000009a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000009a, 8) | (register, 0x4050, 8) | inferred |
| 28 | 0x3e91fc | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3e91fc | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (unique, 0x10000072, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (unique, 0x10000072, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3e91fc | *((unique, 0x100000a2, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x49300, 4) | exact |
| 31 | 0x3e91fc | (unique, 0x10000072, 8) = (unique, 0xda00, 8) + (register, 0x40a8, 8) | (unique, 0x10000072, 8) | (unique, 0xda00, 8), (register, 0x40a8, 8) | exact |
| 32 | 0x3e91fc | (unique, 0x100000a2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a2, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x3e9200 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 34 | 0x3e9204 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 35 | 0x3e9208 | (unique, 0x8a00, 8) = int_right((register, 0x4058, 8), (const, 0x3, 4)) | (unique, 0x8a00, 8) | (register, 0x4058, 8), (const, 0x3, 4) | inferred |
| 36 | 0x3e9208 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x8a00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x8a00, 8) | inferred |
| 37 | 0x3e920c | if ((register, 0x105, 1)) goto (ram, 0x3e91f8, 1) |  | (ram, 0x3e91f8, 1), (register, 0x105, 1) | inferred |
| 38 | 0x3e920c | (unique, 0x10000082, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000082, 8) | (register, 0x4050, 8) | inferred |
| 39 | 0x3e9210 | (unique, 0x8a00, 8) = int_right((register, 0x4058, 8), (const, 0x1, 4)) | (unique, 0x8a00, 8) | (register, 0x4058, 8), (const, 0x1, 4) | inferred |
| 40 | 0x3e9210 | (unique, 0x24100, 8) = (register, 0x40a8, 8) + (unique, 0x8a00, 8) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x8a00, 8) | exact |
| 41 | 0x3e9210 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 42 | 0x3e9214 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 43 | 0x3e922c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x3e922c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9190\n0x3e91e8"]
    BB1["Block 1\n0x3e91ec\n0x3e91f4"]
    BB2["Block 2\n0x3e91f8\n0x3e920c"]
    BB3["Block 3\n0x3e9210\n0x3e922c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e9190 | 0x3e91e8 | 0 | 2 |
| 1 | 0x3e91ec | 0x3e91f4 | 1 | 1 |
| 2 | 0x3e91f8 | 0x3e920c | 2 | 2 |
| 3 | 0x3e9210 | 0x3e922c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9190\n0x3e91eb"]
    BB1["Block 1\n0x3e91ec\n0x3e91f7"]
    BB2["Block 2\n0x3e91f8\n0x3e920f"]
    BB3["Block 3\n0x3e9210\n0x3e922f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e9190 | 0x3e91eb | 23 |
| 1 | 0x3e91ec | 0x3e91f7 | 3 |
| 2 | 0x3e91f8 | 0x3e920f | 6 |
| 3 | 0x3e9210 | 0x3e922f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004a, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3e9230, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_ntom_s32_mono["INT123_synth_ntom_s32_mono"]
    INT123_synth_ntom_s32_callee["INT123_synth_ntom_s32"]
    INT123_synth_ntom_s32_mono -->|"call"| INT123_synth_ntom_s32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_synth_ntom_s32` | `—` | `0x3e9230` | `0x3e91d8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf88` | — | — | INDIRECTION | No | Yes |
| `0x89c998` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | INT123_synth_ntom_s32_mono | — | WRITE | Yes | Yes |
