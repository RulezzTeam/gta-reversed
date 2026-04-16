# Function: `mpg123_getvolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2604` |
| **Signature** | `int mpg123_getvolume(mpg123_handle * mh, double * base, double * really, double * rva_db)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x3d2604` .. `0x3d268f` |

## Function Metadata

**Comment:**

frame.c:980
DWARF DIE: 1f0d5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2604
 * Signature: int mpg123_getvolume(mpg123_handle * mh, double * base, double * really, double * rva_db)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: ulong | ulong
 * TYPE: double * | double
 */

/* frame.c:980
   DWARF DIE: 1f0d5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_getvolume(mpg123_handle *mh,double *base,double *really,double *rva_db)

{
  int iVar1;
  ulong uVar2;
  double dVar3;
  
  if (mh != (mpg123_handle *)0x0) {
    if (base != (double *)0x0) {
      *base = (mh->p).outscale;
    }
    if (really != (double *)0x0) {
      *really = mh->lastscale;
    }
                    /* Begin: inline int get_rva(mpg123_handle * fr, double * peak, double * gain)
                       Unresolved local var: double p@[???]
                       Unresolved local var: double g@[???]
                       Unresolved local var: int ret@[???] */
    iVar1 = (mh->p).rva;
    dVar3 = 0.0;
    if (iVar1 != 0) {
      if (iVar1 == 2) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int rt@[???] */
        uVar2 = (ulong)((mh->rva).level[1] != -1);
      }
      else {
        uVar2 = 0;
      }
      if ((mh->rva).level[uVar2] != -1) {
        dVar3 = (double)(mh->rva).gain[uVar2];
      }
    }
    if (rva_db != (double *)0x0) {
      *rva_db = dVar3;
    }
    return 0;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d2604` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3d2604` | **CBRANCH** | `` | `(ram, 0x3d2654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3d2608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3d2608` | **CBRANCH** | `` | `(ram, 0x3d2618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d2610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3d2610` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d2610` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d2614` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 8 | `0x3d2618` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3d2618` | **CBRANCH** | `` | `(ram, 0x3d2628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3d2620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3d2620` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94d8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d2624` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 13 | `0x3d262c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3d262c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d262c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3d2630` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3d2634` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3d2634` | **CBRANCH** | `` | `(ram, 0x3d2680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3d2638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 20 | `0x3d263c` | **CBRANCH** | `` | `(ram, 0x3d265c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3d2644` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x3d2644` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d2644` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d2644` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3d2648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3d264c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x3d2650` | **BRANCH** | `` | `(ram, 0x3d2660, 1)` | Unconditional jump to target address |
| 28 | `0x3d2658` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x3d2658` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x3d265c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x3d2660` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3d2668` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x3d2668` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3d2668` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d2668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3d266c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 37 | `0x3d2670` | **CBRANCH** | `` | `(ram, 0x3d2680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3d2678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 39 | `0x3d2678` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3d2678` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3d2678` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000ca, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3d267c` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 43 | `0x3d2680` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3d2684` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x3d2684` | **CBRANCH** | `` | `(ram, 0x3d268c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3d2688` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 47 | `0x3d268c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x3d268c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 27 | 41 | 14 |
| mh | (register, 0x4000, 8) | ? | — | 0 | 219 | 219 |
| uVar2 | (register, 0x4040, 8) | ? | — | 175 | 232 | 57 |
| uVar2 | (register, 0x4040, 8) | ? | — | 66 | 175 | 109 |
| uVar2 | (register, 0x4040, 8) | ? | — | 114 | 175 | 61 |
| base | (register, 0x4008, 8) | ? | — | 2 | 11 | 9 |
| dVar3 | (register, 0x5000, 8) | ? | — | 111 | 187 | 76 |
| dVar3 | (register, 0x5000, 8) | ? | — | 30 | 187 | 157 |
| dVar3 | (register, 0x5000, 8) | ? | — | 102 | 187 | 85 |
| really | (register, 0x4010, 8) | ? | — | 12 | 21 | 9 |
| rva_db | (register, 0x4018, 8) | ? | — | 108 | 111 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| base | double * | 1 |
| really | double * | 1 |
| rva_db | double * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | 0x3d2660 | PTRADD@0x3d2668, PTRADD@0x3d2678 |
| dVar3 | (register, 0x5000, 8) | 0x3d2680 | STORE@0x3d2688 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2604 | — |
| block_1 | BlockNode | B1 | 0x3d2654 | — |
| block_2 | BlockNode | B2 | 0x3d2608 | — |
| block_3 | BlockNode | B3 | 0x3d260c | — |
| block_4 | BlockNode | B4 | 0x3d2618 | — |
| block_5 | BlockNode | B5 | 0x3d261c | — |
| block_6 | BlockNode | B6 | 0x3d2628 | — |
| block_7 | BlockNode | B7 | 0x3d2638 | — |
| block_8 | BlockNode | B8 | 0x3d265c | — |
| block_9 | BlockNode | B9 | 0x3d2640 | — |
| block_10 | BlockNode | B10 | 0x3d2660 | — |
| block_11 | BlockNode | B11 | 0x3d2674 | — |
| block_12 | BlockNode | B12 | 0x3d2680 | — |
| block_13 | BlockNode | B13 | 0x3d2688 | — |
| block_14 | BlockNode | B14 | 0x3d268c | — |
| stmt_0 | StmtNode | assignment | 0x3d2604 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3d2604 | 1 |
| expr_3 | ExprNode | None (ram, 0x3d2654, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d2608 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3d2608 | 3 |
| expr_7 | ExprNode | None (ram, 0x3d2618, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3d2610 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d2610 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d2610 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (const, 0x130, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3d2614 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d2618 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3d2618 | 9 |
| expr_19 | ExprNode | None (ram, 0x3d2628, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3d2620 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d2620 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94d8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3d2624 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3d262c | 13 |
| expr_27 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d262c | 14 |
| expr_29 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d262c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d2630 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d2634 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3d2634 | 18 |
| expr_37 | ExprNode | None (ram, 0x3d2680, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d2638 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3d263c | 20 |
| expr_41 | ExprNode | None (ram, 0x3d265c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3d2644 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d2644 | 22 |
| expr_45 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d2644 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d2644 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d2648 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d264c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x3d2650 | 27 |
| expr_55 | ExprNode | None (ram, 0x3d2660, 1) | — | — |
| stmt_56 | StmtNode | return | 0x3d2658 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d2658 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d265c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d2660 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3d2668 | 32 |
| expr_65 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d2668 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d2668 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d2668 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x3d266c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3d2670 | 37 |
| expr_75 | ExprNode | None (ram, 0x3d2680, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3d2678 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d2678 | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d2678 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d2678 | 41 |
| expr_83 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000ca, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x3d267c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d2680 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x3d2684 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3d2684 | 45 |
| expr_91 | ExprNode | None (ram, 0x3d268c, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | store | 0x3d2688 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x3d268c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d268c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d2604 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3d2604 | if ((unique, 0x31600, 1)) goto (ram, 0x3d2654, 1) |  | (ram, 0x3d2654, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3d2608 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d2608 | if ((unique, 0x31600, 1)) goto (ram, 0x3d2618, 1) |  | (ram, 0x3d2618, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3d2610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3d2610 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 6 | 0x3d2610 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x130, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (const, 0x130, 8) | inferred |
| 7 | 0x3d2614 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 8 | 0x3d2618 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3d2618 | if ((unique, 0x31600, 1)) goto (ram, 0x3d2628, 1) |  | (ram, 0x3d2628, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3d2620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3d2620 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94d8, 8) | inferred |
| 12 | 0x3d2624 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 13 | 0x3d262c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3d262c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 15 | 0x3d262c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x3d2630 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x3d2634 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3d2634 | if ((unique, 0x31500, 1)) goto (ram, 0x3d2680, 1) |  | (ram, 0x3d2680, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3d2638 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 20 | 0x3d263c | if ((register, 0x108, 1)) goto (ram, 0x3d265c, 1) |  | (ram, 0x3d265c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x3d2644 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x3d2644 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 23 | 0x3d2644 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3d2644 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 25 | 0x3d2648 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 26 | 0x3d264c | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 27 | 0x3d2650 | branch((ram, 0x3d2660, 1)) |  | (ram, 0x3d2660, 1) | inferred |
| 28 | 0x3d2658 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x3d2658 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 30 | 0x3d265c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x3d2660 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x3d2668 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x3d2668 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 34 | 0x3d2668 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3d2668 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 36 | 0x3d266c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x3d2670 | if ((register, 0x108, 1)) goto (ram, 0x3d2680, 1) |  | (ram, 0x3d2680, 1), (register, 0x108, 1) | inferred |
| 38 | 0x3d2678 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 39 | 0x3d2678 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 40 | 0x3d2678 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3d2678 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000ca, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3d267c | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 43 | 0x3d2680 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 44 | 0x3d2684 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3d2684 | if ((unique, 0x31600, 1)) goto (ram, 0x3d268c, 1) |  | (ram, 0x3d268c, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x3d2688 | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 47 | 0x3d268c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x3d268c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2604\n0x3d2604"]
    BB1["Block 1\n0x3d2654\n0x3d2658"]
    BB2["Block 2\n0x3d2608\n0x3d2608"]
    BB3["Block 3\n0x3d260c\n0x3d2614"]
    BB4["Block 4\n0x3d2618\n0x3d2618"]
    BB5["Block 5\n0x3d261c\n0x3d2624"]
    BB6["Block 6\n0x3d2628\n0x3d2634"]
    BB7["Block 7\n0x3d2638\n0x3d263c"]
    BB8["Block 8\n0x3d265c\n0x3d265c"]
    BB9["Block 9\n0x3d2640\n0x3d2650"]
    BB10["Block 10\n0x3d2660\n0x3d2670"]
    BB11["Block 11\n0x3d2674\n0x3d267c"]
    BB12["Block 12\n0x3d2680\n0x3d2684"]
    BB13["Block 13\n0x3d2688\n0x3d2688"]
    BB14["Block 14\n0x3d268c\n0x3d268c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2604 | 0x3d2604 | 0 | 2 |
| 1 | 0x3d2654 | 0x3d2658 | 1 | 0 |
| 2 | 0x3d2608 | 0x3d2608 | 1 | 2 |
| 3 | 0x3d260c | 0x3d2614 | 1 | 1 |
| 4 | 0x3d2618 | 0x3d2618 | 2 | 2 |
| 5 | 0x3d261c | 0x3d2624 | 1 | 1 |
| 6 | 0x3d2628 | 0x3d2634 | 2 | 2 |
| 7 | 0x3d2638 | 0x3d263c | 1 | 2 |
| 8 | 0x3d265c | 0x3d265c | 1 | 1 |
| 9 | 0x3d2640 | 0x3d2650 | 1 | 1 |
| 10 | 0x3d2660 | 0x3d2670 | 2 | 2 |
| 11 | 0x3d2674 | 0x3d267c | 1 | 1 |
| 12 | 0x3d2680 | 0x3d2684 | 3 | 2 |
| 13 | 0x3d2688 | 0x3d2688 | 1 | 1 |
| 14 | 0x3d268c | 0x3d268c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2604\n0x3d2607"]
    BB1["Block 1\n0x3d2608\n0x3d260b"]
    BB2["Block 2\n0x3d260c\n0x3d2617"]
    BB3["Block 3\n0x3d2618\n0x3d261b"]
    BB4["Block 4\n0x3d261c\n0x3d2627"]
    BB5["Block 5\n0x3d2628\n0x3d2637"]
    BB6["Block 6\n0x3d2638\n0x3d263f"]
    BB7["Block 7\n0x3d2640\n0x3d2653"]
    BB8["Block 8\n0x3d2654\n0x3d265b"]
    BB9["Block 9\n0x3d265c\n0x3d265f"]
    BB10["Block 10\n0x3d2660\n0x3d2673"]
    BB11["Block 11\n0x3d2674\n0x3d267f"]
    BB12["Block 12\n0x3d2680\n0x3d2687"]
    BB13["Block 13\n0x3d2688\n0x3d268b"]
    BB14["Block 14\n0x3d268c\n0x3d268f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2604 | 0x3d2607 | 1 |
| 1 | 0x3d2608 | 0x3d260b | 1 |
| 2 | 0x3d260c | 0x3d2617 | 3 |
| 3 | 0x3d2618 | 0x3d261b | 1 |
| 4 | 0x3d261c | 0x3d2627 | 3 |
| 5 | 0x3d2628 | 0x3d2637 | 4 |
| 6 | 0x3d2638 | 0x3d263f | 2 |
| 7 | 0x3d2640 | 0x3d2653 | 5 |
| 8 | 0x3d2654 | 0x3d265b | 2 |
| 9 | 0x3d265c | 0x3d265f | 1 |
| 10 | 0x3d2660 | 0x3d2673 | 5 |
| 11 | 0x3d2674 | 0x3d267f | 3 |
| 12 | 0x3d2680 | 0x3d2687 | 2 |
| 13 | 0x3d2688 | 0x3d268b | 1 |
| 14 | 0x3d268c | 0x3d268f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | base | double * |
| parameter | really | double * |
| parameter | rva_db | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba70` | — | — | INDIRECTION | No | Yes |
| `0x89b310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3d2654` | mpg123_getvolume | mpg123_getvolume | — | CONDITIONAL_JUMP | No | Yes |
