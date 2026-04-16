# Function: `AffectColourWithLighting`

> **Qualified Name:** `CShadows::AffectColourWithLighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e02ac` |
| **Signature** | `void AffectColourWithLighting(uint8 shadowType, uint8 lightingMult, uint8 origR, uint8 origG, uint8 origB, uint8 * r, uint8 * g, uint8 * b)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x7e02ac` .. `0x7e036f` |

## Function Metadata

**Comment:**

Shadows.cpp:4778
DWARF DIE: 127fdd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e02ac
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void AffectColourWithLighting(uint8 shadowType, uint8 lightingMult, uint8 origR, uint8 origG, uint8 origB, uint8 * r, uint8 * g, uint8 * b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: uint8 * | uint8
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Shadows.cpp:4778
   DWARF DIE: 127fdd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShadows::AffectColourWithLighting
               (uint8 shadowType,uint8 lightingMult,uint8 origR,uint8 origG,uint8 origB,uint8 *r,
               uint8 *g,uint8 *b)

{
  float fVar1;
  
                    /* Unresolved local var: float colMult@[???] */
  if (shadowType == '\x02') {
    fVar1 = 1.0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float dayNightLightingMult@[???]
                       Unresolved local var: float polyLightingMult@[???]
                       Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
                    /* Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???] */
    fVar1 = (float)NEON_fminnm((1.0 - CCustomBuildingDNPipeline::m_fDNBalanceParam) * 0.6 + 0.4,
                               ((((float)(lightingMult & 0xf) * 0.5) / 15.0) *
                                (1.0 - CCustomBuildingDNPipeline::m_fDNBalanceParam) +
                               CCustomBuildingDNPipeline::m_fDNBalanceParam *
                               (((float)(lightingMult >> 4) * 0.5) / 15.0)) * 0.7 + 0.3);
  }
  *r = (uint8)(int)(fVar1 * (float)origR);
  *g = (uint8)(int)(fVar1 * (float)origG);
  *b = (uint8)(int)(fVar1 * (float)origB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e02b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1 | `0x7e02b4` | **CBRANCH** | `` | `(ram, 0x7e02c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e02b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x7e02bc` | **BRANCH** | `` | `(ram, 0x7e0330, 1)` | Unconditional jump to target address |
| 4 | `0x7e02c8` | **INT_RIGHT** | `(unique, 0x10000010, 1)` | `(register, 0x4008, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x7e02d0` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x10000025, 4)` | P-code operation |
| 6 | `0x7e02d0` | **INT_ZEXT** | `(unique, 0x10000025, 4)` | `(unique, 0x10000010, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7e02e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4008, 1), (const, 0xf, 1)` | Bitwise AND |
| 8 | `0x7e02ec` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000029, 4)` | P-code operation |
| 9 | `0x7e02ec` | **INT_ZEXT** | `(unique, 0x10000029, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7e02fc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 11 | `0x7e0300` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 12 | `0x7e030c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x41700000, 4)` | Floating-point division |
| 13 | `0x7e0310` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point division |
| 14 | `0x7e0318` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0x95ebbc, 4)` | Floating-point subtraction |
| 15 | `0x7e031c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 16 | `0x7e031c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 17 | `0x7e0320` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 18 | `0x7e0324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x95ebbc, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 19 | `0x7e0324` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x7e0328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 21 | `0x7e0328` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 22 | `0x7e032c` | **CALLOTHER** | `(unique, 0x1000002d, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x7e032c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| 24 | `0x7e0330` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7e033c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000019, 4)` | P-code operation |
| 26 | `0x7e033c` | **INT_ZEXT** | `(unique, 0x10000019, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7e0340` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000001d, 4)` | P-code operation |
| 28 | `0x7e0340` | **INT_ZEXT** | `(unique, 0x1000001d, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7e0344` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000021, 4)` | P-code operation |
| 30 | `0x7e0344` | **INT_ZEXT** | `(unique, 0x10000021, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x7e0348` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x7e034c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x7e0350` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 34 | `0x7e0354` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 35 | `0x7e0358` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 36 | `0x7e035c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 37 | `0x7e0360` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 38 | `0x7e0360` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x7e0360` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e0364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 41 | `0x7e0364` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7e0364` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e0368` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 44 | `0x7e0368` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x7e0368` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e036c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x7e036c` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| b | (register, 0x4038, 8) | ? | — | 73 | 73 | 0 |
| g | (register, 0x4030, 8) | ? | — | 70 | 70 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 44 | 241 | 197 |
| fVar1 | (register, 0x5000, 4) | ? | — | 14 | 241 | 227 |
| fVar1 | (register, 0x5000, 4) | ? | — | 241 | 314 | 73 |
| lightingMult | (register, 0x4008, 1) | ? | — | 293 | 308 | 15 |
| shadowType | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |
| origG | (register, 0x4018, 1) | ? | — | 299 | 299 | 0 |
| origR | (register, 0x4010, 1) | ? | — | 297 | 297 | 0 |
| r | (register, 0x4028, 8) | ? | — | 67 | 67 | 0 |
| origB | (register, 0x4020, 1) | ? | — | 301 | 301 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| b | uint8 * | 1 |
| g | uint8 * | 1 |
| lightingMult | typedef uint8 uchar | 1 |
| shadowType | typedef uint8 uchar | 1 |
| origG | typedef uint8 uchar | 1 |
| origR | typedef uint8 uchar | 1 |
| r | uint8 * | 1 |
| origB | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x7e0330 | FLOAT_MULT@0x7e0348, FLOAT_MULT@0x7e034c, FLOAT_MULT@0x7e0350 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 17

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e02ac | — |
| block_1 | BlockNode | B1 | 0x7e02c0 | — |
| block_2 | BlockNode | B2 | 0x7e02b8 | — |
| block_3 | BlockNode | B3 | 0x7e0330 | — |
| stmt_0 | StmtNode | assignment | 0x7e02b0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x2, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7e02b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7e02c0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e02b8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7e02bc | 3 |
| expr_7 | ExprNode | None (ram, 0x7e0330, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e02c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 1) (register, 0x4008, 1), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e02d0 | 5 |
| expr_11 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000025, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e02d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000025, 4) (unique, 0x10000010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e02e8 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (register, 0x4008, 1), (const, 0xf, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e02ec | 8 |
| expr_17 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000029, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e02ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 4) (unique, 0x24300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e02fc | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e0300 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e030c | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x41700000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e0310 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x41700000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e0318 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e031c | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e031c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e0320 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e0324 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (ram, 0x95ebbc, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e0324 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e0328 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e0328 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_44 | StmtNode | call | 0x7e032c | 22 |
| expr_45 | ExprNode | (unique, 0x1000002d, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x7e032c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e0330 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e033c | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (unique, 0x10000019, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e033c | 26 |
| expr_53 | ExprNode | (unique, 0x10000019, 4) (register, 0x4010, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e0340 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (unique, 0x1000001d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e0340 | 28 |
| expr_57 | ExprNode | (unique, 0x1000001d, 4) (register, 0x4018, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e0344 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (unique, 0x10000021, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e0344 | 30 |
| expr_61 | ExprNode | (unique, 0x10000021, 4) (register, 0x4020, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e0348 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e034c | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e0350 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e0354 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e0358 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e035c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x7e0360 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e0360 | 38 |
| expr_77 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e0360 | 39 |
| expr_79 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | store | 0x7e0364 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x74700, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e0364 | 41 |
| expr_83 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e0364 | 42 |
| expr_85 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | store | 0x7e0368 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x74700, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e0368 | 44 |
| expr_89 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e0368 | 45 |
| expr_91 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x49, 4) | — | — |
| stmt_92 | StmtNode | return | 0x7e036c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e036c | 47 |
| expr_95 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e02b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x2, 1) | inferred |
| 1 | 0x7e02b4 | if ((register, 0x108, 1)) goto (ram, 0x7e02c0, 1) |  | (ram, 0x7e02c0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7e02b8 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x7e02bc | branch((ram, 0x7e0330, 1)) |  | (ram, 0x7e0330, 1) | inferred |
| 4 | 0x7e02c8 | (unique, 0x10000010, 1) = int_right((register, 0x4008, 1), (const, 0x4, 4)) | (unique, 0x10000010, 1) | (register, 0x4008, 1), (const, 0x4, 4) | inferred |
| 5 | 0x7e02d0 | (register, 0x50e0, 4) = int2float((unique, 0x10000025, 4)) | (register, 0x50e0, 4) | (unique, 0x10000025, 4) | inferred |
| 6 | 0x7e02d0 | (unique, 0x10000025, 4) = int_zext((unique, 0x10000010, 1)) | (unique, 0x10000025, 4) | (unique, 0x10000010, 1) | inferred |
| 7 | 0x7e02e8 | (unique, 0x24300, 1) = int_and((register, 0x4008, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (register, 0x4008, 1), (const, 0xf, 1) | inferred |
| 8 | 0x7e02ec | (register, 0x50c0, 4) = int2float((unique, 0x10000029, 4)) | (register, 0x50c0, 4) | (unique, 0x10000029, 4) | inferred |
| 9 | 0x7e02ec | (unique, 0x10000029, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x10000029, 4) | (unique, 0x24300, 1) | inferred |
| 10 | 0x7e02fc | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 11 | 0x7e0300 | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 12 | 0x7e030c | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x41700000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x41700000, 4) | inferred |
| 13 | 0x7e0310 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x41700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41700000, 4) | inferred |
| 14 | 0x7e0318 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (ram, 0x95ebbc, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (ram, 0x95ebbc, 4) | inferred |
| 15 | 0x7e031c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 16 | 0x7e031c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3ecccccd, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | inferred |
| 17 | 0x7e0320 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x7e0324 | (unique, 0x176400, 4) = float_mult((ram, 0x95ebbc, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (ram, 0x95ebbc, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x7e0324 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x7e0328 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 21 | 0x7e0328 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e99999a, 4) | inferred |
| 22 | 0x7e032c | (unique, 0x1000002d, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x1000002d, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x7e032c | (register, 0x5000, 4) = cast((unique, 0x1000002d, 4)) | (register, 0x5000, 4) | (unique, 0x1000002d, 4) | inferred |
| 24 | 0x7e0330 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x7e033c | (register, 0x5020, 4) = int2float((unique, 0x10000019, 4)) | (register, 0x5020, 4) | (unique, 0x10000019, 4) | inferred |
| 26 | 0x7e033c | (unique, 0x10000019, 4) = int_zext((register, 0x4010, 1)) | (unique, 0x10000019, 4) | (register, 0x4010, 1) | inferred |
| 27 | 0x7e0340 | (register, 0x5040, 4) = int2float((unique, 0x1000001d, 4)) | (register, 0x5040, 4) | (unique, 0x1000001d, 4) | inferred |
| 28 | 0x7e0340 | (unique, 0x1000001d, 4) = int_zext((register, 0x4018, 1)) | (unique, 0x1000001d, 4) | (register, 0x4018, 1) | inferred |
| 29 | 0x7e0344 | (register, 0x5060, 4) = int2float((unique, 0x10000021, 4)) | (register, 0x5060, 4) | (unique, 0x10000021, 4) | inferred |
| 30 | 0x7e0344 | (unique, 0x10000021, 4) = int_zext((register, 0x4020, 1)) | (unique, 0x10000021, 4) | (register, 0x4020, 1) | inferred |
| 31 | 0x7e0348 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x7e034c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x7e0350 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x7e0354 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x7e0358 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x7e035c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x7e0360 | *((register, 0x4028, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74700, 1) | exact |
| 38 | 0x7e0360 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 39 | 0x7e0360 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x43, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x43, 4) | inferred |
| 40 | 0x7e0364 | *((register, 0x4030, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x74700, 1) | exact |
| 41 | 0x7e0364 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 42 | 0x7e0364 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x46, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x46, 4) | inferred |
| 43 | 0x7e0368 | *((register, 0x4038, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x74700, 1) | exact |
| 44 | 0x7e0368 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 45 | 0x7e0368 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x49, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x49, 4) | inferred |
| 46 | 0x7e036c | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x7e036c | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7e02ac\n0x7e02b4"]
    BB1["Block 1\n0x7e02c0\n0x7e032c"]
    BB2["Block 2\n0x7e02b8\n0x7e02bc"]
    BB3["Block 3\n0x7e0330\n0x7e036c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e02ac | 0x7e02b4 | 0 | 2 |
| 1 | 0x7e02c0 | 0x7e032c | 1 | 1 |
| 2 | 0x7e02b8 | 0x7e02bc | 1 | 1 |
| 3 | 0x7e0330 | 0x7e036c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7e02ac\n0x7e02b7"]
    BB1["Block 1\n0x7e02b8\n0x7e02bf"]
    BB2["Block 2\n0x7e02c0\n0x7e032f"]
    BB3["Block 3\n0x7e0330\n0x7e036f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e02ac | 0x7e02b7 | 3 |
| 1 | 0x7e02b8 | 0x7e02bf | 2 |
| 2 | 0x7e02c0 | 0x7e032f | 28 |
| 3 | 0x7e0330 | 0x7e036f | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | b | uint8 * |
| parameter | g | uint8 * |
| parameter | lightingMult | typedef uint8 uchar |
| parameter | shadowType | typedef uint8 uchar |
| parameter | origG | typedef uint8 uchar |
| parameter | origR | typedef uint8 uchar |
| parameter | r | uint8 * |
| parameter | origB | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4038, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AffectColourWithLighting["AffectColourWithLighting"]
    None_callee[""]
    AffectColourWithLighting -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7e032c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886a78` | — | — | INDIRECTION | No | Yes |
| `0x90bc98` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

