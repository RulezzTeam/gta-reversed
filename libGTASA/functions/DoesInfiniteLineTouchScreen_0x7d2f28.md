# Function: `DoesInfiniteLineTouchScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2f28` |
| **Signature** | `bool DoesInfiniteLineTouchScreen(float BaseX, float BaseY, float DeltaX, float DeltaY)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7d2f28` .. `0x7d2fef` |

## Function Metadata

**Comment:**

occlusion.cpp:125
DWARF DIE: 124695c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2f28
 * Signature: bool DoesInfiniteLineTouchScreen(float BaseX, float BaseY, float DeltaX, float DeltaY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* occlusion.cpp:125
   DWARF DIE: 124695c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool DoesInfiniteLineTouchScreen(float BaseX,float BaseY,float DeltaX,float DeltaY)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((((0.0 < BaseX) && (0.0 < BaseY)) && (BaseX < (float)RsGlobal.screenWidth)) &&
     (BaseY < (float)RsGlobal.screenHeight)) {
    return true;
  }
                    /* Begin: inline bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float
                       Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float
                       DeltaX, float DeltaY) */
  fVar1 = ((float)RsGlobal.screenWidth - BaseX) * DeltaY;
  fVar4 = (0.0 - BaseX) * DeltaY;
  fVar3 = (0.0 - BaseY) * DeltaX;
  fVar5 = fVar4 - fVar3;
  fVar3 = fVar1 - fVar3;
  if (fVar5 * fVar3 < 0.0) {
    return true;
  }
                    /* Begin: inline bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float
                       Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float
                       DeltaX, float DeltaY) */
  fVar2 = ((float)RsGlobal.screenHeight - BaseY) * DeltaX;
  fVar4 = fVar4 - fVar2;
  if (fVar5 * fVar4 < 0.0) {
    return true;
  }
                    /* Begin: inline bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float
                       Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float
                       DeltaX, float DeltaY) */
  fVar1 = fVar1 - fVar2;
  if (fVar3 * fVar1 < 0.0) {
    return true;
  }
                    /* Begin: inline bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float
                       Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float
                       DeltaX, float DeltaY) */
  return fVar4 * fVar1 < 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2f38` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1 | `0x7d2f3c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2 | `0x7d2f3c` | **CBRANCH** | `` | `(ram, 0x7d2f68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7d2f44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 4 | `0x7d2f44` | **CBRANCH** | `` | `(ram, 0x7d2f68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7d2f4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 6 | `0x7d2f4c` | **CBRANCH** | `` | `(ram, 0x7d2f68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7d2f54` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 8 | `0x7d2f5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 9 | `0x7d2f5c` | **CBRANCH** | `` | `(ram, 0x7d2f68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7d2f64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x7d2f64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x7d2f64` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 13 | `0x7d2f64` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 14 | `0x7d2f6c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 15 | `0x7d2f70` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 16 | `0x7d2f74` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 17 | `0x7d2f78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 18 | `0x7d2f7c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x7d2f80` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x7d2f84` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 21 | `0x7d2f88` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 22 | `0x7d2f8c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 23 | `0x7d2f90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 24 | `0x7d2f94` | **CBRANCH** | `` | `(ram, 0x7d2fa0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7d2f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x7d2f9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x7d2f9c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 28 | `0x7d2f9c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 29 | `0x7d2fa4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 30 | `0x7d2fa8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 31 | `0x7d2fac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 32 | `0x7d2fb0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 33 | `0x7d2fb4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x7d2fb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 35 | `0x7d2fbc` | **CBRANCH** | `` | `(ram, 0x7d2fc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7d2fc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x7d2fc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x7d2fc4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 39 | `0x7d2fc4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 40 | `0x7d2fc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 41 | `0x7d2fcc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x7d2fd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 43 | `0x7d2fd4` | **CBRANCH** | `` | `(ram, 0x7d2fe0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7d2fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x7d2fdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x7d2fdc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 47 | `0x7d2fdc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 48 | `0x7d2fe0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 49 | `0x7d2fe4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 50 | `0x7d2fec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x7d2fec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 52 | `0x7d2fec` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 53 | `0x7d2fec` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DeltaX | (register, 0x5040, 4) | ? | — | 118 | 172 | 54 |
| BaseY | (register, 0x5020, 4) | ? | — | 41 | 167 | 126 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 123 | 182 | 59 |
| DeltaY | (register, 0x5060, 4) | ? | — | 108 | 113 | 5 |
| fVar2 | (register, 0x5040, 4) | ? | — | 172 | 205 | 33 |
| fVar1 | (register, 0x5000, 4) | ? | — | 205 | 233 | 28 |
| fVar1 | (register, 0x5000, 4) | ? | — | 108 | 205 | 97 |
| fVar4 | (register, 0x5020, 4) | ? | — | 177 | 233 | 56 |
| fVar4 | (register, 0x5080, 4) | ? | — | 113 | 177 | 64 |
| fVar3 | (register, 0x5060, 4) | ? | — | 128 | 210 | 82 |
| fVar3 | (register, 0x5060, 4) | ? | — | 118 | 128 | 10 |
| BaseX | (register, 0x5000, 4) | ? | — | 25 | 98 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DeltaX | float | 1 |
| BaseY | float | 1 |
| DeltaY | float | 1 |
| BaseX | float | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2f28 | — |
| block_1 | BlockNode | B1 | 0x7d2f40 | — |
| block_2 | BlockNode | B2 | 0x7d2f48 | — |
| block_3 | BlockNode | B3 | 0x7d2f50 | — |
| block_4 | BlockNode | B4 | 0x7d2f60 | — |
| block_5 | BlockNode | B5 | 0x7d2f68 | — |
| block_6 | BlockNode | B6 | 0x7d2f98 | — |
| block_7 | BlockNode | B7 | 0x7d2fa0 | — |
| block_8 | BlockNode | B8 | 0x7d2fc8 | — |
| block_9 | BlockNode | B9 | 0x7d2fe0 | — |
| block_10 | BlockNode | B10 | 0x7d2fd8 | — |
| block_11 | BlockNode | B11 | 0x7d2fc0 | — |
| stmt_0 | StmtNode | assignment | 0x7d2f38 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d2f3c | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7d2f3c | 2 |
| expr_5 | ExprNode | None (ram, 0x7d2f68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d2f44 | 3 |
| expr_7 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7d2f44 | 4 |
| expr_9 | ExprNode | None (ram, 0x7d2f68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d2f4c | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7d2f4c | 6 |
| expr_13 | ExprNode | None (ram, 0x7d2f68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d2f54 | 7 |
| expr_15 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d2f5c | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7d2f5c | 9 |
| expr_19 | ExprNode | None (ram, 0x7d2f68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | return | 0x7d2f64 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d2f64 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d2f64 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d2f64 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d2f6c | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d2f70 | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d2f74 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d2f78 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d2f7c | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d2f80 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d2f84 | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d2f88 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d2f8c | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d2f90 | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7d2f94 | 24 |
| expr_49 | ExprNode | None (ram, 0x7d2fa0, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7d2f9c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d2f9c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d2f9c | 27 |
| expr_55 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d2f9c | 28 |
| expr_57 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d2fa4 | 29 |
| expr_59 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d2fa8 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d2fac | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d2fb0 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d2fb4 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d2fb8 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7d2fbc | 35 |
| expr_71 | ExprNode | None (ram, 0x7d2fc8, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | return | 0x7d2fc4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d2fc4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d2fc4 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d2fc4 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d2fc8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d2fcc | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d2fd0 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7d2fd4 | 43 |
| expr_87 | ExprNode | None (ram, 0x7d2fe0, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | return | 0x7d2fdc | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d2fdc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d2fdc | 46 |
| expr_93 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d2fdc | 47 |
| expr_95 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d2fe0 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d2fe4 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | return | 0x7d2fec | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d2fec | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d2fec | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d2fec | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2f38 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x7d2f3c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x7d2f3c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d2f68, 1) |  | (ram, 0x7d2f68, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x7d2f44 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 4 | 0x7d2f44 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d2f68, 1) |  | (ram, 0x7d2f68, 1), (unique, 0x2b00, 1) | inferred |
| 5 | 0x7d2f4c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 6 | 0x7d2f4c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d2f68, 1) |  | (ram, 0x7d2f68, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x7d2f54 | (register, 0x50a0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 8 | 0x7d2f5c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 9 | 0x7d2f5c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d2f68, 1) |  | (ram, 0x7d2f68, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x7d2f64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x7d2f64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x7d2f64 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 13 | 0x7d2f64 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 14 | 0x7d2f6c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x7d2f70 | (register, 0x50c0, 4) = float_sub((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x7d2f74 | (register, 0x50a0, 4) = float_sub((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x7d2f78 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x7d2f7c | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x7d2f80 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x7d2f84 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x7d2f88 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x7d2f8c | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x7d2f90 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7d2f94 | if ((register, 0x100, 1)) goto (ram, 0x7d2fa0, 1) |  | (ram, 0x7d2fa0, 1), (register, 0x100, 1) | inferred |
| 25 | 0x7d2f9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x7d2f9c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x7d2f9c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 28 | 0x7d2f9c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 29 | 0x7d2fa4 | (register, 0x50c0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 30 | 0x7d2fa8 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x7d2fac | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x7d2fb0 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x7d2fb4 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x7d2fb8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 35 | 0x7d2fbc | if ((register, 0x100, 1)) goto (ram, 0x7d2fc8, 1) |  | (ram, 0x7d2fc8, 1), (register, 0x100, 1) | inferred |
| 36 | 0x7d2fc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x7d2fc4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x7d2fc4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 39 | 0x7d2fc4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 40 | 0x7d2fc8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x7d2fcc | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x7d2fd0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 43 | 0x7d2fd4 | if ((register, 0x100, 1)) goto (ram, 0x7d2fe0, 1) |  | (ram, 0x7d2fe0, 1), (register, 0x100, 1) | inferred |
| 44 | 0x7d2fdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x7d2fdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x7d2fdc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 47 | 0x7d2fdc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 48 | 0x7d2fe0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x7d2fe4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x7d2fec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x7d2fec | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 52 | 0x7d2fec | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 53 | 0x7d2fec | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2f28\n0x7d2f3c"]
    BB1["Block 1\n0x7d2f40\n0x7d2f44"]
    BB2["Block 2\n0x7d2f48\n0x7d2f4c"]
    BB3["Block 3\n0x7d2f50\n0x7d2f5c"]
    BB4["Block 4\n0x7d2f60\n0x7d2f64"]
    BB5["Block 5\n0x7d2f68\n0x7d2f94"]
    BB6["Block 6\n0x7d2f98\n0x7d2f9c"]
    BB7["Block 7\n0x7d2fa0\n0x7d2fbc"]
    BB8["Block 8\n0x7d2fc8\n0x7d2fd4"]
    BB9["Block 9\n0x7d2fe0\n0x7d2fec"]
    BB10["Block 10\n0x7d2fd8\n0x7d2fdc"]
    BB11["Block 11\n0x7d2fc0\n0x7d2fc4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2f28 | 0x7d2f3c | 0 | 2 |
| 1 | 0x7d2f40 | 0x7d2f44 | 1 | 2 |
| 2 | 0x7d2f48 | 0x7d2f4c | 1 | 2 |
| 3 | 0x7d2f50 | 0x7d2f5c | 1 | 2 |
| 4 | 0x7d2f60 | 0x7d2f64 | 1 | 0 |
| 5 | 0x7d2f68 | 0x7d2f94 | 4 | 2 |
| 6 | 0x7d2f98 | 0x7d2f9c | 1 | 0 |
| 7 | 0x7d2fa0 | 0x7d2fbc | 1 | 2 |
| 8 | 0x7d2fc8 | 0x7d2fd4 | 1 | 2 |
| 9 | 0x7d2fe0 | 0x7d2fec | 1 | 0 |
| 10 | 0x7d2fd8 | 0x7d2fdc | 1 | 0 |
| 11 | 0x7d2fc0 | 0x7d2fc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2f28\n0x7d2f3f"]
    BB1["Block 1\n0x7d2f40\n0x7d2f47"]
    BB2["Block 2\n0x7d2f48\n0x7d2f4f"]
    BB3["Block 3\n0x7d2f50\n0x7d2f5f"]
    BB4["Block 4\n0x7d2f60\n0x7d2f67"]
    BB5["Block 5\n0x7d2f68\n0x7d2f97"]
    BB6["Block 6\n0x7d2f98\n0x7d2f9f"]
    BB7["Block 7\n0x7d2fa0\n0x7d2fbf"]
    BB8["Block 8\n0x7d2fc0\n0x7d2fc7"]
    BB9["Block 9\n0x7d2fc8\n0x7d2fd7"]
    BB10["Block 10\n0x7d2fd8\n0x7d2fdf"]
    BB11["Block 11\n0x7d2fe0\n0x7d2fef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2f28 | 0x7d2f3f | 6 |
| 1 | 0x7d2f40 | 0x7d2f47 | 2 |
| 2 | 0x7d2f48 | 0x7d2f4f | 2 |
| 3 | 0x7d2f50 | 0x7d2f5f | 4 |
| 4 | 0x7d2f60 | 0x7d2f67 | 2 |
| 5 | 0x7d2f68 | 0x7d2f97 | 12 |
| 6 | 0x7d2f98 | 0x7d2f9f | 2 |
| 7 | 0x7d2fa0 | 0x7d2fbf | 8 |
| 8 | 0x7d2fc0 | 0x7d2fc7 | 2 |
| 9 | 0x7d2fc8 | 0x7d2fd7 | 4 |
| 10 | 0x7d2fd8 | 0x7d2fdf | 2 |
| 11 | 0x7d2fe0 | 0x7d2fef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DeltaX | float |
| parameter | BaseY | float |
| parameter | DeltaY | float |
| parameter | BaseX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886620` | — | — | INDIRECTION | No | Yes |
| `0x90a858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | DoesInfiniteLineTouchScreen | — | DATA | Yes | Yes |
