# Function: `Resample_cubic32_C`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41484c` |
| **Signature** | `void Resample_cubic32_C(ALfloat * data, ALuint frac, ALuint increment, ALfloat * OutBuffer, ALuint BufferSize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x41484c` .. `0x4148e3` |

## Function Metadata

**Comment:**

mixer_c.c:45
DWARF DIE: 224922
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41484c
 * Signature: void Resample_cubic32_C(ALfloat * data, ALuint frac, ALuint increment, ALfloat * OutBuffer, ALuint BufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALfloat * | ALfloat
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* mixer_c.c:45
   DWARF DIE: 224922
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Resample_cubic32_C(ALfloat *data,ALuint frac,ALuint increment,ALfloat *OutBuffer,
                       ALuint BufferSize)

{
  ALfloat *pAVar1;
  uint uVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint pos@[???] */
  if (BufferSize + 1 != 0) {
    uVar2 = 0;
    uVar3 = (ulong)(BufferSize + 1);
    do {
      pAVar1 = data + uVar2;
                    /* Begin: inline ALfloat cubic32(ALfloat * vals, ALuint frac) */
      fVar5 = *pAVar1;
      fVar6 = pAVar1[1];
      fVar4 = (float)frac * 6.1035156e-05;
                    /* Begin: inline ALfloat cubic(ALfloat val0, ALfloat val1, ALfloat val2, ALfloat
                       val3, ALfloat mu)
                       Unresolved local var: ALfloat a3@[???]
                       Unresolved local var: ALfloat a2@[???]
                       Unresolved local var: ALfloat a0@[???]
                       Unresolved local var: ALfloat mu2@[???]
                       Unresolved local var: ALfloat a1@[???] */
      fVar7 = pAVar1[-1] * -0.5;
      uVar3 = uVar3 - 1;
      uVar2 = uVar2 + (frac + increment >> 0xe);
      *OutBuffer = fVar5 + fVar4 * fVar4 *
                           fVar4 * (((fVar7 + fVar5 * 1.5) - fVar6 * 1.5) + pAVar1[2] * 0.5) +
                           ((pAVar1[-1] + fVar5 * -2.5 + fVar6 * 2.0) - pAVar1[2] * 0.5) *
                           fVar4 * fVar4 + (fVar7 + fVar6 * 0.5) * fVar4;
      frac = frac + increment & 0x3fff;
      OutBuffer = OutBuffer + 1;
    } while (uVar3 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41484c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x414850` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x414850` | **CBRANCH** | `` | `(ram, 0x4148e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x41485c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x414860` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x414874` | **COPY** | `(unique, 0x10000031, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 6 | `0x414878` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x414878` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000031, 8), (unique, 0x10000039, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x414878` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x414878` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x414878` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x414878` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x41487c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x41487c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 14 | `0x41487c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x414880` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x414880` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x414880` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x414880` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x414884` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x414884` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 21 | `0x414888` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x38800000, 4)` | Floating-point multiplication |
| 22 | `0x41488c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50e0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 23 | `0x414890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| 24 | `0x414890` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x414894` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 26 | `0x414894` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x414898` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 28 | `0x41489c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 29 | `0x41489c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x4148a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 31 | `0x4148a0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x4148a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 33 | `0x4148a4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x52a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 34 | `0x4148a8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point addition |
| 35 | `0x4148ac` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 36 | `0x4148b0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 37 | `0x4148b4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 38 | `0x4148b8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 39 | `0x4148bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 40 | `0x4148bc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x4148c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 42 | `0x4148c0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x4148c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | Integer addition |
| 44 | `0x4148c8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 45 | `0x4148cc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 46 | `0x4148d0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x23d00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x4148d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 48 | `0x4148d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 49 | `0x4148d4` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4148d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 51 | `0x4148dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x4148dc` | **CBRANCH** | `` | `(ram, 0x414878, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4148dc` | **COPY** | `(unique, 0x10000039, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 54 | `0x4148e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 356 | 356 | 0 |
| frac | (unique, 0x24300, 4) | ? | — | 162 | 346 | 184 |
| frac | (register, 0x4008, 4) | ? | — | 78 | 346 | 268 |
| frac | (register, 0x4008, 4) | ? | — | 346 | 346 | 0 |
| fVar6 | (register, 0x5220, 4) | ? | — | 67 | 107 | 40 |
| increment | (register, 0x4010, 4) | ? | — | 141 | 141 | 0 |
| OutBuffer | (unique, 0x10000031, 8) | ? | — | 221 | 361 | 140 |
| OutBuffer | (unique, 0x10000039, 8) | ? | — | 221 | 362 | 141 |
| OutBuffer | (register, 0x4018, 8) | ? | — | 161 | 360 | 199 |
| OutBuffer | (register, 0x4018, 8) | ? | — | 361 | 361 | 0 |
| fVar5 | (register, 0x5200, 4) | ? | — | 61 | 145 | 84 |
| BufferSize | (register, 0x4020, 4) | ? | — | 3 | 3 | 0 |
| fVar7 | (register, 0x5280, 4) | ? | — | 89 | 106 | 17 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 155 | 351 | 196 |
| uVar2 | (register, 0x4040, 4) | ? | — | 44 | 351 | 307 |
| uVar2 | (register, 0x4040, 4) | ? | — | 350 | 351 | 1 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 61 | 359 | 298 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 84 | 136 | 52 |
| uVar3 | (register, 0x4048, 8) | ? | — | 150 | 235 | 85 |
| uVar3 | (register, 0x4048, 8) | ? | — | 18 | 235 | 217 |
| uVar3 | (register, 0x4048, 8) | ? | — | 150 | 235 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | ALfloat * | 1 |
| frac | typedef ALuint uint | 3 |
| increment | typedef ALuint uint | 1 |
| OutBuffer | ALfloat * | 4 |
| BufferSize | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| frac | (register, 0x4008, 4) | 0x414878 | INT_ZEXT@0x414884, INT_ADD@0x4148c4 |
| OutBuffer | (register, 0x4018, 8) | 0x414878 | PTRADD@0x4148d4, STORE@0x4148d4 |
| uVar2 | (register, 0x4040, 4) | 0x414878 | INT_ZEXT@0x414878, INT_ADD@0x4148d0 |
| uVar3 | (register, 0x4048, 8) | 0x414878 | INT_SUB@0x4148cc |

### SSA Def-Use Graph

Nodes: 21 | Edges: 52

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41484c | — |
| block_1 | BlockNode | B1 | 0x414854 | — |
| block_2 | BlockNode | B2 | 0x414878 | — |
| block_3 | BlockNode | B3 | 0x4148e0 | — |
| stmt_0 | StmtNode | assignment | 0x41484c | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x414850 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x414850 | 2 |
| expr_5 | ExprNode | None (ram, 0x4148e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x41485c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x414860 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x414874 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (register, 0x4018, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x414878 | 6 |
| expr_13 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x414878 | 7 |
| expr_15 | ExprNode | (register, 0x4018, 8) (unique, 0x10000031, 8), (unique, 0x10000039, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x414878 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x414878 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x414878 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x414878 | 11 |
| expr_23 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x41487c | 12 |
| expr_25 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x41487c | 13 |
| expr_27 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41487c | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_30 | StmtNode | load | 0x414880 | 15 |
| expr_31 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x414880 | 16 |
| expr_33 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x414880 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x414880 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x414884 | 19 |
| expr_39 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x414884 | 20 |
| expr_41 | ExprNode | (register, 0x50c0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x414888 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x38800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41488c | 22 |
| expr_45 | ExprNode | (register, 0x5280, 4) (register, 0x50e0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x414890 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (const, 0xc0200000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x414890 | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x414894 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x414894 | 26 |
| expr_53 | ExprNode | (register, 0x52a0, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x414898 | 27 |
| expr_55 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (const, 0x3f000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41489c | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (const, 0x40000000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41489c | 29 |
| expr_59 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4148a0 | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4148a0 | 31 |
| expr_63 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4148a4 | 32 |
| expr_65 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4148a4 | 33 |
| expr_67 | ExprNode | (register, 0x5220, 4) (register, 0x52a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4148a8 | 34 |
| expr_69 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4148ac | 35 |
| expr_71 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4148b0 | 36 |
| expr_73 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4148b4 | 37 |
| expr_75 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4148b8 | 38 |
| expr_77 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (register, 0x5220, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4148bc | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5260, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4148bc | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4148c0 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4148c0 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4148c4 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4148c8 | 44 |
| expr_89 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4148cc | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4148d0 | 46 |
| expr_93 | ExprNode | (unique, 0x7f00, 4) (unique, 0x23d00, 4), (const, 0xe, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4148d0 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_96 | StmtNode | store | 0x4148d4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x50c0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4148d4 | 49 |
| expr_99 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4148d8 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3fff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4148dc | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4148dc | 52 |
| expr_105 | ExprNode | None (ram, 0x414878, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4148dc | 53 |
| expr_107 | ExprNode | (unique, 0x10000039, 8) (register, 0x4018, 8) | — | — |
| stmt_108 | StmtNode | return | 0x4148e0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41484c | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 1 | 0x414850 | (unique, 0x31500, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 2 | 0x414850 | if ((unique, 0x31500, 1)) goto (ram, 0x4148e0, 1) |  | (ram, 0x4148e0, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x41485c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x414860 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x414874 | (unique, 0x10000031, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000031, 8) | (register, 0x4018, 8) | inferred |
| 6 | 0x414878 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 7 | 0x414878 | (register, 0x4018, 8) = phi((unique, 0x10000031, 8), (unique, 0x10000039, 8)) | (register, 0x4018, 8) | (unique, 0x10000031, 8), (unique, 0x10000039, 8) | inferred |
| 8 | 0x414878 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 9 | 0x414878 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x24300, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x24300, 4) | inferred |
| 10 | 0x414878 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 11 | 0x414878 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 12 | 0x41487c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x41487c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 14 | 0x41487c | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 15 | 0x414880 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x414880 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x414880 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x414880 | (unique, 0x1a2300, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 19 | 0x414884 | (unique, 0x2b9700, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x2b9700, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x414884 | (register, 0x50c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 21 | 0x414888 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x38800000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x38800000, 4) | inferred |
| 22 | 0x41488c | (register, 0x5280, 4) = float_mult((register, 0x50e0, 4), (const, 0xbf000000, 4)) | (register, 0x5280, 4) | (register, 0x50e0, 4), (const, 0xbf000000, 4) | inferred |
| 23 | 0x414890 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (const, 0xc0200000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (const, 0xc0200000, 4) | inferred |
| 24 | 0x414890 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x414894 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (const, 0x3fc00000, 4) | inferred |
| 26 | 0x414894 | (register, 0x52a0, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x414898 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (const, 0x3f000000, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (const, 0x3f000000, 4) | inferred |
| 28 | 0x41489c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (const, 0x40000000, 4) | inferred |
| 29 | 0x41489c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x4148a0 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x4148a0 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x4148a4 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (const, 0x3fc00000, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (const, 0x3fc00000, 4) | inferred |
| 33 | 0x4148a4 | (register, 0x5220, 4) = float_sub((register, 0x52a0, 4), (unique, 0x190f00, 4)) | (register, 0x5220, 4) | (register, 0x52a0, 4), (unique, 0x190f00, 4) | inferred |
| 34 | 0x4148a8 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 35 | 0x4148ac | (register, 0x5260, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 36 | 0x4148b0 | (register, 0x5220, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 37 | 0x4148b4 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 38 | 0x4148b8 | (register, 0x5220, 4) = float_mult((register, 0x5260, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 39 | 0x4148bc | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5260, 4) | inferred |
| 40 | 0x4148bc | (register, 0x50e0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x4148c0 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x50c0, 4) | inferred |
| 42 | 0x4148c0 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x4148c4 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (register, 0x4010, 4) | exact |
| 44 | 0x4148c8 | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 45 | 0x4148cc | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 46 | 0x4148d0 | (unique, 0x7f00, 4) = int_right((unique, 0x23d00, 4), (const, 0xe, 4)) | (unique, 0x7f00, 4) | (unique, 0x23d00, 4), (const, 0xe, 4) | inferred |
| 47 | 0x4148d0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 48 | 0x4148d4 | *((register, 0x4018, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x50c0, 4) | exact |
| 49 | 0x4148d4 | (register, 0x4018, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4148d8 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3fff, 4) | inferred |
| 51 | 0x4148dc | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4148dc | if ((unique, 0x31400, 1)) goto (ram, 0x414878, 1) |  | (ram, 0x414878, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x4148dc | (unique, 0x10000039, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000039, 8) | (register, 0x4018, 8) | inferred |
| 54 | 0x4148e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41484c\n0x414850"]
    BB1["Block 1\n0x414854\n0x414874"]
    BB2["Block 2\n0x414878\n0x4148dc"]
    BB3["Block 3\n0x4148e0\n0x4148e0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41484c | 0x414850 | 0 | 2 |
| 1 | 0x414854 | 0x414874 | 1 | 1 |
| 2 | 0x414878 | 0x4148dc | 2 | 2 |
| 3 | 0x4148e0 | 0x4148e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41484c\n0x414853"]
    BB1["Block 1\n0x414854\n0x414877"]
    BB2["Block 2\n0x414878\n0x4148df"]
    BB3["Block 3\n0x4148e0\n0x4148e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41484c | 0x414853 | 2 |
| 1 | 0x414854 | 0x414877 | 9 |
| 2 | 0x414878 | 0x4148df | 26 |
| 3 | 0x4148e0 | 0x4148e3 | 1 |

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
| parameter | data | ALfloat * |
| parameter | frac | typedef ALuint uint |
| parameter | increment | typedef ALuint uint |
| parameter | OutBuffer | ALfloat * |
| parameter | BufferSize | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f990` | — | — | DATA | No | Yes |
| `0x86ca68` | — | — | INDIRECTION | No | Yes |
| `0x89f998` | — | — | DATA | No | Yes |
| `0x40f9cc` | CalcNonAttnSourceParams | — | DATA | No | No |
| `0x40f53c` | CalcSourceParams | — | DATA | No | No |
