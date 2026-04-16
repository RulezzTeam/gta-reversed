# Function: `CorrectAspect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f891c` |
| **Signature** | `void CorrectAspect(float * x, float * y, float * width, float * height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4f891c` .. `0x4f8a3b` |

## Function Metadata

**Comment:**

script10.cpp:52
DWARF DIE: 61824e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f891c
 * Signature: void CorrectAspect(float * x, float * y, float * width, float * height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * TYPE: float * | float
 * TYPE: uint | uint
 */

/* script10.cpp:52
   DWARF DIE: 61824e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CorrectAspect(float *x,float *y,float *width,float *height)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: float widthAdjust@[???]
                       Unresolved local var: float f@[???] */
  OS_ScreenGetWidth();
  OS_ScreenGetHeight();
  uVar1 = OS_ScreenGetWidth();
  uVar2 = OS_ScreenGetHeight();
  fVar3 = 1.3333334 / ((float)uVar1 / (float)uVar2);
  *width = *width * ((float)RsGlobal.screenWidth / 640.0) * fVar3;
  *height = *height * ((float)RsGlobal.screenHeight / 448.0);
  fVar5 = *x;
  fVar4 = (float)RsGlobal.screenWidth;
  uVar1 = OS_ScreenGetWidth();
  uVar2 = OS_ScreenGetHeight();
  *x = (float)(uVar1 - (uVar2 << 2) / 3) * 0.5 + (fVar4 / 640.0) * fVar3 * fVar5;
  *y = *y * ((float)RsGlobal.screenHeight / 448.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8948` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 1 | `0x4f8948` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4f8948` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4f894c` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 4 | `0x4f894c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4f894c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4f8950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 7 | `0x4f8950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4f8950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f8954` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4f8954` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 11 | `0x4f8958` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 12 | `0x4f8958` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4f8958` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f8978` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4f8978` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 16 | `0x4f897c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 17 | `0x4f8980` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 18 | `0x4f8984` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3faaaaab, 4), (register, 0x5000, 4)` | Floating-point division |
| 19 | `0x4f8988` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 20 | `0x4f898c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 21 | `0x4f8990` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x4f8994` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 23 | `0x4f8998` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x4f8998` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f8998` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f89a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 27 | `0x4f89ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 28 | `0x4f89b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 29 | `0x4f89b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x4f89b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 31 | `0x4f89b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4f89b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4f89bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 34 | `0x4f89c4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x4f89c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 36 | `0x4f89cc` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 37 | `0x4f89d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 38 | `0x4f89d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f89d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f89d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 41 | `0x4f89d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4f89d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4f89e0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Left bit shift |
| 44 | `0x4f89f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer subtraction |
| 45 | `0x4f89f0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 46 | `0x4f89f4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4f89f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 48 | `0x4f89fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x4f8a00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 50 | `0x4f8a00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x4f8a04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 52 | `0x4f8a04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f8a04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f8a0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 55 | `0x4f8a10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 56 | `0x4f8a14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 57 | `0x4f8a18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x4f8a1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x4f8a1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4f8a1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4f8a38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x4f8a38` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 63 | `0x4f8a38` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| LOAD | Load value from memory address |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| INT_DIV | Unsigned integer division |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x4008, 8) | ? | — | 225 | 246 | 21 |
| x | (register, 0x4000, 8) | ? | — | 155 | 217 | 62 |
| height | (register, 0x4018, 8) | ? | — | 132 | 153 | 21 |
| width | (register, 0x4010, 8) | ? | — | 81 | 117 | 36 |
| uVar2 | (register, 0x4000, 4) | ? | — | 50 | 74 | 24 |
| uVar2 | (register, 0x4000, 4) | ? | — | 185 | 187 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 182 | 196 | 14 |
| fVar4 | (register, 0x5000, 4) | ? | — | 171 | 176 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 91 | 166 | 75 |
| fVar5 | (register, 0x5020, 4) | ? | — | 155 | 166 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float * | 1 |
| x | float * | 1 |
| height | float * | 1 |
| width | float * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f891c | — |
| stmt_0 | StmtNode | call | 0x4f8948 | 0 |
| expr_1 | ExprNode | None (ram, 0x32f290, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f8948 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f8948 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4f894c | 3 |
| expr_7 | ExprNode | None (ram, 0x32bfe0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f894c | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f894c | 5 |
| expr_11 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4f8950 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f8950 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f8950 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f8954 | 9 |
| expr_19 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f8954 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4f8958 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f8958 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f8958 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f8978 | 14 |
| expr_29 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f8978 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4f897c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f8980 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f8984 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x3faaaaab, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f8988 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f898c | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f8990 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f8994 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4f8998 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f8998 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x75, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f8998 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x75, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4f89a8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f89ac | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f89b0 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f89b4 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | store | 0x4f89b8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f89b8 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x99, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f89b8 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x99, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4f89bc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f89c4 | 34 |
| expr_69 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f89c8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f89cc | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4f89d0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f89d0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f89d0 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb6, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4f89d8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f89d8 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb9, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f89d8 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f89e0 | 43 |
| expr_87 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f89f0 | 44 |
| expr_89 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f89f0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f89f4 | 46 |
| expr_93 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f89f4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f89fc | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f8a00 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f8a00 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | store | 0x4f8a04 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f8a04 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f8a04 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd9, 4) | — | — |
| stmt_108 | StmtNode | load | 0x4f8a0c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f8a10 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f8a14 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f8a18 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | store | 0x4f8a1c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f8a1c | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f8a1c | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf6, 4) | — | — |
| stmt_122 | StmtNode | return | 0x4f8a38 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f8a38 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f8a38 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f8948 | (ram, 0x32f290, 8)() |  | (ram, 0x32f290, 8) | inferred |
| 1 | 0x4f8948 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26, 4) | inferred |
| 2 | 0x4f8948 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26, 4) | inferred |
| 3 | 0x4f894c | (ram, 0x32bfe0, 8)() |  | (ram, 0x32bfe0, 8) | inferred |
| 4 | 0x4f894c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28, 4) | inferred |
| 5 | 0x4f894c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x28, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x28, 4) | inferred |
| 6 | 0x4f8950 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 7 | 0x4f8950 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x4f8950 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x4f8954 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x4f8954 | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 11 | 0x4f8958 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 12 | 0x4f8958 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32, 4) | inferred |
| 13 | 0x4f8958 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32, 4) | inferred |
| 14 | 0x4f8978 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x4f8978 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 16 | 0x4f897c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 17 | 0x4f8980 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x4f8984 | (register, 0x5000, 4) = float_div((const, 0x3faaaaab, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3faaaaab, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x4f8988 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 20 | 0x4f898c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 21 | 0x4f8990 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x4f8994 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x4f8998 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 24 | 0x4f8998 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x75, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x75, 4) | inferred |
| 25 | 0x4f8998 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x75, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x75, 4) | inferred |
| 26 | 0x4f89a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 27 | 0x4f89ac | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 28 | 0x4f89b0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 29 | 0x4f89b4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x4f89b8 | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 31 | 0x4f89b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x99, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x99, 4) | inferred |
| 32 | 0x4f89b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x99, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x99, 4) | inferred |
| 33 | 0x4f89bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 34 | 0x4f89c4 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x4f89c8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 36 | 0x4f89cc | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 37 | 0x4f89d0 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 38 | 0x4f89d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb6, 4) | inferred |
| 39 | 0x4f89d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb6, 4) | inferred |
| 40 | 0x4f89d8 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 41 | 0x4f89d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb9, 4) | inferred |
| 42 | 0x4f89d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb9, 4) | inferred |
| 43 | 0x4f89e0 | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 44 | 0x4f89f0 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | exact |
| 45 | 0x4f89f0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 46 | 0x4f89f4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 47 | 0x4f89f4 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 48 | 0x4f89fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x4f8a00 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 50 | 0x4f8a00 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x4f8a04 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 52 | 0x4f8a04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd9, 4) | inferred |
| 53 | 0x4f8a04 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd9, 4) | inferred |
| 54 | 0x4f8a0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 55 | 0x4f8a10 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 56 | 0x4f8a14 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 57 | 0x4f8a18 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x4f8a1c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 59 | 0x4f8a1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf6, 4) | inferred |
| 60 | 0x4f8a1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf6, 4) | inferred |
| 61 | 0x4f8a38 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x4f8a38 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 63 | 0x4f8a38 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f891c\n0x4f8a38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f891c | 0x4f8a38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f891c\n0x4f8a3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f891c | 0x4f8a3b | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float * |
| parameter | x | float * |
| parameter | height | float * |
| parameter | width | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CorrectAspect["CorrectAspect"]
    CorrectAspect_caller["CorrectAspect"]
    CorrectAspect_caller --> CorrectAspect
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CorrectAspect -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CorrectAspect -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CorrectAspect -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CorrectAspect -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CorrectAspect -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CorrectAspect -->|"call"| OS_ScreenGetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CorrectAspect` | `—` | `0x3235b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4f8948` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4f894c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4f8950` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4f8958` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4f89d0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4f89d8` | No | Yes | OS_ScreenGetHeight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b88` | — | — | DATA | No | Yes |
| `0x3235bc` | CorrectAspect | — | COMPUTED_CALL | Yes | Yes |
| `0x872aa8` | — | — | INDIRECTION | No | Yes |
| `0x8b8cf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CorrectAspect | — | WRITE | Yes | Yes |
