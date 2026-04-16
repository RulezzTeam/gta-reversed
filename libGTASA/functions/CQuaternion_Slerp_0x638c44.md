# Function: `Slerp`

> **Qualified Name:** `CQuaternion::Slerp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638c44` |
| **Signature** | `void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion * quatEnd, float fTheta, float fOOSinTheta, float fInterpValue)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x638c44` .. `0x638d5b` |

## Function Metadata

**Comment:**

Quaternion.cpp:256
DWARF DIE: b79fbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion * quatEnd, float fTheta, float fOOSinTheta, float fInterpValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638c44
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion * quatEnd, float fTheta, float fOOSinTheta, float fInterpValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: float | float
 */

/* Quaternion.cpp:256
   DWARF DIE: b79fbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Slerp(CQuaternion * this, CQuaternion * quatStart, CQuaternion *
   quatEnd, float fTheta, float fOOSinTheta, float fInterpValue) */

void __thiscall
CQuaternion::Slerp(CQuaternion *this,CQuaternion *quatStart,CQuaternion *quatEnd,float fTheta,
                  float fOOSinTheta,float fInterpValue)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fBeta@[???] */
  if (fTheta == 0.0) {
                    /* Begin: inline void Copy(CQuaternion * this, CQuaternion * quat) */
    this->x = quatEnd->x;
    this->y = quatEnd->y;
    this->z = quatEnd->z;
    this->w = quatEnd->w;
  }
  else {
    if (fTheta <= 1.5707964) {
                    /* Begin: inline float Sin(float f) */
      fVar1 = sinf(fTheta - fTheta * fInterpValue);
      fVar2 = sinf(fTheta * fInterpValue);
    }
    else {
      fVar2 = 3.1415927 - fTheta;
                    /* Begin: inline float Sin(float f) */
      fVar1 = sinf(fVar2 - fVar2 * fInterpValue);
      fVar2 = sinf(fVar2 * fInterpValue);
      fVar2 = -fVar2;
    }
    fVar2 = fVar2 * fOOSinTheta;
    fVar1 = fVar1 * fOOSinTheta;
    this->x = fVar2 * quatEnd->x + quatStart->x * fVar1;
    this->y = fVar2 * quatEnd->y + quatStart->y * fVar1;
    this->z = fVar2 * quatEnd->z + quatStart->z * fVar1;
    this->w = fVar2 * quatEnd->w + quatStart->w * fVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638c70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1 | `0x638c78` | **CBRANCH** | `` | `(ram, 0x638ca0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2 | `0x638c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 3 | `0x638c7c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x638c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x638c80` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x638c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x638c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x638c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x638c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x638c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x638c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x638c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x638c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x638c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x638c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x638c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x638c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x638c9c` | **BRANCH** | `` | `(ram, 0x638d44, 1)` | Unconditional jump to target address |
| 19 | `0x638cac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point less-than-or-equal |
| 20 | `0x638cac` | **CBRANCH** | `` | `(ram, 0x638cd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x638cb8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 22 | `0x638cbc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 23 | `0x638cbc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 24 | `0x638cc0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 25 | `0x638cc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 26 | `0x638ccc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 27 | `0x638cd0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 28 | `0x638cd4` | **BRANCH** | `` | `(ram, 0x638cec, 1)` | Unconditional jump to target address |
| 29 | `0x638cd8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 30 | `0x638cd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 31 | `0x638cdc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 32 | `0x638ce4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x638ce8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 34 | `0x638cec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 35 | `0x638cec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x638cec` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x638cec` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x638cf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 39 | `0x638cf0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x638cf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x638cf8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 42 | `0x638cfc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 43 | `0x638d00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 44 | `0x638d00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x638d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x5020, 4)` | Store value to memory address |
| 46 | `0x638d04` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x638d08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x638d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x638d0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x638d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x638d10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 52 | `0x638d14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 53 | `0x638d14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x638d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 55 | `0x638d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x638d1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x638d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x638d20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x638d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x638d24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 61 | `0x638d28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 62 | `0x638d28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x638d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x638d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x638d30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x638d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x638d34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x638d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x638d38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 70 | `0x638d3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 71 | `0x638d3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x638d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 73 | `0x638d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x638d58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 708 | 726 | 18 |
| quatEnd | (register, 0x4010, 8) | ? | — | 707 | 724 | 17 |
| quatStart | (register, 0x4008, 8) | ? | — | 716 | 725 | 9 |
| fOOSinTheta | (register, 0x5020, 4) | ? | — | 180 | 185 | 5 |
| fTheta | (register, 0x5000, 4) | ? | — | 134 | 623 | 489 |
| fInterpValue | (register, 0x5040, 4) | ? | — | 148 | 269 | 121 |
| fVar2 | (register, 0x5000, 4) | ? | — | 180 | 253 | 73 |
| fVar2 | (register, 0x5000, 4) | ? | — | 180 | 402 | 222 |
| fVar2 | (register, 0x5000, 4) | ? | — | 162 | 402 | 240 |
| fVar2 | (register, 0x5000, 4) | ? | — | 275 | 402 | 127 |
| fVar2 | (register, 0x5000, 4) | ? | — | 161 | 162 | 1 |
| fVar2 | (register, 0x5160, 4) | ? | — | 143 | 155 | 12 |
| fVar1 | (register, 0x5000, 4) | ? | — | 151 | 646 | 495 |
| fVar1 | (register, 0x5000, 4) | ? | — | 265 | 646 | 381 |
| fVar1 | (register, 0x5060, 4) | ? | — | 185 | 258 | 73 |
| fVar1 | (register, 0x5140, 4) | ? | — | 185 | 646 | 461 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuaternion * | 1 |
| quatEnd | CQuaternion * | 1 |
| quatStart | CQuaternion * | 1 |
| fOOSinTheta | float | 1 |
| fTheta | float | 1 |
| fInterpValue | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x638cec | FLOAT_MULT@0x638cf4 |
| fVar1 | (register, 0x5140, 4) | 0x638cec | FLOAT_MULT@0x638cf8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 60

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638c44 | — |
| block_1 | BlockNode | B1 | 0x638ca0 | — |
| block_2 | BlockNode | B2 | 0x638cd8 | — |
| block_3 | BlockNode | B3 | 0x638cb0 | — |
| block_4 | BlockNode | B4 | 0x638cec | — |
| block_5 | BlockNode | B5 | 0x638c7c | — |
| block_6 | BlockNode | B6 | 0x638d44 | — |
| stmt_0 | StmtNode | assignment | 0x638c70 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x638c78 | 1 |
| expr_3 | ExprNode | None (ram, 0x638ca0, 1), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | load | 0x638c7c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x638c7c | 3 |
| expr_7 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x638c80 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x638c80 | 5 |
| expr_11 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x638c84 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x638c84 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x638c88 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x638c88 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x638c8c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x638c8c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x638c90 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x638c90 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x638c94 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x638c94 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | store | 0x638c98 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x638c98 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x638c9c | 18 |
| expr_37 | ExprNode | None (ram, 0x638d44, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x638cac | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x638cac | 20 |
| expr_41 | ExprNode | None (ram, 0x638cd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x638cb8 | 21 |
| expr_43 | ExprNode | (register, 0x5160, 4) (const, 0x40490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x638cbc | 22 |
| expr_45 | ExprNode | (unique, 0x190f00, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x638cbc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (unique, 0x190f00, 4) | — | — |
| stmt_48 | StmtNode | call | 0x638cc0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x638cc8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | call | 0x638ccc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x638cd0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x638cd4 | 28 |
| expr_57 | ExprNode | None (ram, 0x638cec, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x638cd8 | 29 |
| expr_59 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x638cd8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_62 | StmtNode | call | 0x638cdc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x638ce4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | call | 0x638ce8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | load | 0x638cec | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x638cec | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x638cec | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x638cec | 37 |
| expr_75 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x638cf0 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x638cf0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x638cf4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x638cf8 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x638cfc | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x638d00 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x638d00 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | store | 0x638d04 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x638d04 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x638d08 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x638d08 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x638d0c | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x638d0c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x638d10 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x638d14 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x638d14 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | store | 0x638d18 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x638d18 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x638d1c | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x638d1c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x638d20 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x638d20 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x638d24 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x638d28 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x638d28 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | store | 0x638d2c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x638d2c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x638d30 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x638d30 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | load | 0x638d34 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x638d34 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x638d38 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x638d3c | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x638d3c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | store | 0x638d40 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x638d40 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | return | 0x638d58 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638c70 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x638c78 | if ((register, 0x101, 1)) goto (ram, 0x638ca0, 1) |  | (ram, 0x638ca0, 1), (register, 0x101, 1) | inferred |
| 2 | 0x638c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 3 | 0x638c7c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x638c80 | *((unique, 0x10000065, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x638c80 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x638c84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x638c84 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 8 | 0x638c88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x638c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x638c8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x638c8c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 12 | 0x638c90 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x638c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x638c94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x638c94 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 16 | 0x638c98 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x638c98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x638c9c | branch((ram, 0x638d44, 1)) |  | (ram, 0x638d44, 1) | inferred |
| 19 | 0x638cac | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 20 | 0x638cac | if ((unique, 0x2b00, 1)) goto (ram, 0x638cd8, 1) |  | (ram, 0x638cd8, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x638cb8 | (register, 0x5160, 4) = float_sub((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x638cbc | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x638cbc | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x190f00, 4) | inferred |
| 24 | 0x638cc0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x638cc8 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x638ccc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 27 | 0x638cd0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x638cd4 | branch((ram, 0x638cec, 1)) |  | (ram, 0x638cec, 1) | inferred |
| 29 | 0x638cd8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x638cd8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 31 | 0x638cdc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 32 | 0x638ce4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x638ce8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 34 | 0x638cec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 35 | 0x638cec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x638cec | (register, 0x5140, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x638cec | (unique, 0x1000009d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x638cf0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 39 | 0x638cf0 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x638cf4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x638cf8 | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x638cfc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x638d00 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 44 | 0x638d00 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x638d04 | *((unique, 0x100000ad, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (register, 0x5020, 4) | exact |
| 46 | 0x638d04 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x638d08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x638d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 49 | 0x638d0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x638d0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 51 | 0x638d10 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x638d14 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x638d14 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x638d18 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 55 | 0x638d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 56 | 0x638d1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x638d1c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 58 | 0x638d20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x638d20 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 60 | 0x638d24 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x638d28 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x638d28 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x638d2c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 64 | 0x638d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 65 | 0x638d30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x638d30 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 67 | 0x638d34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x638d34 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 69 | 0x638d38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x638d3c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x638d3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x638d40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 73 | 0x638d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 74 | 0x638d58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x638c44\n0x638c78"]
    BB1["Block 1\n0x638ca0\n0x638cac"]
    BB2["Block 2\n0x638cd8\n0x638ce8"]
    BB3["Block 3\n0x638cb0\n0x638cd4"]
    BB4["Block 4\n0x638cec\n0x638d40"]
    BB5["Block 5\n0x638c7c\n0x638c9c"]
    BB6["Block 6\n0x638d44\n0x638d58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638c44 | 0x638c78 | 0 | 2 |
| 1 | 0x638ca0 | 0x638cac | 1 | 2 |
| 2 | 0x638cd8 | 0x638ce8 | 1 | 1 |
| 3 | 0x638cb0 | 0x638cd4 | 1 | 1 |
| 4 | 0x638cec | 0x638d40 | 2 | 1 |
| 5 | 0x638c7c | 0x638c9c | 1 | 1 |
| 6 | 0x638d44 | 0x638d58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x638c44\n0x638c7b"]
    BB1["Block 1\n0x638c7c\n0x638c9f"]
    BB2["Block 2\n0x638ca0\n0x638caf"]
    BB3["Block 3\n0x638cb0\n0x638cd7"]
    BB4["Block 4\n0x638cd8\n0x638ceb"]
    BB5["Block 5\n0x638cec\n0x638d43"]
    BB6["Block 6\n0x638d44\n0x638d5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638c44 | 0x638c7b | 14 |
| 1 | 0x638c7c | 0x638c9f | 9 |
| 2 | 0x638ca0 | 0x638caf | 4 |
| 3 | 0x638cb0 | 0x638cd7 | 10 |
| 4 | 0x638cd8 | 0x638ceb | 5 |
| 5 | 0x638cec | 0x638d43 | 22 |
| 6 | 0x638d44 | 0x638d5b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuaternion * |
| parameter | quatEnd | CQuaternion * |
| parameter | quatStart | CQuaternion * |
| parameter | fOOSinTheta | float |
| parameter | fTheta | float |
| parameter | fInterpValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Slerp["Slerp"]
    Slerp_caller["Slerp"]
    Slerp_caller --> Slerp
    sinf_callee["sinf"]
    Slerp -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Slerp -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Slerp -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Slerp -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Slerp` | `CQuaternion` | `0x323ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638cc0` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638ccc` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638cdc` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x638ce8` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943018` | — | — | DATA | No | Yes |
| `0x323edc` | CQuaternion::Slerp | CQuaternion | COMPUTED_CALL | Yes | Yes |
| `0x87ab00` | — | — | INDIRECTION | No | Yes |
| `0x8d9630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CQuaternion::Slerp | CQuaternion | WRITE | Yes | Yes |

## Class Context: `CQuaternion`

```mermaid
classDiagram
    class CQuaternion {
        float x
        float y
        float z
        float w
        Get()
        Slerp()
        Set()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

