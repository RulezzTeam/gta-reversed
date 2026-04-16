# Function: `RwV3dLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382104` |
| **Signature** | `RwReal RwV3dLength(RwV3d * in)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x382104` .. `0x382187` |

## Function Metadata

**Comment:**

bavector.cpp:633
DWARF DIE: 141280
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382104
 * Signature: RwReal RwV3dLength(RwV3d * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* bavector.cpp:633
   DWARF DIE: 141280
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal RwV3dLength(RwV3d *in)

{
  uint uVar1;
  float fVar2;
  
                    /* Unresolved local var: RwReal length@[???] */
  fVar2 = in->y * in->y + in->x * in->x + in->z * in->z;
                    /* Begin: inline RwReal _rwSqrt(RwReal num)
                       Unresolved local var: RwSplitBits result@[???] */
  if (fVar2 != 0.0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwSplitBits * SqrtTab@[???] */
    uVar1 = (int)fVar2 + 0x800;
    return (RwReal)((uVar1 >> 1 & 0x3fc00000) +
                   *(int *)(*(long *)((long)RwEngineInstance + (long)_ZL12vectorModule_0) +
                           (((ulong)uVar1 & 0xfff000) >> 10)));
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382108` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x382108` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x382108` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x382108` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38210c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x38210c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x382110` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x382114` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 8 | `0x382114` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 9 | `0x382118` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 10 | `0x382118` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 11 | `0x382124` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x382124` | **CBRANCH** | `` | `(ram, 0x38217c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x382134` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x38213c` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (register, 0x4048, 8)` | Integer addition |
| 15 | `0x38213c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x38213c` | **CAST** | `(unique, 0x10000021, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x38213c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 18 | `0x382144` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000031, 4), (const, 0x800, 4)` | Integer addition |
| 19 | `0x382144` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 20 | `0x38214c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x382150` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfff000, 8)` | Bitwise AND |
| 22 | `0x382154` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 23 | `0x382158` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 24 | `0x382158` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x382158` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 26 | `0x382160` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x382164` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| 28 | `0x382168` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | Integer addition |
| 29 | `0x382170` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| 30 | `0x382170` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 31 | `0x382178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 32 | `0x382178` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 33 | `0x382178` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 34 | `0x38217c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x382184` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 36 | `0x382184` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 37 | `0x382184` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in | (register, 0x4000, 8) | ? | — | 144 | 146 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 27 | 149 | 122 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 55 | 75 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| in | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382104 | — |
| block_1 | BlockNode | B1 | 0x38217c | — |
| block_2 | BlockNode | B2 | 0x382128 | — |
| stmt_0 | StmtNode | load | 0x382108 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | load | 0x382108 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x382108 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382108 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x38210c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38210c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x382110 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x382114 | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x382114 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x382118 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x382118 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x382124 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x382124 | 12 |
| expr_25 | ExprNode | None (ram, 0x38217c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x382134 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38213c | 14 |
| expr_29 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | load | 0x38213c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38213c | 16 |
| expr_33 | ExprNode | (unique, 0x10000021, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38213c | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x382144 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000031, 4), (const, 0x800, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x382144 | 19 |
| expr_39 | ExprNode | (unique, 0x10000031, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38214c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x382150 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfff000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x382154 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x382158 | 23 |
| expr_47 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | load | 0x382158 | 24 |
| expr_49 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x382158 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x382160 | 26 |
| expr_53 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x382164 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x382168 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (unique, 0x49a00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x382170 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x382170 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | return | 0x382178 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x382178 | 32 |
| expr_65 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x382178 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38217c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | return | 0x382184 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x382184 | 36 |
| expr_73 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x382184 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382108 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x382108 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x382108 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x382108 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x38210c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x38210c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x382110 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x382114 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x382114 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 9 | 0x382118 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x382118 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 11 | 0x382124 | (unique, 0x31500, 1) = int_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x382124 | if ((unique, 0x31500, 1)) goto (ram, 0x38217c, 1) |  | (ram, 0x38217c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x382134 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 14 | 0x38213c | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (register, 0x4048, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (register, 0x4048, 8) | exact |
| 15 | 0x38213c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x38213c | (unique, 0x10000021, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000021, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x38213c | (unique, 0xe300, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8) | inferred |
| 18 | 0x382144 | (unique, 0x22f00, 4) = (unique, 0x10000031, 4) + (const, 0x800, 4) | (unique, 0x22f00, 4) | (unique, 0x10000031, 4), (const, 0x800, 4) | exact |
| 19 | 0x382144 | (unique, 0x10000031, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000031, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x38214c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 21 | 0x382150 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfff000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfff000, 8) | inferred |
| 22 | 0x382154 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 23 | 0x382158 | (unique, 0x10000035, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 24 | 0x382158 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x382158 | (unique, 0xe300, 8) = cast((unique, 0x10000035, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8) | inferred |
| 26 | 0x382160 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 27 | 0x382164 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x3fc00000, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x3fc00000, 4) | inferred |
| 28 | 0x382168 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | exact |
| 29 | 0x382170 | (register, 0x5000, 4) = copy((unique, 0x1000003d, 4)) | (register, 0x5000, 4) | (unique, 0x1000003d, 4) | inferred |
| 30 | 0x382170 | (unique, 0x1000003d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000003d, 4) | (unique, 0x23d00, 4) | inferred |
| 31 | 0x382178 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 32 | 0x382178 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 33 | 0x382178 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x38217c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x382184 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 36 | 0x382184 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 37 | 0x382184 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4 | local_4 | undefined4 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x382104\n0x382124"]
    BB1["Block 1\n0x38217c\n0x382184"]
    BB2["Block 2\n0x382128\n0x382178"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382104 | 0x382124 | 0 | 2 |
| 1 | 0x38217c | 0x382184 | 1 | 0 |
| 2 | 0x382128 | 0x382178 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x382104\n0x382127"]
    BB1["Block 1\n0x382128\n0x38217b"]
    BB2["Block 2\n0x38217c\n0x382187"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382104 | 0x382127 | 9 |
| 1 | 0x382128 | 0x38217b | 21 |
| 2 | 0x38217c | 0x382187 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | in | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dLength["RwV3dLength"]
    RwV3dLength_caller["RwV3dLength"]
    RwV3dLength_caller --> RwV3dLength
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwV3dLength` | `—` | `0x32ce20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9477c0` | — | — | DATA | No | Yes |
| `0x32ce2c` | RwV3dLength | — | COMPUTED_CALL | Yes | Yes |
| `0x8696b8` | — | — | INDIRECTION | No | Yes |
| `0x8923d0` | — | — | DATA | No | Yes |
