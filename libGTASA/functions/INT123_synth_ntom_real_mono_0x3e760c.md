# Function: `INT123_synth_ntom_real_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e760c` |
| **Signature** | `int INT123_synth_ntom_real_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x3e760c` .. `0x3e76af` |

## Function Metadata

**Comment:**

synth_ntom.h:20
DWARF DIE: 1f83bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e760c
 * Signature: int INT123_synth_ntom_real_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_synth_ntom_real @ 0x3e76b0 | (global)
 * TYPE: size_t * | size_t
 * TYPE: double * | double
 * TYPE: ulong | ulong
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* synth_ntom.h:20
   DWARF DIE: 1f83bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom_real_mono(double *bandPtr,mpg123_handle *fr)

{
  size_t *psVar1;
  ulong uVar2;
  uchar *puVar3;
  ulong uVar4;
  size_t sVar5;
  uchar *puVar6;
  uchar auStack_1040 [4096];
  
                    /* Unresolved local var: double[512] samples_tmp@[DW_OP_breg31(sp): 0]
                       Unresolved local var: size_t pnt@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: double * tmp1@[???] */
  psVar1 = &(fr->buffer).fill;
  sVar5 = *psVar1;
  puVar6 = (fr->buffer).data;
  (fr->buffer).data = auStack_1040;
  *psVar1 = 0;
  INT123_synth_ntom_real(bandPtr,0,fr,1);
  (fr->buffer).data = puVar6;
  uVar4 = *psVar1;
  if (0xf < uVar4) {
    uVar2 = 0;
    puVar3 = auStack_1040;
    do {
      *(undefined8 *)(puVar6 + uVar2 * 8 + sVar5) = *(undefined8 *)puVar3;
      uVar4 = *psVar1;
      uVar2 = uVar2 + 1;
      puVar3 = (uchar *)((long)puVar3 + 0x10);
    } while (uVar2 < uVar4 >> 4);
  }
  *psVar1 = sVar5 + (uVar4 >> 1);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e7620` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e7620` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e7630` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e7630` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000022, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e7634` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x3e7638` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 6 | `0x3e7638` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e7638` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e764c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x8, 8)` | Store value to memory address |
| 9 | `0x3e764c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e764c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e7650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3e7654` | **CALL** | `` | `(ram, 0x3e76b0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 13 | `0x3e7658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 14 | `0x3e7658` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e7658` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3e765c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17 | `0x3e7660` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 18 | `0x3e7664` | **CBRANCH** | `` | `(ram, 0x3e768c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3e7668` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3e7670` | **COPY** | `(unique, 0x1000007a, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 21 | `0x3e7674` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 22 | `0x3e7674` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3e7674` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000007a, 8), (unique, 0x10000082, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3e7674` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x10, 8)` | Integer addition |
| 25 | `0x3e7674` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 26 | `0x3e7674` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 27 | `0x3e7674` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 28 | `0x3e7678` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 29 | `0x3e7678` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0x10000072, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3e7678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x4058, 8)` | Store value to memory address |
| 31 | `0x3e7678` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0xda00, 8), (register, 0x40a8, 8)` | Integer addition |
| 32 | `0x3e7678` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x3e767c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 34 | `0x3e7680` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x3e7684` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x3e7684` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x8a00, 8)` | Unsigned integer less-than (<) |
| 37 | `0x3e7688` | **CBRANCH** | `` | `(ram, 0x3e7674, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3e7688` | **COPY** | `(unique, 0x10000082, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 39 | `0x3e768c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x3e768c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x8a00, 8)` | Integer addition |
| 41 | `0x3e768c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3e7690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 43 | `0x3e76ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x3e76ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| psVar1 | (unique, 0x24100, 8) | ? | — | 44 | 278 | 234 |
| bandPtr | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 109 | 236 | 127 |
| uVar2 | (register, 0x4040, 8) | ? | — | 101 | 236 | 135 |
| uVar2 | (register, 0x4040, 8) | ? | — | 86 | 236 | 150 |
| fr | (register, 0x4008, 8) | ? | — | 65 | 275 | 210 |
| puVar3 | (unique, 0x1000007a, 8) | ? | — | 241 | 280 | 39 |
| puVar3 | (unique, 0x10000082, 8) | ? | — | 241 | 281 | 40 |
| puVar3 | (register, 0x4050, 8) | ? | — | 241 | 284 | 43 |
| uVar4 | (register, 0x4058, 8) | ? | — | 125 | 243 | 118 |
| uVar4 | (register, 0x4058, 8) | ? | — | 73 | 243 | 170 |
| uVar4 | (register, 0x4058, 8) | ? | — | 105 | 243 | 138 |
| sVar5 | (register, 0x40a8, 8) | ? | — | 44 | 279 | 235 |
| puVar6 | (register, 0x40b0, 8) | ? | — | 49 | 102 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | 0x3e7674 | INT_MULT@0x3e7678, INT_ADD@0x3e7680 |
| puVar3 | (register, 0x4050, 8) | 0x3e7674 | CAST@0x3e7674, CAST@0x3e7674 |
| uVar4 | (register, 0x4058, 8) | 0x3e768c | INT_RIGHT@0x3e768c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e760c | — |
| block_1 | BlockNode | B1 | 0x3e7668 | — |
| block_2 | BlockNode | B2 | 0x3e7674 | — |
| block_3 | BlockNode | B3 | 0x3e768c | — |
| stmt_0 | StmtNode | assignment | 0x3e7620 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffefc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e7620 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffefc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e7630 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e7630 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000022, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e7634 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e7638 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e7638 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e7638 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3e764c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e764c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e764c | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3e7650 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3e7654 | 12 |
| expr_25 | ExprNode | None (ram, 0x3e76b0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_26 | StmtNode | store | 0x3e7658 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e7658 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e7658 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3e765c | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e7660 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0xf, 8), (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3e7664 | 18 |
| expr_37 | ExprNode | None (ram, 0x3e768c, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e7668 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e7670 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (register, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3e7674 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e7674 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e7674 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e7674 | 24 |
| expr_49 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e7674 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4050, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e7674 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x10000092, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e7674 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e7678 | 28 |
| expr_57 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e7678 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (unique, 0x10000072, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | store | 0x3e7678 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x4058, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e7678 | 31 |
| expr_63 | ExprNode | (unique, 0x10000072, 8) (unique, 0xda00, 8), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e7678 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3e767c | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e7680 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e7684 | 35 |
| expr_71 | ExprNode | (unique, 0x8a00, 8) (register, 0x4058, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e7684 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x8a00, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3e7688 | 37 |
| expr_75 | ExprNode | None (ram, 0x3e7674, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e7688 | 38 |
| expr_77 | ExprNode | (unique, 0x10000082, 8) (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e768c | 39 |
| expr_79 | ExprNode | (unique, 0x8a00, 8) (register, 0x4058, 8), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e768c | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x8a00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e768c | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3e7690 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | return | 0x3e76ac | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e76ac | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e7620 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffefc0, 8) | inferred |
| 1 | 0x3e7620 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffefc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffefc0, 8) | inferred |
| 2 | 0x3e7630 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3e7630 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000022, 8), (const, 0x10, 8) | inferred |
| 4 | 0x3e7634 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x3e7638 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 6 | 0x3e7638 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3e7638 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3e764c | *((unique, 0x1000004a, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x8, 8) | exact |
| 9 | 0x3e764c | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 10 | 0x3e764c | (unique, 0x1000004a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3e7650 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 12 | 0x3e7654 | (ram, 0x3e76b0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3e76b0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 13 | 0x3e7658 | *((unique, 0x1000005a, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x40b0, 8) | exact |
| 14 | 0x3e7658 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 15 | 0x3e7658 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3e765c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 17 | 0x3e7660 | (register, 0x105, 1) = int_less((const, 0xf, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (const, 0xf, 8), (register, 0x4058, 8) | inferred |
| 18 | 0x3e7664 | if ((register, 0x105, 1)) goto (ram, 0x3e768c, 1) |  | (ram, 0x3e768c, 1), (register, 0x105, 1) | inferred |
| 19 | 0x3e7668 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x3e7670 | (unique, 0x1000007a, 8) = copy((register, 0x8, 8)) | (unique, 0x1000007a, 8) | (register, 0x8, 8) | inferred |
| 21 | 0x3e7674 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 22 | 0x3e7674 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x3e7674 | (register, 0x4050, 8) = phi((unique, 0x1000007a, 8), (unique, 0x10000082, 8)) | (register, 0x4050, 8) | (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | inferred |
| 24 | 0x3e7674 | (unique, 0x10000092, 8) = (unique, 0x1000008a, 8) + (const, 0x10, 8) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x10, 8) | exact |
| 25 | 0x3e7674 | (unique, 0x1000008a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000008a, 8) | (register, 0x4050, 8) | inferred |
| 26 | 0x3e7674 | (register, 0x4050, 8) = cast((unique, 0x10000092, 8)) | (register, 0x4050, 8) | (unique, 0x10000092, 8) | inferred |
| 27 | 0x3e7674 | (unique, 0x1000009a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000009a, 8) | (register, 0x4050, 8) | inferred |
| 28 | 0x3e7678 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x3e7678 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (unique, 0x10000072, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (unique, 0x10000072, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3e7678 | *((unique, 0x100000a2, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x4058, 8) | exact |
| 31 | 0x3e7678 | (unique, 0x10000072, 8) = (unique, 0xda00, 8) + (register, 0x40a8, 8) | (unique, 0x10000072, 8) | (unique, 0xda00, 8), (register, 0x40a8, 8) | exact |
| 32 | 0x3e7678 | (unique, 0x100000a2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a2, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x3e767c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 34 | 0x3e7680 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 35 | 0x3e7684 | (unique, 0x8a00, 8) = int_right((register, 0x4058, 8), (const, 0x4, 4)) | (unique, 0x8a00, 8) | (register, 0x4058, 8), (const, 0x4, 4) | inferred |
| 36 | 0x3e7684 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x8a00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x8a00, 8) | inferred |
| 37 | 0x3e7688 | if ((register, 0x105, 1)) goto (ram, 0x3e7674, 1) |  | (ram, 0x3e7674, 1), (register, 0x105, 1) | inferred |
| 38 | 0x3e7688 | (unique, 0x10000082, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000082, 8) | (register, 0x4050, 8) | inferred |
| 39 | 0x3e768c | (unique, 0x8a00, 8) = int_right((register, 0x4058, 8), (const, 0x1, 4)) | (unique, 0x8a00, 8) | (register, 0x4058, 8), (const, 0x1, 4) | inferred |
| 40 | 0x3e768c | (unique, 0x24100, 8) = (register, 0x40a8, 8) + (unique, 0x8a00, 8) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x8a00, 8) | exact |
| 41 | 0x3e768c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 42 | 0x3e7690 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 43 | 0x3e76ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x3e76ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x3e760c\n0x3e7664"]
    BB1["Block 1\n0x3e7668\n0x3e7670"]
    BB2["Block 2\n0x3e7674\n0x3e7688"]
    BB3["Block 3\n0x3e768c\n0x3e76ac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e760c | 0x3e7664 | 0 | 2 |
| 1 | 0x3e7668 | 0x3e7670 | 1 | 1 |
| 2 | 0x3e7674 | 0x3e7688 | 2 | 2 |
| 3 | 0x3e768c | 0x3e76ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3e760c\n0x3e7667"]
    BB1["Block 1\n0x3e7668\n0x3e7673"]
    BB2["Block 2\n0x3e7674\n0x3e768b"]
    BB3["Block 3\n0x3e768c\n0x3e76af"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e760c | 0x3e7667 | 23 |
| 1 | 0x3e7668 | 0x3e7673 | 3 |
| 2 | 0x3e7674 | 0x3e768b | 6 |
| 3 | 0x3e768c | 0x3e76af | 9 |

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
| call_arg | callee: (ram, 0x3e76b0, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_ntom_real_mono["INT123_synth_ntom_real_mono"]
    INT123_synth_ntom_real_callee["INT123_synth_ntom_real"]
    INT123_synth_ntom_real_mono -->|"call"| INT123_synth_ntom_real_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_synth_ntom_real` | `—` | `0x3e76b0` | `0x3e7654` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf28` | — | — | INDIRECTION | No | Yes |
| `0x89c7d0` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | INT123_synth_ntom_real_mono | — | WRITE | Yes | Yes |
